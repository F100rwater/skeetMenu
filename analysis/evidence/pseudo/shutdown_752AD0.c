__int64 sub_7FF88C752AD0()
{
  __int64 v0; // rax
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  HWND hWnd; // [rsp+20h] [rbp-18h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEAF5F3);
  v0 = sub_7FF88C59B2F0();
  sub_7FF88C5B07A0(v0);
  sub_7FF88C6025B0(&unk_7FF88CE0CAD8, 0, 3);
  sub_7FF88C6025B0(&unk_7FF88CC5CCC1, 0, 3);
  sub_7FF88C6025B0(&unk_7FF88CC5CCC0, 0, 3);
  sub_7FF88C75D060();
  sub_7FF88C588E70();
  sub_7FF88C96B2A0();
  sub_7FF88C91FFE0();
  sub_7FF88C940BF0();
  sub_7FF88C913F70();
  sub_7FF88C91B830();
  sub_7FF88C761FC0(0);
  sub_7FF88C7619C0();
  sub_7FF88C983DA0();
  if ( qword_7FF88CE0CAD0 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_7FF88CE0CAD0 + 16LL))(qword_7FF88CE0CAD0);
    qword_7FF88CE0CAD0 = 0;
  }
  if ( lpPrevWndFunc != 0 )
  {
    hWnd = FindWindowA(aSdlApp_0, nullptr);
    if ( hWnd == nullptr )
      hWnd = FindWindowA(nullptr, aCounterStrike2_0);
    sub_7FF88C80AAF0(hWnd);
    if ( hWnd != nullptr )
      SetWindowLongPtrW(hWnd, -4, lpPrevWndFunc);
    lpPrevWndFunc = 0;
  }
  sub_7FF88C75BF50();
  v1 = sub_7FF88C6C9AA0();
  sub_7FF88C6B1070(v1);
  sub_7FF88C75D6E0();
  sub_7FF88C7B2980(qword_7FF88CE0D2C0);
  v2 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C899720(v2);
  v3 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  return sub_7FF88C7A9D60(v3);
}
