param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$OutDir = "C:\work\gs_imgui\analysis\queries\tab_anim_2026-11-24\frames_rage",
    [double]$Scale = 1.0,
    [int]$ProfileRow = 3
)
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class RW {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool ClientToScreen(IntPtr h, ref POINT p);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    public struct RECT { public int Left, Top, Right, Bottom; }
    public struct POINT { public int X, Y; }
}
"@
[RW]::SetProcessDPIAware() | Out-Null
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
New-Item -ItemType Directory -Force -Path $OutDir | Out-Null
$exeDir = Split-Path $Exe
$ini = Join-Path $exeDir "gs_ui.ini"
$backup = "$ini.rageprobe.bak"
Copy-Item $ini $backup -Force
(Get-Content $ini) | ForEach-Object { if ($_ -match '^menu_tab_anim_speed=') { 'menu_tab_anim_speed=0.02' } else { $_ } } | Set-Content $ini -Encoding utf8
$proc = Start-Process -FilePath $Exe -WorkingDirectory $exeDir -PassThru
$h = [IntPtr]::Zero
function Shot([string]$name) {
    $r = New-Object RW+RECT
    [RW]::GetClientRect($h, [ref]$r) | Out-Null
    $pt = New-Object RW+POINT
    [RW]::ClientToScreen($h, [ref]$pt) | Out-Null
    $w = $r.Right - $r.Left; $hh = $r.Bottom - $r.Top
    $bmp = New-Object System.Drawing.Bitmap $w, $hh
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $g.CopyFromScreen($pt.X, $pt.Y, 0, 0, (New-Object System.Drawing.Size $w, $hh))
    $bmp.Save((Join-Path $OutDir "$name.png"), [System.Drawing.Imaging.ImageFormat]::Png)
    $g.Dispose(); $bmp.Dispose()
}
function ClickClient([int]$cx, [int]$cy) {
    $lp = [IntPtr](($cy -shl 16) -bor ($cx -band 0xFFFF))
    [RW]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 80
    [RW]::PostMessage($h, 0x0201, [IntPtr]1, $lp) | Out-Null
    # The down state must span at least one frame; the immediate-mode edge is
    # evaluated at the end of frame() and consumed on the next draw.
    Start-Sleep -Milliseconds 150
    [RW]::PostMessage($h, 0x0202, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 80
}
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    if ($h -eq 0) { throw "no window" }
    [RW]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 400
    [RW]::PostMessage($h, 0x0100, [IntPtr]0x2D, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [RW]::PostMessage($h, 0x0101, [IntPtr]0x2D, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 700
    $s = $Scale
    $mx = (1600 - 660.0 * $s) / 2.0
    $my = (900 - 562.0 * $s) / 2.0
    # Open the Rage "Weapon type" dropdown and choose a profile row.
    ClickClient ([int]($mx + 250.0 * $s)) ([int]($my + 53.0 * $s))
    Start-Sleep -Milliseconds 250
    Shot "0_popup"
    $rowY = $my + 77.0 * $s + 2.0 * $s + 22.0 * $s * $ProfileRow + 11.0 * $s
    ClickClient ([int]($mx + 130.0 * $s)) ([int]$rowY)
    Shot "1_click"
    $n = 0
    foreach ($ms in 500, 500, 500, 500, 500, 500, 500, 500, 500, 500) {
        Start-Sleep -Milliseconds $ms
        $n++
        Shot ("2_after_" + ($n * 500))
    }
    Write-Output "selected profile row $ProfileRow at ($([int]($mx + 130.0 * $s)),$([int]$rowY))"
}
finally {
    Start-Sleep -Milliseconds 200
    Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
    Start-Sleep -Milliseconds 300
    Copy-Item $backup $ini -Force
    Remove-Item $backup -Force
}
