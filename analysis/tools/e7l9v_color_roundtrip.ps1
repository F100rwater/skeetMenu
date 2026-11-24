param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$Key = "vis_enemy_hpbar_color1",
    [string]$InitColor = "0xFF1FD4A3",
    [string]$ImportLine = "c|vis_enemy_hpbar_color1=10,20,30,40"
)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class TC {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
}
"@
[TC]::SetProcessDPIAware() | Out-Null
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
function Click([IntPtr]$h, [int]$x, [int]$y, [int]$btn = 1) {
    $lp = [IntPtr](($y -shl 16) -bor ($x -band 0xFFFF))
    $down = if ($btn -eq 1) { 0x0201 } else { 0x0204 }
    $up = if ($btn -eq 1) { 0x0202 } else { 0x0205 }
    [TC]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    [TC]::PostMessage($h, $down, [IntPtr]$btn, $lp) | Out-Null
    Start-Sleep -Milliseconds 150
    [TC]::PostMessage($h, $up, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 300
}
function Key([IntPtr]$h, [int]$vk) {
    [TC]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 80
    [TC]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 150
}
function Launch {
    Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
    Start-Sleep -Milliseconds 200
    $proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    [TC]::SetForegroundWindow($proc.MainWindowHandle) | Out-Null
    Start-Sleep -Milliseconds 400
    Key $proc.MainWindowHandle 0x2D
    Start-Sleep -Milliseconds 600
    return $proc
}
function TabMenu([IntPtr]$h, [int]$tab, [int]$row) {
    # tab cell centre: menu base (120,120) + (6 + tab*64 + 32, 21 + 32)
    $x = 120 + 6 + $tab * 64 + 32
    $y = 120 + 21 + 32
    Click $h $x $y 2
    $ry = 143 + 1 + 18 * $row + 9
    Click $h ($x + 90) $ry 1
}
$result = @{ key = $Key; init = $InitColor; import_line = $ImportLine }
Set-Ini $Key $InitColor
$proc = Launch
$h = $proc.MainWindowHandle
TabMenu $h 3 0
Start-Sleep -Milliseconds 300
$clip = Get-Clipboard -Raw
$result.clipboard = $clip
$result.export_line = (($clip -split "`n") | Where-Object { $_ -match [regex]::Escape("c|$Key=") } | Select-Object -First 1)
Set-Clipboard -Value $ImportLine
TabMenu $h 3 1
Start-Sleep -Milliseconds 300
Key $h 0x2D
Start-Sleep -Milliseconds 500
$result.after_import = Get-Ini $Key
[TC]::PostMessage($h, 0x0010, [IntPtr]0, [IntPtr]0) | Out-Null
for ($i = 0; $i -lt 40 -and -not $proc.HasExited; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
if (-not $proc.HasExited) { Stop-Process -Id $proc.Id -Force }
$result.after_import_saved = Get-Ini $Key
$result | ConvertTo-Json -Depth 4
