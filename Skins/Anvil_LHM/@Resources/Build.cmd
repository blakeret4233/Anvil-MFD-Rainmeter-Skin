@echo off
setlocal
cd /d "%~dp0Monitor"
set "CSC=%SystemRoot%\Microsoft.NET\Framework64\v4.0.30319\csc.exe"
"%CSC%" /nologo /target:winexe /r:LibreHardwareMonitorLib.dll /r:netstandard.dll AnvilSensors.cs || exit /b 1
"%CSC%" /nologo /target:winexe /define:CPU_ONLY /out:AnvilCPU.exe /win32manifest:AnvilCPU.manifest /r:LibreHardwareMonitorLib.dll /r:netstandard.dll AnvilSensors.cs || exit /b 1
"%CSC%" /nologo /target:winexe /r:System.Windows.Forms.dll RequestCPU.cs || exit /b 1
cd /d "%~dp0Addons"
"%CSC%" /nologo /target:winexe ToggleIcons.cs || exit /b 1
