// Hidden C++ exception states: #wind=1
__int64 sub_7FF88C89DB20(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, char a6, ...)
{
  char *v6; // rdi
  __int64 i; // rcx
  char v9; // [rsp+20h] [rbp-1C8h] BYREF
  _QWORD v10[4]; // [rsp+28h] [rbp-1C0h] BYREF
  float v11[8]; // [rsp+48h] [rbp-1A0h] BYREF
  float v12[8]; // [rsp+68h] [rbp-180h] BYREF
  float v13[7]; // [rsp+88h] [rbp-160h] BYREF
  _DWORD v14[8]; // [rsp+A4h] [rbp-144h] BYREF
  _DWORD v15[8]; // [rsp+C4h] [rbp-124h] BYREF
  _DWORD v16[8]; // [rsp+E4h] [rbp-104h] BYREF
  _DWORD v17[5]; // [rsp+104h] [rbp-E4h] BYREF
  _BYTE v18[12]; // [rsp+118h] [rbp-D0h] BYREF
  _BYTE v19[12]; // [rsp+124h] [rbp-C4h] BYREF
  _BYTE v20[12]; // [rsp+130h] [rbp-B8h] BYREF
  _BYTE v21[12]; // [rsp+13Ch] [rbp-ACh] BYREF
  _BYTE v22[16]; // [rsp+148h] [rbp-A0h] BYREF
  _BYTE v23[32]; // [rsp+158h] [rbp-90h] BYREF
  _BYTE v24[8]; // [rsp+178h] [rbp-70h] BYREF
  _BYTE v25[16]; // [rsp+180h] [rbp-68h] BYREF
  __int128 v26; // [rsp+190h] [rbp-58h]
  __int128 v27; // [rsp+1A0h] [rbp-48h] BYREF
  int v28; // [rsp+1B0h] [rbp-38h]
  int v29; // [rsp+1B4h] [rbp-34h]
  __int64 v30; // [rsp+1B8h] [rbp-30h]

  v6 = &v9;
  for ( i = 110; i != 0; --i )
  {
    *(_DWORD *)v6 = -858993460;
    v6 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  v10[0] = a2;
  sub_7FF88C6306F0(v11, *(float *)&a2 + *(float *)&a3, *((float *)&a2 + 1));
  sub_7FF88C6306F0(v12, *(float *)&a2, *((float *)&a2 + 1) + *((float *)&a3 + 1));
  sub_7FF88C6306F0(v13, *(float *)&a2 + *(float *)&a3, *((float *)&a2 + 1) + *((float *)&a3 + 1));
  v14[0] = a4;
  if ( a6 != 0 )
    v28 = a4;
  else
    v28 = a5;
  v15[0] = v28;
  if ( a6 != 0 )
    v29 = a5;
  else
    v29 = a4;
  v16[0] = v29;
  v17[0] = a5;
  v30 = sub_7FF88C8B0DE0(v24);
  sub_7FF88C8AAC30(v18, v10, v14);
  sub_7FF88C8AAC30(v19, v11, v15);
  sub_7FF88C8AAC30(v20, v12, v16);
  sub_7FF88C8AAC30(v21, v13, v17);
  v26 = *(_OWORD *)sub_7FF88C8B0E70(v25, v18, v22);
  v27 = v26;
  sub_7FF88C8B10B0(v23, &v27, v30);
  sub_7FF88C8A75B0(a1, v23, 5);
  return sub_7FF88C8B2300(v23);
}
