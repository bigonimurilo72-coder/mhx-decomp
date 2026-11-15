<#
    Otimizacao-Windows.ps1
    Ajustado para: Ryzen 5 4500 / 16 GB / Win10 22H2 (19045) / C: SSD 238 GB

    Uso:
      .\Otimizacao-Windows.ps1                  -> so diagnostica (nao altera nada)
      .\Otimizacao-Windows.ps1 -Apply           -> aplica tudo, com backup
      .\Otimizacao-Windows.ps1 -Apply -Only Startup,Services
      .\Otimizacao-Windows.ps1 -Apply -DeepCleanup -RecycleBin
      .\Otimizacao-Windows.ps1 -Restore         -> desfaz startup e servicos

    Tudo que e alterado fica registrado em HKCU\Software\WinOtimiza\Backup
    e no log em .\logs\.
#>
[CmdletBinding()]
param(
    [switch]$Apply,
    [switch]$Restore,
    [switch]$DeepCleanup,
    [switch]$RecycleBin,
    [string[]]$Only = @('Startup', 'Services', 'Privacy', 'Cleanup', 'Gaming')
)

$ErrorActionPreference = 'Continue'
$script:Root      = Split-Path -Parent $MyInvocation.MyCommand.Path
$script:LogDir    = Join-Path $script:Root 'logs'
$script:LogFile   = Join-Path $script:LogDir ("otimizacao-{0}.log" -f (Get-Date -Format 'yyyyMMdd-HHmmss'))
$script:BackupFile = Join-Path $script:Root 'backup\backup.json'
$script:Admin     = ([Security.Principal.WindowsPrincipal][Security.Principal.WindowsIdentity]::GetCurrent()).IsInRole([Security.Principal.WindowsBuiltInRole]::Administrator)

New-Item -ItemType Directory -Force -Path $script:LogDir | Out-Null

function Write-Log {
    param([string]$Msg, [ValidateSet('INFO','OK','WARN','ERR','HEAD')][string]$Level = 'INFO')
    $line = "[{0}] {1}" -f (Get-Date -Format 'HH:mm:ss'), $Msg
    switch ($Level) {
        'OK'   { Write-Host $line -ForegroundColor Green }
        'WARN' { Write-Host $line -ForegroundColor Yellow }
        'ERR'  { Write-Host $line -ForegroundColor Red }
        'HEAD' { Write-Host "`n$Msg" -ForegroundColor Cyan }
        default { Write-Host $line }
    }
    Add-Content -Path $script:LogFile -Value ("[{0}] {1}" -f $Level, $Msg) -Encoding UTF8
}

function Format-Size([double]$Bytes) {
    if ($Bytes -ge 1GB) { return "{0:N2} GB" -f ($Bytes / 1GB) }
    if ($Bytes -ge 1MB) { return "{0:N0} MB" -f ($Bytes / 1MB) }
    return "{0:N0} KB" -f ($Bytes / 1KB)
}

function Get-FolderSize([string]$Path) {
    if (-not (Test-Path -LiteralPath $Path)) { return 0 }
    try {
        return (Get-ChildItem -LiteralPath $Path -Recurse -File -Force -ErrorAction SilentlyContinue |
                Measure-Object -Property Length -Sum).Sum
    } catch { return 0 }
}

# ------------------------------------------------------------------ diagnostico
function Show-Report {
    Write-Log "=== DIAGNOSTICO ===" 'HEAD'

    $os  = Get-CimInstance Win32_OperatingSystem
    $cpu = Get-CimInstance Win32_Processor | Select-Object -First 1
    $cs  = Get-CimInstance Win32_ComputerSystem
    $up  = (Get-Date) - $os.LastBootUpTime

    Write-Log ("Windows : {0} build {1}" -f $os.Caption, $os.BuildNumber)
    Write-Log ("CPU     : {0} ({1}C/{2}T)" -f $cpu.Name.Trim(), $cpu.NumberOfCores, $cpu.NumberOfLogicalProcessors)
    Write-Log ("RAM     : {0:N1} GB total / {1:N1} GB livre" -f ($os.TotalVisibleMemorySize / 1MB), ($os.FreePhysicalMemory / 1MB))
    Write-Log ("Ligado  : {0}d {1}h" -f [int]$up.TotalDays, $up.Hours)

    Get-CimInstance Win32_LogicalDisk -Filter 'DriveType=3' | ForEach-Object {
        Write-Log ("Disco {0} {1,-12} {2,6:N1} GB livres de {3,6:N1} GB ({4:N0}%)" -f `
            $_.DeviceID, $_.VolumeName, ($_.FreeSpace / 1GB), ($_.Size / 1GB), (100 * $_.FreeSpace / $_.Size))
    }

    $boot = Get-CimInstance Win32_StartupCommand
    Write-Log ("Programas na inicializacao: {0}" -f $boot.Count)

    $svc = @(Get-Service | Where-Object { $_.StartType -eq 'Automatic' -and $_.Status -eq 'Running' })
    Write-Log ("Servicos automaticos rodando: {0}" -f $svc.Count)

    $proc = @(Get-Process)
    Write-Log ("Processos ativos: {0} | RAM em uso: {1:N1} GB" -f $proc.Count, (($proc | Measure-Object WS -Sum).Sum / 1GB))

    $top = $proc | Group-Object Name | ForEach-Object {
        [pscustomobject]@{ Nome = $_.Name; Inst = $_.Count; MB = [math]::Round((($_.Group | Measure-Object WS -Sum).Sum) / 1MB) }
    } | Sort-Object MB -Descending | Select-Object -First 8
    Write-Log "-- maiores consumidores de RAM:"
    $top | ForEach-Object { Write-Log ("   {0,-28} {1,4} proc  {2,6} MB" -f $_.Nome, $_.Inst, $_.MB) }

    $freeC = (Get-CimInstance Win32_LogicalDisk -Filter "DeviceID='C:'").FreeSpace
    $sp    = Get-CimInstance -Namespace root/default -ClassName SystemRestore -ErrorAction SilentlyContinue
    Write-Log ("Pontos de restauracao: {0}" -f $(if ($sp) { @($sp).Count } else { '0 (protecao DESATIVADA)' }))
    Write-Log ("Hibernacao: {0}" -f $(if (Test-Path C:\hiberfil.sys) { 'ligada' } else { 'desligada' }))
    Write-Log ("Plano de energia: {0}" -f ((powercfg /getactivescheme) -replace '.*\((.*)\).*', '$1'))

    $temp = (Get-FolderSize $env:TEMP) + (Get-FolderSize 'C:\Windows\Temp')
    $wu   = Get-FolderSize 'C:\Windows\SoftwareDistribution\Download'
    Write-Log ("Lixo removivel: temporarios {0} + cache do Windows Update {1}" -f (Format-Size $temp), (Format-Size $wu))
}

# ------------------------------------------------------------------ backup
# Tudo que for alterado e gravado em backup\backup.json antes da mudanca.
function Get-Backup {
    if (Test-Path $script:BackupFile) {
        try { return Get-Content $script:BackupFile -Raw -Encoding UTF8 | ConvertFrom-Json } catch { }
    }
    [pscustomobject]@{ Startup = @(); Services = @(); RegValues = @() }
}

function Save-Backup($b) {
    New-Item -ItemType Directory -Force -Path (Split-Path -Parent $script:BackupFile) | Out-Null
    $b | ConvertTo-Json -Depth 6 | Set-Content -Path $script:BackupFile -Encoding UTF8
}

function Add-BackupStartup([string]$Path, [string]$Name, $Value) {
    $b = Get-Backup
    $exists = @($b.Startup) | Where-Object { $_.Path -eq $Path -and $_.Name -eq $Name }
    if ($exists) { return }
    $b.Startup = @($b.Startup) + [pscustomobject]@{ Path = $Path; Name = $Name; Value = $Value }
    Save-Backup $b
}

function Add-BackupService([string]$Name, [string]$StartType) {
    $b = Get-Backup
    if (@($b.Services) | Where-Object { $_.Name -eq $Name }) { return }
    $b.Services = @($b.Services) + [pscustomobject]@{ Name = $Name; StartType = $StartType }
    Save-Backup $b
}

function Add-BackupReg([string]$Path, [string]$Name, $Value, [string]$Type) {
    $b = Get-Backup
    if (@($b.RegValues) | Where-Object { $_.Path -eq $Path -and $_.Name -eq $Name }) { return }
    $b.RegValues = @($b.RegValues) + [pscustomobject]@{ Path = $Path; Name = $Name; Existed = $null -ne $Value; Value = $Value; Type = $Type }
    Save-Backup $b
}

function Invoke-Restore {
    if (-not (Test-Path $script:BackupFile)) { Write-Log "Nenhum backup encontrado em $script:BackupFile" 'WARN'; return }
    $b = Get-Backup

    foreach ($e in @($b.Startup)) {
        try {
            New-ItemProperty -Path $e.Path -Name $e.Name -Value $e.Value -PropertyType String -Force | Out-Null
            Write-Log ("  [startup] {0}" -f $e.Name) 'OK'
        } catch { Write-Log ("  [startup] {0}: {1}" -f $e.Name, $_.Exception.Message) 'ERR' }
    }
    foreach ($e in @($b.Services)) {
        try {
            Set-Service -Name $e.Name -StartupType $e.StartType -ErrorAction Stop
            Write-Log ("  [servico] {0} -> {1}" -f $e.Name, $e.StartType) 'OK'
        } catch { Write-Log ("  [servico] {0}: {1}" -f $e.Name, $_.Exception.Message) 'ERR' }
    }
    foreach ($e in @($b.RegValues)) {
        try {
            if (-not (Test-Path $e.Path)) { New-Item -Path $e.Path -Force | Out-Null }
            if ($e.Existed) {
                New-ItemProperty -Path $e.Path -Name $e.Name -Value $e.Value -PropertyType $e.Type -Force | Out-Null
            } else {
                Remove-ItemProperty -Path $e.Path -Name $e.Name -Force -ErrorAction SilentlyContinue
            }
            Write-Log ("  [registro] {0}\{1}" -f ($e.Path -replace '^.*\\', ''), $e.Name) 'OK'
        } catch { Write-Log ("  [registro] {0}: {1}" -f $e.Name, $_.Exception.Message) 'ERR' }
    }
}

# ------------------------------------------------------------------ startup
# Mantidos de proposito: SecurityHealth (antivirus), PenTablet (mesa digitalizadora),
# RtkAudUService (audio), Lightshot/HidHide (utilitarios leves).
$startupTargets = @(
    @{ Key = 'HKCU:\Software\Microsoft\Windows\CurrentVersion\Run'; Name = 'MuMuPlayerGlobal';   Why = 'emulador Android inteiro no boot' },
    @{ Key = 'HKCU:\Software\Microsoft\Windows\CurrentVersion\Run'; Name = 'Steam';              Why = 'launcher de jogos' },
    @{ Key = 'HKCU:\Software\Microsoft\Windows\CurrentVersion\Run'; Name = 'EpicGamesLauncher';  Why = 'launcher de jogos' },
    @{ Key = 'HKCU:\Software\Microsoft\Windows\CurrentVersion\Run'; Name = 'EADM';               Why = 'launcher de jogos' },
    @{ Key = 'HKCU:\Software\Microsoft\Windows\CurrentVersion\Run'; Name = 'Discord';            Why = 'chat' },
    @{ Key = 'HKCU:\Software\Microsoft\Windows\CurrentVersion\Run'; Name = 'Spotify';            Why = 'musica' },
    @{ Key = 'HKCU:\Software\Microsoft\Windows\CurrentVersion\Run'; Name = 'RobloxPlayerBeta';   Why = 'jogo' },
    @{ Key = 'HKCU:\Software\Microsoft\Windows\CurrentVersion\Run'; Name = 'com.overwolf.curseforge'; Why = 'mods Minecraft' },
    @{ Key = 'HKCU:\Software\Microsoft\Windows\CurrentVersion\Run'; Name = 'FilmoraTray';        Why = 'editor de video' },
    @{ Key = 'HKCU:\Software\Microsoft\Windows\CurrentVersion\Run'; Name = 'Proton VPN';         Why = 'VPN' },
    @{ Key = 'HKCU:\Software\Microsoft\Windows\CurrentVersion\Run'; Name = 'MicrosoftEdgeAutoLaunch_A10130C44051D192E1307E3129AAFE3A'; Why = 'Edge pre-carregado' },
    @{ Key = 'HKLM:\Software\WOW6432Node\Microsoft\Windows\CurrentVersion\Run'; Name = 'SunJavaUpdateSched'; Why = 'checker de update do Java' }
)

function Invoke-Startup {
    Write-Log "=== INICIALIZACAO ===" 'HEAD'
    foreach ($t in $startupTargets) {
        $cur = Get-ItemProperty -Path $t.Key -Name $t.Name -ErrorAction SilentlyContinue
        if (-not $cur) { Write-Log ("  [ja fora] {0}" -f $t.Name); continue }

        if ($Apply) {
            if ($t.Key -like 'HKCU*') {
                Add-BackupStartup $t.Key $t.Name $cur.$($t.Name)
                Remove-ItemProperty -Path $t.Key -Name $t.Name -ErrorAction SilentlyContinue
                Write-Log ("  [removido] {0}  ({1})" -f $t.Name, $t.Why) 'OK'
            } else {
                if ($script:Admin) {
                    Add-BackupStartup $t.Key $t.Name $cur.$($t.Name)
                    Remove-ItemProperty -Path $t.Key -Name $t.Name -ErrorAction SilentlyContinue
                    Write-Log ("  [removido] {0}  ({1})" -f $t.Name, $t.Why) 'OK'
                } else {
                    Write-Log ("  [pulado] {0} - precisa de admin (HKLM)" -f $t.Name) 'WARN'
                }
            }
        } else {
            Write-Log ("  [removeria] {0}  ({1})" -f $t.Name, $t.Why) 'WARN'
        }
    }
    if ($Apply) {
        Write-Log "  Dica: abra os apps que quiser manualmente; eles nao voltam ao boot sozinhos." 'INFO'
    }
}

function Invoke-RestoreStartup {
    # mantido por compatibilidade: a restauracao real esta em Invoke-Restore
}

# ------------------------------------------------------------------ servicos
$serviceTargets = @(
    @{ Name = 'DiagTrack';        Start = 'Disabled'; Why = 'telemetria (envia dados para a Microsoft)' },
    @{ Name = 'dmwappushservice'; Start = 'Disabled'; Why = 'telemetria WAP push' },
    @{ Name = 'TabletInputService'; Start = 'Manual'; Why = 'teclado virtual / painel de tinta' }
)

function Invoke-Services {
    Write-Log "=== SERVICOS ===" 'HEAD'
    if (-not $script:Admin) { Write-Log "  Precisa de admin. Rode o .ps1 como administrador." 'WARN' }

    foreach ($t in $serviceTargets) {
        $svc = Get-Service -Name $t.Name -ErrorAction SilentlyContinue
        if (-not $svc) { Write-Log ("  [nao existe] {0}" -f $t.Name); continue }
        $cur = $svc.StartType.ToString()
        if ($cur -eq $t.Start) { Write-Log ("  [ok] {0} ja esta {1}" -f $t.Name, $t.Start); continue }

        if ($Apply -and $script:Admin) {
            try {
                Add-BackupService $t.Name $cur
                Set-Service -Name $t.Name -StartupType $t.Start -ErrorAction Stop
                Write-Log ("  [alterado] {0}: {1} -> {2}  ({3})" -f $t.Name, $cur, $t.Start, $t.Why) 'OK'
            } catch {
                Write-Log ("  [falhou] {0}: {1}" -f $t.Name, $_.Exception.Message) 'ERR'
            }
        } else {
            Write-Log ("  [mudaria] {0}: {1} -> {2}  ({3})" -f $t.Name, $cur, $t.Start, $t.Why) 'WARN'
        }
    }
    Write-Log "  WSearch (busca) e SysMain ficam ligados: em SSD o ganho e pequeno e a perda de utilidade e grande." 'INFO'
}

function Invoke-RestoreServices {
    # mantido por compatibilidade: a restauracao real esta em Invoke-Restore
}

# ------------------------------------------------------------------ privacidade
function Set-RegValue([string]$Path, [string]$Name, $Value, [string]$Type = 'DWord') {
    if (-not $Apply) { Write-Log ("  [aplicaria] {0} -> {1}" -f $Path, $Name) 'WARN'; return }
    try {
        if (-not (Test-Path $Path)) { New-Item -Path $Path -Force | Out-Null }
        $old = Get-ItemProperty -Path $Path -Name $Name -ErrorAction SilentlyContinue
        Add-BackupReg $Path $Name $(if ($old) { $old.$Name } else { $null }) $Type
        New-ItemProperty -Path $Path -Name $Name -Value $Value -PropertyType $Type -Force | Out-Null
        Write-Log ("  [ok] {0}\{1}" -f ($Path -replace '^.*\\', ''), $Name) 'OK'
    } catch { Write-Log ("  [falhou] {0}\{1}: {2}" -f $Path, $Name, $_.Exception.Message) 'ERR' }
}

function Invoke-Privacy {
    Write-Log "=== PRIVACIDADE / TELEMETRIA ===" 'HEAD'
    Set-RegValue 'HKLM:\SOFTWARE\Policies\Microsoft\Windows\DataCollection' 'AllowTelemetry' 0
    Set-RegValue 'HKCU:\Software\Microsoft\Windows\CurrentVersion\AdvertisingInfo' 'Enabled' 0
    Set-RegValue 'HKCU:\Software\Microsoft\Windows\CurrentVersion\ContentDeliveryManager' 'SilentInstalledAppsEnabled' 0
    Set-RegValue 'HKCU:\Software\Microsoft\Windows\CurrentVersion\ContentDeliveryManager' 'SubscribedContent-338388Enabled' 0
    Set-RegValue 'HKCU:\Software\Microsoft\Windows\CurrentVersion\ContentDeliveryManager' 'SubscribedContent-338389Enabled' 0
    Set-RegValue 'HKCU:\Software\Microsoft\Windows\CurrentVersion\ContentDeliveryManager' 'SoftLandingEnabled' 0
    Set-RegValue 'HKLM:\SOFTWARE\Microsoft\Windows\CurrentVersion\DeliveryOptimization\Config' 'DODownloadMode' 0
    Set-RegValue 'HKCU:\Software\Microsoft\Windows\CurrentVersion\Search' 'BingSearchEnabled' 0
    Set-RegValue 'HKCU:\Software\Microsoft\Windows\CurrentVersion\Search' 'CortanaConsent' 0
}

# ------------------------------------------------------------------ limpeza
function Invoke-Cleanup {
    Write-Log "=== LIMPEZA ===" 'HEAD'
    $freeBefore = (Get-CimInstance Win32_LogicalDisk -Filter "DeviceID='C:'").FreeSpace

    $targets = @(
        @{ Path = $env:TEMP;                       Desc = 'temporarios do usuario' },
        @{ Path = 'C:\Windows\Temp';               Desc = 'temporarios do Windows' },
        @{ Path = 'C:\Windows\SoftwareDistribution\Download'; Desc = 'cache do Windows Update' },
        @{ Path = "$env:LOCALAPPDATA\Microsoft\Windows\Explorer"; Desc = 'cache de miniaturas'; Filter = 'thumbcache_*.db' }
    )

    foreach ($t in $targets) {
        $size = Get-FolderSize $t.Path
        if ($size -le 0) { Write-Log ("  [vazio] {0}" -f $t.Desc); continue }
        if ($Apply) {
            try {
                if ($t.Filter) {
                    Get-ChildItem -LiteralPath $t.Path -Filter $t.Filter -Force -ErrorAction SilentlyContinue | Remove-Item -Force -ErrorAction SilentlyContinue
                } else {
                    Get-ChildItem -LiteralPath $t.Path -Force -ErrorAction SilentlyContinue |
                        Where-Object { $_.LastWriteTime -lt (Get-Date).AddHours(-2) } |
                        Remove-Item -Recurse -Force -ErrorAction SilentlyContinue
                }
                $after = Get-FolderSize $t.Path
                Write-Log ("  [limpou] {0}: {1} -> {2}" -f $t.Desc, (Format-Size $size), (Format-Size $after)) 'OK'
            } catch { Write-Log ("  [falhou] {0}: {1}" -f $t.Desc, $_.Exception.Message) 'ERR' }
        } else {
            Write-Log ("  [limparia] {0}: {1}" -f $t.Desc, (Format-Size $size)) 'WARN'
        }
    }

    if (Get-Command Delete-DeliveryOptimizationCache -ErrorAction SilentlyContinue) {
        if ($Apply) {
            try { Delete-DeliveryOptimizationCache -Force -ErrorAction Stop; Write-Log "  [limpou] cache do Delivery Optimization" 'OK' }
            catch { Write-Log ("  [falhou] Delivery Optimization: {0}" -f $_.Exception.Message) 'ERR' }
        } else { Write-Log "  [limparia] cache do Delivery Optimization" 'WARN' }
    }

    if ($RecycleBin) {
        if ($Apply) {
            Clear-RecycleBin -DriveLetter C -Force -ErrorAction SilentlyContinue
            Write-Log "  [limpou] Lixeira de C:" 'OK'
        } else { Write-Log "  [limparia] Lixeira de C:" 'WARN' }
    }

    if ($DeepCleanup) {
        if ($Apply -and $script:Admin) {
            Write-Log "  DISM StartComponentCleanup (pode levar 10-20 min)..." 'INFO'
            $out = & Dism.exe /Online /Cleanup-Image /StartComponentCleanup /Quiet 2>&1
            Add-Content -Path $script:LogFile -Value ($out -join "`n") -Encoding UTF8
            Write-Log ("  DISM finalizado (exit {0})" -f $LASTEXITCODE) 'OK'
        } else {
            Write-Log "  [rodaria] DISM /StartComponentCleanup (precisa admin)" 'WARN'
        }
    }

    if ($Apply) {
        $freeAfter = (Get-CimInstance Win32_LogicalDisk -Filter "DeviceID='C:'").FreeSpace
        Write-Log ("  Espaco livre em C: {0} -> {1}" -f (Format-Size $freeBefore), (Format-Size $freeAfter)) 'OK'
    }
}

# ------------------------------------------------------------------ jogos / latencia
function Invoke-Gaming {
    Write-Log "=== JOGOS / RESPONSIVIDADE ===" 'HEAD'
    Set-RegValue 'HKCU:\Software\Microsoft\GameBar' 'AutoGameModeEnabled' 1
    Set-RegValue 'HKCU:\Software\Microsoft\GameBar' 'AllowAutoGameMode' 1
    Set-RegValue 'HKCU:\System\GameConfigStore' 'GameDVR_Enabled' 0
    Set-RegValue 'HKLM:\SOFTWARE\Microsoft\PolicyManager\default\ApplicationManagement\AllowGameDVR' 'value' 0
    Set-RegValue 'HKCU:\Software\Microsoft\Windows\CurrentVersion\GameDVR' 'AppCaptureEnabled' 0

    $hags = (Get-ItemProperty 'HKLM:\SYSTEM\CurrentControlSet\Control\GraphicsDrivers' -Name HwSchMode -ErrorAction SilentlyContinue).HwSchMode
    Write-Log ("  HAGS atual: {0} (2 = ligado)" -f $(if ($hags) { $hags } else { 'nao definido' }))

    $scheme = (powercfg /getactivescheme) -replace '.*\((.*)\).*', '$1'
    Write-Log ("  Plano de energia: {0}" -f $scheme)
    if ($Apply -and $script:Admin -and $scheme -notmatch 'Alto Desempenho|High performance') {
        Write-Log "  Para jogos, considere o plano 'Alto Desempenho' no Painel de Controle > Opcoes de Energia." 'INFO'
    }
    Write-Log "  Chrome com muitas abas e o campeao de RAM aqui: ative Memoria Economia em chrome://settings/performance" 'INFO'
}

# ------------------------------------------------------------------ seguranca
function Invoke-Safety {
    Write-Log "=== PONTO DE RESTAURACAO ===" 'HEAD'
    if (-not $script:Admin) { Write-Log "  Precisa de admin." 'WARN'; return }
    if (-not $Apply) { Write-Log "  [criaria] ponto de restauracao antes das mudancas" 'WARN'; return }

    try {
        $sr = Get-CimInstance -Namespace root/default -ClassName SystemRestore -ErrorAction SilentlyContinue
        if (-not $sr) {
            Enable-ComputerRestore -Drive 'C:\' -ErrorAction Stop
            vssadmin resize shadowstorage /for=C: /on=C: /maxsize=5% | Out-Null
            Write-Log "  Protecao do sistema ligada em C: (5% do disco)" 'OK'
        }
        New-ItemProperty -Path 'HKLM:\SOFTWARE\Microsoft\Windows NT\CurrentVersion\SystemRestore' `
            -Name 'SystemRestorePointCreationFrequency' -Value 0 -PropertyType DWord -Force | Out-Null
        Checkpoint-Computer -Description 'Antes da otimizacao' -RestorePointType 'MODIFY_SETTINGS' -ErrorAction Stop
        Write-Log "  Ponto de restauracao criado" 'OK'
    } catch { Write-Log ("  [falhou] {0}" -f $_.Exception.Message) 'ERR' }
}

# ------------------------------------------------------------------ main
Write-Log ("Log: {0}" -f $script:LogFile)
Write-Log ("Modo: {0} | Admin: {1}" -f $(if ($Apply) { 'APLICAR' } else { 'SIMULACAO' }), $script:Admin)

if ($Restore) {
    if (-not $script:Admin) { Write-Log "Restaure como administrador para devolver servicos do sistema." 'WARN' }
    Invoke-Restore
    Write-Log "Restauracao concluida. Reinicie para valer." 'OK'
    return
}

Show-Report

if ($Apply) { Invoke-Safety }

if ($Only -contains 'Startup')  { Invoke-Startup }
if ($Only -contains 'Services') { Invoke-Services }
if ($Only -contains 'Privacy')  { Invoke-Privacy }
if ($Only -contains 'Cleanup')  { Invoke-Cleanup }
if ($Only -contains 'Gaming')   { Invoke-Gaming }

if ($Apply) {
    Write-Log "`nPronto. Reinicie o PC para medir o ganho de boot." 'OK'
    Write-Log ("Desfazer: .\Otimizacao-Windows.ps1 -Restore") 'INFO'
} else {
    Write-Log "`nNada foi alterado. Para aplicar: .\Otimizacao-Windows.ps1 -Apply" 'WARN'
    Write-Log "Antes disso, leia a lista acima e me diga o que manter." 'INFO'
}
