@echo off
setlocal
cd /d "%~dp0"
"%SystemRoot%\Microsoft.NET\Framework64\v4.0.30319\csc.exe" /nologo /target:winexe /out:MfdTools.exe /r:System.Windows.Forms.dll /r:System.Drawing.dll /r:System.Web.Extensions.dll MfdTools.cs Layouts34.cs Chrono34.cs Setup34.cs Tests34.cs || exit /b 1
