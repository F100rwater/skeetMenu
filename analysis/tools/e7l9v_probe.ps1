param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [int]$Tab = 3,
    [string]$Shot = "C:\work\gs_imgui\analysis\evidence\e7l9v_tabctx.png"
)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class TC {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool ClientToScreen(IntPtr h, ref POINT p);
    [StructLayout(LayoutKind.Sequential)] public struct POINT { public int X; public int Y; }
}
"@
Add-Type -AssemblyName System.Drawing
[TC]::SetProcessDPIAware() | Out-Null
$dir = Split-Path $Exe
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
$h = $proc.MainWindowHandle
[TC]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 300
function Key([int]$vk) {
    [TC]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [TC]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 200
}
function Click([int]$x, [int]$y, [int]$btn = 1) {
    $lp = [IntPtr](($y -shl 16) -bor ($x -band 0xFFFF))
    $down = if ($btn -eq 1) { 0x0201 } else { 0x0204 }
    $up = if ($btn -eq 1) { 0x0202 } else { 0x0205 }
    [TC]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    [TC]::PostMessage($h, $down, [IntPtr]$btn, $lp) | Out-Null
    Start-Sleep -Milliseconds 120
    [TC]::PostMessage($h, $up, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 250
}
Key 0x2D
Start-Sleep -Milliseconds 500
# locate the menu by its coloured top gradient row
Add-Type -AssemblyName System.Drawing
function FindMenuY {
    $bmp = New-Object System.Drawing.Bitmap(1600, 900)
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $g.CopyFromScreen(0, 0, 0, 0, (New-Object System.Drawing.Size(1600, 900)))
    $g.Dispose()
    for ($y = 100; $y -lt 600; $y++) {
        $n = 0
        for ($x = 100; $x -lt 1500; $x += 8) {
            $c = $bmp.GetPixel($x, $y)
            $mx = [Math]::Max($c.R, [Math]::Max($c.G, $c.B))
            $mn = [Math]::Min($c.R, [Math]::Min($c.G, $c.B))
            if (($mx - $mn) -gt 50 -and $mx -gt 60) { $n++ }
        }
        if ($n -gt 30) { return $y }
    }
    return -1
}
$my = FindMenuY
$mx = 236
$cx = $mx + 6 + 32
$cy = $my + 21 + $Tab * 64 + 32
"menu y=$my click=($cx,$cy)"
Click $cx $cy 2
Start-Sleep -Milliseconds 300
$bmp = New-Object System.Drawing.Bitmap(1600, 900)
$g = [System.Drawing.Graphics]::FromImage($bmp)
$g.CopyFromScreen(0, 0, 0, 0, (New-Object System.Drawing.Size(1600, 900)))
$bmp.Save($Shot, [System.Drawing.Imaging.ImageFormat]::Png)
$g.Dispose(); $bmp.Dispose()
"clicked tab $Tab at ($cx,$cy) hwnd=$h"
