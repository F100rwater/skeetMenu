param([string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
      [string]$OutDir = "C:\work\gs_imgui\analysis\evidence\colorprobe")
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class SP {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool ClientToScreen(IntPtr h, ref POINT p);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    public struct RECT { public int Left, Top, Right, Bottom; }
    public struct POINT { public int X, Y; }
}
"@
[SP]::SetProcessDPIAware() | Out-Null
New-Item -ItemType Directory -Force -Path $OutDir | Out-Null
$dir = Split-Path $Exe
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
function Click([IntPtr]$h, [int]$x, [int]$y) {
    $lp = [IntPtr](($y -shl 16) -bor ($x -band 0xFFFF))
    [SP]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    [SP]::PostMessage($h, 0x0201, [IntPtr]1, $lp) | Out-Null
    Start-Sleep -Milliseconds 120
    [SP]::PostMessage($h, 0x0202, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 250
}
function Key([IntPtr]$h, [int]$vk) {
    [SP]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [SP]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
}
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    [SP]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 500
    Key $h 0x2D
    Start-Sleep -Milliseconds 700
    $r = New-Object SP+RECT
    [SP]::GetClientRect($h, [ref]$r) | Out-Null
    $pt = New-Object SP+POINT
    [SP]::ClientToScreen($h, [ref]$pt) | Out-Null
    function Shot([string]$n) {
        $bmp = New-Object System.Drawing.Bitmap 500, 400
        $g = [System.Drawing.Graphics]::FromImage($bmp)
        $g.CopyFromScreen($pt.X + 300, $pt.Y + 240, 0, 0, (New-Object System.Drawing.Size 500, 400))
        $bmp.Save((Join-Path $OutDir "$n.png"), [System.Drawing.Imaging.ImageFormat]::Png)
        $g.Dispose(); $bmp.Dispose()
    }
    Click $h 163 365
    Click $h 429 287
    Shot "s1_open"
    Click $h 460 306      # Copy
    Shot "s2_aftercopy"
    Click $h 429 287
    Shot "s3_reopen"
    # move mouse over the Paste row without clicking: hover position only
    $lp = [IntPtr](((324) -shl 16) -bor (460 -band 0xFFFF))
    [SP]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 300
    Shot "s4_hoverpaste"
    Click $h 460 324
    Shot "s5_afterpaste"
}
finally { Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force }
