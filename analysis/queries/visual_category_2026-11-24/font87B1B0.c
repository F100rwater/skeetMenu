char __fastcall sub_7FF88C87B1B0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, char a6, int a7)
{
  char *v7; // rdi
  __int64 i; // rcx
  _DWORD *v9; // rax
  __int64 v11; // rax
  char v12; // [rsp+30h] [rbp-178h] BYREF
  _BYTE v13[180]; // [rsp+50h] [rbp-158h] BYREF
  int v14[8]; // [rsp+104h] [rbp-A4h] BYREF
  _DWORD v15[8]; // [rsp+124h] [rbp-84h] BYREF
  _BYTE v16[16]; // [rsp+144h] [rbp-64h] BYREF
  int v17; // [rsp+154h] [rbp-54h]
  float X; // [rsp+158h] [rbp-50h]
  bool v19; // [rsp+15Ch] [rbp-4Ch]
  int v20; // [rsp+160h] [rbp-48h]
  int v21; // [rsp+164h] [rbp-44h]
  int v22; // [rsp+170h] [rbp-38h] BYREF
  char v23; // [rsp+174h] [rbp-34h]
  unsigned int v25; // [rsp+180h] [rbp-28h]
  __int64 v26; // [rsp+188h] [rbp-20h]
  BOOL v27; // [rsp+190h] [rbp-18h]
  float v28; // [rsp+194h] [rbp-14h]

  v7 = &v12;
  for ( i = 92; i != 0; --i )
  {
    *(_DWORD *)v7 = -858993460;
    v7 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB1689);
  if ( a7 <= 1 )
  {
    v23 = sub_7FF88C888F10(a1, a2, a3, a4, a5, a6);
  }
  else
  {
    v22 = 4;
    v9 = (_DWORD *)sub_7FF88C62B090(&a7, &v22);
    v23 = sub_7FF88C889DB0(a1, a2, a3, a5, *v9);
  }
  v12 = v23;
  if ( v23 == 0 )
    return 0;
  *(_QWORD *)(a1 + 128) = a2;
  *(_BYTE *)(a1 + 45) = a6;
  sub_7FF88C88DE10(a1 + 232, a3, a4 + a3);
  v11 = sub_7FF88C652810(a1 + 232);
  v25 = sub_7FF88C87D630(v11, 0);
  v26 = sub_7FF88C652810(a1 + 232);
  if ( (unsigned int)sub_7FF88C87D670(v13, v26, v25) != 0 )
  {
    sub_7FF88C87DD60(v13, v14, v15, v16);
    v17 = v14[0] - v15[0];
    X = sub_7FF88C87DCD0(v13);
    v27 = v17 <= 20;
    v19 = v17 <= 20;
    if ( v17 > 20 )
    {
      *(float *)(a1 + 264) = X;
      *(_DWORD *)(a1 + 268) = dword_7FF88CA57BA4;
    }
    else
    {
      v20 = (int)ceilf(X);
      if ( v20 < 1 )
        v20 = 1;
      *(float *)(a1 + 264) = (float)v20;
      v21 = (int)(float)((float)((float)(v14[0] - v15[0]) * *(float *)(a1 + 264)) + *(float *)&dword_7FF88CA69F70);
      if ( v21 <= 0 )
        v28 = *(float *)&dword_7FF88CA57BA4;
      else
        v28 = (float)a5 / (float)v21;
      *(float *)(a1 + 268) = v28;
    }
    *(_DWORD *)(a1 + 272) = (int)(float)((float)((float)v14[0] * *(float *)(a1 + 264)) + *(float *)&dword_7FF88CA69F70);
    *(_DWORD *)(a1 + 136) = 2;
  }
  return 1;
}
