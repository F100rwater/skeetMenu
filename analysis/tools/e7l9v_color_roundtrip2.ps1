param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$Key = "vis_enemy_hpbar_color1",
    [string]$InitColor = "0xFF1FD4A3",
    [string]$ImportLine = "c|vis_enemy_hpbar_color1=10,20,30,40"
)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class TC2 {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
}
"@
Add-Type -AssemblyName System.Drawing
[TC2]::SetProcessDPIAware() | Out-Null
$dir = Split-Path $Exe
$ini = Join-Path $dir "gs_ui.ini"
function Set-Ini([string]$k, [string]$v) {
    $lines = Get-Content $ini
    $found = $false
    $out = foreach ($l in $lines) { if ($l -match "^$([regex]::Escape($k))=") { $found = $true; "$k=$v" } else { $l } }
    if (-not $found) { $out += "$k=$v" }
    $out | Set-Content $ini
}
function Get-Ini([string]$k) {
    $l = Select-String -Path $ini -Pattern "^$([regex]::Escape($k))=" | Select-Object -First 1
    if ($l) { return ($l.Line -split "=", 2)[1] } else { return $null }
}
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
Set-Ini $Key $InitColor
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
$h = $proc.MainWindowHandle
[TC2]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 300
function Key([int]$vk) {
    [TC2]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [TC2]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 200
}
function Click([int]$x, [int]$y, [int]$btn = 1) {
    $lp = [IntPtr](($y -shl 16) -bor ($x -band 0xFFFF))
    $down = if ($btn -eq 1) { 0x0201 } else { 0x0204 }
    $up = if ($btn -eq 1) { 0x0202 } else { 0x0205 }
    [TC2]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    [TC2]::PostMessage($h, $down, [IntPtr]$btn, $lp) | Out-Null
    Start-Sleep -Milliseconds 120
    [TC2]::PostMessage($h, $up, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 250
}
function Shot([string]$path) {
    $bmp = New-Object System.Drawing.Bitmap(1600, 900)
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $g.CopyFromScreen(0, 0, 0, 0, (New-Object System.Drawing.Size(1600, 900)))
    $bmp.Save($path, [System.Drawing.Imaging.ImageFormat]::Png)
    $g.Dispose(); $bmp.Dispose()
}
function Find-Menu {
    $bmp = New-Object System.Drawing.Bitmap(1600, 900)
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $g.CopyFromScreen(0, 0, 0, 0, (New-Object System.Drawing.Size(1600, 900)))
    $g.Dispose()
    $bestY = -1
    for ($y = 100; $y -lt 500; $y++) {
        $n = 0
        for ($x = 100; $x -lt 1500; $x += 8) {
            $c = $bmp.GetPixel($x, $y)
            $mx = [Math]::Max($c.R, [Math]::Max($c.G, $c.B))
            $mn = [Math]::Min($c.R, [Math]::Min($c.G, $c.B))
            if (($mx - $mn) -gt 50 -and $mx -gt 60) { $n++ }
        }
        if ($n -gt 30) { $bestY = $y; break }
    }
    $minX = 1600; $maxX = 0
    if ($bestY -ge 0) {
        for ($x = 0; $x -lt 1600; $x++) {
            $c = $bmp.GetPixel($x, $bestY)
            $mx = [Math]::Max($c.R, [Math]::Max($c.G, $c.B))
            $mn = [Math]::Min($c.R, [Math]::Min($c.G, $c.B))
            if (($mx - $mn) -gt 40 -and $mx -gt 50) {
                if ($x -lt $minX) { $minX = $x }
                if ($x -gt $maxX) { $maxX = $x }
            }
        }
    }
    $bmp.Dispose()
    if ($bestY -lt 0) { return $null }
    return @{ x = $minX; y = $bestY }
}
$res = @{ key = $Key; init = $InitColor }
Key 0x2D
Start-Sleep -Milliseconds 600
$menu = Find-Menu
$res.menu = $menu
$tab = 3
$cellX = $menu.x + 6
$cellY = $menu.y + 21 + $tab * 64
Click ($cellX + 32) ($cellY + 32) 2
Start-Sleep -Milliseconds 250
$popX = $cellX + 64 + 3
$popY = $cellY + 2
# row 0 = Export tab
Click ($popX + 40) ($popY + 1 + 9)
Start-Sleep -Milliseconds 350
$clip = Get-Clipboard -Raw
$res.export_line = (($clip -split "`n") | Where-Object { $_ -match [regex]::Escape("c|$Key=") } | Select-Object -First 1)
$res.export_line_count = (($clip -split "`n") | Measure-Object).Count
# import: put a modified colour line on the clipboard and click row 1
Set-Clipboard -Value $ImportLine
Click ($cellX + 32) ($cellY + 32) 2
Start-Sleep -Milliseconds 250
Click ($popX + 40) ($popY + 1 + 18 + 9)
Start-Sleep -Milliseconds 350
$res.after_import = Get-Ini $Key
Key 0x2D
Start-Sleep -Milliseconds 500
$res.after_import_saved = Get-Ini $Key
[TC2]::PostMessage($h, 0x0010, [IntPtr]0, [IntPtr]0) | Out-Null
for ($i = 0; $i -lt 40 -and -not $proc.HasExited; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
if (-not $proc.HasExited) { Stop-Process -Id $proc.Id -Force }
$res | ConvertTo-Json -Depth 4
