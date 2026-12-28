using System;
using System.Diagnostics;
using System.IO;
using System.Windows.Forms;
using System.ComponentModel;
class RequestCPU {
    static int Main(string[] args) {
        string dir = AppDomain.CurrentDomain.BaseDirectory;
        string exe = Path.Combine(dir,"AnvilCPU.exe");
        if(args.Length==1 && args[0]=="--check") return File.Exists(exe) ? 0 : 1;
        string message;
        try {
            var info = new ProcessStartInfo(exe) { WorkingDirectory=dir, UseShellExecute=true, Verb="runas" };
            using (Process reader = Process.Start(info)) {
                if (reader == null || !reader.WaitForExit(3500)) return 0;
                message="CPU reader exited early. If the CPU reading is still blank, check PawnIO and the active Anvil LHM panel. Exit code "+reader.ExitCode;
            }
        } catch(Win32Exception e) {
            if (e.NativeErrorCode==1223) return 0;
            message=e.Message+" (Windows error "+e.NativeErrorCode+")";
        } catch(Exception e) {message=e.Message;}
        MessageBox.Show(message,"Anvil CPU reader",MessageBoxButtons.OK,MessageBoxIcon.Warning);
        return 1;
    }
}
