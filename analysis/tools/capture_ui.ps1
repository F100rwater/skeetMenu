param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$Out = "C:\work\gs_imgui\analysis\evidence\screenshot_e7a4b.png",
    [int]$WaitMs = 1200,
    [int]$ClickX = -1,
    [int]$ClickY = -1,
    [int]$InsertCount = 1,
    [int]$DragX1 = -1,
    [int]$DragY1 = -1,
    [int]$DragX2 = -1,
    [int]$DragY2 = -1,
    [int]$KeyHex = -1,
    [int]$ResizeW = 0,
    [int]$ResizeH = 0,
    [int]$Click2X = -1,
    [int]$Click2Y = -1,
    [switch]$NoInsert
)
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class Win32 {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr hWnd);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr hWnd, out RECT r);
    [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr hWnd, out RECT r);
    [DllImport("user32.dll")] public static extern bool ClientToScreen(IntPtr hWnd, ref POINT p);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr hWnd, uint msg, IntPtr wp, IntPtr lp);
    [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr hWnd, int cmd);
    [DllImport("user32.dll")] public static extern bool MoveWindow(IntPtr hWnd, int x, int y, int w, int h, bool repaint);
    public struct RECT { public int Left, Top, Right, Bottom; }
    public struct POINT { public int X, Y; }
}
"@
[Win32]::SetProcessDPIAware() | Out-Null
# Kill stale instances so the capture never picks an older window with a
# different in-memory config state.
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
$exeDir = Split-Path $Exe
$proc = Start-Process -FilePath $Exe -WorkingDirectory $exeDir -PassThru
function Send-Key([IntPtr]$h, [int]$vk) {
    $scan = 0
    [Win32]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr](1 -bor ($scan -shl 16))) | Out-Null
    Start-Sleep -Milliseconds 60
    [Win32]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr](0xC0000001)) | Out-Null
    Start-Sleep -Milliseconds 60
}
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) {
        Start-Sleep -Milliseconds 100
        $proc.Refresh()
    }
    $hwnd = $proc.MainWindowHandle
    if ($hwnd -eq 0) { throw "window not found" }
    [Win32]::ShowWindow($hwnd, 5) | Out-Null
    [Win32]::SetForegroundWindow($hwnd) | Out-Null
    Start-Sleep -Milliseconds 300
    if (-not $NoInsert) {
        for ($i = 0; $i -lt $InsertCount; $i++) {
            Send-Key $hwnd 0x2D
            Start-Sleep -Milliseconds 350
        }
    }
    if ($ResizeW -gt 0 -and $ResizeH -gt 0) {
        $wr = New-Object Win32+RECT
        $cr = New-Object Win32+RECT
        [Win32]::GetWindowRect($hwnd, [ref]$wr) | Out-Null
        [Win32]::GetClientRect($hwnd, [ref]$cr) | Out-Null
        $dw = ($wr.Right - $wr.Left) - ($cr.Right - $cr.Left)
        $dh = ($wr.Bottom - $wr.Top) - ($cr.Bottom - $cr.Top)
        [Win32]::MoveWindow($hwnd, $wr.Left, $wr.Top, $ResizeW + $dw, $ResizeH + $dh, $true) | Out-Null
        Start-Sleep -Milliseconds 400
    }
    if ($ClickX -ge 0 -and $ClickY -ge 0) {
        $lp = [IntPtr](($ClickY -shl 16) -bor ($ClickX -band 0xFFFF))
        [Win32]::PostMessage($hwnd, 0x0200, [IntPtr]0, $lp) | Out-Null
        Start-Sleep -Milliseconds 80
        [Win32]::PostMessage($hwnd, 0x0201, [IntPtr]1, $lp) | Out-Null
        Start-Sleep -Milliseconds 60
        [Win32]::PostMessage($hwnd, 0x0202, [IntPtr]0, $lp) | Out-Null
    }
    if ($Click2X -ge 0 -and $Click2Y -ge 0) {
        Start-Sleep -Milliseconds 800
        $lp = [IntPtr](($Click2Y -shl 16) -bor ($Click2X -band 0xFFFF))
        [Win32]::PostMessage($hwnd, 0x0200, [IntPtr]0, $lp) | Out-Null
        Start-Sleep -Milliseconds 80
        [Win32]::PostMessage($hwnd, 0x0201, [IntPtr]1, $lp) | Out-Null
        Start-Sleep -Milliseconds 60
        [Win32]::PostMessage($hwnd, 0x0202, [IntPtr]0, $lp) | Out-Null
        Start-Sleep -Milliseconds 300
    }
    if ($DragX1 -ge 0 -and $DragY1 -ge 0 -and $DragX2 -ge 0 -and $DragY2 -ge 0) {
        $lp1 = [IntPtr](($DragY1 -shl 16) -bor ($DragX1 -band 0xFFFF))
        [Win32]::PostMessage($hwnd, 0x0200, [IntPtr]0, $lp1) | Out-Null
        Start-Sleep -Milliseconds 60
        [Win32]::PostMessage($hwnd, 0x0201, [IntPtr]1, $lp1) | Out-Null
        for ($s = 1; $s -le 6; $s++) {
            $x = [int]($DragX1 + ($DragX2 - $DragX1) * $s / 6.0)
            $y = [int]($DragY1 + ($DragY2 - $DragY1) * $s / 6.0)
            $lp = [IntPtr](($y -shl 16) -bor ($x -band 0xFFFF))
            [Win32]::PostMessage($hwnd, 0x0200, [IntPtr]1, $lp) | Out-Null
            Start-Sleep -Milliseconds 40
        }
        [Win32]::PostMessage($hwnd, 0x0202, [IntPtr]0, $lp) | Out-Null
    }
    if ($KeyHex -ge 0) {
        Send-Key $hwnd $KeyHex
    }
    Start-Sleep -Milliseconds $WaitMs
    $r = New-Object Win32+RECT
    [Win32]::GetClientRect($hwnd, [ref]$r) | Out-Null
    $pt = New-Object Win32+POINT
    [Win32]::ClientToScreen($hwnd, [ref]$pt) | Out-Null
    $w = $r.Right - $r.Left
    $h = $r.Bottom - $r.Top
    $bmp = New-Object System.Drawing.Bitmap $w, $h
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $g.CopyFromScreen($pt.X, $pt.Y, 0, 0, (New-Object System.Drawing.Size $w, $h))
    $bmp.Save($Out, [System.Drawing.Imaging.ImageFormat]::Png)
    $g.Dispose(); $bmp.Dispose()
    Write-Output "saved $Out ($w x $h) hwnd=$hwnd"
}
finally {
    Start-Sleep -Milliseconds 200
    Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
}
