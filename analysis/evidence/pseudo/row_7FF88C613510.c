// sub_7FF88C613510 @ 0x7ff88c613510
__int64 __fastcall sub_7FF88C613510(__int64 a1, __int64 a2, float *a3)
{
  char *v3; // rdi
  __int64 i; // rcx
  const void *v5; // rax
  const void *v6; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  char v11; // [rsp+20h] [rbp-1D8h] BYREF
  __int64 v12; // [rsp+88h] [rbp-170h]
  __int64 v13; // [rsp+90h] [rbp-168h]
  float v14[12]; // [rsp+A8h] [rbp-150h] BYREF
  float v15[7]; // [rsp+D8h] [rbp-120h] BYREF
  float v16; // [rsp+F4h] [rbp-104h]
  float v17; // [rsp+F8h] [rbp-100h]
  float v18; // [rsp+FCh] [rbp-FCh]
  __int64 v19; // [rsp+100h] [rbp-F8h]
  _BYTE v20[60]; // [rsp+118h] [rbp-E0h] BYREF
  char v21; // [rsp+154h] [rbp-A4h]
  int j; // [rsp+158h] [rbp-A0h]
  int k; // [rsp+15Ch] [rbp-9Ch]
  float v24; // [rsp+160h] [rbp-98h]
  float v25; // [rsp+164h] [rbp-94h]
  float v26; // [rsp+168h] [rbp-90h]
  _BYTE v27[48]; // [rsp+170h] [rbp-88h] BYREF
  _BYTE v28[12]; // [rsp+1A8h] [rbp-50h] BYREF
  _BYTE v29[12]; // [rsp+1B4h] [rbp-44h] BYREF
  __int64 v30; // [rsp+1C0h] [rbp-38h]
  float v31; // [rsp+1C8h] [rbp-30h]
  int v32; // [rsp+1CCh] [rbp-2Ch]
  int v33; // [rsp+1D0h] [rbp-28h]

  v3 = &v11;
  for ( i = 114; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 += 4;
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEAD4E5);
  memset((void *)a1, 0, 0x30u);
  sub_7FF88C630B40(a1 + 48);
  sub_7FF88C630B40(a1 + 60);
  sub_7FF88C630B40(v28);
  qmemcpy((void *)(a1 + 48), v5, 12);
  sub_7FF88C630B40(v29);
  qmemcpy((void *)(a1 + 60), v6, 12);
  v12 = a2;
  if ( a2 == 0 )
    return a1;
  v13 = *(_QWORD *)sub_7FF88C6562F0(v12);
  if ( v13 != 0 )
  {
    qmemcpy(v14, (const void *)sub_7FF88C656740(v13), 12);
    qmemcpy(v15, (const void *)sub_7FF88C656640(v13), 12);
    v16 = v15[0] - v14[0];
    v17 = v15[1] - v14[1];
    v18 = v15[2] - v14[2];
    if ( (unsigned __int8)sub_7FF88C613330(v14) != 0
      && (unsigned __int8)sub_7FF88C613330(v15) != 0
      && v16 > *(float *)&dword_7FF88CA69F60
      && *(float *)&dword_7FF88CA771F0 >= v16
      && v17 > *(float *)&dword_7FF88CA69F60
      && *(float *)&dword_7FF88CA771F0 >= v17
      && v18 > *(float *)&dword_7FF88CA69F60
      && *(float *)&dword_7FF88CA771F0 >= v18 )
    {
      qmemcpy((void *)(a1 + 48), v14, 12);
      qmemcpy((void *)(a1 + 60), v15, 12);
    }
  }
  v19 = *(_QWORD *)sub_7FF88C656AB0(v12);
  if ( v19 == 0 )
    goto LABEL_32;
  memset(v20, 0, 0x30u);
  v30 = sub_7FF88C656980(v19);
  sub_7FF88C658E50(v30, v20);
  v21 = 1;
  for ( j = 0; j < 3 && v21 != 0; ++j )
  {
    for ( k = 0; k < 4; ++k )
    {
      sub_7FF88C635820(v20, (unsigned int)j);
      if ( (unsigned __int8)sub_7FF88C5DBEA0() == 0 )
        v21 = 0;
    }
  }
  v24 = *(float *)(sub_7FF88C635820(v20, 0) + 12) - *a3;
  v25 = *(float *)(sub_7FF88C635820(v20, 1) + 12) - a3[1];
  v26 = *(float *)(sub_7FF88C635820(v20, 2) + 12) - a3[2];
  if ( v21 != 0
    && *(float *)&dword_7FF88CA771B8 > (float)((float)((float)(v24 * v24) + (float)(v25 * v25)) + (float)(v26 * v26))
    && (sub_7FF88C6133B0(v20, 0), *(float *)&dword_7FF88CA77174 > sub_7FF88C6501B0())
    && (sub_7FF88C6133B0(v20, 1), *(float *)&dword_7FF88CA77174 > sub_7FF88C6501B0())
    && (sub_7FF88C6133B0(v20, 2), *(float *)&dword_7FF88CA77174 > sub_7FF88C6501B0()) )
  {
    qmemcpy((void *)a1, v20, 48);
    return a1;
  }
  else
  {
LABEL_32:
    memset(v27, 0, sizeof(v27));
    qmemcpy((void *)a1, v27, 48);
    *(_DWORD *)sub_7FF88C635820(a1, 0) = dword_7FF88CA57BA4;
    *(_DWORD *)(sub_7FF88C635820(a1, 1) + 4) = dword_7FF88CA57BA4;
    *(_DWORD *)(sub_7FF88C635820(a1, 2) + 8) = dword_7FF88CA57BA4;
    v31 = *a3;
    v8 = sub_7FF88C635820(a1, 0);
    *(float *)(v8 + 12) = v31;
    v32 = *((_DWORD *)a3 + 1);
    v9 = sub_7FF88C635820(a1, 1);
    *(_DWORD *)(v9 + 12) = v32;
    v33 = *((_DWORD *)a3 + 2);
    v10 = sub_7FF88C635820(a1, 2);
    *(_DWORD *)(v10 + 12) = v33;
    return a1;
  }
}
