param([string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe")
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class PP {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
}
"@
$dir = Split-Path $Exe
$ini = Join-Path $dir "gs_ui.ini"
function Get-Ini([string]$k) {
    $l = Select-String -Path $ini -Pattern "^$([regex]::Escape($k))=" | Select-Object -First 1
    if ($l) { return ($l.Line -split "=", 2)[1] } else { return $null }
}
function Click([IntPtr]$h, [int]$x, [int]$y) {
    $lp = [IntPtr](($y -shl 16) -bor ($x -band 0xFFFF))
    [PP]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    [PP]::PostMessage($h, 0x0201, [IntPtr]1, $lp) | Out-Null
    Start-Sleep -Milliseconds 120
    [PP]::PostMessage($h, 0x0202, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 250
}
function Key([IntPtr]$h, [int]$vk) {
    [PP]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [PP]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
}
[PP]::SetProcessDPIAware() | Out-Null
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
$result = @{}
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    [PP]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 500
    Key $h 0x2D
    Start-Sleep -Milliseconds 700
    Click $h 163 365
    Click $h 429 287
    Click $h 460 306      # Copy -> clipboard "00000000"
    $result.clip = (Get-Clipboard -Raw)
    Click $h 429 287
    Click $h 460 324      # Paste the same clipboard
    Key $h 0x2D
    Start-Sleep -Milliseconds 500
    $result.after_hide = Get-Ini "vis_enemy_bbox_color"
    [PP]::PostMessage($h, 0x0010, [IntPtr]0, [IntPtr]0) | Out-Null
    for ($i = 0; $i -lt 40 -and -not $proc.HasExited; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
}
finally { if (-not $proc.HasExited) { Stop-Process -Id $proc.Id -Force } }
$result.after_exit = Get-Ini "vis_enemy_bbox_color"
$result | ConvertTo-Json
