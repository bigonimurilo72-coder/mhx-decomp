@echo off
rem Re-creates the Ghidra project from scratch with BOOT.BIN analyzed at the
rem usual PSP load address (0x08804000). Overwrites ghidra_proj\mhx.
setlocal
set "GHIDRA_INSTALL_DIR=F:\MegaCrioulo\ghidra_12.1.4_PUBLIC_20260921\ghidra_12.1.4_PUBLIC"
set "ROOT=%~dp0"
"%GHIDRA_INSTALL_DIR%\support\analyzeHeadless.bat" "%ROOT%ghidra_proj" mhx ^
  -import "%ROOT%Extraido\PSP_GAME\SYSDIR\BOOT.BIN" ^
  -processor Allegrex:LE:32:default ^
  -loader-imageBase 0x08804000 ^
  -overwrite
endlocal
