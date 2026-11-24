int __fastcall sub_7FF88C8A4380(__int64 a1, char a2)
{
  __int128 v3; // [rsp+20h] [rbp-48h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a1 + 417) == 0 )
    {
      *(_OWORD *)(a1 + 420) = *(_OWORD *)(a1 + 436);
      *(_OWORD *)(a1 + 452) = *(_OWORD *)(a1 + 468);
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 32) + 360LL))(
        *(_QWORD *)(a1 + 32),
        1,
        a1 + 420);
      *(_BYTE *)(a1 + 417) = 1;
    }
  }
  else
  {
    if ( *(_BYTE *)(a1 + 417) != 0 )
    {
      *(_OWORD *)(a1 + 436) = *(_OWORD *)(a1 + 420);
      *(_OWORD *)(a1 + 468) = *(_OWORD *)(a1 + 452);
    }
    *(_BYTE *)(a1 + 417) = 0;
    *(_QWORD *)&v3 = 0;
    DWORD2(v3) = (int)*(float *)a1;
    HIDWORD(v3) = (int)*(float *)(a1 + 4);
    *(_OWORD *)(a1 + 420) = v3;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 32) + 360LL))(
      *(_QWORD *)(a1 + 32),
      1,
      a1 + 420);
  }
  return sub_7FF88C8A8A00(a1);
}
