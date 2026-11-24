param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$Key = "rage_enabled",
    [int]$Init = 0,
    [switch]$UseEsc
)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class T32 {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
}
"@
[T32]::SetProcessDPIAware() | Out-Null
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
function Mouse([IntPtr]$h, [int]$down, [int]$up, [int]$x, [int]$y, [int]$wp) {
    $lp = [IntPtr](($y -shl 16) -bor ($x -band 0xFFFF))
    [T32]::PostMessage($h, 0x0200, [IntPtr]::Zero, $lp) | Out-Null
    [T32]::PostMessage($h, $down, [IntPtr]$wp, $lp) | Out-Null
    Start-Sleep -Milliseconds 150
    [T32]::PostMessage($h, $up, [IntPtr]::Zero, $lp) | Out-Null
    Start-Sleep -Milliseconds 200
}
function Key([IntPtr]$h, [int]$vk) {
    [T32]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 80
    [T32]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 150
}
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
Set-Ini $Key "$Init"
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
$result = @{ init = $Init }
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    [T32]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 300
    Key $h 0x2D          # show menu
    Start-Sleep -Milliseconds 600
    # right-click tab 0 (tab cell rel (6,21)-(80,85) -> abs ~ (160,170))
    Mouse $h 0x0204 0x0205 160 170 2
    $result.tabctx_opened = $true
    Start-Sleep -Milliseconds 200
    if ($UseEsc) {
        Key $h 0x1B       # ESC closes the tab context menu
        $result.used_esc = $true
        Mouse $h 0x0201 0x0202 246 244 1
    } else {
        # click the Enabled checkbox once while the menu is open: closes the
        # menu, must not toggle the checkbox
        Mouse $h 0x0201 0x0202 246 244 1
        # click again: toggles the checkbox
        Mouse $h 0x0201 0x0202 246 244 1
    }
    Key $h 0x2D          # hide -> save
    Start-Sleep -Milliseconds 500
    $result.value_after = Get-Ini $Key
    [T32]::PostMessage($h, 0x0010, [IntPtr]0, [IntPtr]0) | Out-Null
    for ($i = 0; $i -lt 50 -and -not $proc.HasExited; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
}
finally { if (-not $proc.HasExited) { Stop-Process -Id $proc.Id -Force } }
Start-Sleep -Milliseconds 300
$result.value_exit = Get-Ini $Key
$result | ConvertTo-Json -Depth 4
