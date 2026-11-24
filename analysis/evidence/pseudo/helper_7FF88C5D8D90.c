// sub_7FF88C5D8D90 @ 0x7ff88c5d8d90
__int64 __fastcall sub_7FF88C5D8D90(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // [rsp+48h] [rbp-20h]
  char v10; // [rsp+88h] [rbp+20h] BYREF

  v10 = a4;
  _CheckForDebuggerJustMyCode(&unk_7FF88CEAD2E7);
  if ( (unsigned __int8)sub_7FF88C5CFDD0(&v10, a3, a2) != 0 )
  {
    if ( (unsigned int)_CrtDbgReport(2, aCProgramFilesM_7, 11888, 0, "%s", aInvalidBoundsA) == 1 )
      __debugbreak();
    __fastfail(5u);
  }
  if ( (unsigned __int8)sub_7FF88C5CFDD0(&v10, a1, a2) != 0 )
    v5 = a2;
  else
    v5 = a1;
  if ( (unsigned __int8)sub_7FF88C5CFDD0(&v10, a3, a1) != 0 )
    return a3;
  else
    return v5;
}
