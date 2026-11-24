param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$Key = "vis_enemy_hpbar_color1",
    [string]$InitColor = "0xFF1FD4A3",
    [string]$ImportLine = "c|vis_enemy_hpbar_color1=10,20,30,40"
)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class TC3 {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
}
"@
Add-Type -AssemblyName System.Drawing
[TC3]::SetProcessDPIAware() | Out-Null
$dir = Split-Path $Exe
$ini = Join-Path $dir "gs_ui.ini"
$script:cX = 0
$script:cY = 0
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
[TC3]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 300
function Key([int]$vk) {
    [TC3]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [TC3]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 200
}
function ClickC([int]$cx, [int]$cy, [int]$btn = 1) {
    $lp = [IntPtr](($cy -shl 16) -bor ($cx -band 0xFFFF))
    $down = if ($btn -eq 1) { 0x0201 } else { 0x0204 }
    $up = if ($btn -eq 1) { 0x0202 } else { 0x0205 }
    [TC3]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    [TC3]::PostMessage($h, $down, [IntPtr]$btn, $lp) | Out-Null
    Start-Sleep -Milliseconds 120
    [TC3]::PostMessage($h, $up, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 250
}
function ClickS([int]$sx, [int]$sy, [int]$btn = 1) {
    ClickC ($sx - $script:cX) ($sy - $script:cY) $btn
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
$res = @{ key = $Key; init = $InitColor; menu_screen = $menu }
if ($menu.y -lt 0) { $res.error = "menu not found"; $res | ConvertTo-Json -Depth 4; exit }
$script:cX = $menu.x - 120
$script:cY = $menu.y - 120
$res.client_origin = @{ x = $script:cX; y = $script:cY }
$tab = 3
$cellX = $menu.x + 6
$cellY = $menu.y + 21 + $tab * 64
ClickS ($cellX + 32) ($cellY + 32) 2
Start-Sleep -Milliseconds 250
$popX = $cellX + 74 + 3
$popY = $cellY + 2
$shot1 = "C:\work\gs_imgui\analysis\evidence\e7l9v_popup.png"
$bmp = New-Object System.Drawing.Bitmap(1600, 900)
$g = [System.Drawing.Graphics]::FromImage($bmp)
$g.CopyFromScreen(0, 0, 0, 0, (New-Object System.Drawing.Size(1600, 900)))
$bmp.Save($shot1, [System.Drawing.Imaging.ImageFormat]::Png); $g.Dispose(); $bmp.Dispose()
$res.popup = @{ x = $popX; y = $popY }
ClickS ($popX + 40) ($popY + 10)
Start-Sleep -Milliseconds 350
$clip = Get-Clipboard -Raw
$res.export_line = (($clip -split "`n") | Where-Object { $_ -match [regex]::Escape("c|$Key=") } | Select-Object -First 1)
$res.clip_lines = (($clip -split "`n") | Measure-Object).Count
Set-Clipboard -Value $ImportLine
ClickS ($cellX + 32) ($cellY + 32) 2
Start-Sleep -Milliseconds 250
ClickS ($popX + 40) ($popY + 28)
Start-Sleep -Milliseconds 350
$res.after_import = Get-Ini $Key
Key 0x2D
Start-Sleep -Milliseconds 500
$res.after_import_saved = Get-Ini $Key
[TC3]::PostMessage($h, 0x0010, [IntPtr]0, [IntPtr]0) | Out-Null
for ($i = 0; $i -lt 40 -and -not $proc.HasExited; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
if (-not $proc.HasExited) { Stop-Process -Id $proc.Id -Force }
$res | ConvertTo-Json -Depth 4
