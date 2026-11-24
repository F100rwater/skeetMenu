param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$OutDir = "C:\work\gs_imgui\analysis\queries\color_picker_2026-11-24\shots",
    [double]$Scale = 1.0,
    [int]$SwatchX = 309,
    [int]$SwatchY = 180,
    [switch]$NoHpbarSetup,
    [int]$HpbarStyle = 2,
    [string]$HpbarColor = "",
    [switch]$RightMenu,
    [int]$MenuRow = 0,
    [switch]$HoldRight
)
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class CW {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool ClientToScreen(IntPtr h, ref POINT p);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    public struct RECT { public int Left, Top, Right, Bottom; }
    public struct POINT { public int X, Y; }
}
"@
[CW]::SetProcessDPIAware() | Out-Null
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
New-Item -ItemType Directory -Force -Path $OutDir | Out-Null
$exeDir = Split-Path $Exe
$ini = Join-Path $exeDir "gs_ui.ini"
$backup = "$ini.cprobe.bak"
Copy-Item $ini $backup -Force
function Set-Key([string]$k, [string]$v) {
    $lines = Get-Content $ini
    $found = $false
    $out = foreach ($l in $lines) { if ($l -match "^$([regex]::Escape($k))=") { $found = $true; "$k=$v" } else { $l } }
    if (-not $found) { $out = @($out) + "$k=$v" }
    $out | Set-Content $ini -Encoding utf8
}
if (-not $NoHpbarSetup) {
    Set-Key 'vis_enemy_hpbar' '1'
    Set-Key 'vis_enemy_hpbar_style' "$HpbarStyle"
}
if ($HpbarColor -ne "") { Set-Key 'vis_enemy_hpbar_color1' "$HpbarColor" }
$proc = Start-Process -FilePath $Exe -WorkingDirectory $exeDir -PassThru
$h = [IntPtr]::Zero
function Shot([string]$name) {
    $r = New-Object CW+RECT
    [CW]::GetClientRect($h, [ref]$r) | Out-Null
    $pt = New-Object CW+POINT
    [CW]::ClientToScreen($h, [ref]$pt) | Out-Null
    $w = $r.Right - $r.Left; $hh = $r.Bottom - $r.Top
    $bmp = New-Object System.Drawing.Bitmap $w, $hh
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $g.CopyFromScreen($pt.X, $pt.Y, 0, 0, (New-Object System.Drawing.Size $w, $hh))
    $bmp.Save((Join-Path $OutDir "$name.png"), [System.Drawing.Imaging.ImageFormat]::Png)
    $g.Dispose(); $bmp.Dispose()
}
function Click([int]$cx, [int]$cy) {
    $lp = [IntPtr](($cy -shl 16) -bor ($cx -band 0xFFFF))
    [CW]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 80
    [CW]::PostMessage($h, 0x0201, [IntPtr]1, $lp) | Out-Null
    Start-Sleep -Milliseconds 150
    [CW]::PostMessage($h, 0x0202, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 80
}
function RightClick([int]$cx, [int]$cy) {
    $lp = [IntPtr](($cy -shl 16) -bor ($cx -band 0xFFFF))
    [CW]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 80
    [CW]::PostMessage($h, 0x0204, [IntPtr]2, $lp) | Out-Null
    Start-Sleep -Milliseconds 150
    [CW]::PostMessage($h, 0x0205, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 100
}
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    if ($h -eq 0) { throw "no window" }
    [CW]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 400
    [CW]::PostMessage($h, 0x0100, [IntPtr]0x2D, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [CW]::PostMessage($h, 0x0101, [IntPtr]0x2D, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 700
    $s = $Scale
    $mx = (1600 - 660.0 * $s) / 2.0
    $my = (900 - 562.0 * $s) / 2.0
    # Visuals tab (index 3)
    Click ([int]($mx + 43.0 * $s)) ([int]($my + 245.0 * $s))
    Start-Sleep -Milliseconds 800
    Shot "0_visuals"
    Click ([int]($mx + $SwatchX * $s)) ([int]($my + $SwatchY * $s))
    Start-Sleep -Milliseconds 300
    Shot "1_picker"
    if ($RightMenu) {
        $sx = [int]($mx + $SwatchX * $s)
        $sy = [int]($my + $SwatchY * $s)
        if ($HoldRight) {
            $lp = [IntPtr](($sy -shl 16) -bor ($sx -band 0xFFFF))
            [CW]::PostMessage($h, 0x0204, [IntPtr]2, $lp) | Out-Null
            Start-Sleep -Milliseconds 350
            Shot "2a_rholding"
            [CW]::PostMessage($h, 0x0205, [IntPtr]0, $lp) | Out-Null
            Start-Sleep -Milliseconds 150
        } else {
            RightClick $sx $sy
        }
        Shot "2_menu"
        $rowX = [int]($sx + 50 * $s)
        $rowY = [int]($sy + 4 * $s + (20 * $MenuRow + 9) * $s)
        Click $rowX $rowY
        Start-Sleep -Milliseconds 200
        Shot "3_menurow"
        Write-Output "menu row client ($rowX,$rowY)"
    }
    Write-Output "swatch client ($([int]($mx + $SwatchX * $s)),$([int]($my + $SwatchY * $s)))"
}
finally {
    Start-Sleep -Milliseconds 200
    Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
    Start-Sleep -Milliseconds 300
    Copy-Item $backup $ini -Force
    Remove-Item $backup -Force
}
