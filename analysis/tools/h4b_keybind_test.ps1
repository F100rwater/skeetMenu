param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$StyleKey = "aa_enabled_style",
    [string]$KeyCfg = "rage_enabled_key",
    [ValidateSet("row", "key", "esc")][string]$Mode = "row",
    [int]$Row = 2,
    [int]$KeyHex = 0x4D,
    [int]$KeyInit = 0
)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class K32 {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
}
"@
[K32]::SetProcessDPIAware() | Out-Null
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
function Click([IntPtr]$h, [int]$x, [int]$y) {
    $lp = [IntPtr](($y -shl 16) -bor ($x -band 0xFFFF))
    [K32]::PostMessage($h, 0x0200, [IntPtr]::Zero, $lp) | Out-Null
    [K32]::PostMessage($h, 0x0201, [IntPtr]::new(1), $lp) | Out-Null
    Start-Sleep -Milliseconds 150
    [K32]::PostMessage($h, 0x0202, [IntPtr]::Zero, $lp) | Out-Null
    Start-Sleep -Milliseconds 200
}
function Key([IntPtr]$h, [int]$vk) {
    [K32]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 80
    [K32]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 150
}
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
Set-Ini $StyleKey "0"
Set-Ini $KeyCfg "$KeyInit"
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
$result = @{ mode = $Mode; row = $Row }
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    [K32]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 300
    [K32]::PostMessage($h, 0x0100, [IntPtr]0x2D, [IntPtr]1) | Out-Null
    [K32]::PostMessage($h, 0x0101, [IntPtr]0x2D, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 600
    # Enabled keybind hint (menu 120,120 + row y 120, right edge ~450)
    Click $h 450 244
    switch ($Mode) {
        "row" {
            # popup (207,118)+... rel -> rows 18px: abs row y = 120+118+1+18*row+9
            $rx = 120 + 207 + 50
            $ry = 120 + 118 + 1 + 18 * $Row + 9
            Click $h $rx $ry
        }
        "key" { Key $h $KeyHex }
        "esc" { Key $h 0x1B }
    }
    Start-Sleep -Milliseconds 300
    # hide -> save
    [K32]::PostMessage($h, 0x0100, [IntPtr]0x2D, [IntPtr]1) | Out-Null
    [K32]::PostMessage($h, 0x0101, [IntPtr]0x2D, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 500
    $result.style_after = Get-Ini $StyleKey
    $result.key_after = Get-Ini $KeyCfg
    [K32]::PostMessage($h, 0x0010, [IntPtr]0, [IntPtr]0) | Out-Null
    for ($i = 0; $i -lt 50 -and -not $proc.HasExited; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
}
finally { if (-not $proc.HasExited) { Stop-Process -Id $proc.Id -Force } }
Start-Sleep -Milliseconds 300
$result.style_exit = Get-Ini $StyleKey
$result.key_exit = Get-Ini $KeyCfg
$result | ConvertTo-Json -Depth 4
