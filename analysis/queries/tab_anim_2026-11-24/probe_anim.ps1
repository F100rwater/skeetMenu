param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$OutDir = "C:\work\gs_imgui\analysis\queries\tab_anim_2026-11-24\frames",
    [int]$TabIndex = 1,
    [double]$Scale = 1.0,
    [int]$PreTabIndex = -1,
    [int]$PreWaitMs = 6000
)
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class TW {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool ClientToScreen(IntPtr h, ref POINT p);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    public struct RECT { public int Left, Top, Right, Bottom; }
    public struct POINT { public int X, Y; }
}
"@
[TW]::SetProcessDPIAware() | Out-Null
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
New-Item -ItemType Directory -Force -Path $OutDir | Out-Null

$exeDir = Split-Path $Exe
$ini = Join-Path $exeDir "gs_ui.ini"
$backup = "$ini.tabprobe.bak"
Copy-Item $ini $backup -Force
$lines = Get-Content $ini
$lines = $lines | ForEach-Object { if ($_ -match '^menu_tab_anim_speed=') { 'menu_tab_anim_speed=0.02' } else { $_ } }
Set-Content -Path $ini -Value $lines -Encoding utf8

$proc = Start-Process -FilePath $Exe -WorkingDirectory $exeDir -PassThru
function Shot([string]$name) {
    $r = New-Object TW+RECT
    [TW]::GetClientRect($h, [ref]$r) | Out-Null
    $pt = New-Object TW+POINT
    [TW]::ClientToScreen($h, [ref]$pt) | Out-Null
    $w = $r.Right - $r.Left; $hh = $r.Bottom - $r.Top
    $bmp = New-Object System.Drawing.Bitmap $w, $hh
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $g.CopyFromScreen($pt.X, $pt.Y, 0, 0, (New-Object System.Drawing.Size $w, $hh))
    $bmp.Save((Join-Path $OutDir "$name.png"), [System.Drawing.Imaging.ImageFormat]::Png)
    $g.Dispose(); $bmp.Dispose()
}
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    if ($h -eq 0) { throw "no window" }
    [TW]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 400
    # Insert
    [TW]::PostMessage($h, 0x0100, [IntPtr]0x2D, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [TW]::PostMessage($h, 0x0101, [IntPtr]0x2D, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 700
    Shot "0_before"
    # menu auto scale 1.25 on this 125% DPI box; window client 1600x900.
    $s = $Scale
    $mx = (1600 - 660.0 * $s) / 2.0
    $my = (900 - 562.0 * $s) / 2.0
    function ClickTab([int]$idx) {
        $cx = [int]($mx + (6.0 + 37.0) * $s)
        $cy = [int]($my + (21.0 + 32.0 + 64.0 * $idx) * $s)
        $lp = [IntPtr](($cy -shl 16) -bor ($cx -band 0xFFFF))
        [TW]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
        Start-Sleep -Milliseconds 30
        [TW]::PostMessage($h, 0x0201, [IntPtr]1, $lp) | Out-Null
        Start-Sleep -Milliseconds 30
        [TW]::PostMessage($h, 0x0202, [IntPtr]0, $lp) | Out-Null
    }
    if ($PreTabIndex -ge 0) {
        ClickTab $PreTabIndex
        Start-Sleep -Milliseconds $PreWaitMs
        Shot "0b_pre_settled"
    }
    $cx = [int]($mx + (6.0 + 37.0) * $s)
    $cy = [int]($my + (21.0 + 32.0 + 64.0 * $TabIndex) * $s)
    $lp = [IntPtr](($cy -shl 16) -bor ($cx -band 0xFFFF))
    [TW]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 30
    [TW]::PostMessage($h, 0x0201, [IntPtr]1, $lp) | Out-Null
    Start-Sleep -Milliseconds 30
    [TW]::PostMessage($h, 0x0202, [IntPtr]0, $lp) | Out-Null
    Shot "1_click"
    $n = 0
    foreach ($ms in 500, 500, 500, 500, 500, 500, 500, 500, 500, 500) {
        Start-Sleep -Milliseconds $ms
        $n++
        Shot ("2_after_" + ($n * 500))
    }
    Write-Output "clicked tab $TabIndex at client ($cx,$cy)"
}
finally {
    Start-Sleep -Milliseconds 200
    Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
    Start-Sleep -Milliseconds 300
    Copy-Item $backup $ini -Force
    Remove-Item $backup -Force
}
