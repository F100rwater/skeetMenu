param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$Out = "C:\work\gs_imgui\analysis\evidence\screenshot_tooltip.png",
    [int]$X = 560,
    [int]$Y = 222,
    [int]$HoverMs = 3800
)
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class TT {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool ClientToScreen(IntPtr h, ref POINT p);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    public struct RECT { public int Left, Top, Right, Bottom; }
    public struct POINT { public int X, Y; }
}
"@
[TT]::SetProcessDPIAware() | Out-Null
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
$dir = Split-Path $Exe
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    [TT]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 300
    [TT]::PostMessage($h, 0x0100, [IntPtr]0x2D, [IntPtr]1) | Out-Null
    [TT]::PostMessage($h, 0x0101, [IntPtr]0x2D, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 800
    # Hover the target control and wait for the 3 s tooltip delay.
    $lp = [IntPtr](($Y -shl 16) -bor ($X -band 0xFFFF))
    for ($i = 0; $i -lt 5; $i++) {
        [TT]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
        Start-Sleep -Milliseconds 200
    }
    Start-Sleep -Milliseconds $HoverMs
    $r = New-Object TT+RECT
    [TT]::GetClientRect($h, [ref]$r) | Out-Null
    $pt = New-Object TT+POINT
    [TT]::ClientToScreen($h, [ref]$pt) | Out-Null
    $w = $r.Right - $r.Left
    $ht = $r.Bottom - $r.Top
    $bmp = New-Object System.Drawing.Bitmap $w, $ht
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $g.CopyFromScreen($pt.X, $pt.Y, 0, 0, (New-Object System.Drawing.Size $w, $ht))
    $bmp.Save($Out, [System.Drawing.Imaging.ImageFormat]::Png)
    $g.Dispose(); $bmp.Dispose()
    Write-Output "saved $Out ($w x $ht)"
}
finally {
    Start-Sleep -Milliseconds 200
    Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
}
