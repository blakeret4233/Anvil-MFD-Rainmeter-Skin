@echo off
setlocal
cd /d "%~dp0"
set "CSC=%SystemRoot%\Microsoft.NET\Framework64\v4.0.30319\csc.exe"
"%CSC%" /nologo /target:winexe /r:System.Windows.Forms.dll /r:System.Drawing.dll /main:Editor /out:ButtonEditor.exe ButtonEditor.cs Mixer34.cs ShortcutIcons.cs Outputs.cs Controls.cs || exit /b 1
"%CSC%" /nologo /target:winexe /r:System.Windows.Forms.dll /r:System.Drawing.dll /out:Outputs.exe Outputs.cs Controls.cs || exit /b 1
"%CSC%" /nologo /target:winexe /r:System.Windows.Forms.dll /r:System.Drawing.dll /r:System.IO.Compression.dll /r:System.IO.Compression.FileSystem.dll /out:..\Left\Backup.exe ..\Left\Backup.cs || exit /b 1
