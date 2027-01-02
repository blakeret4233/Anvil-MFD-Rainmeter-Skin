@echo off
setlocal
cd /d "%~dp0..\Assets\Monitor"
set "CSC=%SystemRoot%\Microsoft.NET\Framework64\v4.0.30319\csc.exe"
"%CSC%" /nologo /target:winexe /r:LibreHardwareMonitorLib.dll /r:netstandard.dll AnvilSensors.cs || exit /b 1
"%CSC%" /nologo /target:winexe /define:CPU_ONLY /out:AnvilCPU.exe /win32manifest:AnvilCPU.manifest /r:LibreHardwareMonitorLib.dll /r:netstandard.dll AnvilSensors.cs || exit /b 1
"%CSC%" /nologo /target:winexe /r:System.Windows.Forms.dll RequestCPU.cs || exit /b 1
"%CSC%" /nologo /platform:x64 /target:winexe /optimize+ /reference:LibreHardwareMonitorLib.dll /reference:Microsoft.CSharp.dll /out:AnvilPages.exe AnvilPages.cs || exit /b 1
cd /d "%~dp0..\Assets\Addons"
"%CSC%" /nologo /target:winexe /out:HideDesktopIcons.exe ToggleIcons.cs || exit /b 1

call "%~dp0..\Assets\Monitor\BuildThermalWatch.cmd" || exit /b 1
call "%~dp0..\Left\Build32.cmd" || exit /b 1
call "%~dp0..\Left\BuildTools34.cmd" || exit /b 1
