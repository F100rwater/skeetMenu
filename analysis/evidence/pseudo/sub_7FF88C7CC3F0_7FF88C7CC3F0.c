char __fastcall sub_7FF88C7CC3F0(_BYTE *a1, unsigned __int8 a2, int a3, float *a4, int a5)
{
  __int64 *v5; // rdi
  __int64 i; // rcx
  float *v7; // rax
  __int64 v9; // rax
  float *v10; // rax
  float *v11; // rax
  __int64 *v12; // rax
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
  _BYTE v25[32]; // [rsp+A4h] [rbp-184h] BYREF
  char v26[16]; // [rsp+C4h] [rbp-164h] BYREF
  bool v27; // [rsp+D4h] [rbp-154h]
  bool v28; // [rsp+D5h] [rbp-153h]
  char v29; // [rsp+D6h] [rbp-152h]
  __int64 v30; // [rsp+D8h] [rbp-150h]
  float v31[3]; // [rsp+E8h] [rbp-140h] BYREF
  int v32; // [rsp+F4h] [rbp-134h]
  int v33; // [rsp+F8h] [rbp-130h]
  bool v34; // [rsp+FCh] [rbp-12Ch]
  int v35; // [rsp+100h] [rbp-128h]
  unsigned int v36; // [rsp+104h] [rbp-124h]
  int v37; // [rsp+108h] [rbp-120h]
  float v38; // [rsp+118h] [rbp-110h] BYREF
  float v39; // [rsp+120h] [rbp-108h] BYREF
  _BYTE v40[8]; // [rsp+128h] [rbp-100h] BYREF
  float v41; // [rsp+130h] [rbp-F8h] BYREF
  _BYTE v42[8]; // [rsp+138h] [rbp-F0h] BYREF
  __int64 v43; // [rsp+140h] [rbp-E8h]
  __int64 v44; // [rsp+148h] [rbp-E0h]
  __int64 v45; // [rsp+150h] [rbp-D8h]
  __int64 v46; // [rsp+158h] [rbp-D0h]
  float v47; // [rsp+160h] [rbp-C8h] BYREF
  float v48; // [rsp+168h] [rbp-C0h] BYREF
  __int64 v49; // [rsp+170h] [rbp-B8h]
  __int128 v50; // [rsp+180h] [rbp-A8h] BYREF
  __int128 v51; // [rsp+190h] [rbp-98h] BYREF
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
  v7 = sub_7FF88C6306F0(&v38, v57, v56);
  sub_7FF88C7F5BF0(v19, v55, v7);
  v20 = *(float *)(v17 + 48) + *(float *)&dword_7FF88CA57BA4;
  v21 = (float)(*(float *)(v17 + 48) + *(float *)(v17 + 56)) - *(float *)&dword_7FF88CA57BA4;
  v22 = *((float *)v19 + 1);
  v23 = *((float *)v19 + 1) + *((float *)&v19[1] + 1);
  v58 = v20 > (float)(*((float *)v19 + 1) + *((float *)&v19[1] + 1)) || v22 > v21;
  v24 = v58;
  if ( v58 )
  {
    v50 = *(_OWORD *)v19;
    sub_7FF88C7B1960(v17, (__int64)&v50, *(_DWORD *)(v17 + 40));
    return 0;
  }
  else
  {
    v51 = *(_OWORD *)v19;
    v27 = sub_7FF88C7AF320(v17, (__int64)a1, &v51, v25, v26, 8200);
    v59 = (a3 & 0x4000000) != 0;
    v28 = v59;
    if ( (a3 & 0x4000000) != 0 )
    {
      v60 = a2;
    }
    else
    {
      v61 = a2 != 0 || v25[0] != 0;
      v60 = v61;
    }
    v29 = v60;
    if ( (_BYTE)v60 != 0 )
      v62 = qword_7FF88CE16368;
    else
      v62 = qword_7FF88CE16360;
    v30 = v62;
    v63 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    if ( v28 )
      v64 = qword_7FF88CE16360;
    else
      v64 = v30;
    sub_7FF88C8A2610(v63, v31, v64, asc_7FF88CABD0D4);
    if ( a2 != 0 )
    {
      v9 = sub_7FF88C6689B0();
      v65 = sub_7FF88C816360(v9);
    }
    else
    {
      v65 = ((unsigned __int8)(int)(float)((float)(200 * *(_DWORD *)(v16 + 108)) / *(float *)&dword_7FF88CA771FC) << 24)
          | 0xFFFFFF;
    }
    v32 = v65;
    v52 = *(_OWORD *)v19;
    sub_7FF88C7B1960(v17, (__int64)&v52, *(_DWORD *)(v17 + 40));
    if ( v25[0] != 0 )
    {
      v33 = 25;
      v66 = ((unsigned __int8)*(_DWORD *)(v16 + 108) << 24) | 0x191919;
      v10 = sub_7FF88C6306F0(&v39, X, X);
      v44 = *(_QWORD *)sub_7FF88C637420(&v19[1], v40, v10);
      v46 = v44;
      v11 = sub_7FF88C6306F0(&v41, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
      sub_7FF88C637480(v19, v42, v11);
      v43 = *v12;
      v45 = v43;
      sub_7FF88C7AD860(v43, v46, v66);
    }
    if ( *a1 != 35 || a1[1] != 35 )
    {
      v67 = HIBYTE(a5) != 0;
      v34 = HIBYTE(a5) != 0;
      if ( HIBYTE(a5) != 0 )
        v68 = dword_7FF88CACAC94;
      else
        v68 = dword_7FF88CA7D620;
      v35 = (int)(float)(*(float *)v19 + *(float *)&v68);
      if ( v34 )
      {
        v36 = (unsigned __int8)a5
            | (BYTE1(a5) << 8)
            | (BYTE2(a5) << 16)
            | ((unsigned __int8)(*(_DWORD *)(v16 + 108) * (unsigned int)HIBYTE(a5) / 0xFF) << 24);
        v13 = sub_7FF88C6306F0(
                &v47,
                *(float *)v19 + *(float *)&dword_7FF88CA69F90,
                *((float *)v19 + 1) + (float)(v18 * *(float *)&dword_7FF88CA69F70));
        LOBYTE(v14) = 1;
        sub_7FF88C7AE630(*(_QWORD *)v13, v15, v36, v14);
      }
      v37 = (int)(float)(*((float *)v19 + 1)
                       + (float)((float)(*((float *)&v19[1] + 1) - v31[1]) * *(float *)&dword_7FF88CA69F70));
      v49 = *(_QWORD *)sub_7FF88C6306F0(
                         &v48,
                         (float)(*(float *)v19 + *(float *)&v19[1]) - *(float *)&dword_7FF88CA771C0,
                         0.0);
      v69 = a2 == 0;
      sub_7FF88C7AD690((_DWORD)a1, v35, v37, v32, v30, a2 == 0, v49);
    }
    if ( (a3 & 0x4000) != 0 )
      return v26[0];
    else
      return v27;
  }
}
