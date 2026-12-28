using System;
using System.Runtime.InteropServices;
// Send Explorer the same command as View > Show desktop icons.
class ToggleIcons {
    [DllImport("user32.dll",CharSet=CharSet.Unicode)]
    static extern IntPtr FindWindowEx(IntPtr parent, IntPtr after, string cls, string title);
    [DllImport("user32.dll")]
    static extern bool PostMessage(IntPtr window, uint message, IntPtr command, IntPtr unused);
    static int Main(){
        foreach(string cls in new[]{"Progman","WorkerW"}) {
            IntPtr host=IntPtr.Zero;
            while((host=FindWindowEx(IntPtr.Zero,host,cls,null))!=IntPtr.Zero) {
                IntPtr view=FindWindowEx(host,IntPtr.Zero,"SHELLDLL_DefView",null);
                if(view!=IntPtr.Zero)
                    return PostMessage(view,0x111,new IntPtr(0x7402),IntPtr.Zero)?0:1;
            }
        }
        return 2;
    }
}
