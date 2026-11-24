param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$OutDir = "C:\work\gs_imgui\analysis\queries\keybind_2026-11-24\shots",
    [double]$Scale = 1.0,
    [int]$TabY = 117,
    [int]$TextX = 0,
    [int]$TextY = 0,
    [int]$KeyVk = 0x46,
    [int]$StyleRow = 1,
    [switch]$DoCapture,
    [switch]$DoStyle,
    [switch]$CancelAfter,
    [switch]$PopupOutside,
    [switch]$PopupEsc,
    [switch]$HoldCapture,
    [switch]$HoldPopup,
    [int]$AfterX = 0,
    [int]$AfterY = 0,
    [int]$After2X = 0,
    [int]$After2Y = 0
)
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class KBW {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool ClientToScreen(IntPtr h, ref POINT p);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    public struct RECT { public int Left, Top, Right, Bottom; }
    public struct POINT { public int X, Y; }
}
"@
[KBW]::SetProcessDPIAware() | Out-Null
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
New-Item -ItemType Directory -Force -Path $OutDir | Out-Null
$exeDir = Split-Path $Exe
$ini = Join-Path $exeDir "gs_ui.ini"
$backup = "$ini.kbprobe.bak"
Copy-Item $ini $backup -Force
$proc = Start-Process -FilePath $Exe -WorkingDirectory $exeDir -PassThru
$h = [IntPtr]::Zero
function Shot([string]$name) {
    $r = New-Object KBW+RECT
    [KBW]::GetClientRect($h, [ref]$r) | Out-Null
    $pt = New-Object KBW+POINT
    [KBW]::ClientToScreen($h, [ref]$pt) | Out-Null
    $w = $r.Right - $r.Left; $hh = $r.Bottom - $r.Top
    $bmp = New-Object System.Drawing.Bitmap $w, $hh
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $g.CopyFromScreen($pt.X, $pt.Y, 0, 0, (New-Object System.Drawing.Size $w, $hh))
    $bmp.Save((Join-Path $OutDir "$name.png"), [System.Drawing.Imaging.ImageFormat]::Png)
    $g.Dispose(); $bmp.Dispose()
}
function MovePtr([int]$cx, [int]$cy) {
    $lp = [IntPtr](($cy -shl 16) -bor ($cx -band 0xFFFF))
    [KBW]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 120
}
function Click([int]$cx, [int]$cy, [uint32]$downMsg, [uint32]$upMsg, [int]$wparam) {
    $lp = [IntPtr](($cy -shl 16) -bor ($cx -band 0xFFFF))
    [KBW]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 100
    [KBW]::PostMessage($h, $downMsg, [IntPtr]$wparam, $lp) | Out-Null
    Start-Sleep -Milliseconds 180
    [KBW]::PostMessage($h, $upMsg, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 120
}
function Key([int]$vk) {
    [KBW]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 120
    [KBW]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 120
}
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    if ($h -eq 0) { throw "no window" }
    [KBW]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 400
    [KBW]::PostMessage($h, 0x0100, [IntPtr]0x2D, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [KBW]::PostMessage($h, 0x0101, [IntPtr]0x2D, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 700
    $s = $Scale
    $mx = (1600 - 660.0 * $s) / 2.0
    $my = (900 - 562.0 * $s) / 2.0
    if ($TabY -ge 0) {
        Click ([int]($mx + 43.0 * $s)) ([int]($my + $TabY * $s)) 0x0201 0x0202 1
        Start-Sleep -Milliseconds 700
    }
    Shot "20_page"
    if ($TextX -gt 0) {
        $cx = [int]($mx + $TextX * $s)
        $cy = [int]($my + $TextY * $s)
        MovePtr $cx $cy
        Shot "21_hover"
        if ($DoCapture) {
            if ($HoldCapture) {
                $lp = [IntPtr](($cy -shl 16) -bor ($cx -band 0xFFFF))
                [KBW]::PostMessage($h, 0x0201, [IntPtr]1, $lp) | Out-Null
                Start-Sleep -Milliseconds 350
                Shot "22a_holding"
                [KBW]::PostMessage($h, 0x0202, [IntPtr]0, $lp) | Out-Null
                Start-Sleep -Milliseconds 200
            } else {
                Click $cx $cy 0x0201 0x0202 1
            }
            Shot "22_capture"
            if ($CancelAfter) {
                Click ([int]($mx + 200 * $s)) ([int]($my + 500 * $s)) 0x0201 0x0202 1
                Shot "22b_cancelled"
            } else {
                Key $KeyVk
                Start-Sleep -Milliseconds 200
                Shot "23_bound"
            }
        }
        if ($DoStyle) {
            if ($HoldPopup) {
                $lp = [IntPtr](($cy -shl 16) -bor ($cx -band 0xFFFF))
                [KBW]::PostMessage($h, 0x0204, [IntPtr]2, $lp) | Out-Null
                Start-Sleep -Milliseconds 350
                Shot "24a_rholding"
                [KBW]::PostMessage($h, 0x0205, [IntPtr]0, $lp) | Out-Null
                Start-Sleep -Milliseconds 200
            } else {
                Click $cx $cy 0x0204 0x0205 2
                Start-Sleep -Milliseconds 200
            }
            Shot "24_popup"
            if ($PopupOutside) {
                Click ([int]($mx + 200 * $s)) ([int]($my + 500 * $s)) 0x0201 0x0202 1
                Shot "25_selected"
            } elseif ($PopupEsc) {
                Key 0x1B
                Shot "25_selected"
            } else {
                $rowY = $my + (($TextY - 2) * $s) + ((1 + 20 * $StyleRow) * $s) + 9 * $s
                $rowX = $mx + (($TextX - 109) * $s) + 50 * $s
                Click ([int]$rowX) ([int]$rowY) 0x0201 0x0202 1
                Start-Sleep -Milliseconds 200
                Shot "25_selected"
            }
        }
        # Close the menu so Gui::set_visible(false) saves the config.
        [KBW]::PostMessage($h, 0x0100, [IntPtr]0x2D, [IntPtr]1) | Out-Null
        Start-Sleep -Milliseconds 60
        [KBW]::PostMessage($h, 0x0101, [IntPtr]0x2D, [IntPtr]0xC0000001) | Out-Null
        Start-Sleep -Milliseconds 400
        $hit = Select-String -Path $ini -Pattern '^aa_enabled_style=' -ErrorAction SilentlyContinue
        if ($hit) { Write-Output ("ini: " + $hit.Line) } else { Write-Output "ini: aa_enabled_style absent" }
        $hitk = Select-String -Path $ini -Pattern '^aa_enabled_key=' -ErrorAction SilentlyContinue
        if ($hitk) { Write-Output ("ini: " + $hitk.Line) } else { Write-Output "ini: aa_enabled_key absent" }
    }
    if ($AfterX -gt 0) {
        $s = $Scale
        $mx = (1600 - 660.0 * $s) / 2.0
        $my = (900 - 562.0 * $s) / 2.0
        Click ([int]($mx + $AfterX * $s)) ([int]($my + $AfterY * $s)) 0x0201 0x0202 1
        Start-Sleep -Milliseconds 400
        Shot "26_after"
        if ($After2X -gt 0) {
            Click ([int]($mx + $After2X * $s)) ([int]($my + $After2Y * $s)) 0x0201 0x0202 1
            Start-Sleep -Milliseconds 400
            Shot "27_after2"
            # Close the menu so the config is saved.
            [KBW]::PostMessage($h, 0x0100, [IntPtr]0x2D, [IntPtr]1) | Out-Null
            Start-Sleep -Milliseconds 60
            [KBW]::PostMessage($h, 0x0101, [IntPtr]0x2D, [IntPtr]0xC0000001) | Out-Null
            Start-Sleep -Milliseconds 400
            Get-ChildItem $ini | Out-Null
            $hits = Select-String -Path $ini -Pattern '^rage_(r8|awp)_target_hitbox=' -ErrorAction SilentlyContinue
            foreach ($h2 in $hits) { Write-Output ("ini: " + $h2.Line) }
        }
    }
    Write-Output "window client origin: $([int]$mx),$([int]$my)"
}
finally {
    Start-Sleep -Milliseconds 200
    Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
    Start-Sleep -Milliseconds 300
    Copy-Item $backup $ini -Force
    Remove-Item $backup -Force
}
