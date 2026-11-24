double __fastcall sub_7FF88C7D9C90(_QWORD *a1)
{
  __int64 *v1; // rdi
  __int64 i; // rcx
  double result; // xmm0_8
  unsigned int v4; // eax
  __int64 v5; // [rsp+30h] [rbp-1A8h] BYREF
  __int128 v6; // [rsp+48h] [rbp-190h]
  __int128 v7; // [rsp+78h] [rbp-160h]
  _DWORD v8[8]; // [rsp+98h] [rbp-140h] BYREF
  _QWORD v9[5]; // [rsp+B8h] [rbp-120h]
  char v10; // [rsp+E4h] [rbp-F4h]
  int j; // [rsp+E8h] [rbp-F0h]
  _BYTE v12[16]; // [rsp+F0h] [rbp-E8h] BYREF
  float v13; // [rsp+100h] [rbp-D8h] BYREF
  _BYTE v14[8]; // [rsp+108h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+110h] [rbp-C8h]
  float v16; // [rsp+118h] [rbp-C0h] BYREF
  float v17; // [rsp+120h] [rbp-B8h] BYREF
  float v18; // [rsp+128h] [rbp-B0h] BYREF
  _BYTE v19[8]; // [rsp+130h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+138h] [rbp-A0h]
  __int64 v21; // [rsp+140h] [rbp-98h]
  __int64 v22; // [rsp+148h] [rbp-90h]
  __int64 v23; // [rsp+150h] [rbp-88h]
  float v24; // [rsp+158h] [rbp-80h] BYREF
  __int64 v25; // [rsp+160h] [rbp-78h]
  float *v26; // [rsp+168h] [rbp-70h]
  __int64 v27; // [rsp+170h] [rbp-68h]
  unsigned int v28; // [rsp+178h] [rbp-60h]
  float *v29; // [rsp+180h] [rbp-58h]
  float *v30; // [rsp+188h] [rbp-50h]
  __int64 v31; // [rsp+190h] [rbp-48h]
  float *v32; // [rsp+198h] [rbp-40h]
  float *v33; // [rsp+1A0h] [rbp-38h]
  unsigned __int8 v34; // [rsp+1A8h] [rbp-30h]
  _BYTE *v35; // [rsp+1B0h] [rbp-28h]

  v1 = &v5;
  for ( i = 102; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 = (__int64 *)((char *)v1 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  if ( *(_BYTE *)(*a1 + 200LL) != 0 )
  {
    v5 = sub_7FF88C7B3380();
    v6 = *(_OWORD *)(a1[2] + 840LL);
    sub_7FF88C7B33C0(*a1);
    v8[0] = (int)*(float *)(*a1 + 44LL);
    v8[1] = (int)*(float *)(*a1 + 48LL);
    v8[2] = (int)(float)(*(float *)(*a1 + 44LL) + *(float *)(*a1 + 52LL));
    v8[3] = (int)(float)(*(float *)(*a1 + 48LL) + *(float *)(*a1 + 56LL));
    v7 = *(_OWORD *)sub_7FF88C7D7930(v12, v8);
    *(_OWORD *)(a1[2] + 840LL) = v7;
    v25 = *a1 + 44LL;
    v26 = sub_7FF88C6306F0(&v13, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v15 = *(_QWORD *)sub_7FF88C637480(v25, (__int64)v14);
    *(_QWORD *)(*a1 + 60LL) = v15;
    v4 = ((unsigned __int8)*(_DWORD *)(a1[2] + 108LL) << 24) | 0xC0C0C;
    v27 = *a1;
    sub_7FF88C7AD860(*(_QWORD *)(v27 + 44), *(_QWORD *)(v27 + 52), v4);
    v28 = ((unsigned __int8)*(_DWORD *)(a1[2] + 108LL) << 24) | 0x232323;
    v29 = (float *)(*a1 + 52LL);
    v30 = sub_7FF88C6306F0(&v16, X, X);
    v21 = *(_QWORD *)sub_7FF88C637420(v29, &v17, v30);
    v23 = v21;
    v31 = *a1 + 44LL;
    v32 = sub_7FF88C6306F0(&v18, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v20 = *(_QWORD *)sub_7FF88C637480(v31, (__int64)v19);
    v22 = v20;
    sub_7FF88C7AD860(v20, v23, v28);
    v9[0] = aAlwaysOn;
    v9[1] = aOnHotkey;
    v9[2] = aToggle;
    v9[3] = aOffHotkey;
    v10 = 0;
    for ( j = 0; j < 4; ++j )
    {
      v33 = sub_7FF88C6306F0(&v24, 0.0, 0.0);
      v34 = *(_DWORD *)a1[1] == j;
      v35 = (_BYTE *)v9[j];
      if ( sub_7FF88C7CC3F0(v35, v34, 0, v33, 0) != 0 )
      {
        *(_DWORD *)a1[1] = j;
        v10 = 1;
      }
    }
    *(_QWORD *)(*a1 + 76LL) = *(_QWORD *)(*a1 + 60LL);
    if ( v10 != 0 || (unsigned __int8)sub_7FF88C7AF200(27) != 0 )
      *(_BYTE *)(*a1 + 200LL) = 0;
    *(_OWORD *)(a1[2] + 840LL) = v6;
    return sub_7FF88C7B33C0(v5);
  }
  return result;
}
