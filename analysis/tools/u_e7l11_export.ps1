param([string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
      [int]$TabY = 493,
      [string]$Filter = '^[a-z]\|sc_')
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class EX {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
}
"@
[EX]::SetProcessDPIAware() | Out-Null
$dir = Split-Path $Exe
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
function Click([IntPtr]$h, [int]$x, [int]$y, [int]$btn = 1) {
    $lp = [IntPtr](($y -shl 16) -bor ($x -band 0xFFFF))
    $down = if ($btn -eq 1) { 0x0201 } else { 0x0204 }
    $up = if ($btn -eq 1) { 0x0202 } else { 0x0205 }
    [EX]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    [EX]::PostMessage($h, $down, [IntPtr]$btn, $lp) | Out-Null
    Start-Sleep -Milliseconds 120
    [EX]::PostMessage($h, $up, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 250
}
function Key([IntPtr]$h, [int]$vk) {
    [EX]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 50
    [EX]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
}
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
    $h = $proc.MainWindowHandle
    [EX]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 500
    Key $h 0x2D
    Start-Sleep -Milliseconds 700
    Click $h 163 $TabY 2      # right-click the requested tab
    Start-Sleep -Milliseconds 200
    $menuY = ($TabY - 32) + 2 + 1 + 9   # first row centre below the cell top
    Click $h 250 $menuY 1     # Export
    Start-Sleep -Milliseconds 300
    $clip = Get-Clipboard -Raw
    $skins = ($clip -split "`r`n") | Where-Object { $_ -match $Filter }
    $lines = @($skins)
    Write-Output ("lines=" + $lines.Count)
    $lines | Select-Object -First 30
}
finally { Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force }
