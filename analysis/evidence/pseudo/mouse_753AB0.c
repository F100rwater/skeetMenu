__int64 sub_7FF88C753AB0()
{
  HWND hwnd; // [rsp+20h] [rbp-28h]
  HWND Ancestor; // [rsp+28h] [rbp-20h]
  unsigned __int8 v3; // [rsp+30h] [rbp-18h]

  _CheckForDebuggerJustMyCode(&unk_7FF88CEAF5E6);
  hwnd = GetForegroundWindow();
  v3 = false;
  if ( hwnd != nullptr && ::hwnd != nullptr )
  {
    Ancestor = GetAncestor(hwnd, 2u);
    if ( Ancestor == GetAncestor(::hwnd, 2u) )
      return true;
  }
  return v3;
}
