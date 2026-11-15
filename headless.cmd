@echo off
rem Thin wrapper around analyzeHeadless with GHIDRA_INSTALL_DIR set.
rem Example:
rem   headless.cmd ghidra_proj mhx -process BOOT.BIN -noanalysis ^
rem       -scriptPath ghidra_scripts -postScript DumpDecomp.java decompiled all
setlocal
set "GHIDRA_INSTALL_DIR=F:\MegaCrioulo\ghidra_12.1.4_PUBLIC_20260921\ghidra_12.1.4_PUBLIC"
call "%GHIDRA_INSTALL_DIR%\support\analyzeHeadless.bat" %*
endlocal
