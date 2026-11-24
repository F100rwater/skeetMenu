param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [int]$Tab = 7,
    [string]$Shot = "C:\work\gs_imgui\analysis\evidence\e7l10v_settings.png",
    [switch]$TypeText,
    [string]$Text = "abcd",
    [switch]$Backspace,
    [int]$UnicodeCode = 0
)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class TC5 {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
}
"@
Add-Type -AssemblyName System.Drawing
[TC5]::SetProcessDPIAware() | Out-Null
$dir = Split-Path $Exe
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
$h = $proc.MainWindowHandle
[TC5]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 300
function Key([int]$vk) {
    [TC5]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [TC5]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 200
}
function ClickC([int]$cx, [int]$cy) {
    $lp = [IntPtr](($cy -shl 16) -bor ($cx -band 0xFFFF))
    [TC5]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    [TC5]::PostMessage($h, 0x0201, [IntPtr]1, $lp) | Out-Null
    Start-Sleep -Milliseconds 120
    [TC5]::PostMessage($h, 0x0202, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 300
}
function CharC([char]$ch) {
    [TC5]::PostMessage($h, 0x0102, [IntPtr][int]$ch, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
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
# vertical tab cells; click selected tab center in client coords
ClickC (120 + 6 + 32) (120 + 21 + $Tab * 64 + 32)
Start-Sleep -Milliseconds 700
if ($TypeText) {
    # config_name field body: screen ~ (400, 360) inside the Presets field box.
    ClickC (400 - $cX) (360 - $cY)
    Start-Sleep -Milliseconds 300
    foreach ($ch in $Text.ToCharArray()) { CharC $ch }
    Start-Sleep -Milliseconds 200
    if ($Backspace) {
        Key 0x08
        Start-Sleep -Milliseconds 200
        CharC 'Z'
        Start-Sleep -Milliseconds 300
    }
    if ($UnicodeCode -ne 0) {
        # WM_UNICHAR (0x109) with a direct code point (STYLE-108 path).
        [TC5]::PostMessage($h, 0x0109, [IntPtr]$UnicodeCode, [IntPtr]1) | Out-Null
        Start-Sleep -Milliseconds 300
    }
}
$bmp = New-Object System.Drawing.Bitmap(1600, 900)
$g = [System.Drawing.Graphics]::FromImage($bmp)
$g.CopyFromScreen(0, 0, 0, 0, (New-Object System.Drawing.Size(1600, 900)))
$bmp.Save($Shot, [System.Drawing.Imaging.ImageFormat]::Png)
$g.Dispose(); $bmp.Dispose()
"menu=($($menu.x),$($menu.y)) client=($cX,$cY) typed=$TypeText shot=$Shot"
