param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$OutDir = "C:\work\gs_imgui\analysis\queries\tab_anim_2026-11-24\frames_legit",
    [double]$Scale = 1.0,
    [int]$WeaponIndex = 3
)
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class LW {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool ClientToScreen(IntPtr h, ref POINT p);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    public struct RECT { public int Left, Top, Right, Bottom; }
    public struct POINT { public int X, Y; }
}
"@
[LW]::SetProcessDPIAware() | Out-Null
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
New-Item -ItemType Directory -Force -Path $OutDir | Out-Null

$exeDir = Split-Path $Exe
$ini = Join-Path $exeDir "gs_ui.ini"
$backup = "$ini.legitprobe.bak"
Copy-Item $ini $backup -Force
(Get-Content $ini) | ForEach-Object { if ($_ -match '^menu_tab_anim_speed=') { 'menu_tab_anim_speed=0.02' } else { $_ } } | Set-Content $ini -Encoding utf8

$proc = Start-Process -FilePath $Exe -WorkingDirectory $exeDir -PassThru
$h = [IntPtr]::Zero
function Shot([string]$name) {
    $r = New-Object LW+RECT
    [LW]::GetClientRect($h, [ref]$r) | Out-Null
    $pt = New-Object LW+POINT
    [LW]::ClientToScreen($h, [ref]$pt) | Out-Null
    $w = $r.Right - $r.Left; $hh = $r.Bottom - $r.Top
    $bmp = New-Object System.Drawing.Bitmap $w, $hh
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $g.CopyFromScreen($pt.X, $pt.Y, 0, 0, (New-Object System.Drawing.Size $w, $hh))
    $bmp.Save((Join-Path $OutDir "$name.png"), [System.Drawing.Imaging.ImageFormat]::Png)
    $g.Dispose(); $bmp.Dispose()
}
function ClickClient([int]$cx, [int]$cy) {
    $lp = [IntPtr](($cy -shl 16) -bor ($cx -band 0xFFFF))
    [LW]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 30
    [LW]::PostMessage($h, 0x0201, [IntPtr]1, $lp) | Out-Null
    Start-Sleep -Milliseconds 30
    [LW]::PostMessage($h, 0x0202, [IntPtr]0, $lp) | Out-Null
}
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    if ($h -eq 0) { throw "no window" }
    [LW]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 400
    [LW]::PostMessage($h, 0x0100, [IntPtr]0x2D, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [LW]::PostMessage($h, 0x0101, [IntPtr]0x2D, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 700
    $s = $Scale
    $mx = (1600 - 660.0 * $s) / 2.0
    $my = (900 - 562.0 * $s) / 2.0
    # switch to Legit (tab index 2), then wait for the main transition
    $cx = [int]($mx + (6.0 + 37.0) * $s)
    $cy = [int]($my + (21.0 + 32.0 + 64.0 * 2) * $s)
    ClickClient $cx $cy
    Start-Sleep -Milliseconds 6000
    # Legit "Weapon type" section: origin (102,30), full width, height 46.
    # strip sy = rect.y + 20, sh = 25; cell width = (rect.w-2)/7.
    $sectionX = $mx + 102.0 * $s
    $sectionY = $my + 30.0 * $s
    $sectionW = (532.0 - 2.0) * $s
    $cw = ($sectionW - 2.0 * $s) / 7.0
    $wx = [int]($sectionX + 1.0 * $s + $cw * ($WeaponIndex + 0.5))
    $wy = [int]($sectionY + 20.0 * $s + 12.5 * $s)
    Shot "0_before_weapon"
    ClickClient $wx $wy
    Shot "1_click"
    $n = 0
    foreach ($ms in 500, 500, 500, 500, 500, 500, 500, 500, 500, 500) {
        Start-Sleep -Milliseconds $ms
        $n++
        Shot ("2_after_" + ($n * 500))
    }
    Write-Output "clicked weapon $WeaponIndex at client ($wx,$wy)"
}
finally {
    Start-Sleep -Milliseconds 200
    Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
    Start-Sleep -Milliseconds 300
    Copy-Item $backup $ini -Force
    Remove-Item $backup -Force
}
