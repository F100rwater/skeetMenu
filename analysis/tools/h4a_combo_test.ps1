param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$Key = "rage_double_tap_mode",
    [int]$Init = 0,
    [int]$ComboX = 620,
    [int]$ComboY = 353,
    [int]$RowIndex = 1
)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class C32 {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
}
"@
[C32]::SetProcessDPIAware() | Out-Null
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
    [C32]::PostMessage($h, 0x0200, [IntPtr]::Zero, $lp) | Out-Null
    [C32]::PostMessage($h, 0x0201, [IntPtr]::new(1), $lp) | Out-Null
    Start-Sleep -Milliseconds 150
    [C32]::PostMessage($h, 0x0202, [IntPtr]::Zero, $lp) | Out-Null
    Start-Sleep -Milliseconds 200
}
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
Set-Ini $Key "$Init"
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
$result = @{ key = $Key; init = $Init; row = $RowIndex }
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    [C32]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 300
    [C32]::PostMessage($h, 0x0100, [IntPtr]0x2D, [IntPtr]1) | Out-Null
    [C32]::PostMessage($h, 0x0101, [IntPtr]0x2D, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 600
    Click $h $ComboX $ComboY
    # popup rows: row height 20, first row top = combo bottom + 1 + 1 (border)
    $rowY = $ComboY + 10 + $RowIndex * 20 + 10
    Click $h $ComboX $rowY
    # hide -> save
    [C32]::PostMessage($h, 0x0100, [IntPtr]0x2D, [IntPtr]1) | Out-Null
    [C32]::PostMessage($h, 0x0101, [IntPtr]0x2D, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 500
    $result.after_hide = Get-Ini $Key
    [C32]::PostMessage($h, 0x0010, [IntPtr]0, [IntPtr]0) | Out-Null
    for ($i = 0; $i -lt 50 -and -not $proc.HasExited; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
}
finally { if (-not $proc.HasExited) { Stop-Process -Id $proc.Id -Force } }
Start-Sleep -Milliseconds 300
$result.after_exit = Get-Ini $Key
$result | ConvertTo-Json -Depth 4
