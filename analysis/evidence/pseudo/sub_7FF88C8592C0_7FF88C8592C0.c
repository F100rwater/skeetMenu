// Hidden C++ exception states: #wind=15
__int64 __fastcall sub_7FF88C8592C0(__int64 a1, __int64 a2)
{
  char *v2; // rdi
  __int64 i; // rcx
  char v5; // [rsp+20h] [rbp-2B8h] BYREF
  char **v6; // [rsp+58h] [rbp-280h]
  char **v7; // [rsp+60h] [rbp-278h]
  char *v8; // [rsp+68h] [rbp-270h]
  char **v9; // [rsp+70h] [rbp-268h]
  _BYTE v10[40]; // [rsp+78h] [rbp-260h] BYREF
  _BYTE v11[40]; // [rsp+A0h] [rbp-238h] BYREF
  _BYTE v12[40]; // [rsp+C8h] [rbp-210h] BYREF
  _BYTE v13[40]; // [rsp+F0h] [rbp-1E8h] BYREF
  _BYTE v14[40]; // [rsp+118h] [rbp-1C0h] BYREF
  _BYTE v15[48]; // [rsp+140h] [rbp-198h] BYREF
  _BYTE v16[40]; // [rsp+170h] [rbp-168h] BYREF
  char v17[64]; // [rsp+198h] [rbp-140h] BYREF
  _BYTE v18[16]; // [rsp+1D8h] [rbp-100h] BYREF
  _BYTE *v19; // [rsp+1E8h] [rbp-F0h]
  char v20[16]; // [rsp+1F0h] [rbp-E8h] BYREF
  __int128 v21; // [rsp+200h] [rbp-D8h] BYREF
  __int128 v22; // [rsp+210h] [rbp-C8h] BYREF
  int v23; // [rsp+220h] [rbp-B8h]
  __int64 v24; // [rsp+228h] [rbp-B0h]
  char *v25; // [rsp+230h] [rbp-A8h]
  __int64 v26; // [rsp+238h] [rbp-A0h]
  __int64 v27; // [rsp+240h] [rbp-98h]
  __int64 v28; // [rsp+248h] [rbp-90h]
  __int64 v29; // [rsp+250h] [rbp-88h]
  __int64 v30; // [rsp+258h] [rbp-80h]
  __int64 v31; // [rsp+260h] [rbp-78h]
  __int64 v32; // [rsp+268h] [rbp-70h]
  __int64 v33; // [rsp+270h] [rbp-68h]
  __int64 v34; // [rsp+278h] [rbp-60h]
  __int64 v35; // [rsp+280h] [rbp-58h]
  __int64 v36; // [rsp+288h] [rbp-50h]
  __int64 v37; // [rsp+290h] [rbp-48h]
  __int64 v38; // [rsp+298h] [rbp-40h]
  __int64 v39; // [rsp+2A0h] [rbp-38h]
  __int64 v40; // [rsp+2A8h] [rbp-30h]
  __int64 v41; // [rsp+2B0h] [rbp-28h]

  v2 = &v5;
  for ( i = 170; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 += 4;
  }
  v23 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0FF5);
  sub_7FF88C8635F0(a2, 32);
  v24 = sub_7FF88C855A60(a2);
  v23 |= 1u;
  v6 = &off_7FF88CAD5B40;
  v7 = &off_7FF88CAD5B40;
  v8 = aWeaponProfile;
  while ( v7 != (char **)v8 )
  {
    v9 = v7;
    v19 = v18;
    v21 = *(_OWORD *)sub_7FF88C5E0A40(v18, *v7);
    sub_7FF88C85B130(v16, &v21);
    v25 = v9[5];
    v26 = sub_7FF88C85B320(v12, v9);
    v27 = v26;
    v28 = v26;
    v29 = sub_7FF88C591570(v10, *v9);
    v30 = v29;
    v31 = sub_7FF88C5CC2F0(v11, v29, asc_7FF88CADE0D8);
    v32 = v31;
    v33 = v31;
    v34 = sub_7FF88C5CC1D0(v13, v31, v28);
    v35 = v34;
    v36 = sub_7FF88C5CC2F0(v14, v34, asc_7FF88CADE0D8);
    v37 = v36;
    v38 = v36;
    v39 = sub_7FF88C5CC2F0(v15, v36, v25);
    v40 = v39;
    v41 = v39;
    v22 = *(_OWORD *)sub_7FF88C5E81E0(v39, v20);
    sub_7FF88C85B130(v17, &v22);
    sub_7FF88C867D50(a2, v16);
    sub_7FF88C8575A0(v16);
    sub_7FF88C592D60(v15);
    sub_7FF88C592D60(v14);
    sub_7FF88C592D60(v13);
    sub_7FF88C592D60(v11);
    sub_7FF88C592D60(v10);
    sub_7FF88C592D60(v12);
    v7 += 6;
  }
  return a2;
}
