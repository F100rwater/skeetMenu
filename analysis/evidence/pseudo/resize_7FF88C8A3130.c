// sub_7FF88C8A3130 @ 0x7ff88c8a3130
__int64 __fastcall sub_7FF88C8A3130(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char *v4; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  char v12; // [rsp+20h] [rbp-218h] BYREF
  __int64 v13; // [rsp+28h] [rbp-210h]
  _BYTE v14[8]; // [rsp+30h] [rbp-208h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-200h] BYREF
  _BYTE v16[40]; // [rsp+40h] [rbp-1F8h] BYREF
  _QWORD v17[8]; // [rsp+68h] [rbp-1D0h] BYREF
  _QWORD v18[5]; // [rsp+A8h] [rbp-190h] BYREF
  int j; // [rsp+D4h] [rbp-164h]
  float v20; // [rsp+E8h] [rbp-150h] BYREF
  _BYTE v21[28]; // [rsp+118h] [rbp-120h] BYREF
  int v22; // [rsp+134h] [rbp-104h]
  __int64 v23; // [rsp+148h] [rbp-F0h]
  char v24; // [rsp+154h] [rbp-E4h]
  _OWORD v25[3]; // [rsp+168h] [rbp-D0h] BYREF
  _BYTE v26[12]; // [rsp+198h] [rbp-A0h] BYREF
  int k; // [rsp+1A4h] [rbp-94h]
  int v28; // [rsp+1A8h] [rbp-90h]
  _QWORD v29[5]; // [rsp+1B8h] [rbp-80h] BYREF
  int v30; // [rsp+1E4h] [rbp-54h]
  _BYTE v31[8]; // [rsp+1F0h] [rbp-48h] BYREF
  _BYTE v32[8]; // [rsp+1F8h] [rbp-40h] BYREF
  _BYTE v33[8]; // [rsp+200h] [rbp-38h] BYREF
  float v34; // [rsp+208h] [rbp-30h]
  int v35; // [rsp+20Ch] [rbp-2Ch]
  __int64 v37; // [rsp+248h] [rbp+10h] BYREF
  __int64 v38; // [rsp+250h] [rbp+18h] BYREF
  int v39; // [rsp+258h] [rbp+20h]

  v39 = a4;
  v38 = a3;
  v37 = a2;
  v4 = &v12;
  for ( i = 130; i != 0; --i )
  {
    *(_DWORD *)v4 = -858993460;
    v4 += 4;
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB18E3);
  result = *(unsigned __int8 *)(a1 + 212);
  if ( *(_BYTE *)(a1 + 212) != 0 && v39 > 0 )
  {
    v13 = v37;
    v7 = sub_7FF88C6306F0(v31);
    sub_7FF88C637480(&v37, v14, v7);
    sub_7FF88C637480(&v37, v15, &v38);
    v8 = sub_7FF88C6306F0(v32);
    sub_7FF88C637480(&v37, v16, v8);
    sub_7FF88C5EA600(v17, 8, 4, sub_7FF88C630740);
    sub_7FF88C5EA600(v18, 8, 4, sub_7FF88C630740);
    for ( j = 0; j < 4; ++j )
    {
      sub_7FF88C8A9710(a1, &v20, *(_QWORD *)&v14[8 * j - 8]);
      v34 = v20 + (float)(*(float *)(a1 + 324) * *(float *)&dword_7FF88CAFB530);
      sub_7FF88C8B1860(v21);
      result = (unsigned __int8)sub_7FF88C8A9470(a1, &v20, &v17[j]);
      if ( (_BYTE)result == 0 )
        return result;
      result = (unsigned __int8)sub_7FF88C8A9470(a1, v21, &v18[j]);
      if ( (_BYTE)result == 0 )
        return result;
    }
    v22 = *(_DWORD *)(a1 + 200);
    v23 = *(_QWORD *)(a1 + 204);
    v24 = *(_BYTE *)(a1 + 417);
    v25[0] = *(_OWORD *)(a1 + 452);
    *(_BYTE *)(a1 + 212) = 0;
    v9 = (_QWORD *)sub_7FF88C6306F0(v33);
    sub_7FF88C8A27B0(a1, v10, *v9);
    sub_7FF88C8A85F0(a1);
    sub_7FF88C8A4380(a1, 0);
    sub_7FF88C8AA770(v26, 8);
    sub_7FF88C8AA730(v26, a1);
    sub_7FF88C8AA540(v26, v18, ((unsigned __int8)v39 << 24) | 0xF0F0Fu);
    for ( k = 0; k < 4; ++k )
    {
      v28 = (k + 1) % 4;
      v29[0] = v17[k];
      v29[1] = v17[v28];
      v29[2] = v18[v28];
      v29[3] = v18[k];
      if ( (unsigned int)k < 2 )
        v35 = 38;
      else
        v35 = 21;
      v30 = v35;
      sub_7FF88C8AA540(
        v26,
        v29,
        (unsigned __int8)v35 | ((unsigned __int8)v35 << 8) | ((unsigned __int8)v35 << 16) | ((unsigned __int8)v39 << 24));
    }
    *(_BYTE *)(a1 + 212) = 1;
    sub_7FF88C8A27B0(a1, v11, v23);
    sub_7FF88C8A85F0(a1);
    if ( v24 != 0 )
      return sub_7FF88C8A3D90(a1, v25);
    else
      return sub_7FF88C8A8A00(a1);
  }
  return result;
}
