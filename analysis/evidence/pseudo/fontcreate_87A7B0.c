char __fastcall sub_7FF88C87A7B0(
        __int64 a1,
        __int64 a2,
        const CHAR *a3,
        int a4,
        char a5,
        unsigned __int8 a6,
        char a7,
        int a8)
{
  char *v8; // rdi
  __int64 i; // rcx
  char v11; // [rsp+70h] [rbp-78h] BYREF
  struct tagTEXTMETRICA tm; // [rsp+78h] [rbp-70h] BYREF
  DWORD iQuality; // [rsp+C0h] [rbp-28h]
  int cWeight; // [rsp+C4h] [rbp-24h]
  int v15; // [rsp+C8h] [rbp-20h]

  v8 = &v11;
  for ( i = 28; i != 0; --i )
  {
    *(_DWORD *)v8 = -858993460;
    v8 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB1689);
  *(_BYTE *)(a1 + 44) = a7;
  if ( (unsigned __int8)sub_7FF88C887FF0(a1, a2, (_DWORD)a3, a4, a5, a6, a7, a8, 0) == 0 )
    return 0;
  *(_QWORD *)(a1 + 128) = a2;
  *(_BYTE *)(a1 + 45) = a5;
  iQuality = a6;
  if ( a8 != 0 )
  {
    cWeight = a8;
  }
  else
  {
    if ( a5 != 0 )
      v15 = 700;
    else
      v15 = 400;
    cWeight = v15;
  }
  *(_QWORD *)(a1 + 152) = CreateFontA(-a4, 0, 0, 0, cWeight, 0, 0, 0, 1u, 0, 0, iQuality, 0, a3);
  if ( *(_QWORD *)(a1 + 152) != 0 )
  {
    *(_QWORD *)(a1 + 144) = CreateCompatibleDC(nullptr);
    SelectObject(*(HDC *)(a1 + 144), *(HGDIOBJ *)(a1 + 152));
    memset(&tm, 0, sizeof(tm));
    GetTextMetricsA(*(HDC *)(a1 + 144), &tm);
    *(_DWORD *)(a1 + 160) = tm.tmAscent;
    *(_DWORD *)(a1 + 136) = 1;
  }
  return 1;
}
