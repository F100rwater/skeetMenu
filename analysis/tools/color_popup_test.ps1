param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$Key = "vis_enemy_hpbar_color1"
)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class CP {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
}
"@
[CP]::SetProcessDPIAware() | Out-Null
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
    [CP]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    [CP]::PostMessage($h, 0x0201, [IntPtr]1, $lp) | Out-Null
    Start-Sleep -Milliseconds 120
    [CP]::PostMessage($h, 0x0202, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 250
}
function Key([IntPtr]$h, [int]$vk) {
    [CP]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [CP]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
}
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
# Start from a clean key (absent -> widget shows the white fallback).
(Get-Content $ini) | Where-Object { $_ -notmatch "^$([regex]::Escape($Key))=" } | Set-Content $ini
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
$result = @{ key = $Key }
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    [CP]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 500
    Key $h 0x2D
    Start-Sleep -Milliseconds 700
    Click $h 163 365          # Visuals tab
    Click $h 429 287          # colour swatch (Enemy ESP / Bounding box)
    Click $h 460 306          # Copy
    Start-Sleep -Milliseconds 200
    $result.copied = (Get-Clipboard -Raw)
    Set-Clipboard -Value "11223344"
    Click $h 429 287          # reopen
    Click $h 460 324          # Paste
    Key $h 0x2D
    Start-Sleep -Milliseconds 500
    $result.after_paste = Get-Ini $Key
    Key $h 0x2D               # show again
    Start-Sleep -Milliseconds 600
    Click $h 163 365
    Click $h 429 287
    Click $h 460 342          # Reset
    Key $h 0x2D
    Start-Sleep -Milliseconds 250
}
finally {
    [CP]::PostMessage($h, 0x0010, [IntPtr]0, [IntPtr]0) | Out-Null
    for ($i = 0; $i -lt 40 -and -not $proc.HasExited; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    if (-not $proc.HasExited) { Stop-Process -Id $proc.Id -Force }
}
$result.after_reset = Get-Ini $Key
$result | ConvertTo-Json
