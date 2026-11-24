char __fastcall sub_7FF88C87AF10(__int64 a1, __int64 a2, void *a3, DWORD a4, LPCSTR pszFaceName, int a6, char a7)
{
  char *v7; // rdi
  __int64 i; // rcx
  char v10; // [rsp+70h] [rbp-88h] BYREF
  DWORD pNumFonts[9]; // [rsp+74h] [rbp-84h] BYREF
  struct tagTEXTMETRICA tm; // [rsp+98h] [rbp-60h] BYREF
  int cWeight; // [rsp+E0h] [rbp-18h]

  v7 = &v10;
  for ( i = 32; i != 0; --i )
  {
    *(_DWORD *)v7 = -858993460;
    v7 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB1689);
  pNumFonts[0] = 0;
  *(_QWORD *)(a1 + 8) = AddFontMemResourceEx(a3, a4, nullptr, pNumFonts);
  if ( *(_QWORD *)(a1 + 8) == 0 )
    return 0;
  if ( (unsigned __int8)sub_7FF88C887FF0(a1, a2, (_DWORD)pszFaceName, a6, a7, 1, 0, 0, 0) == 0 )
    return 0;
  *(_QWORD *)(a1 + 128) = a2;
  *(_BYTE *)(a1 + 45) = a7;
  if ( a7 != 0 )
    cWeight = 700;
  else
    cWeight = 400;
  *(_QWORD *)(a1 + 152) = CreateFontA(-a6, 0, 0, 0, cWeight, 0, 0, 0, 1u, 0, 0, 1u, 0, pszFaceName);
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
