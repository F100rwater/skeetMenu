// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C7B1960(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // rdi
  __int64 i; // rcx
  const char *v5; // rax
  __int64 v6; // rax
  float *v7; // rax
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v11[68]; // [rsp+50h] [rbp-E8h] BYREF
  float v12; // [rsp+94h] [rbp-A4h]
  float v13; // [rsp+98h] [rbp-A0h]
  float v14; // [rsp+9Ch] [rbp-9Ch]
  float *v15; // [rsp+A0h] [rbp-98h]
  _BYTE v16[40]; // [rsp+A8h] [rbp-90h] BYREF
  float v17; // [rsp+D0h] [rbp-68h]
  int v18; // [rsp+E0h] [rbp-58h] BYREF
  int v19; // [rsp+E4h] [rbp-54h] BYREF
  float v20; // [rsp+E8h] [rbp-50h] BYREF
  _BYTE v21[8]; // [rsp+ECh] [rbp-4Ch] BYREF
  _BYTE v22[12]; // [rsp+F4h] [rbp-44h] BYREF
  double v23; // [rsp+100h] [rbp-38h]
  double v24; // [rsp+108h] [rbp-30h]
  __int64 v25; // [rsp+110h] [rbp-28h]
  float v26; // [rsp+118h] [rbp-20h]
  float v27; // [rsp+11Ch] [rbp-1Ch]
  __int64 v28; // [rsp+120h] [rbp-18h]

  v3 = &v10;
  for ( i = 64; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 = (__int64 *)((char *)v3 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v10 = qword_7FF88CE0D2C0;
  if ( (a3 & 0x8000) == 0 )
  {
    *(_QWORD *)(a1 + 68) = *(_QWORD *)(a1 + 60);
    if ( (a3 & 0x40) == 0 && (a3 & 0x1000) == 0 )
    {
      v12 = *(float *)(a1 + 60) - *(float *)(a1 + 44);
      v13 = *(float *)(a1 + 64) - *(float *)(a1 + 48);
      v23 = v13;
      v24 = v12;
      v5 = (const char *)sub_7FF88C59A420(a1);
      sub_7FF88C602EC0(v11, 64, "%s_%.0f_%.0f", v5, v24, v23);
      v6 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      v14 = sub_7FF88C7AA260(v6);
      v25 = v10 + 672;
      sub_7FF88C591570(v16, v11);
      v15 = (float *)sub_7FF88C5E8060(v25, v16);
      sub_7FF88C592D60(v16);
      v18 = dword_7FF88CA57BA4;
      v19 = 0;
      v20 = *v15 + (float)(v14 * *(float *)&dword_7FF88CA771AC);
      v7 = (float *)sub_7FF88C5D8D30(&v20, &v19, &v18);
      *v15 = *v7;
    }
  }
  result = (unsigned __int16)a3 & 0x8000;
  if ( (a3 & 0x8000) == 0 )
  {
    if ( (a3 & 0x1000) != 0 )
    {
      v26 = *(float *)(a2 + 12);
    }
    else
    {
      if ( (a3 & 0x40) != 0 || (a3 & 0x40000) != 0 )
        v27 = X;
      else
        v27 = *(float *)(v10 + 104);
      v26 = *(float *)(a2 + 12) + v27;
    }
    v17 = v26;
    v28 = a1 + 60;
    v9 = sub_7FF88C6306F0(v21);
    result = *(_QWORD *)sub_7FF88C637480(v28, v22, v9);
    *(_QWORD *)(a1 + 60) = result;
  }
  return result;
}
