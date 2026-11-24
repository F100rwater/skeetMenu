param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$Evidence = "C:\work\gs_imgui\analysis\evidence",
    [switch]$KeepProcess
)
# U27 verification: Main move/resize gesture (7B0DD0/7B12B0) in the
# reconstructed UI. Covers 100%, min clamp, misc_lock_menu_layout, 125% DPI,
# persistence across restart. Writes screenshots into analysis/evidence.
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class G27 {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int cmd);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool ClientToScreen(IntPtr h, ref POINT p);
    [DllImport("user32.dll")] public static extern bool PrintWindow(IntPtr h, IntPtr hdc, uint flags);
    public struct RECT { public int Left, Top, Right, Bottom; }
    public struct POINT { public int X, Y; }
}
"@
[G27]::SetProcessDPIAware() | Out-Null

$dir = Split-Path $Exe
$layout = Join-Path $dir "layout.ini"
$cfg = Join-Path $dir "gs_ui.ini"
$script:result = [ordered]@{}

function Write-Layout([int]$sx, [int]$sy, [int]$scale = 1) {
    @"
[layout]
menu_pos_x=470
menu_pos_y=169
menu_size_x=$sx
menu_size_y=$sy
menu_scale=$scale
menu_3d=0
MenuColor=0xFF1FD4A3
"@ | Set-Content -Encoding ascii $layout
}
function Read-Layout {
    $h = @{}
    foreach ($l in Get-Content $layout) {
        if ($l -match '^([^=]+)=(.+)$') { $h[$Matches[1]] = [int]$Matches[2] }
    }
    return $h
}
function Set-Cfg([string]$k, [string]$v) {
    $lines = @(Get-Content $cfg)
    $found = $false
    $out = foreach ($l in $lines) {
        if ($l -match "^$([regex]::Escape($k))=") { $found = $true; "$k=$v" } else { $l }
    }
    if (-not $found) { $out += "$k=$v" }
    $out | Set-Content -Encoding ascii $cfg
}
function Remove-Cfg([string]$k) {
    $lines = @(Get-Content $cfg | Where-Object { $_ -notmatch "^$([regex]::Escape($k))=" })
    $lines | Set-Content -Encoding ascii $cfg
}
function Start-Ui {
    Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
    Start-Sleep -Milliseconds 250
    $p = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
    for ($i = 0; $i -lt 100 -and $p.MainWindowHandle -eq 0; $i++) {
        Start-Sleep -Milliseconds 100; $p.Refresh()
    }
    if ($p.MainWindowHandle -eq 0) { throw "window not found" }
    [G27]::ShowWindow($p.MainWindowHandle, 5) | Out-Null
    [G27]::SetForegroundWindow($p.MainWindowHandle) | Out-Null
    Start-Sleep -Milliseconds 300
    $lp = [IntPtr](1 -bor (0 -shl 16))
    [G27]::PostMessage($p.MainWindowHandle, 0x0100, [IntPtr]0x2D, $lp) | Out-Null
    Start-Sleep -Milliseconds 60
    [G27]::PostMessage($p.MainWindowHandle, 0x0101, [IntPtr]0x2D, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 700
    return $p
}
function Send-Mouse([IntPtr]$h, [uint32]$msg, [int]$x, [int]$y, [int]$flags) {
    $lp = [IntPtr](($y -shl 16) -bor ($x -band 0xFFFF))
    [G27]::PostMessage($h, $msg, [IntPtr]$flags, $lp) | Out-Null
}
function Drag([IntPtr]$h, [int]$x1, [int]$y1, [int]$x2, [int]$y2) {
    Send-Mouse $h 0x0200 $x1 $y1 0
    Start-Sleep -Milliseconds 60
    Send-Mouse $h 0x0201 $x1 $y1 1
    Start-Sleep -Milliseconds 80
    for ($s = 1; $s -le 8; $s++) {
        $x = [int]($x1 + ($x2 - $x1) * $s / 8.0)
        $y = [int]($y1 + ($y2 - $y1) * $s / 8.0)
        Send-Mouse $h 0x0200 $x $y 1
        Start-Sleep -Milliseconds 50
    }
    Send-Mouse $h 0x0202 $x2 $y2 0
}
function Shot([IntPtr]$h, [string]$name) {
    # PrintWindow(PW_RENDERFULLCONTENT) so the capture also works while the
    # app is occluded by a fullscreen game (CopyFromScreen would grab the game).
    $cr = New-Object G27+RECT
    [G27]::GetClientRect($h, [ref]$cr) | Out-Null
    $wr = New-Object G27+RECT
    [G27]::GetWindowRect($h, [ref]$wr) | Out-Null
    $pt = New-Object G27+POINT
    [G27]::ClientToScreen($h, [ref]$pt) | Out-Null
    $w = $cr.Right - $cr.Left; $hh = $cr.Bottom - $cr.Top
    $ww = $wr.Right - $wr.Left; $wh = $wr.Bottom - $wr.Top
    $full = New-Object System.Drawing.Bitmap $ww, $wh
    $gf = [System.Drawing.Graphics]::FromImage($full)
    $hdc = $gf.GetHdc()
    [G27]::PrintWindow($h, $hdc, 2) | Out-Null
    $gf.ReleaseHdc($hdc)
    $bmp = New-Object System.Drawing.Bitmap $w, $hh
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $ox = $pt.X - $wr.Left; $oy = $pt.Y - $wr.Top
    $g.DrawImage($full, (New-Object System.Drawing.Rectangle 0, 0, $w, $hh),
                 (New-Object System.Drawing.Rectangle $ox, $oy, $w, $hh),
                 [System.Drawing.GraphicsUnit]::Pixel)
    $path = Join-Path $Evidence $name
    $bmp.Save($path, [System.Drawing.Imaging.ImageFormat]::Png)
    $g.Dispose(); $bmp.Dispose(); $gf.Dispose(); $full.Dispose()
    return "$w x $hh"
}
function Stop-Ui($p) {
    if ($p -and -not $p.HasExited) {
        [G27]::PostMessage($p.MainWindowHandle, 0x0010, [IntPtr]0, [IntPtr]0) | Out-Null
        for ($i = 0; $i -lt 50 -and -not $p.HasExited; $i++) { Start-Sleep -Milliseconds 100; $p.Refresh() }
        if (-not $p.HasExited) { Stop-Process -Id $p.Id -Force }
    }
    Start-Sleep -Milliseconds 300
}

$backupLayout = Join-Path $env:TEMP "u27_layout_backup.ini"
$backupCfg = Join-Path $env:TEMP "u27_cfg_backup.ini"
Copy-Item $layout $backupLayout -Force
Copy-Item $cfg $backupCfg -Force
$p = $null
try {
    # ---- A. resize at 100% ----
    Write-Layout 660 562 1
    $p = Start-Ui
    Drag $p.MainWindowHandle 1122 723 1300 800
    Start-Sleep -Milliseconds 1200
    $script:result.a_resize_100 = Read-Layout
    $script:result.a_shot = Shot $p.MainWindowHandle "u27_resize_100.png"
    Stop-Ui $p

    # ---- B. persistence + move at the persisted size ----
    $p = Start-Ui
    $script:result.b_reload_100 = Read-Layout
    $script:result.b_shot_reload = Shot $p.MainWindowHandle "u27_reload_100.png"
    Drag $p.MainWindowHandle 600 780 660 810
    Start-Sleep -Milliseconds 1200
    $script:result.b_after_move = Read-Layout
    $script:result.b_shot_move = Shot $p.MainWindowHandle "u27_move_100.png"
    Stop-Ui $p

    # ---- C. minimum clamp ----
    Write-Layout 660 562 1
    $p = Start-Ui
    Drag $p.MainWindowHandle 1122 723 600 300
    Start-Sleep -Milliseconds 1200
    $script:result.c_min_clamp = Read-Layout
    $script:result.c_shot = Shot $p.MainWindowHandle "u27_min_clamp.png"
    Stop-Ui $p

    # ---- D. lock: resize denied, move allowed ----
    Write-Layout 660 562 1
    Set-Cfg "misc_lock_menu_layout" "1"
    $p = Start-Ui
    Drag $p.MainWindowHandle 1122 723 1300 800
    Start-Sleep -Milliseconds 900
    $script:result.d_lock_resize = Read-Layout
    Drag $p.MainWindowHandle 600 715 660 745
    Start-Sleep -Milliseconds 1200
    $script:result.d_lock_move = Read-Layout
    $script:result.d_shot = Shot $p.MainWindowHandle "u27_lock.png"
    Stop-Ui $p
    Remove-Cfg "misc_lock_menu_layout"

    # ---- E. 125% scale: resize is in logical units ----
    Write-Layout 660 562 2
    $p = Start-Ui
    $script:result.e_scale125_before = Read-Layout
    $script:result.e_shot_before = Shot $p.MainWindowHandle "u27_scale125_before.png"
    Drag $p.MainWindowHandle 1287 864 1400 880
    Start-Sleep -Milliseconds 1200
    $script:result.e_scale125_after = Read-Layout
    $script:result.e_shot_after = Shot $p.MainWindowHandle "u27_scale125_resize.png"
    Stop-Ui $p

    $p = Start-Ui
    $script:result.e_reload_125 = Read-Layout
    $script:result.e_shot_reload = Shot $p.MainWindowHandle "u27_reload_125.png"
    Stop-Ui $p
}
finally {
    if ($p -and -not $p.HasExited) { Stop-Process -Id $p.Id -Force }
    Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
    Copy-Item $backupLayout $layout -Force
    Copy-Item $backupCfg $cfg -Force
}
$script:result | ConvertTo-Json -Depth 5
