char __fastcall sub_7FF88C7CC3F0(_BYTE *a1, unsigned __int8 a2, int a3, float *a4, int a5)
{
  __int64 *v5; // rdi
  __int64 i; // rcx
  float *v7; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  float *v12; // rax
  float *v13; // rax
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // [rsp+40h] [rbp-1E8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-1E0h]
  float v18; // [rsp+50h] [rbp-1D8h]
  _QWORD v19[2]; // [rsp+68h] [rbp-1C0h] BYREF
  float v20; // [rsp+84h] [rbp-1A4h]
  float v21; // [rsp+88h] [rbp-1A0h]
  float v22; // [rsp+8Ch] [rbp-19Ch]
  float v23; // [rsp+90h] [rbp-198h]
  bool v24; // [rsp+94h] [rbp-194h]
  char v25; // [rsp+A4h] [rbp-184h] BYREF
  _BYTE v26[16]; // [rsp+C4h] [rbp-164h] BYREF
  char v27; // [rsp+D4h] [rbp-154h]
  bool v28; // [rsp+D5h] [rbp-153h]
  char v29; // [rsp+D6h] [rbp-152h]
  __int64 v30; // [rsp+D8h] [rbp-150h]
  _BYTE v31[4]; // [rsp+E8h] [rbp-140h] BYREF
  float v32; // [rsp+ECh] [rbp-13Ch]
  int v33; // [rsp+F4h] [rbp-134h]
  int v34; // [rsp+F8h] [rbp-130h]
  bool v35; // [rsp+FCh] [rbp-12Ch]
  int v36; // [rsp+100h] [rbp-128h]
  unsigned int v37; // [rsp+104h] [rbp-124h]
  int v38; // [rsp+108h] [rbp-120h]
  float v39; // [rsp+118h] [rbp-110h] BYREF
  float v40; // [rsp+120h] [rbp-108h] BYREF
  float v41; // [rsp+128h] [rbp-100h] BYREF
  float v42; // [rsp+130h] [rbp-F8h] BYREF
  _BYTE v43[8]; // [rsp+138h] [rbp-F0h] BYREF
  __int64 v44; // [rsp+140h] [rbp-E8h]
  __int64 v45; // [rsp+148h] [rbp-E0h]
  __int64 v46; // [rsp+150h] [rbp-D8h]
  __int64 v47; // [rsp+158h] [rbp-D0h]
  float v48; // [rsp+160h] [rbp-C8h] BYREF
  float v49; // [rsp+168h] [rbp-C0h] BYREF
  __int64 v50; // [rsp+170h] [rbp-B8h]
  _OWORD v51[2]; // [rsp+180h] [rbp-A8h] BYREF
  __int128 v52; // [rsp+1A0h] [rbp-88h] BYREF
  float v53; // [rsp+1B0h] [rbp-78h]
  int v54; // [rsp+1B4h] [rbp-74h]
  _QWORD *v55; // [rsp+1B8h] [rbp-70h]
  float v56; // [rsp+1C0h] [rbp-68h]
  float v57; // [rsp+1C4h] [rbp-64h]
  bool v58; // [rsp+1C8h] [rbp-60h]
  bool v59; // [rsp+1C9h] [rbp-5Fh]
  int v60; // [rsp+1CCh] [rbp-5Ch]
  BOOL v61; // [rsp+1D0h] [rbp-58h]
  __int64 v62; // [rsp+1D8h] [rbp-50h]
  __int64 v63; // [rsp+1E0h] [rbp-48h]
  __int64 v64; // [rsp+1E8h] [rbp-40h]
  int v65; // [rsp+1F0h] [rbp-38h]
  unsigned int v66; // [rsp+1F4h] [rbp-34h]
  bool v67; // [rsp+1F8h] [rbp-30h]
  int v68; // [rsp+1FCh] [rbp-2Ch]
  bool v69; // [rsp+200h] [rbp-28h]

  v5 = &v16;
  for ( i = 118; i != 0; --i )
  {
    *(_DWORD *)v5 = -858993460;
    v5 = (__int64 *)((char *)v5 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v16 = qword_7FF88CE0D2C0;
  v17 = sub_7FF88C7B3380();
  if ( a4[1] == *(float *)&dword_7FF88CA69F60 )
  {
    if ( *(float *)(v17 + 320) <= *(float *)&dword_7FF88CA69F60 )
      v54 = dword_7FF88CA771BC;
    else
      v54 = *(_DWORD *)(v17 + 320);
    v53 = *(float *)&v54;
  }
  else
  {
    v53 = a4[1];
  }
  v18 = v53;
  v55 = (_QWORD *)(v17 + 60);
  v56 = v53;
  if ( *a4 == *(float *)&dword_7FF88CA69F60 )
    v57 = *(float *)(v17 + 52) - X;
  else
    v57 = *a4;
  v7 = sub_7FF88C6306F0(&v39, v57, v56);
  sub_7FF88C7F5BF0(v19, v55, v7);
  v20 = *(float *)(v17 + 48) + *(float *)&dword_7FF88CA57BA4;
  v21 = (float)(*(float *)(v17 + 48) + *(float *)(v17 + 56)) - *(float *)&dword_7FF88CA57BA4;
  v22 = *((float *)v19 + 1);
  v23 = *((float *)v19 + 1) + *((float *)&v19[1] + 1);
  v58 = v20 > (float)(*((float *)v19 + 1) + *((float *)&v19[1] + 1)) || v22 > v21;
  v24 = v58;
  if ( v58 )
  {
    qmemcpy(v51, v19, 16);
    sub_7FF88C7B1960(v17, (__int64)v51, *(_DWORD *)(v17 + 40));
    return 0;
  }
  else
  {
    qmemcpy(&v51[1], v19, sizeof(_OWORD));
    v27 = sub_7FF88C7AF320(v17, (_DWORD)a1, (unsigned int)&v51[1], (unsigned int)&v25, (__int64)v26, 8200);
    v59 = (a3 & 0x4000000) != 0;
    v28 = v59;
    if ( (a3 & 0x4000000) != 0 )
    {
      v60 = a2;
    }
    else
    {
      v61 = a2 != 0 || v25 != 0;
      v60 = v61;
    }
    v29 = v60;
    if ( (_BYTE)v60 != 0 )
      v62 = qword_7FF88CE16368;
    else
      v62 = qword_7FF88CE16360;
    v30 = v62;
    v63 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    if ( v28 )
      v64 = qword_7FF88CE16360;
    else
      v64 = v30;
    sub_7FF88C8A2610(v63, v31, v64, asc_7FF88CABD0D4);
    if ( a2 != 0 )
    {
      v10 = sub_7FF88C6689B0(v9);
      sub_7FF88C816360(v10);
      v65 = v11;
    }
    else
    {
      v65 = ((unsigned __int8)(int)(float)((float)(200 * *(_DWORD *)(v16 + 108)) / *(float *)&dword_7FF88CA771FC) << 24)
          | 0xFFFFFF;
    }
    v33 = v65;
    v52 = *(_OWORD *)v19;
    sub_7FF88C7B1960(v17, (__int64)&v52, *(_DWORD *)(v17 + 40));
    if ( v25 != 0 )
    {
      v34 = 25;
      v66 = ((unsigned __int8)*(_DWORD *)(v16 + 108) << 24) | 0x191919;
      v12 = sub_7FF88C6306F0(&v40, X, X);
      v45 = *(_QWORD *)sub_7FF88C637420((float *)&v19[1], &v41, v12);
      v47 = v45;
      sub_7FF88C6306F0(&v42, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
      v44 = *(_QWORD *)sub_7FF88C637480((__int64)v19, (__int64)v43);
      v46 = v44;
      sub_7FF88C7AD860(v44, v47, v66);
    }
    if ( *a1 != 35 || a1[1] != 35 )
    {
      v67 = HIBYTE(a5) != 0;
      v35 = HIBYTE(a5) != 0;
      if ( HIBYTE(a5) != 0 )
        v68 = dword_7FF88CACAC94;
      else
        v68 = dword_7FF88CA7D620;
      v36 = (int)(float)(*(float *)v19 + *(float *)&v68);
      if ( v35 )
      {
        v37 = (unsigned __int8)a5
            | (BYTE1(a5) << 8)
            | (BYTE2(a5) << 16)
            | ((unsigned __int8)(*(_DWORD *)(v16 + 108) * (unsigned int)HIBYTE(a5) / 0xFF) << 24);
        v13 = sub_7FF88C6306F0(
                &v48,
                *(float *)v19 + *(float *)&dword_7FF88CA69F90,
                *((float *)v19 + 1) + (float)(v18 * *(float *)&dword_7FF88CA69F70));
        LOBYTE(v14) = 1;
        sub_7FF88C7AE630(*(_QWORD *)v13, v15, v37, v14);
      }
      v38 = (int)(float)(*((float *)v19 + 1)
                       + (float)((float)(*((float *)&v19[1] + 1) - v32) * *(float *)&dword_7FF88CA69F70));
      v50 = *(_QWORD *)sub_7FF88C6306F0(
                         &v49,
                         (float)(*(float *)v19 + *(float *)&v19[1]) - *(float *)&dword_7FF88CA771C0,
                         0.0);
      v69 = a2 == 0;
      sub_7FF88C7AD690((_DWORD)a1, v36, v38, v33, v30, a2 == 0, v50);
    }
    if ( (a3 & 0x4000) != 0 )
      return v26[0];
    else
      return v27;
  }
}
