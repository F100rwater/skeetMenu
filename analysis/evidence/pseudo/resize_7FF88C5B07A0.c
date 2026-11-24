// sub_7FF88C5B07A0 @ 0x7ff88c5b07a0
// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C5B07A0(__int64 a1)
{
  char *v1; // rdi
  __int64 i; // rcx
  const CHAR *v3; // rax
  char v5; // [rsp+20h] [rbp-338h] BYREF
  char v6[296]; // [rsp+30h] [rbp-328h] BYREF
  _BYTE v7[32]; // [rsp+158h] [rbp-200h] BYREF
  _BYTE v8[56]; // [rsp+178h] [rbp-1E0h] BYREF
  CHAR FileName[296]; // [rsp+1B0h] [rbp-1A8h] BYREF
  char Buffer[48]; // [rsp+2D8h] [rbp-80h] BYREF
  _BYTE v11[48]; // [rsp+308h] [rbp-50h] BYREF
  LPCSTR lpString; // [rsp+338h] [rbp-20h]
  __int64 v13; // [rsp+340h] [rbp-18h]

  v1 = &v5;
  for ( i = 204; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 += 4;
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEAD358);
  memset(v6, 0, 0x104u);
  sub_7FF88C5C6160(v6, 260);
  sub_7FF88C5FAC60(v7, 16);
  sub_7FF88C5E2E80(v7);
  sub_7FF88C5C7070(v8, v6, 0);
  sub_7FF88C5FCFA0(v8, v7);
  sub_7FF88C5E6C00(v8);
  memset(FileName, 0, 0x104u);
  sub_7FF88C5886E0(FileName, "%s\\layout.ini", v6);
  memset(Buffer, 0, 0x20u);
  _itoa(*(_DWORD *)(a1 + 488), Buffer, 10);
  WritePrivateProfileStringA(aLayout, aMenuPosX, Buffer, FileName);
  _itoa(*(_DWORD *)(a1 + 492), Buffer, 10);
  WritePrivateProfileStringA(aLayout_0, aMenuPosY, Buffer, FileName);
  _itoa(*(_DWORD *)(a1 + 496), Buffer, 10);
  WritePrivateProfileStringA(aLayout_1, aMenuSizeX, Buffer, FileName);
  _itoa(*(_DWORD *)(a1 + 500), Buffer, 10);
  WritePrivateProfileStringA(aLayout_2, aMenuSizeY, Buffer, FileName);
  _itoa(*(_DWORD *)(a1 + 484), Buffer, 10);
  WritePrivateProfileStringA(aLayout_3, aMenuScale, Buffer, FileName);
  if ( *(_BYTE *)(a1 + 480) != 0 )
    lpString = a1_1;
  else
    lpString = a0;
  WritePrivateProfileStringA(aLayout_4, aMenu3d, lpString, FileName);
  v13 = sub_7FF88C5C1240(v11, a1 + 504);
  v3 = (const CHAR *)sub_7FF88C59A420(v13);
  WritePrivateProfileStringA(aLayout_5, aMenucolor, v3, FileName);
  return sub_7FF88C592D60(v11);
}
