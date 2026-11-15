# Decomp — Mega Man: Maverick Hunter X (USA) — PSP

Pasta de trabalho para engenharia reversa / decompilação do jogo.
Tudo abaixo foi verificado nesta máquina (Ghidra 12.1.4 + extensão `ghidra-allegrex`).

---

## 1. Estado atual

| Item | Situação |
|---|---|
| ISO extraída | `Extraido/` (PSP_GAME + UMD_DATA.BIN) |
| Ghidra | `F:\MegaCrioulo\ghidra_12.1.4_PUBLIC_20260921\ghidra_12.1.4_PUBLIC` |
| Extensão Allegrex | instalada em `%APPDATA%\ghidra\ghidra_12.1.4_PUBLIC\Extensions\ghidra-allegrex` (build 12.1.3, funcionando no 12.1.4) |
| `GHIDRA_INSTALL_DIR` | gravado nas variáveis de ambiente do usuário |
| Projeto Ghidra | `ghidra_proj\mhx.gpr` — `BOOT.BIN` importado em `0x08804000` e analisado |
| Funções encontradas | **6603** |
| C decompilado | `decompiled\all\` (6604 arquivos, ~7 MB) + `functions.csv` |
| Nomes iniciais | `module_start`, `user_main` já renomeados no projeto |
| Nomes recuperados | 180 imports da Sony + 26 funções da C runtime (newlib) — ver `port/reference/RUNTIME.md` |

> Observação: `EBOOT.BIN` está **criptografado** (`~PSP`), mas **não é necessário**:
> `SYSDIR/BOOT.BIN` é o executável principal já em ELF/PRX limpo.

---

## 2. Como abrir

```bat
ghidra.cmd ghidra_proj\mhx.gpr
```
ou simplesmente abrir o Ghidra pelo atalho e escolher o projeto `mhx`.

Para usar `ghidraRun`/`analyzeHeadless` de qualquer terminal novo (depois de reabrir o shell):

```bat
echo %GHIDRA_INSTALL_DIR%
```

Se quiser os executáveis no `PATH`, rode uma vez no PowerShell (mexe só no PATH do usuário):
```powershell
$p = [Environment]::GetEnvironmentVariable('Path','User')
[Environment]::SetEnvironmentVariable('Path', "$p;$env:GHIDRA_INSTALL_DIR\support", 'User')
```

### Scripts auxiliares (nesta pasta)

| Script | O que faz |
|---|---|
| `ghidra.cmd` | abre a GUI com `GHIDRA_INSTALL_DIR` setado |
| `headless.cmd` | wrapper do `analyzeHeadless` |
| `import.cmd` | recria o projeto do zero (import + análise do BOOT.BIN) |
| `dump.cmd [addr] [seg]` | decompila tudo para `decompiled\all`, ou só a função em `addr` |
| `ghidra_scripts\DumpDecomp.java` | exporta C de todas as funções + CSV |
| `ghidra_scripts\ApplyNames.java` | aplica nomes de um arquivo-texto ao projeto |
| `symbols.txt` | dicionário de símbolos (endereço + nome) usado pelo `ApplyNames` |

Exemplos:
```bat
rem decompilar só o user_main (imprime no console e salva .c)
dump.cmd 0x08980ff0

rem reaplicar símbolos depois de editar symbols.txt
headless.cmd ghidra_proj mhx -process BOOT.BIN -noanalysis -scriptPath ghidra_scripts -postScript ApplyNames.java symbols.txt
```

---

## 3. O que já foi descoberto

### 3.1 Executável principal — `BOOT.BIN`

```
arquivo      : Extraido\PSP_GAME\SYSDIR\BOOT.BIN   (2.293.524 bytes)
tipo ELF     : ET_PSP_PRX (0xFFA0), machine = MIPS (8), 49 seções
e_entry      : 0x0017CF34  ->  endereço carregado 0x08980F34
image base   : 0x08804000 (padrão de jogos PSP)
.text        : vaddr 0x0, tamanho 0x1A10B0 (~1,7 MB)
```

`module_start` (0x08980F34) — cria a thread principal e retorna:

```c
undefined4 module_start(undefined4 param_1, undefined4 param_2)
{
  FUN_089a5268(0x2050010);            // import stub
  FUN_089a5270(0x30303);              // import stub
  uVar1 = FUN_089a5180("user_main", FUN_08980ff0, 0x20, 0x40000, 0x80000000, 0);
  FUN_089a5190(uVar1, param_1, param_2);   // sceKernelStartThread
  return 0;
}
```

- `user_main` = **0x08980FF0** (676 bytes): inicializa estado global e entra em loop
  infinito chamando `FUN_0892a5b8` (0x0892A5B8) → provável *frame/tick* da aplicação.
- Os `FUN_089a51xx` são **stubs de importação** (área ~0x1A1000–0x1A2000), ainda sem nome
  (ver próximo passo nº 1).

Cuidado ao ler o C gerado: o código PSP usa `k0` como registrador de rascunho em alguns
pontos, e o decompilador mostra isso como `in_k0` (ex.: `*(int **)(in_k0 + 4) = ...`).
Não é bug do binário, é limitação de modelagem.

### 3.2 Segundo módulo — `module_a\rockmana.prx`

Também é um PRX/ELF limpo (não criptografado):
```
1.035.268 bytes, ET_PSP_PRX, e_entry 0x000A81AC, 53 seções
```
Analisar como um programa separado, base `0x08804000`.

### 3.3 Módulos criptografados

`USRDIR\module\*.prx` começam com `~SCE` (assinatura criptografada).
Só valem a pena se o objetivo for entender áudio/vídeo (`sceMpeg`, `sceAtrac3plus`, `sceSasCore`).

### 3.4 Pacote de dados — `rockx_pack.dat` + `rockx_pack.loc`

- `rockx_pack.dat` = **409.638.912 bytes** (0x186A9800).
- `rockx_pack.loc` (552 bytes) = **69 pares `uint32 offset, uint32 size`** (8 bytes cada),
  offsets estritamente crescentes, apontando para dentro do `.dat`.

Conteúdo dos 69 blocos:

| Magic | Qtd | O que é |
|---|---|---|
| `SPUMAPDT` | 1 | tabela de mapas (0x150 bytes, no offset 0) |
| `LINK` | 61 | container de recursos (tabela de registros + payloads) — decodificado |
| `PSMF0014` | 7 | vídeos PMF (PSP Movie Format) |

`trial_rockman_pack.dat` (6.795.264 bytes) segue o mesmo esquema: `trial_rockman_pack.loc`
tem 9 pares → 1 `SPUMAPDT` + 8 `LINK`.

`share_MP.dat` começa com o magic `PBP\0` — é um **PBP** (arquivo empacotado de PSP:
PARAM.SFO + ícones + um EBOOT interno).

**Formato `LINK` (verificado nos 69 arquivos):**

```text
0x00  u32 magic   "LINK"
0x04  u32 flags   (recordCount & 0xFF) | 0x100
0x08  16*n registros:
        u32 tag        tipo/id do payload
        u32 offset     relativo ao início do chunk LINK
        u32 size
        u32 reserved   (quase sempre 0)
payloads: o primeiro começa em align16(8 + 16*n)
```

O pack retail tem 4389 registros / 107,1 MiB. Tipos de payload (primeiros 4 bytes):
`RIFF` (536 registros, áudio ATRAC3plus), `CPK0` (3789, bloco comprimido),
zeros (40), PNG (6), `PTEX` (17, texturas) e 1 blob pequeno. Ferramenta:
`node tools/link.mjs info|split|split-all|index`.

Detalhes completos de todos os formatos: `port/docs/FORMATS.md`.

Strings úteis já visíveis no `BOOT.BIN` (região ~0x1A1700–0x1A4600 do arquivo):
`rockx/x_init.ldt`, `rockx/x_title.ldt`, `rockx/x_select.ldt`, `rockx/x_st00..0d.ldt`,
`rockx/x_bsdm0x.ldt`, `rockx/caplogo.pmf`, `module_a/rockmana.prx`, `SYSTEM.DAT`, `SAVE.DAT`.
Esses nomes são as melhores âncoras para achar o carregador do pacote (xrefs para essas strings).

---

## 4. Próximos passos (ordem sugerida)

### 1) Nomear as importações da Sony — **concluído**
Os 180 imports das 21 libraries foram resolvidos por NID (100%) e renomeados no
projeto Ghidra (`symbols.txt` + `ApplyNames.java`). O gerador é `tools/imports.mjs`
e a base é `tools/data/ppsspp_niddb.xml`.

- `port/reference/imports.csv` — library, NID, endereço do stub, nome
- `port/reference/IMPORTS.md` — a mesma tabela, agrupada por library
- `port/include/mhx/sce/*.h` — headers gerados
- `port/src/hle/generated/sce_stubs.c` — 173 stubs fracos para o que ainda não
  tem implementação escrita à mão

### 2) Aproveitar o PPSSPP (já instalado em `F:\ppsspp_win`)
Rodar o jogo, `Debug → Save symbol map` (`.sym`), depois no Ghidra:
`File → Run Script → PpssppImportSymFile.py` com offset `0`.
Isso traz centenas de funções nomeadas/identificadas de graça.
O caminho inverso (`PpssppExportSymFile`) serve para testar nomes no emulador.

### 3) Mapear o boot e o carregamento de dados — **parcial**
- Seguir xrefs de `"rockx/x_init.ldt"`, `"rockx_pack.dat"`, `"ms0:"`, `"SYSTEM.DAT"`.
- O formato do `.loc` (pares `offset/size`) já está documentado e implementado em
  `tools/extract-assets.mjs`.
- O formato `LINK` foi decodificado por completo (`tools/link.mjs`, 69/69 arquivos).

### 4) Organizar o decomp como projeto de código
- `symbols.txt` é o dicionário oficial: sempre que renomear algo no Ghidra, adicione a linha
  e rode `ApplyNames.java` (funciona como "commit" de nomes, versionável).
- `decompiled\all\` serve de baseline para diff entre iterações (ex.: achar funções ainda
  "undefined4 FUN_..." sem nome).

### 5) Módulo extra
Analisar `module_a\rockmana.prx` separadamente (projeto novo, mesma base `0x08804000`).

### 6) Formatos de mídia
- PMF: extrair com `psmf`/`ffmpeg` (os 7 blocos `PSMF0014`).
- PBP: `share_MP.dat` pode ser aberto com `PBPUnpacker`/`pspdecrypt`.
- `LINK`: **decodificado** (header + tabela de 16 bytes + payloads).
- `CPK0` (dentro do `LINK`): container comprimido, ainda não decodificado.

---

## 5. Estrutura de pastas

```
decomp/
  Extraido/                 ISO extraída (PSP_GAME, UMD_DATA.BIN)
  ghidra_proj/              projeto Ghidra (mhx.gpr)
  ghidra_scripts/           DumpDecomp.java, ApplyNames.java
  decompiled/all/           todas as 6603 funções (.c) + functions.csv
  symbols.txt               dicionário de símbolos
  ghidra.cmd / headless.cmd / import.cmd / dump.cmd
  headless_import.log / dump_all.log
  tools/                    imports.mjs, extract-assets.mjs, link.mjs, function-index.mjs
  port/                     código portátil + assets + documentação
    include/mhx/            types, platform, game, hle (headers)
    src/game/               module_start, user_main, main/frame loop
    src/hle/                kernel.c + stubs gerados
    src/platform/null/      backend headless de referência
    assets/                 assets extraídos + manifestos
    docs/                   PORTING.md, FORMATS.md, STATUS.md
    reference/              imports, funções indexadas, implemented.txt
```

---

## 6. Limitações conhecidas da extensão Allegrex

- VFPU: decompila, mas quase tudo vira chamada de função (`vadd_q(...)`); semântica de
  `vpfxs/vpfxt/vpfxd` não é modelada.
- `vfim.s`: segundo operando aparece como inteiro (limitação do Sleigh).
- Funções com argumentos de 64 bits precisam de "Use Custom Storage" manual.
- Trocar a imagem base depois de importar não é suportado para `.o` relocáveis.

---

## 7. Port para PC — `port/`

O objetivo é ter código **legível, organizado e portátil**: o jogo não chama
janela/GPU/áudio/arquivos diretamente, só `sce*` (HLE) e `mhx_platform_*`
(backend). Assim o mesmo núcleo em C pode rodar com SDL, outro renderizador, ou
ser consumido por um host em outra linguagem.

```text
main.c
  └─ backend (null, SDL, ...)
       └─ mhx_game_run
            └─ module_start  → cria "user_main"
                 └─ user_main → argv, runtime, exit
                      └─ main → boot → engine init → frame loop
                           ├─ lógica do jogo (FUN_* traduzidas)
                           └─ HLE (sceKernel*, sceDisplay*, sceGe*, ...)
```

Estado atual:

| Item | Situação |
|---|---|
| `module_start` (0x08980F34) | traduzido 1:1 |
| `user_main` (0x08980FF0) | traduzido 1:1 (argv, rand seed, atexit, exit) |
| `FUN_0892A5B8` (main) | esqueleto traduzido, 3 estágios nomeados |
| Imports da Sony | 180/180 resolvidos; 7 com HLE escrito, 173 stubs fracos |
| Assets | `rockx`, `trial_rockman` e `share_MP` extraídos com manifestos |
| `LINK` | formato completo + ferramenta de split |
| Build | **não compilado** — a máquina não tem compilador/CMake |

Documentação detalhada:

- `port/README.md` — visão geral, layout, comandos
- `port/docs/PORTING.md` — como portar para outra linguagem/framework
- `port/docs/FORMATS.md` — todos os formatos verificados
- `port/docs/STATUS.md` — o que está traduzido, stub ou faltando

Comandos úteis:

```bat
cmake -S port -B port\build -DMHX_BACKEND=null
cmake --build port\build

node tools\imports.mjs --elf "Extraido\PSP_GAME\SYSDIR\BOOT.BIN" --niddb tools\data\ppsspp_niddb.xml --port port
node tools\function-index.mjs
node tools\link.mjs info port\assets\rockx\063_link_0x08968000.bin
node tools\check-port.mjs --port port
```
