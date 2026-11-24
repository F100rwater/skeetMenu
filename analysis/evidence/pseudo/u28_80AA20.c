int sub_7FF88C80AA20()
{
  HWND *p_hWnd; // rdi
  __int64 i; // rcx
  int result; // eax
  UINT v3; // eax
  HWND hWnd; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[24]; // [rsp+38h] [rbp-30h] BYREF

  p_hWnd = &hWnd;
  for ( i = 16; i != 0; --i )
  {
    *(_DWORD *)p_hWnd = -858993460;
    p_hWnd = (HWND *)((char *)p_hWnd + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0FF3);
  sub_7FF88C62F6F0(v5, &unk_7FF88CC46620);
  sub_7FF88C6C8EC0(&unk_7FF88CE15868);
  sub_7FF88C80CFD0(&unk_7FF88CE15848);
  word_7FF88CE15890 = 0;
  hWnd = (HWND)qword_7FF88CE15898;
  qword_7FF88CE15898 = 0;
  result = sub_7FF88C632DB0(v5);
  if ( hWnd != nullptr )
  {
    v3 = sub_7FF88C80B6A0();
    return PostMessageW(hWnd, v3, 0, 0);
  }
  return result;
}
