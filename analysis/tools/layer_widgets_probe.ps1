param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$Shot = "C:\work\gs_imgui\analysis\evidence\layer_widgets.png",
    [ValidateSet("combo", "keybind", "color", "tabctx", "checkbox", "slider",
                 "multicombo", "weapon")]
    [string]$Action = "combo",
    [int]$Tab = 7
)
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class LW {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool ClientToScreen(IntPtr h, ref POINT p);
    [DllImport("user32.dll")] public static extern bool PrintWindow(IntPtr h, IntPtr hdc, uint flags);
    public struct RECT { public int Left, Top, Right, Bottom; }
    public struct POINT { public int X, Y; }
}
"@
[LW]::SetProcessDPIAware() | Out-Null
$dir = Split-Path $Exe
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 250
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
$h = $proc.MainWindowHandle
[LW]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 400

$scaleTable = @(0.0, 1.0, 1.25, 1.5, 1.75, 2.0, 2.5)
$scaleIdx = 1
$layoutPath = Join-Path $dir "layout.ini"
if (Test-Path $layoutPath) {
    $m = Select-String -Path $layoutPath -Pattern '^menu_scale=(-?\d+)' | Select-Object -First 1
    if ($m) { $scaleIdx = [int]$m.Matches[0].Groups[1].Value }
}
$scale = if ($scaleIdx -ge 1 -and $scaleIdx -le 6) { $scaleTable[$scaleIdx] } else { 1.25 }
$mx = (1600 - 660 * $scale) / 2.0
$my = (900 - 562 * $scale) / 2.0
function C([double]$lx, [double]$ly) { return @([int]($mx + $lx * $scale), [int]($my + $ly * $scale)) }
function ClickC([int]$cx, [int]$cy, [bool]$right = $false) {
    $lp = [IntPtr](($cy -shl 16) -bor ($cx -band 0xFFFF))
    $down = if ($right) { 0x0204 } else { 0x0201 }
    $up = if ($right) { 0x0205 } else { 0x0202 }
    [LW]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 60
    [LW]::PostMessage($h, $down, [IntPtr]$(if ($right) { 2 } else { 1 }), $lp) | Out-Null
    Start-Sleep -Milliseconds 90
    [LW]::PostMessage($h, $up, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 350
}
function Key([int]$vk) {
    [LW]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [LW]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 250
}
Key 0x2D
Start-Sleep -Milliseconds 600
if ($Tab -ge 0) {
    $tabPt = C (6 + 37) (21 + $Tab * 64 + 32)
    ClickC $tabPt[0] $tabPt[1]
    Start-Sleep -Milliseconds 600
}
switch ($Action) {
    "combo" {
        $p = C 505 157
        ClickC $p[0] $p[1]
    }
    "keybind" {
        $p = C 600 55
        ClickC $p[0] $p[1] $true
    }
    "color" {
        $p = C 603 68
        ClickC $p[0] $p[1]
    }
    "tabctx" {
        $p = C (6 + 37) (21 + $Tab * 64 + 32)
        ClickC $p[0] $p[1] $true
    }    "checkbox" {
        $p = C 165 120
        ClickC $p[0] $p[1]
    }
    "slider" {
        $p = C 400 232
        ClickC $p[0] $p[1]
    }
    "multicombo" {
        $p = C 250 140
        ClickC $p[0] $p[1]
    }
    "weapon" {
        $p = C 200 53
        ClickC $p[0] $p[1]
    }
}
Start-Sleep -Milliseconds 500
# PrintWindow(PW_RENDERFULLCONTENT): works while the window is occluded by a
# fullscreen game, where CopyFromScreen would capture the game instead.
$r = New-Object LW+RECT
[LW]::GetClientRect($h, [ref]$r) | Out-Null
$wr = New-Object LW+RECT
[LW]::GetWindowRect($h, [ref]$wr) | Out-Null
$pt = New-Object LW+POINT
[LW]::ClientToScreen($h, [ref]$pt) | Out-Null
$w = $r.Right - $r.Left; $hh = $r.Bottom - $r.Top
$ww = $wr.Right - $wr.Left; $wh = $wr.Bottom - $wr.Top
$full = New-Object System.Drawing.Bitmap $ww, $wh
$gf = [System.Drawing.Graphics]::FromImage($full)
$hdc = $gf.GetHdc()
[LW]::PrintWindow($h, $hdc, 2) | Out-Null
$gf.ReleaseHdc($hdc)
$bmp = New-Object System.Drawing.Bitmap $w, $hh
$g = [System.Drawing.Graphics]::FromImage($bmp)
$g.DrawImage($full, (New-Object System.Drawing.Rectangle 0, 0, $w, $hh),
             (New-Object System.Drawing.Rectangle ($pt.X - $wr.Left), ($pt.Y - $wr.Top), $w, $hh),
             [System.Drawing.GraphicsUnit]::Pixel)
$bmp.Save($Shot, [System.Drawing.Imaging.ImageFormat]::Png)
$g.Dispose(); $bmp.Dispose(); $gf.Dispose(); $full.Dispose()
Write-Output "saved $Shot"
Start-Sleep -Milliseconds 200
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
