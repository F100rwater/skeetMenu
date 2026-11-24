char __fastcall sub_7FF88C87AA60(__int64 a1, __int64 a2, float a3)
{
  int *v3; // rdi
  __int64 i; // rcx
  int v6; // [rsp+70h] [rbp-B8h] BYREF
  unsigned __int8 v7; // [rsp+74h] [rbp-B4h]
  LPCSTR pszFaceName; // [rsp+78h] [rbp-B0h]
  unsigned __int8 v9; // [rsp+80h] [rbp-A8h]
  struct tagTEXTMETRICA tm; // [rsp+98h] [rbp-90h] BYREF
  BOOL v11; // [rsp+E0h] [rbp-48h]
  const CHAR *v12; // [rsp+E8h] [rbp-40h]
  int v13; // [rsp+F0h] [rbp-38h]
  bool v14; // [rsp+F4h] [rbp-34h]
  int v15; // [rsp+F8h] [rbp-30h]
  const CHAR *v16; // [rsp+100h] [rbp-28h]
  int v17; // [rsp+108h] [rbp-20h]
  bool v18; // [rsp+10Ch] [rbp-1Ch]
  BOOL v19; // [rsp+110h] [rbp-18h]

  v3 = &v6;
  for ( i = 44; i != 0; --i )
    *v3++ = -858993460;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB1689);
  if ( a3 <= *(float *)&dword_7FF88CA69F60 )
    a3 = *(float *)&dword_7FF88CA57BA4;
  if ( a3 > *(float *)&dword_7FF88CA771A4 )
    a3 = *(float *)&dword_7FF88CA771A4;
  v6 = (int)nearbyintf(*(float *)&dword_7FF88CA7D620 * a3);
  if ( v6 < 6 )
    v6 = 6;
  v11 = sub_7FF88C65A4C0() > *(float *)&dword_7FF88CA69F68;
  v7 = v11;
  if ( v11 )
    v12 = aVerdana_0;
  else
    v12 = aSmallFonts;
  pszFaceName = v12;
  if ( v7 != 0 )
    v13 = 6;
  else
    v13 = 3;
  v9 = v13;
  v14 = v7 == 0;
  if ( (unsigned __int8)sub_7FF88C887FF0(a1, a2, (_DWORD)pszFaceName, v6, 0, v13, v7, 0, v7 == 0) == 0 )
  {
    v7 = v7 == 0;
    v15 = v7;
    v16 = v7 != 0 ? aVerdana_1 : aSmallFonts_0;
    pszFaceName = v16;
    v17 = v7 != 0 ? 6 : 3;
    v9 = v17;
    v18 = v7 == 0;
    if ( (unsigned __int8)sub_7FF88C887FF0(a1, a2, (_DWORD)pszFaceName, v6, 0, v17, v7, 0, v7 == 0) == 0 )
      return 0;
  }
  *(_QWORD *)(a1 + 128) = a2;
  *(_BYTE *)(a1 + 45) = 0;
  *(_BYTE *)(a1 + 44) = v7;
  v19 = v7 == 0;
  *(_BYTE *)(a1 + 46) = v19;
  *(_QWORD *)(a1 + 152) = CreateFontA(-v6, 0, 0, 0, 400, 0, 0, 0, 0, 0, 0, v9, 0, pszFaceName);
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
