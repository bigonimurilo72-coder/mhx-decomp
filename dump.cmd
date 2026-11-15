@echo off
rem Decompiles every function of the analyzed project to decompiled\all\*.c
rem plus decompiled\all\functions.csv (address,size,name,file).
rem Optional arguments are forwarded to DumpDecomp.java:
rem   dump.cmd [singleFunctionAddress] [maxSeconds]
setlocal
set "GHIDRA_INSTALL_DIR=F:\MegaCrioulo\ghidra_12.1.4_PUBLIC_20260921\ghidra_12.1.4_PUBLIC"
set "ROOT=%~dp0"
set "ADDR=%~1"
if "%ADDR%"=="" set "ADDR=all"
"%GHIDRA_INSTALL_DIR%\support\analyzeHeadless.bat" "%ROOT%ghidra_proj" mhx ^
  -process BOOT.BIN -noanalysis ^
  -scriptPath "%ROOT%ghidra_scripts" ^
  -postScript DumpDecomp.java "%ROOT%decompiled\all" %ADDR% %2
endlocal
