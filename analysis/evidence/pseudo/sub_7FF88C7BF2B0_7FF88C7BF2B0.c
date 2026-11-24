void __fastcall sub_7FF88C7BF2B0(char *a1)
{
  _DWORD *v1; // rdi
  __int64 i; // rcx
  __int64 v3; // rax
  __int64 *v4; // rax
  float *v5; // rax
  _QWORD v6[2]; // [rsp+40h] [rbp-1A8h] BYREF
  char v7; // [rsp+50h] [rbp-198h]
  int v8; // [rsp+54h] [rbp-194h]
  int v9; // [rsp+58h] [rbp-190h]
  char *Str; // [rsp+60h] [rbp-188h]
  char *v11; // [rsp+68h] [rbp-180h]
  size_t Size; // [rsp+70h] [rbp-178h]
  int v13; // [rsp+78h] [rbp-170h]
  int j; // [rsp+7Ch] [rbp-16Ch]
  int v15; // [rsp+80h] [rbp-168h]
  char *v16; // [rsp+88h] [rbp-160h]
  char v17; // [rsp+90h] [rbp-158h]
  bool v18; // [rsp+91h] [rbp-157h]
  void *Src; // [rsp+98h] [rbp-150h]
  size_t v20; // [rsp+A0h] [rbp-148h]
  _QWORD v21[4]; // [rsp+B8h] [rbp-130h] BYREF
  float v22[3]; // [rsp+D8h] [rbp-110h] BYREF
  float v23; // [rsp+E4h] [rbp-104h]
  float v24; // [rsp+E8h] [rbp-100h]
  int k; // [rsp+ECh] [rbp-FCh]
  float v26; // [rsp+F0h] [rbp-F8h]
  int m; // [rsp+F4h] [rbp-F4h]
  __int64 v28; // [rsp+F8h] [rbp-F0h]
  float v29; // [rsp+108h] [rbp-E0h] BYREF
  float v30; // [rsp+10Ch] [rbp-DCh]
  float v31; // [rsp+114h] [rbp-D4h]
  int v32; // [rsp+118h] [rbp-D0h]
  float v33; // [rsp+11Ch] [rbp-CCh]
  int n; // [rsp+120h] [rbp-C8h]
  float v35; // [rsp+124h] [rbp-C4h]
  int ii; // [rsp+128h] [rbp-C0h]
  __int64 v37; // [rsp+130h] [rbp-B8h]
  int v38; // [rsp+138h] [rbp-B0h]
  _BYTE v39[8]; // [rsp+148h] [rbp-A0h] BYREF
  _BYTE v40[8]; // [rsp+150h] [rbp-98h] BYREF
  __int64 v41; // [rsp+158h] [rbp-90h]
  __int64 v42; // [rsp+160h] [rbp-88h]
  _BYTE v43[8]; // [rsp+168h] [rbp-80h] BYREF
  __int64 v44; // [rsp+170h] [rbp-78h]
  __int64 v45; // [rsp+178h] [rbp-70h]
  _BYTE v46[8]; // [rsp+180h] [rbp-68h] BYREF
  _BYTE v47[8]; // [rsp+188h] [rbp-60h] BYREF
  float v48; // [rsp+190h] [rbp-58h]
  int v49; // [rsp+194h] [rbp-54h]
  size_t v50; // [rsp+198h] [rbp-50h]
  char *v51; // [rsp+1A0h] [rbp-48h]
  __int64 v52; // [rsp+1A8h] [rbp-40h]
  __int64 v53; // [rsp+1B0h] [rbp-38h]
  __int64 v54; // [rsp+1B8h] [rbp-30h]
  int v55; // [rsp+1C0h] [rbp-28h]
  char *v56; // [rsp+1C8h] [rbp-20h]
  __int64 v57; // [rsp+1D0h] [rbp-18h]

  v1 = v6;
  for ( i = 104; i != 0; --i )
    *v1++ = -858993460;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v6[0] = qword_7FF88CE0D2C0;
  v6[1] = sub_7FF88C7B3380();
  v7 = sub_7FF88C7AF0B0();
  if ( v7 != 0 )
  {
    if ( (char *)qword_7FF88CE0D528 != a1 )
    {
      dword_7FF88CE0D520 = 0;
      qword_7FF88CE0D528 = (__int64)a1;
    }
    v3 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    v48 = sub_7FF88C7AA260(v3);
    v49 = dword_7FF88CE0D520;
    *(float *)&dword_7FF88CE0D520 = *(float *)&dword_7FF88CE0D520 + v48;
    if ( *(float *)&dword_7FF88CE0D520 > *(float *)&dword_7FF88CA69F88 )
    {
      v8 = 12;
      v9 = 0;
      for ( Str = a1; Str != nullptr && *Str != 0 && v9 < 12; Str = v51 )
      {
        v11 = strchr(Str, 10);
        if ( v11 != nullptr )
          v50 = v11 - Str;
        else
          v50 = strlen(Str);
        Size = v50;
        if ( v50 >= 0x12C )
          Size = 299;
        memcpy(&aRemovesTheWeap[300 * v9], Str, Size);
        aRemovesTheWeap[300 * v9++ + Size] = 0;
        if ( v11 != nullptr )
          v51 = v11 + 1;
        else
          v51 = nullptr;
      }
      if ( v9 != 0 )
      {
        v13 = 8;
        for ( j = 0; j < v9; ++j )
        {
          v15 = 0;
          v16 = &aRemovesTheWeap[300 * j];
          while ( *v16 != 0 && v15 < 8 )
          {
            v17 = 0;
            v18 = false;
            while ( *v16 == 1 || *v16 == 2 || *v16 == 3 || *v16 == 4 )
            {
              if ( *v16 == 1 )
              {
                v17 = 1;
              }
              else if ( *v16 == 2 )
              {
                v17 = 0;
              }
              else
              {
                v18 = *v16 == 3;
              }
              ++v16;
            }
            if ( *v16 == 0 )
              break;
            Src = v16;
            while ( *v16 != 0 && *v16 != 1 && *v16 != 2 && *v16 != 3 && *v16 != 4 )
              ++v16;
            v20 = v16 - (_BYTE *)Src;
            if ( (unsigned __int64)(v16 - (_BYTE *)Src) >= 0x12C )
              v20 = 299;
            memcpy(&aRemovesTheWeap_0[2416 * j + 302 * v15], Src, v20);
            aRemovesTheWeap_0[2416 * j + 302 * v15 + v20] = 0;
            aRemovesTheWeap_0[2416 * j + 300 + 302 * v15] = v17;
            aRemovesTheWeap_0[2416 * j + 301 + 302 * v15++] = v18;
          }
          dword_7FF88CE15480[j] = v15;
        }
        v21[0] = *(_QWORD *)(v6[0] + 636LL);
        sub_7FF88C6306F0(v39);
        sub_7FF88C637480((__int64)v21, (__int64)v22);
        v23 = 0.0;
        v24 = 0.0;
        for ( k = 0; k < v9; ++k )
        {
          v26 = 0.0;
          for ( m = 0; m < dword_7FF88CE15480[k]; ++m )
          {
            if ( aRemovesTheWeap_0[2416 * k + 300 + 302 * m] != 0 )
              v52 = qword_7FF88CE16368;
            else
              v52 = qword_7FF88CE16360;
            v28 = v52;
            v53 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            sub_7FF88C8A2610(v53, &v29, v28, &aRemovesTheWeap_0[2416 * k + 302 * m]);
            v26 = v26 + v29;
            if ( v30 > v24 )
              v24 = v30;
          }
          if ( v26 > v23 )
            v23 = v26;
        }
        v23 = v23 + *(float *)&dword_7FF88CA69F90;
        v31 = (float)((float)(v24 * (float)v9) + (float)((float)(v9 - 1) * X)) + *(float *)&dword_7FF88CA69F90;
        v32 = *(_DWORD *)(v6[0] + 108LL);
        v42 = *(_QWORD *)sub_7FF88C6306F0(v40);
        v41 = *(_QWORD *)v22;
        sub_7FF88C7AE1B0(*(_QWORD *)v22, v42, ((unsigned __int8)v32 << 24) | 0x232323u);
        v45 = *(_QWORD *)sub_7FF88C6306F0(v43);
        v44 = *(_QWORD *)v22;
        sub_7FF88C7AE320(*(_QWORD *)v22, v45, ((unsigned __int8)v32 << 24) | 0x3C3C3Cu, 0);
        v33 = v22[1] + *(float *)&dword_7FF88CA69F8C;
        for ( n = 0; n < v9; ++n )
        {
          v35 = v22[0] + *(float *)&dword_7FF88CA69F8C;
          for ( ii = 0; ii < dword_7FF88CE15480[n]; ++ii )
          {
            if ( aRemovesTheWeap_0[2416 * n + 300 + 302 * ii] != 0 )
              v54 = qword_7FF88CE16368;
            else
              v54 = qword_7FF88CE16360;
            v37 = v54;
            if ( aRemovesTheWeap_0[2416 * n + 301 + 302 * ii] != 0 )
              v55 = ((unsigned __int8)v32 << 24) | 0x90D29C;
            else
              v55 = ((unsigned __int8)v32 << 24) | 0xCDCDCD;
            v38 = v55;
            v4 = (__int64 *)sub_7FF88C6306F0(v46);
            v56 = &aRemovesTheWeap_0[2416 * n + 302 * ii];
            sub_7FF88C7ADFE0(
              302 * ii + (unsigned int)&aRemovesTheWeap_0[2416 * n],
              (int)v35,
              (int)v33,
              v38,
              v37,
              0,
              *v4);
            v57 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v5 = (float *)sub_7FF88C8A2610(v57, v47, v37, &aRemovesTheWeap_0[2416 * n + 302 * ii]);
            v35 = v35 + *v5;
          }
          v33 = v33 + (float)(v24 + X);
        }
      }
    }
  }
  else if ( (char *)qword_7FF88CE0D528 == a1 )
  {
    qword_7FF88CE0D528 = 0;
    dword_7FF88CE0D520 = 0;
  }
}
