__int64 __fastcall sub_7FF88C7D9A20(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _DWORD *a4,
        __int64 a5,
        _QWORD *a6,
        int a7,
        _QWORD *a8,
        _QWORD *a9)
{
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = *a3;
  *(_DWORD *)(a1 + 16) = *a4;
  sub_7FF88C7F52B0(a1 + 24, a5);
  *(_QWORD *)(a1 + 56) = *a6;
  *(_QWORD *)(a1 + 72) = *a8;
  *(_QWORD *)(a1 + 80) = *a9;
  return a1;
}
