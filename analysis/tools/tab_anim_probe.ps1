param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$OutDir = "C:\work\gs_imgui\analysis\evidence\tabanim",
    [int]$TabX = 163,
    [int]$TabY = 237
)
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class TA {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool ClientToScreen(IntPtr h, ref POINT p);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    public struct RECT { public int Left, Top, Right, Bottom; }
    public struct POINT { public int X, Y; }
}
"@
[TA]::SetProcessDPIAware() | Out-Null
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
New-Item -ItemType Directory -Force -Path $OutDir | Out-Null
$dir = Split-Path $Exe
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
function Key([IntPtr]$h, [int]$vk) {
    [TA]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 30
    [TA]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
}
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    [TA]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 400
    Key $h 0x2D
    Start-Sleep -Milliseconds 800
    $r = New-Object TA+RECT
    [TA]::GetClientRect($h, [ref]$r) | Out-Null
    $pt = New-Object TA+POINT
    [TA]::ClientToScreen($h, [ref]$pt) | Out-Null
    function Shot([string]$name) {
        $bmp = New-Object System.Drawing.Bitmap 660, 560
        $g = [System.Drawing.Graphics]::FromImage($bmp)
        $g.CopyFromScreen($pt.X + 120, $pt.Y + 120, 0, 0, (New-Object System.Drawing.Size 660, 560))
        $bmp.Save((Join-Path $OutDir "$name.png"), [System.Drawing.Imaging.ImageFormat]::Png)
        $g.Dispose(); $bmp.Dispose()
    }
    Shot "before"
    $lp = [IntPtr](($TabY -shl 16) -bor ($TabX -band 0xFFFF))
    [TA]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    [TA]::PostMessage($h, 0x0201, [IntPtr]1, $lp) | Out-Null
    Start-Sleep -Milliseconds 20
    [TA]::PostMessage($h, 0x0202, [IntPtr]0, $lp) | Out-Null
    Shot "a1"
    Shot "a2"
    Shot "a3"
    Shot "a4"
    Start-Sleep -Milliseconds 300
    Shot "after"
    Write-Output "done"
}
finally {
    Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
}
