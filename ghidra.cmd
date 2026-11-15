@echo off
rem Opens Ghidra (GUI) with GHIDRA_INSTALL_DIR already set.
rem You can pass a project file to open it directly, e.g.:
rem   ghidra.cmd ghidra_proj\mhx.gpr
setlocal
set "GHIDRA_INSTALL_DIR=F:\MegaCrioulo\ghidra_12.1.4_PUBLIC_20260921\ghidra_12.1.4_PUBLIC"
set "PATH=%GHIDRA_INSTALL_DIR%\support;%PATH%"
call "%GHIDRA_INSTALL_DIR%\ghidraRun.bat" %*
endlocal
