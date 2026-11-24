int __fastcall sub_7FF88C8A3D90(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rdi
  __int64 i; // rcx
  float *v5; // rax
  float *v6; // rax
  float *v7; // rax
  float *v8; // rax
  _QWORD v9[4]; // [rsp+20h] [rbp-158h] BYREF
  float v10; // [rsp+48h] [rbp-130h] BYREF
  float v11; // [rsp+4Ch] [rbp-12Ch] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v13[8]; // [rsp+58h] [rbp-120h] BYREF
  _BYTE v14[36]; // [rsp+60h] [rbp-118h] BYREF
  float v15[8]; // [rsp+84h] [rbp-F4h] BYREF
  float v16[8]; // [rsp+A4h] [rbp-D4h] BYREF
  float v17[8]; // [rsp+C4h] [rbp-B4h] BYREF
  float v18[4]; // [rsp+E4h] [rbp-94h] BYREF
  int j; // [rsp+F4h] [rbp-84h]
  __int128 v20; // [rsp+F8h] [rbp-80h]
  float v21; // [rsp+110h] [rbp-68h] BYREF
  float v22; // [rsp+118h] [rbp-60h] BYREF
  float v23; // [rsp+120h] [rbp-58h] BYREF
  float v24; // [rsp+128h] [rbp-50h] BYREF
  __int64 v25; // [rsp+130h] [rbp-48h]
  void (__fastcall *v26)(__int64, __int64, __int64); // [rsp+138h] [rbp-40h]
  __int64 v27; // [rsp+140h] [rbp-38h]
  void (__fastcall *v28)(__int64, __int64, __int64); // [rsp+148h] [rbp-30h]

  v2 = v9;
  for ( i = 82; i != 0; --i )
    *v2++ = -858993460;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  if ( a2 == 0 )
    return sub_7FF88C8A4380(a1, 0);
  *(_OWORD *)(a1 + 452) = *(_OWORD *)a2;
  if ( *(_BYTE *)(a1 + 212) != 0 )
  {
    v9[0] = 0;
    LODWORD(v9[1]) = (int)*(float *)a1;
    HIDWORD(v9[1]) = (int)*(float *)(a1 + 4);
    *(_OWORD *)(a1 + 420) = *(_OWORD *)v9;
    if ( *(_DWORD *)(a2 + 8) <= *(_DWORD *)a2 || *(_DWORD *)(a2 + 12) <= *(_DWORD *)(a2 + 4) )
    {
      *(_OWORD *)&v9[2] = 0u;
      *(_OWORD *)(a1 + 420) = 0u;
    }
    v25 = *(_QWORD *)(a1 + 32);
    v26 = *(void (__fastcall **)(__int64, __int64, __int64))(**(_QWORD **)(a1 + 32) + 360LL);
    v26(v25, 1, a1 + 420);
    *(_BYTE *)(a1 + 417) = 1;
    return sub_7FF88C8A8A00(a1);
  }
  else
  {
    v5 = sub_7FF88C6306F0(&v21, (float)*(int *)a2, (float)*(int *)(a2 + 4));
    sub_7FF88C8A36B0(a1, &v10, *(_QWORD *)v5);
    v6 = sub_7FF88C6306F0(&v22, (float)*(int *)(a2 + 8), (float)*(int *)(a2 + 4));
    sub_7FF88C8A36B0(a1, v12, *(_QWORD *)v6);
    v7 = sub_7FF88C6306F0(&v23, (float)*(int *)(a2 + 8), (float)*(int *)(a2 + 12));
    sub_7FF88C8A36B0(a1, v13, *(_QWORD *)v7);
    v8 = sub_7FF88C6306F0(&v24, (float)*(int *)a2, (float)*(int *)(a2 + 12));
    sub_7FF88C8A36B0(a1, v14, *(_QWORD *)v8);
    v15[0] = v10;
    v16[0] = v11;
    v17[0] = v10;
    v18[0] = v11;
    for ( j = 1; j < 4; ++j )
    {
      v15[0] = *(float *)sub_7FF88C62B0F0(v15, &v10 + 2 * j);
      v16[0] = *(float *)sub_7FF88C62B0F0(v16, &v12[8 * j - 4]);
      v17[0] = *(float *)sub_7FF88C62B030(v17, &v10 + 2 * j);
      v18[0] = *(float *)sub_7FF88C62B030(v18, &v12[8 * j - 4]);
    }
    if ( *(_DWORD *)(a2 + 8) <= *(_DWORD *)a2 || *(_DWORD *)(a2 + 12) <= *(_DWORD *)(a2 + 4) )
    {
      v17[0] = v15[0];
      v18[0] = v16[0];
    }
    LODWORD(v20) = (int)sub_7FF88C69F2B0(v15[0]);
    DWORD1(v20) = (int)sub_7FF88C69F2B0(v16[0]);
    DWORD2(v20) = (int)sub_7FF88C651670();
    HIDWORD(v20) = (int)sub_7FF88C651670();
    *(_OWORD *)(a1 + 420) = v20;
    if ( *(_DWORD *)(a2 + 8) <= *(_DWORD *)a2 || *(_DWORD *)(a2 + 12) <= *(_DWORD *)(a2 + 4) )
    {
      *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 420);
      *(_DWORD *)(a1 + 432) = *(_DWORD *)(a1 + 424);
    }
    v27 = *(_QWORD *)(a1 + 32);
    v28 = *(void (__fastcall **)(__int64, __int64, __int64))(**(_QWORD **)(a1 + 32) + 360LL);
    v28(v27, 1, a1 + 420);
    *(_BYTE *)(a1 + 417) = 1;
    return sub_7FF88C8A8A00(a1);
  }
}
