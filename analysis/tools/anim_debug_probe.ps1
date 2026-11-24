param([string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe")
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class AN {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
}
"@
[AN]::SetProcessDPIAware() | Out-Null
$dir = Split-Path $Exe
$log = Join-Path $dir "anim_debug.txt"
Remove-Item $log -ErrorAction SilentlyContinue
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
function Click([IntPtr]$h, [int]$x, [int]$y) {
    $lp = [IntPtr](($y -shl 16) -bor ($x -band 0xFFFF))
    [AN]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    [AN]::PostMessage($h, 0x0201, [IntPtr]1, $lp) | Out-Null
    Start-Sleep -Milliseconds 100
    [AN]::PostMessage($h, 0x0202, [IntPtr]0, $lp) | Out-Null
}
function Key([IntPtr]$h, [int]$vk) {
    [AN]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 50
    [AN]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
}
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    [AN]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 500
    Key $h 0x2D
    Start-Sleep -Milliseconds 800
    Click $h 163 237   # Anti-aim tab
    Start-Sleep -Milliseconds 600
    Click $h 163 301   # Legit tab
    Start-Sleep -Milliseconds 600
}
finally { Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force }
if (Test-Path $log) { Get-Content $log }
