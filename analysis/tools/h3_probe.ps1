param(
    [int]$ClickX = 246,
    [int]$ClickY = 246,
    [string]$ConfigKey = "rage_enabled",
    [int]$InitValue = 0,
    [int]$DwellMs = 300,
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe"
)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class P32 {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
}
"@
[P32]::SetProcessDPIAware() | Out-Null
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
Set-Ini $ConfigKey "$InitValue"
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    [P32]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 300
    [P32]::PostMessage($h, 0x0100, [IntPtr]0x2D, [IntPtr]1) | Out-Null
    [P32]::PostMessage($h, 0x0101, [IntPtr]0x2D, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 600
    $lp = [IntPtr](($ClickY -shl 16) -bor ($ClickX -band 0xFFFF))
    [P32]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    [P32]::PostMessage($h, 0x0201, [IntPtr]1, $lp) | Out-Null
    Start-Sleep -Milliseconds $DwellMs
    [P32]::PostMessage($h, 0x0202, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 300
    [P32]::PostMessage($h, 0x0010, [IntPtr]0, [IntPtr]0) | Out-Null
    for ($i = 0; $i -lt 50 -and -not $proc.HasExited; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
}
finally { if (-not $proc.HasExited) { Stop-Process -Id $proc.Id -Force } }
Start-Sleep -Milliseconds 300
Write-Output ("click=({0},{1}) {2}: {3} -> {4}" -f $ClickX, $ClickY, $ConfigKey, $InitValue, (Get-Ini $ConfigKey))
