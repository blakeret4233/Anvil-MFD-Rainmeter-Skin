@echo off
setlocal
cd /d "%~dp0"
"%SystemRoot%\Microsoft.NET\Framework64\v4.0.30319\csc.exe" /nologo /target:winexe /r:LibreHardwareMonitorLib.dll /out:ThermalWatch.exe ThermalWatch.cs
exit /b %errorlevel%
