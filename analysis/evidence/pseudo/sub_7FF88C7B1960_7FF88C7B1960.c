// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C7B1960(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // rdi
  __int64 i; // rcx
  const char *v5; // rax
  __int64 v6; // rax
  float *v7; // rax
  __int64 result; // rax
  float *v9; // rax
  __int64 *v10; // rax
  __int64 v11; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v12[68]; // [rsp+50h] [rbp-E8h] BYREF
  float v13; // [rsp+94h] [rbp-A4h]
  float v14; // [rsp+98h] [rbp-A0h]
  float v15; // [rsp+9Ch] [rbp-9Ch]
  float *v16; // [rsp+A0h] [rbp-98h]
  _BYTE v17[40]; // [rsp+A8h] [rbp-90h] BYREF
  float v18; // [rsp+D0h] [rbp-68h]
  int v19; // [rsp+E0h] [rbp-58h] BYREF
  int v20; // [rsp+E4h] [rbp-54h] BYREF
  float v21; // [rsp+E8h] [rbp-50h] BYREF
  float v22[2]; // [rsp+ECh] [rbp-4Ch] BYREF
  _BYTE v23[12]; // [rsp+F4h] [rbp-44h] BYREF
  double v24; // [rsp+100h] [rbp-38h]
  double v25; // [rsp+108h] [rbp-30h]
  __int64 v26; // [rsp+110h] [rbp-28h]
  float v27; // [rsp+118h] [rbp-20h]
  float v28; // [rsp+11Ch] [rbp-1Ch]
  __int64 v29; // [rsp+120h] [rbp-18h]

  v3 = &v11;
  for ( i = 64; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 = (__int64 *)((char *)v3 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v11 = qword_7FF88CE0D2C0;
  if ( (a3 & 0x8000) == 0 )
  {
    *(_QWORD *)(a1 + 68) = *(_QWORD *)(a1 + 60);
    if ( (a3 & 0x40) == 0 && (a3 & 0x1000) == 0 )
    {
      v13 = *(float *)(a1 + 60) - *(float *)(a1 + 44);
      v14 = *(float *)(a1 + 64) - *(float *)(a1 + 48);
      v24 = v14;
      v25 = v13;
      v5 = (const char *)sub_7FF88C59A420(a1);
      sub_7FF88C602EC0(v12, 64, "%s_%.0f_%.0f", v5, v25, v24);
      v6 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      v15 = sub_7FF88C7AA260(v6);
      v26 = v11 + 672;
      sub_7FF88C591570(v17, v12);
      v16 = (float *)sub_7FF88C5E8060(v26, v17);
      sub_7FF88C592D60(v17);
      v19 = dword_7FF88CA57BA4;
      v20 = 0;
      v21 = *v16 + (float)(v15 * *(float *)&dword_7FF88CA771AC);
      v7 = (float *)sub_7FF88C5D8D30(&v21, &v20, &v19);
      *v16 = *v7;
    }
  }
  result = (unsigned __int16)a3 & 0x8000;
  if ( (a3 & 0x8000) == 0 )
  {
    if ( (a3 & 0x1000) != 0 )
    {
      v27 = *(float *)(a2 + 12);
    }
    else
    {
      if ( (a3 & 0x40) != 0 || (a3 & 0x40000) != 0 )
        v28 = X;
      else
        v28 = *(float *)(v11 + 104);
      v27 = *(float *)(a2 + 12) + v28;
    }
    v18 = v27;
    v29 = a1 + 60;
    v9 = sub_7FF88C6306F0(v22, 0.0, v27);
    sub_7FF88C637480(v29, v23, v9);
    result = *v10;
    *(_QWORD *)(a1 + 60) = result;
  }
  return result;
}
