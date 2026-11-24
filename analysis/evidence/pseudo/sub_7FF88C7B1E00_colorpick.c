// Hidden C++ exception states: #wind=2
_OWORD *sub_7FF88C7B1E00(_OWORD *a1, ...)
{
  __int64 *v1; // rdi
  __int64 i; // rcx
  int v3; // edx
  int v4; // r8d
  int v5; // r9d
  _OWORD *v6; // rax
  _DWORD *v7; // rax
  __int64 v9; // [rsp+30h] [rbp-1D8h] BYREF
  int *v10; // [rsp+38h] [rbp-1D0h]
  _BYTE v11[16]; // [rsp+44h] [rbp-1C4h] BYREF
  char v12; // [rsp+54h] [rbp-1B4h]
  __int64 v13; // [rsp+58h] [rbp-1B0h]
  char v14; // [rsp+64h] [rbp-1A4h] BYREF
  _BYTE v15[28]; // [rsp+84h] [rbp-184h] BYREF
  char v16; // [rsp+A0h] [rbp-168h]
  _BYTE v17[24]; // [rsp+A8h] [rbp-160h] BYREF
  _BYTE v18[24]; // [rsp+C0h] [rbp-148h] BYREF
  _BYTE v19[24]; // [rsp+D8h] [rbp-130h] BYREF
  _BYTE v20[24]; // [rsp+F0h] [rbp-118h] BYREF
  char v21; // [rsp+108h] [rbp-100h] BYREF
  _BYTE v22[16]; // [rsp+118h] [rbp-F0h] BYREF
  _BYTE *v23; // [rsp+128h] [rbp-E0h]
  __int128 v24; // [rsp+130h] [rbp-D8h]
  __int128 v25; // [rsp+140h] [rbp-C8h]
  int v26; // [rsp+150h] [rbp-B8h] BYREF
  int v27; // [rsp+154h] [rbp-B4h] BYREF
  float v28[6]; // [rsp+158h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+170h] [rbp-98h]
  __int64 v30; // [rsp+178h] [rbp-90h]
  __int64 v31; // [rsp+180h] [rbp-88h]
  __int64 v32; // [rsp+188h] [rbp-80h]
  __int64 v33; // [rsp+190h] [rbp-78h]
  __int64 v34; // [rsp+198h] [rbp-70h]
  __int64 v35; // [rsp+1A0h] [rbp-68h]
  __int64 v36; // [rsp+1A8h] [rbp-60h]
  __int64 v37; // [rsp+1B0h] [rbp-58h]
  float v38; // [rsp+1B8h] [rbp-50h]
  float v39; // [rsp+1BCh] [rbp-4Ch]
  float v40; // [rsp+1C0h] [rbp-48h]
  float v41; // [rsp+1C4h] [rbp-44h]
  __int64 v42; // [rsp+1C8h] [rbp-40h]
  __int64 v43; // [rsp+1D0h] [rbp-38h]
  int v44; // [rsp+1D8h] [rbp-30h]
  __int64 v46; // [rsp+218h] [rbp+10h] BYREF
  va_list va; // [rsp+218h] [rbp+10h]
  float *v48; // [rsp+220h] [rbp+18h]
  float *v49; // [rsp+228h] [rbp+20h]
  __int64 v50; // [rsp+230h] [rbp+28h]
  _DWORD *v51; // [rsp+238h] [rbp+30h]
  __int64 v52; // [rsp+240h] [rbp+38h]
  va_list va1; // [rsp+248h] [rbp+40h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v46 = va_arg(va1, _QWORD);
  v48 = va_arg(va1, float *);
  v49 = va_arg(va1, float *);
  v50 = va_arg(va1, _QWORD);
  v51 = va_arg(va1, _DWORD *);
  v52 = va_arg(va1, _QWORD);
  v1 = &v9;
  for ( i = 114; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 = (__int64 *)((char *)v1 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v9 = qword_7FF88CE0D2C0;
  if ( dword_7FF88CE0D450 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE0D450);
    if ( dword_7FF88CE0D450 == -1 )
    {
      sub_7FF88C806810(&unk_7FF88CE0D400, 80);
      sub_7FF88C7F4E00(&unk_7FF88CE0D400);
      atexit(sub_7FF88CA4FC80);
      Init_thread_footer(&dword_7FF88CE0D450);
    }
  }
  if ( dword_7FF88CE0D4B0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE0D4B0);
    if ( dword_7FF88CE0D4B0 == -1 )
    {
      sub_7FF88C806830(&unk_7FF88CE0D460, 80);
      sub_7FF88C7F4E60(&unk_7FF88CE0D460);
      atexit(sub_7FF88CA4FCE0);
      Init_thread_footer(&dword_7FF88CE0D4B0);
    }
  }
  v29 = sub_7FF88C809260(&unk_7FF88CE0D400, v17, (__int64 *)va);
  v30 = v29;
  v31 = sub_7FF88C808E60(&unk_7FF88CE0D400, v18);
  v32 = v31;
  v16 = sub_7FF88C7F8530(v30, v31);
  sub_7FF88C7F6DE0(v18);
  sub_7FF88C7F6DE0(v17);
  if ( v16 != 0 )
    *(_DWORD *)sub_7FF88C7F8C20(&unk_7FF88CE0D400, (__int64 *)va) = -1;
  v10 = (int *)sub_7FF88C7F8C20(&unk_7FF88CE0D400, (__int64 *)va);
  v33 = 0;
  sub_7FF88C7F55C0((unsigned int)v11, *v51, v51[1], v51[2], v51[3]);
  v34 = sub_7FF88C8092F0(&unk_7FF88CE0D460, v19, (__int64 *)va);
  v35 = v34;
  v36 = sub_7FF88C808EB0(&unk_7FF88CE0D460, v20);
  v37 = v36;
  v12 = sub_7FF88C7F85F0(v35, v36);
  sub_7FF88C7F6E00(v20);
  sub_7FF88C7F6E00(v19);
  v13 = sub_7FF88C7F8C60(&unk_7FF88CE0D460, (__int64 *)va);
  if ( v12 != 0 || (_BYTE)v52 != 0 )
  {
    v38 = (float)(int)sub_7FF88C806950(v11);
    v39 = sub_7FF88C7F9D80(v11);
    v40 = sub_7FF88C7FA710(v11);
    v41 = sub_7FF88C7FA440(v11);
    v6 = (_OWORD *)sub_7FF88C7F5A20((unsigned int)&v21, v3, v4, v5, LODWORD(v38));
    *(_OWORD *)v13 = *v6;
  }
  v23 = v22;
  v24 = *(_OWORD *)sub_7FF88C7F5BF0(v22, v46 + 44, v46 + 52);
  v25 = v24;
  v42 = sub_7FF88C59A420(v46);
  v43 = *(_QWORD *)(v46 + 88);
  *(_OWORD *)&v28[2] = v25;
  sub_7FF88C7AF320(v43, v42, (unsigned int)&v28[2], (unsigned int)&v14, (__int64)v15, 0);
  if ( (unsigned __int8)sub_7FF88C7AF270(1) != 0 )
  {
    if ( (unsigned __int8)sub_7FF88C7AF0B0() == 0 && *v10 != 0 || *v10 == 1 || *v10 == 2 )
    {
      if ( ((unsigned __int8)sub_7FF88C7AF0B0() != 0 || *v10 == 1) && *v10 != 0 && *v10 != 2 )
      {
        *v10 = 1;
      }
      else if ( ((unsigned __int8)sub_7FF88C7AF0B0() != 0 || *v10 == 2) && (unsigned int)*v10 >= 2 )
      {
        *v10 = 2;
      }
    }
    else
    {
      *v10 = 0;
    }
  }
  else
  {
    *v10 = -1;
  }
  v44 = *v10;
  if ( v44 != 0 )
  {
    if ( v44 == 1 )
    {
      *(float *)v13 = *(float *)&dword_7FF88CA57BA4
                    - (float)((float)(*(float *)(v9 + 640) - *(float *)(v50 + 4)) / *(float *)(v50 + 12));
    }
    else if ( v44 == 2 )
    {
      v26 = dword_7FF88CA771FC;
      v27 = 0;
      v28[0] = (float)((float)(*(float *)(v9 + 636) - *v49) / v49[2]) * *(float *)&dword_7FF88CA771FC;
      v7 = (_DWORD *)sub_7FF88C5D8D30(v28, &v27, &v26);
      *(_DWORD *)(v13 + 12) = *v7;
    }
  }
  else
  {
    *(float *)(v13 + 4) = (float)(*(float *)(v9 + 636) - *v48) / v48[2];
    *(float *)(v13 + 8) = *(float *)&dword_7FF88CA57BA4 - (float)((float)(*(float *)(v9 + 640) - v48[1]) / v48[3]);
  }
  *a1 = *(_OWORD *)v13;
  return a1;
}
