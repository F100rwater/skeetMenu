param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$OutDir = "C:\work\gs_imgui\analysis\evidence\fade"
)
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class FP {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool ClientToScreen(IntPtr h, ref POINT p);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    public struct RECT { public int Left, Top, Right, Bottom; }
    public struct POINT { public int X, Y; }
}
"@
[FP]::SetProcessDPIAware() | Out-Null
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
New-Item -ItemType Directory -Force -Path $OutDir | Out-Null
$dir = Split-Path $Exe
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
function Key([IntPtr]$h, [int]$vk) {
    [FP]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 30
    [FP]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
}
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    [FP]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 400
    Key $h 0x2D
    Start-Sleep -Milliseconds 900
    $r = New-Object FP+RECT
    [FP]::GetClientRect($h, [ref]$r) | Out-Null
    $pt = New-Object FP+POINT
    [FP]::ClientToScreen($h, [ref]$pt) | Out-Null
    function Shot([string]$name) {
        $bmp = New-Object System.Drawing.Bitmap 400, 300
        $g = [System.Drawing.Graphics]::FromImage($bmp)
        $g.CopyFromScreen($pt.X + 200, $pt.Y + 200, 0, 0, (New-Object System.Drawing.Size 400, 300))
        $bmp.Save((Join-Path $OutDir "$name.png"), [System.Drawing.Imaging.ImageFormat]::Png)
        $g.Dispose(); $bmp.Dispose()
    }
    Shot "full"
    Key $h 0x2D   # hide -> fade out
    $sw = [Diagnostics.Stopwatch]::StartNew()
    Shot "f1"
    Shot "f2"
    Shot "f3"
    Shot "f4"
    $sw.Stop()
    Write-Output ("fade frames span ms=" + $sw.ElapsedMilliseconds)
    Start-Sleep -Milliseconds 400
    Shot "hidden"
}
finally {
    Start-Sleep -Milliseconds 200
    Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
}
