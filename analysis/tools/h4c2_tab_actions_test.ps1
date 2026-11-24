param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$Key = "rage_hitchance",
    [int]$Init = 99,
    [int]$ImportVal = 42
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
function TabMenu([IntPtr]$h, [int]$row) {
    # right-click tab 0, then click row (0 export / 1 import / 2 reset)
    Click $h 160 170 2
    $y = 143 + 1 + 18 * $row + 9
    Click $h 250 $y 1
}
$result = @{ key = $Key; init = $Init; import_value = $ImportVal }
# Run 1: export + import.
Set-Ini $Key "$Init"
$proc = Launch
$h = $proc.MainWindowHandle
TabMenu $h 0
Start-Sleep -Milliseconds 300
$result.clipboard = (Get-Clipboard -Raw)
# Put a modified line on the clipboard and import it.
Set-Clipboard -Value "i|$Key=$ImportVal"
TabMenu $h 1
Start-Sleep -Milliseconds 300
Key $h 0x2D
Start-Sleep -Milliseconds 500
$result.after_import = Get-Ini $Key
[TC]::PostMessage($h, 0x0010, [IntPtr]0, [IntPtr]0) | Out-Null
for ($i = 0; $i -lt 40 -and -not $proc.HasExited; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
if (-not $proc.HasExited) { Stop-Process -Id $proc.Id -Force }
$result.after_import_saved = Get-Ini $Key
# Run 2: reset.
$proc2 = Launch
$h2 = $proc2.MainWindowHandle
TabMenu $h2 2
Start-Sleep -Milliseconds 300
Key $h2 0x2D
Start-Sleep -Milliseconds 500
$result.after_reset = Get-Ini $Key
[TC]::PostMessage($h2, 0x0010, [IntPtr]0, [IntPtr]0) | Out-Null
for ($i = 0; $i -lt 40 -and -not $proc2.HasExited; $i++) { Start-Sleep -Milliseconds 100; $proc2.Refresh() }
if (-not $proc2.HasExited) { Stop-Process -Id $proc2.Id -Force }
$result.after_reset_saved = Get-Ini $Key
$result | ConvertTo-Json -Depth 4
