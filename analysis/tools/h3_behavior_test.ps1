param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$Out = "C:\work\gs_imgui\analysis\evidence\H3_behavior.json"
)
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class W32 {
    public delegate bool EnumWindowsProc(IntPtr hWnd, IntPtr lParam);
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr hWnd, uint msg, IntPtr wp, IntPtr lp);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr hWnd);
}
"@
[W32]::SetProcessDPIAware() | Out-Null
$dir = Split-Path $Exe
$ini = Join-Path $dir "gs_ui.ini"

function Set-IniValue([string]$path, [string]$key, [string]$value) {
    $lines = Get-Content $path
    $found = $false
    $out = foreach ($l in $lines) {
        if ($l -match "^$([regex]::Escape($key))=") { $found = $true; "$key=$value" } else { $l }
    }
    if (-not $found) { $out += "$key=$value" }
    $out | Set-Content $path
}
function Get-IniValue([string]$path, [string]$key) {
    $l = Select-String -Path $path -Pattern "^$([regex]::Escape($key))=" | Select-Object -First 1
    if ($l) { return ($l.Line -split "=", 2)[1] }
    return $null
}
function Send-Key([IntPtr]$h, [int]$vk, [int]$holdMs = 60) {
    [W32]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds $holdMs
    [W32]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 80
}
function Send-Mouse([IntPtr]$h, [int]$msg, [int]$x, [int]$y, [int]$wp = 0) {
    $lp = [IntPtr](($y -shl 16) -bor ($x -band 0xFFFF))
    [W32]::PostMessage($h, $msg, [IntPtr]$wp, $lp) | Out-Null
}

Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 200
Set-IniValue $ini "rage_enabled" "0"
Set-IniValue $ini "rage_hitchance" "50"
Set-IniValue $ini "rage_enabled_key" "0"
$before = @{
    rage_enabled = Get-IniValue $ini "rage_enabled"
    rage_hitchance = Get-IniValue $ini "rage_hitchance"
    rage_enabled_key = Get-IniValue $ini "rage_enabled_key"
}
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
$result = @{ before = $before; steps = @() }
try {
    for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) {
        Start-Sleep -Milliseconds 100; $proc.Refresh()
    }
    $h = $proc.MainWindowHandle
    if ($h -eq 0) { throw "no window" }
    [W32]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 300

    Send-Key $h 0x2D            # Insert: show menu
    Start-Sleep -Milliseconds 500

    # 1) click the Enabled checkbox (menu 120,120 + content (126,126)).
    # The down state must span at least one frame, otherwise down+up in one
    # PeekMessage batch is invisible to the immediate-mode click detector.
    Send-Mouse $h 0x0200 246 246
    Send-Mouse $h 0x0201 246 246 1
    Start-Sleep -Milliseconds 120
    Send-Mouse $h 0x0202 246 246
    Start-Sleep -Milliseconds 250
    $result.steps += "checkbox_click"

    # 2) click the Enabled keybind hint and bind 'M'
    Send-Mouse $h 0x0200 450 244
    Send-Mouse $h 0x0201 450 244 1
    Start-Sleep -Milliseconds 120
    Send-Mouse $h 0x0202 450 244
    Start-Sleep -Milliseconds 250
    Send-Key $h 0x4D            # 'M'
    $result.steps += "keybind_capture_M"

    # 3) drag the Minimum hit chance slider to the right
    Send-Mouse $h 0x0200 270 350
    Send-Mouse $h 0x0201 270 350 1
    for ($s = 1; $s -le 6; $s++) {
        $x = [int](270 + (400 - 270) * $s / 6.0)
        Send-Mouse $h 0x0200 $x 350 1
        Start-Sleep -Milliseconds 40
    }
    Send-Mouse $h 0x0202 400 350
    Start-Sleep -Milliseconds 250
    $result.steps += "slider_drag"

    # 4) Insert hides the menu (save() runs in set_visible(false))
    Send-Key $h 0x2D
    Start-Sleep -Milliseconds 400
    $result.steps += "insert_hide"

    # 5) graceful close -> shutdown() saves
    [W32]::PostMessage($h, 0x0010, [IntPtr]0, [IntPtr]0) | Out-Null   # WM_CLOSE
    for ($i = 0; $i -lt 50 -and -not $proc.HasExited; $i++) {
        Start-Sleep -Milliseconds 100; $proc.Refresh()
    }
    $result.exited = $proc.HasExited
}
finally {
    if (-not $proc.HasExited) { Stop-Process -Id $proc.Id -Force }
}
Start-Sleep -Milliseconds 300
$result.after = @{
    rage_enabled = Get-IniValue $ini "rage_enabled"
    rage_hitchance = Get-IniValue $ini "rage_hitchance"
    rage_enabled_key = Get-IniValue $ini "rage_enabled_key"
}
$result | ConvertTo-Json -Depth 4 | Set-Content $Out
$result | ConvertTo-Json -Depth 4
