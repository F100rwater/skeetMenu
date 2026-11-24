param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [int]$NewW = 1000,
    [int]$NewH = 650
)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class R32 {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool MoveWindow(IntPtr h, int x, int y, int w, int hh, bool repaint);
    public struct RECT { public int Left, Top, Right, Bottom; }
}
"@
[R32]::SetProcessDPIAware() | Out-Null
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
Set-Ini "rage_enabled" "0"
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
$result = @{ new_client = @($NewW, $NewH) }
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    [R32]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 300
    [R32]::PostMessage($h, 0x0100, [IntPtr]0x2D, [IntPtr]1) | Out-Null
    [R32]::PostMessage($h, 0x0101, [IntPtr]0x2D, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 500
    $wr = New-Object R32+RECT; $cr = New-Object R32+RECT
    [R32]::GetWindowRect($h, [ref]$wr) | Out-Null
    [R32]::GetClientRect($h, [ref]$cr) | Out-Null
    $dw = ($wr.Right - $wr.Left) - ($cr.Right - $cr.Left)
    $dh = ($wr.Bottom - $wr.Top) - ($cr.Bottom - $cr.Top)
    [R32]::MoveWindow($h, $wr.Left, $wr.Top, $NewW + $dw, $NewH + $dh, $true) | Out-Null
    Start-Sleep -Milliseconds 700
    $cr2 = New-Object R32+RECT
    [R32]::GetClientRect($h, [ref]$cr2) | Out-Null
    $result.client_after = @(($cr2.Right - $cr2.Left), ($cr2.Bottom - $cr2.Top))
    $result.alive_after_resize = -not $proc.HasExited

    # The menu is clamped into the client area: y = min(120, clientH - 560).
    $menuX = [Math]::Min(120, $NewW - 660)
    $menuY = [Math]::Min(120, $NewH - 560)
    $cx = $menuX + 126
    $cy = $menuY + 126
    $result.click = @($cx, $cy)
    $lp = [IntPtr](($cy -shl 16) -bor ($cx -band 0xFFFF))
    [R32]::PostMessage($h, 0x0200, [IntPtr]::Zero, $lp) | Out-Null
    [R32]::PostMessage($h, 0x0201, [IntPtr]::new(1), $lp) | Out-Null
    Start-Sleep -Milliseconds 250
    [R32]::PostMessage($h, 0x0202, [IntPtr]::Zero, $lp) | Out-Null
    Start-Sleep -Milliseconds 300
    # Toggle-close saves immediately, so the result is visible without waiting
    # for the graceful shutdown path.
    [R32]::PostMessage($h, 0x0100, [IntPtr]0x2D, [IntPtr]1) | Out-Null
    [R32]::PostMessage($h, 0x0101, [IntPtr]0x2D, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 500
    $result.value_after_hide = Get-Ini "rage_enabled"
    $result.alive_after_hide = -not $proc.HasExited
    [R32]::PostMessage($h, 0x0010, [IntPtr]0, [IntPtr]0) | Out-Null
    for ($i = 0; $i -lt 50 -and -not $proc.HasExited; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $result.exited = $proc.HasExited
}
finally { if (-not $proc.HasExited) { Stop-Process -Id $proc.Id -Force } }
Start-Sleep -Milliseconds 300
$result.rage_enabled_after = Get-Ini "rage_enabled"
$result | ConvertTo-Json -Depth 4
