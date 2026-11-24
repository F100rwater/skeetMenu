param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [int]$Tab = 4,
    [string]$Shot = "C:\work\gs_imgui\analysis\evidence\e7l12v_misc.png"
)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class TC4 {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
}
"@
Add-Type -AssemblyName System.Drawing
[TC4]::SetProcessDPIAware() | Out-Null
$dir = Split-Path $Exe
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
$h = $proc.MainWindowHandle
[TC4]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 300
function Key([int]$vk) {
    [TC4]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [TC4]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 200
}
function ClickC([int]$cx, [int]$cy) {
    $lp = [IntPtr](($cy -shl 16) -bor ($cx -band 0xFFFF))
    [TC4]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    [TC4]::PostMessage($h, 0x0201, [IntPtr]1, $lp) | Out-Null
    Start-Sleep -Milliseconds 120
    [TC4]::PostMessage($h, 0x0202, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 300
}
function FindMenu {
    $bmp = New-Object System.Drawing.Bitmap(1600, 900)
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $g.CopyFromScreen(0, 0, 0, 0, (New-Object System.Drawing.Size(1600, 900)))
    $g.Dispose()
    $yy = -1
    for ($y = 100; $y -lt 600; $y++) {
        $n = 0
        for ($x = 100; $x -lt 1500; $x += 8) {
            $c = $bmp.GetPixel($x, $y)
            $mx = [Math]::Max($c.R, [Math]::Max($c.G, $c.B))
            $mn = [Math]::Min($c.R, [Math]::Min($c.G, $c.B))
            if (($mx - $mn) -gt 50 -and $mx -gt 60) { $n++ }
        }
        if ($n -gt 30) { $yy = $y; break }
    }
    $xx = 0
    if ($yy -ge 0) {
        for ($x = 0; $x -lt 1600; $x++) {
            $c = $bmp.GetPixel($x, $yy)
            $mx = [Math]::Max($c.R, [Math]::Max($c.G, $c.B))
            $mn = [Math]::Min($c.R, [Math]::Min($c.G, $c.B))
            if (($mx - $mn) -gt 40 -and $mx -gt 50) { $xx = $x; break }
        }
    }
    $bmp.Dispose()
    return @{ x = $xx; y = $yy }
}
Key 0x2D
Start-Sleep -Milliseconds 600
$menu = FindMenu
$cX = $menu.x - 120
$cY = $menu.y - 120
# switch tab: menu drawn at client (120,120); cells at menu-local (6, 21 + i*64)
ClickC (120 + 6 + 32) (120 + 21 + $Tab * 64 + 32)
Start-Sleep -Milliseconds 700
# screenshot
$bmp = New-Object System.Drawing.Bitmap(1600, 900)
$g = [System.Drawing.Graphics]::FromImage($bmp)
$g.CopyFromScreen(0, 0, 0, 0, (New-Object System.Drawing.Size(1600, 900)))
$bmp.Save($Shot, [System.Drawing.Imaging.ImageFormat]::Png)
$g.Dispose(); $bmp.Dispose()
"menu=($($menu.x),$($menu.y)) client=($cX,$cY) tab=$Tab shot=$Shot"
