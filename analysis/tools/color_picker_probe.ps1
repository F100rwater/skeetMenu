param([string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
      [string]$Out = "C:\work\gs_imgui\analysis\evidence\U_sel_picker.png")
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class PK {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool ClientToScreen(IntPtr h, ref POINT p);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    public struct RECT { public int Left, Top, Right, Bottom; }
    public struct POINT { public int X, Y; }
}
"@
[PK]::SetProcessDPIAware() | Out-Null
$dir = Split-Path $Exe
$ini = Join-Path $dir "gs_ui.ini"
function Get-Ini([string]$k) {
    $l = Select-String -Path $ini -Pattern "^$([regex]::Escape($k))=" | Select-Object -First 1
    if ($l) { return ($l.Line -split "=", 2)[1] } else { return $null }
}
function Post([IntPtr]$h, [uint32]$m, [int]$wp, [int]$x, [int]$y) {
    $lp = [IntPtr](($y -shl 16) -bor ($x -band 0xFFFF))
    [PK]::PostMessage($h, $m, [IntPtr]$wp, $lp) | Out-Null
}
function Click([IntPtr]$h, [int]$x, [int]$y) {
    Post $h 0x0200 0 $x $y
    Post $h 0x0201 1 $x $y
    Start-Sleep -Milliseconds 120
    Post $h 0x0202 0 $x $y
    Start-Sleep -Milliseconds 250
}
function Drag([IntPtr]$h, [int]$x1, [int]$y1, [int]$x2, [int]$y2) {
    Post $h 0x0200 0 $x1 $y1
    Post $h 0x0201 1 $x1 $y1
    for ($s = 1; $s -le 6; $s++) {
        $x = [int]($x1 + ($x2 - $x1) * $s / 6.0)
        $y = [int]($y1 + ($y2 - $y1) * $s / 6.0)
        Post $h 0x0200 1 $x $y
        Start-Sleep -Milliseconds 60
    }
    Post $h 0x0202 0 $x2 $y2
    Start-Sleep -Milliseconds 250
}
function Key([IntPtr]$h, [int]$vk) {
    [PK]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [PK]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
}
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    [PK]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 500
    Key $h 0x2D
    Start-Sleep -Milliseconds 700
    Click $h 163 365
    Click $h 429 287       # swatch -> picker
    Start-Sleep -Milliseconds 200
    Drag $h 500 370 470 340   # drag inside the SV square
    Drag $h 480 464 560 464   # drag the alpha bar
    Start-Sleep -Milliseconds 200
    $r = New-Object PK+RECT
    [PK]::GetClientRect($h, [ref]$r) | Out-Null
    $pt = New-Object PK+POINT
    [PK]::ClientToScreen($h, [ref]$pt) | Out-Null
    $w = $r.Right - $r.Left; $ht = $r.Bottom - $r.Top
    $bmp = New-Object System.Drawing.Bitmap $w, $ht
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $g.CopyFromScreen($pt.X, $pt.Y, 0, 0, (New-Object System.Drawing.Size $w, $ht))
    $bmp.Save($Out, [System.Drawing.Imaging.ImageFormat]::Png)
    $g.Dispose(); $bmp.Dispose()
    Key $h 0x2D
    Start-Sleep -Milliseconds 500
    $res = @{ after_hide = (Get-Ini "vis_enemy_hpbar_color1") }
    [PK]::PostMessage($h, 0x0010, [IntPtr]0, [IntPtr]0) | Out-Null
    for ($i = 0; $i -lt 40 -and -not $proc.HasExited; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
}
finally { if (-not $proc.HasExited) { Stop-Process -Id $proc.Id -Force } }
$res.after_exit = Get-Ini "vis_enemy_hpbar_color1"
$res | ConvertTo-Json
