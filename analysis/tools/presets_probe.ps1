param(
    [string]$Exe = "C:\work\gs_imgui\reconstructed\build\gs_ui.exe",
    [string]$Shot = "C:\work\gs_imgui\analysis\evidence\presets_shot.png",
    [ValidateSet("shot", "type", "save", "load", "delete", "delete_yes", "delete_cancel",
                 "reset", "export", "import", "row", "toggle", "toggle_delete", "toggle_load", "toggle_export",
                 "toggle_import")]
    [string]$Action = "shot",
    [string]$Text = "test1",
    [int]$Row = 0,
    [int]$Tab = 7
)
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class PP {
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool ClientToScreen(IntPtr h, ref POINT p);
    public struct RECT { public int Left, Top, Right, Bottom; }
    public struct POINT { public int X, Y; }
}
"@
[PP]::SetProcessDPIAware() | Out-Null
$dir = Split-Path $Exe
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Milliseconds 250
$proc = Start-Process -FilePath $Exe -WorkingDirectory $dir -PassThru
for ($i = 0; $i -lt 100 -and $proc.MainWindowHandle -eq 0; $i++) { Start-Sleep -Milliseconds 100; $proc.Refresh() }
$h = $proc.MainWindowHandle
if ($h -eq 0) { throw "window not found" }
[PP]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 400

# Menu is centred: (1600 - 660*scale)/2, (900 - 562*scale)/2. The scale comes
# from layout.ini's menu_scale index (0 = automatic; this host is at 125% DPI,
# so automatic resolves to 1.25 here).
$scaleTable = @(0.0, 1.0, 1.25, 1.5, 1.75, 2.0, 2.5)
$scaleIdx = 1
$layoutPath = Join-Path $dir "layout.ini"
if (Test-Path $layoutPath) {
    $m = Select-String -Path $layoutPath -Pattern '^menu_scale=(-?\d+)' | Select-Object -First 1
    if ($m) { $scaleIdx = [int]$m.Matches[0].Groups[1].Value }
}
$scale = if ($scaleIdx -ge 1 -and $scaleIdx -le 6) { $scaleTable[$scaleIdx] } else { 1.25 }
$mx = (1600 - 660 * $scale) / 2.0
$my = (900 - 562 * $scale) / 2.0
function C([double]$lx, [double]$ly) { return @([int]($mx + $lx * $scale), [int]($my + $ly * $scale)) }

function ClickC([int]$cx, [int]$cy) {
    $lp = [IntPtr](($cy -shl 16) -bor ($cx -band 0xFFFF))
    [PP]::PostMessage($h, 0x0200, [IntPtr]0, $lp) | Out-Null
    [PP]::PostMessage($h, 0x0201, [IntPtr]1, $lp) | Out-Null
    Start-Sleep -Milliseconds 70
    [PP]::PostMessage($h, 0x0202, [IntPtr]0, $lp) | Out-Null
    Start-Sleep -Milliseconds 350
}
function Key([int]$vk) {
    [PP]::PostMessage($h, 0x0100, [IntPtr]$vk, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 60
    [PP]::PostMessage($h, 0x0101, [IntPtr]$vk, [IntPtr]0xC0000001) | Out-Null
    Start-Sleep -Milliseconds 250
}
function CharC([char]$ch) {
    [PP]::PostMessage($h, 0x0102, [IntPtr][int]$ch, [IntPtr]1) | Out-Null
    Start-Sleep -Milliseconds 50
}
function Shot {
    $r = New-Object PP+RECT
    [PP]::GetClientRect($h, [ref]$r) | Out-Null
    $pt = New-Object PP+POINT
    [PP]::ClientToScreen($h, [ref]$pt) | Out-Null
    $w = $r.Right - $r.Left; $hh = $r.Bottom - $r.Top
    $bmp = New-Object System.Drawing.Bitmap $w, $hh
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $g.CopyFromScreen($pt.X, $pt.Y, 0, 0, (New-Object System.Drawing.Size $w, $hh))
    $bmp.Save($Shot, [System.Drawing.Imaging.ImageFormat]::Png)
    $g.Dispose(); $bmp.Dispose()
    Write-Output "saved $Shot ($w x $hh)"
}

# Menu key = Insert (VK_INSERT, config default)
Key 0x2D
Start-Sleep -Milliseconds 500
# Main tab cell: x=6..80, y=21+index*64, size 74x64
$tabPt = C (6 + 37) (21 + $Tab * 64 + 32)
ClickC $tabPt[0] $tabPt[1]
Start-Sleep -Milliseconds 600

# Presets controls (logical, relative to menu origin; section origin = 102,30)
$fieldPt = C (102 + 40 + 86) (30 + 16 + 130 + 10)
$listPt = C (102 + 40 + 86) (30 + 16 + 8 + 16 * $Row)
$btnX = (102 + 40 + 86)
$btnY = 30 + 16 + 130 + 26 + 12.5
function Btn([int]$i) { return C $btnX ($btnY + 33 * $i) }
# Settings -> "Menu confirmations" row (section gx=6): row top = 30+20+18+18+30.
$cbPt = C 450 126
# Confirmation panel: 320x140 centred on the menu, buttons 110x22 at +42/+168,+104
$panelX = $mx + (660 * $scale - 320 * $scale) / 2.0
$panelY = $my + (562 * $scale - 140 * $scale) / 2.0
$yesPt = @([int]($panelX + (42 + 55) * $scale), [int]($panelY + (104 + 11) * $scale))
$noPt = @([int]($panelX + (168 + 55) * $scale), [int]($panelY + (104 + 11) * $scale))

switch ($Action) {
    "type" {
        $p = $fieldPt; ClickC $p[0] $p[1]
        foreach ($ch in $Text.ToCharArray()) { CharC $ch }
        Start-Sleep -Milliseconds 300
    }
    "save" {
        $p = $fieldPt; ClickC $p[0] $p[1]
        foreach ($ch in $Text.ToCharArray()) { CharC $ch }
        Start-Sleep -Milliseconds 200
        $b = Btn 1; ClickC $b[0] $b[1]
        Start-Sleep -Milliseconds 500
    }
    "load" {
        $b = Btn 0; ClickC $b[0] $b[1]
        Start-Sleep -Milliseconds 500
    }
    "delete" {
        ClickC $listPt[0] $listPt[1]
        $b = Btn 2; ClickC $b[0] $b[1]
        Start-Sleep -Milliseconds 600
    }
    "delete_yes" {
        ClickC $listPt[0] $listPt[1]
        $b = Btn 2; ClickC $b[0] $b[1]
        Start-Sleep -Milliseconds 500
        ClickC $yesPt[0] $yesPt[1]
        Start-Sleep -Milliseconds 500
    }
    "delete_cancel" {
        ClickC $listPt[0] $listPt[1]
        $b = Btn 2; ClickC $b[0] $b[1]
        Start-Sleep -Milliseconds 500
        ClickC $noPt[0] $noPt[1]
        Start-Sleep -Milliseconds 500
    }
    "reset" {
        $b = Btn 3; ClickC $b[0] $b[1]
        Start-Sleep -Milliseconds 500
    }
    "export" {
        $b = Btn 5; ClickC $b[0] $b[1]
        Start-Sleep -Milliseconds 500
    }
    "import" {
        $b = Btn 4; ClickC $b[0] $b[1]
        Start-Sleep -Milliseconds 500
    }
    "row" {
        ClickC $listPt[0] $listPt[1]
        Start-Sleep -Milliseconds 400
    }
    "toggle" {
        ClickC $cbPt[0] $cbPt[1]
        Start-Sleep -Milliseconds 400
    }
    "toggle_delete" {
        ClickC $listPt[0] $listPt[1]
        Start-Sleep -Milliseconds 300
        ClickC $cbPt[0] $cbPt[1]
        Start-Sleep -Milliseconds 400
        $b = Btn 2; ClickC $b[0] $b[1]
        Start-Sleep -Milliseconds 500
    }
    "toggle_load" {
        ClickC $listPt[0] $listPt[1]
        Start-Sleep -Milliseconds 300
        ClickC $cbPt[0] $cbPt[1]
        Start-Sleep -Milliseconds 400
        $b = Btn 0; ClickC $b[0] $b[1]
        Start-Sleep -Milliseconds 500
    }
    "toggle_export" {
        ClickC $listPt[0] $listPt[1]
        Start-Sleep -Milliseconds 300
        ClickC $cbPt[0] $cbPt[1]
        Start-Sleep -Milliseconds 400
        $b = Btn 5; ClickC $b[0] $b[1]
        Start-Sleep -Milliseconds 500
    }
    "toggle_import" {
        ClickC $listPt[0] $listPt[1]
        Start-Sleep -Milliseconds 300
        ClickC $cbPt[0] $cbPt[1]
        Start-Sleep -Milliseconds 400
        $b = Btn 4; ClickC $b[0] $b[1]
        Start-Sleep -Milliseconds 500
    }
}
Start-Sleep -Milliseconds 500
Shot
Start-Sleep -Milliseconds 300
Get-Process gs_ui -ErrorAction SilentlyContinue | Stop-Process -Force
