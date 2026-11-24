param([string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe")
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class LG {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
}
"@
[LG]::SetProcessDPIAware() | Out-Null
$dir = Split-Path $Exe
$ini = Join-Path $dir "gs_ui.ini"
function Get-Ini([string]$k) {
    $l = Select-String -Path $ini -Pattern "^$([regex]::Escape($k))=" | Select-Object -First 1
    if ($l) { return ($l.Line -split "=", 2)[1] } else { return $null }
}
function Set-Ini([string]$k, [string]$v) {
    $lines = Get-Content $ini
    $found = $false
    $out = foreach ($l in $lines) { if ($l -match "^$([regex]::Escape($k))=") { $found = $true; "$k=$v" } else { $l } }
    if (-not $found) { $out += "$k=$v" }
    $out | Set-Content $ini
}
function Click([IntPtr]$h, [int]$x, [int]$y) {
    $lp = [IntPtr](($y -shl 16) -bor ($x -band 0xFFFF))
    [LG]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    [LG]::PostMessage($h, 0x0201, [IntPtr]1, $lp) | Out-Null
    Start-Sleep -Milliseconds 120
    [LG]::PostMessage($h, 0x0202, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 250
}
function Key([IntPtr]$h, [int]$vk) {
    [LG]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [LG]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
}
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
Set-Ini "legit_active_weapon" "0"
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    [LG]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 500
    Key $h 0x2D
    Start-Sleep -Milliseconds 700
    Click $h 163 301     # Legit tab (index 2)
    Click $h 488 182     # AWP cell (index 3)
    Key $h 0x2D
    Start-Sleep -Milliseconds 500
    $res = @{ after_hide = (Get-Ini "legit_active_weapon") }
    [LG]::PostMessage($h, 0x0010, [IntPtr]0, [IntPtr]0) | Out-Null
    for ($i = 0; $i -lt 40 -and -not $proc.HasExited; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
}
finally { if (-not $proc.HasExited) { Stop-Process -Id $proc.Id -Force } }
$res.after_exit = Get-Ini "legit_active_weapon"
$res | ConvertTo-Json
