// sub_7FF88C5B0AF0 @ 0x7ff88c5b0af0
void __fastcall sub_7FF88C5B0AF0(__int64 a1)
{
  char *v1; // rdi
  __int64 i; // rcx
  char v3; // [rsp+30h] [rbp-398h] BYREF
  char v4[304]; // [rsp+40h] [rbp-388h] BYREF
  CHAR FileName[296]; // [rsp+170h] [rbp-258h] BYREF
  _BYTE v6[32]; // [rsp+298h] [rbp-130h] BYREF
  _BYTE v7[56]; // [rsp+2B8h] [rbp-110h] BYREF
  CHAR ReturnedString[72]; // [rsp+2F0h] [rbp-D8h] BYREF
  __int64 v9; // [rsp+338h] [rbp-90h]
  bool v10; // [rsp+348h] [rbp-80h]
  _BYTE v11[40]; // [rsp+350h] [rbp-78h] BYREF
  _BYTE *v12; // [rsp+378h] [rbp-50h]
  void *v13; // [rsp+380h] [rbp-48h]
  BOOL v14; // [rsp+388h] [rbp-40h]
  INT nDefault; // [rsp+38Ch] [rbp-3Ch]
  BOOL v16; // [rsp+390h] [rbp-38h]
  __int64 v17; // [rsp+398h] [rbp-30h]
  float *v18; // [rsp+3A0h] [rbp-28h]
  __int64 v19; // [rsp+3A8h] [rbp-20h]

  v1 = &v3;
  for ( i = 228; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 += 4;
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEAD358);
  memset(v4, 0, 0x104u);
  sub_7FF88C5C6160(v4, 260);
  memset(FileName, 0, 0x104u);
  sub_7FF88C5886E0(FileName, "%s\\layout.ini", v4);
  sub_7FF88C5FAC60(v6, 16);
  sub_7FF88C5E2E80(v6);
  sub_7FF88C5C7070(v7, FileName, 0);
  v14 = (unsigned __int8)sub_7FF88C5FEDE0(v7, v6) == 0;
  v10 = v14;
  sub_7FF88C5E6C00(v7);
  if ( !v10 )
  {
    *(_DWORD *)(a1 + 488) = GetPrivateProfileIntA(aLayout_6, aMenuPosX_0, *(_DWORD *)(a1 + 488), FileName);
    *(_DWORD *)(a1 + 492) = GetPrivateProfileIntA(aLayout_7, aMenuPosY_0, *(_DWORD *)(a1 + 492), FileName);
    *(_DWORD *)(a1 + 496) = GetPrivateProfileIntA(aLayout_8, aMenuSizeX_0, *(_DWORD *)(a1 + 496), FileName);
    *(_DWORD *)(a1 + 500) = GetPrivateProfileIntA(aLayout_9, aMenuSizeY_0, *(_DWORD *)(a1 + 500), FileName);
    *(_DWORD *)(a1 + 484) = GetPrivateProfileIntA(aLayout_10, aMenuScale_0, *(_DWORD *)(a1 + 484), FileName);
    nDefault = *(_BYTE *)(a1 + 480) != 0;
    v16 = GetPrivateProfileIntA(aLayout_11, aMenu3d_0, nDefault, FileName) != 0;
    *(_BYTE *)(a1 + 480) = v16;
    memset(ReturnedString, 0, 0x40u);
    GetPrivateProfileStringA(aLayout_12, aMenucolor_0, &byte_7FF88CA57BBD, ReturnedString, 0x40u, FileName);
    if ( ReturnedString[0] != 0 )
    {
      try
      {
        v12 = v11;
        v17 = sub_7FF88C591570(v11, ReturnedString);
        v18 = (float *)sub_7FF88C5C1570(v17);
        v9 = (__int64)v18;
        *(_DWORD *)(a1 + 504) = (int)*v18;
        *(_DWORD *)(a1 + 508) = (int)*(float *)(v9 + 4);
        *(_DWORD *)(a1 + 512) = (int)*(float *)(v9 + 8);
        *(_DWORD *)(a1 + 516) = (int)*(float *)(v9 + 12);
        v13 = (void *)v9;
        operator delete[]((void *)v9);
        if ( v13 != nullptr )
        {
          v9 = 33059;
          v19 = 33059;
        }
        else
        {
          v19 = 0;
        }
      }
      catch ( ... )
      {
      }
    }
  }
}
