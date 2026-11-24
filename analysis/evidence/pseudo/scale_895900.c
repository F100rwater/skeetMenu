float sub_7FF88C895900()
{
  int v1; // [rsp+30h] [rbp-28h]
  HDC hdc; // [rsp+38h] [rbp-20h]
  int DeviceCaps; // [rsp+40h] [rbp-18h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  v1 = 96;
  hdc = GetDC(nullptr);
  if ( hdc != nullptr )
  {
    DeviceCaps = GetDeviceCaps(hdc, 88);
    ReleaseDC(nullptr, hdc);
    if ( DeviceCaps > 0 )
      v1 = DeviceCaps;
  }
  return (float)v1 / *(float *)&dword_7FF88CABB52C;
}
