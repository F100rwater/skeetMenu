__int64 __fastcall sub_7FF88C7D0FA0(float a1)
{
  __int64 *v1; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  float v4; // xmm0_4
  _DWORD *v5; // rax
  _DWORD *v6; // rax
  float *v7; // rax
  _DWORD *v8; // rax
  float *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-208h] BYREF
  __int64 v12; // [rsp+28h] [rbp-200h]
  float v13; // [rsp+30h] [rbp-1F8h]
  float v14; // [rsp+34h] [rbp-1F4h]
  float v15; // [rsp+38h] [rbp-1F0h]
  float v16; // [rsp+3Ch] [rbp-1ECh]
  float v17[4]; // [rsp+44h] [rbp-1E4h] BYREF
  float v18; // [rsp+54h] [rbp-1D4h]
  float v19; // [rsp+58h] [rbp-1D0h]
  float v20; // [rsp+5Ch] [rbp-1CCh]
  float v21; // [rsp+60h] [rbp-1C8h]
  float v22; // [rsp+64h] [rbp-1C4h]
  float v23; // [rsp+68h] [rbp-1C0h]
  float v24; // [rsp+6Ch] [rbp-1BCh]
  float v25; // [rsp+70h] [rbp-1B8h]
  float v26; // [rsp+74h] [rbp-1B4h]
  bool v27; // [rsp+78h] [rbp-1B0h]
  char v28; // [rsp+79h] [rbp-1AFh]
  char v29; // [rsp+7Ah] [rbp-1AEh]
  int v30; // [rsp+7Ch] [rbp-1ACh]
  float v31; // [rsp+80h] [rbp-1A8h]
  float v32; // [rsp+84h] [rbp-1A4h]
  float v33; // [rsp+88h] [rbp-1A0h]
  unsigned int v34; // [rsp+8Ch] [rbp-19Ch]
  __int64 v35; // [rsp+90h] [rbp-198h]
  _OWORD v36[2]; // [rsp+A8h] [rbp-180h] BYREF
  _DWORD v37[4]; // [rsp+C8h] [rbp-160h] BYREF
  __int128 v38; // [rsp+D8h] [rbp-150h] BYREF
  float v39; // [rsp+F0h] [rbp-138h] BYREF
  int v40; // [rsp+F4h] [rbp-134h] BYREF
  float v41; // [rsp+F8h] [rbp-130h] BYREF
  int v42; // [rsp+FCh] [rbp-12Ch] BYREF
  float v43; // [rsp+100h] [rbp-128h] BYREF
  int v44; // [rsp+104h] [rbp-124h] BYREF
  float v45; // [rsp+108h] [rbp-120h] BYREF
  float v46; // [rsp+110h] [rbp-118h] BYREF
  __int64 v47; // [rsp+118h] [rbp-110h]
  __int64 v48; // [rsp+120h] [rbp-108h]
  __int64 v49; // [rsp+128h] [rbp-100h]
  __int64 v50; // [rsp+130h] [rbp-F8h]
  int v51; // [rsp+138h] [rbp-F0h] BYREF
  int v52; // [rsp+13Ch] [rbp-ECh] BYREF
  float v53; // [rsp+140h] [rbp-E8h] BYREF
  int v54; // [rsp+144h] [rbp-E4h] BYREF
  int v55; // [rsp+148h] [rbp-E0h] BYREF
  float v56; // [rsp+14Ch] [rbp-DCh] BYREF
  float v57; // [rsp+150h] [rbp-D8h] BYREF
  float v58; // [rsp+158h] [rbp-D0h] BYREF
  __int64 v59; // [rsp+160h] [rbp-C8h]
  __int64 v60; // [rsp+168h] [rbp-C0h]
  float v61; // [rsp+170h] [rbp-B8h] BYREF
  __int64 v62; // [rsp+178h] [rbp-B0h]
  __int64 v63; // [rsp+180h] [rbp-A8h]
  int v64; // [rsp+188h] [rbp-A0h] BYREF
  int v65; // [rsp+18Ch] [rbp-9Ch] BYREF
  float v66; // [rsp+190h] [rbp-98h] BYREF
  int v67; // [rsp+194h] [rbp-94h] BYREF
  float v68; // [rsp+198h] [rbp-90h] BYREF
  _BYTE v69[16]; // [rsp+1A0h] [rbp-88h] BYREF
  _BYTE v70[16]; // [rsp+1B0h] [rbp-78h] BYREF
  _BYTE v71[16]; // [rsp+1C0h] [rbp-68h] BYREF
  float v72; // [rsp+1D0h] [rbp-58h]
  BOOL v73; // [rsp+1D4h] [rbp-54h]
  unsigned int v74; // [rsp+1D8h] [rbp-50h]
  int v75; // [rsp+1DCh] [rbp-4Ch]
  unsigned int v76; // [rsp+1E0h] [rbp-48h]
  unsigned int v77; // [rsp+1E4h] [rbp-44h]
  _OWORD *v78; // [rsp+1E8h] [rbp-40h]
  __int64 v79; // [rsp+1F0h] [rbp-38h]
  __int64 v80; // [rsp+1F8h] [rbp-30h]

  v1 = &v11;
  for ( i = 126; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 = (__int64 *)((char *)v1 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  result = sub_7FF88C7B3380();
  v11 = result;
  if ( result != 0 )
  {
    result = v11;
    if ( *(_QWORD *)(v11 + 88) != 0 )
    {
      sub_7FF88C7D7AD0(0);
      v12 = qword_7FF88CE0D2C0;
      *(float *)(v11 + 64) = *(float *)(v11 + 64) + X;
      v13 = 0.0;
      if ( *(float *)(v11 + 312) >= *(float *)&dword_7FF88CA69F60
        && *(float *)(v11 + 80) > *(float *)&dword_7FF88CA69F60 )
      {
        v14 = *(float *)(v11 + 80) - *(float *)(v11 + 48);
        v15 = *(float *)(v11 + 56);
        if ( v14 > v15 )
          v13 = sub_7FF88C69F2B0((float)(v14 - v15) * *(float *)(v11 + 312));
      }
      if ( a1 < *(float *)&dword_7FF88CA69F60 )
        v4 = *(float *)(v11 + 64) + v13;
      else
        v4 = *(float *)(v11 + 48) + a1;
      v72 = v4;
      v16 = v4;
      if ( v4 <= (float)((float)(*(float *)(v11 + 48) + *(float *)(v11 + 56)) + *(float *)&dword_7FF88CA69F70) )
      {
        *(_DWORD *)(v11 + 312) = dword_7FF88CA69FAC;
        if ( qword_7FF88CE156C0 == v11 )
          qword_7FF88CE156C0 = 0;
      }
      else
      {
        if ( *(float *)(v11 + 312) == *(float *)&dword_7FF88CA69FAC )
          *(_DWORD *)(v11 + 312) = 0;
        v17[0] = v16 - (float)(*(float *)(v11 + 48) + *(float *)(v11 + 56));
        if ( *(float *)&dword_7FF88CA57BA4 > v17[0] )
          v17[0] = *(float *)&dword_7FF88CA57BA4;
        v18 = *(float *)(v11 + 56) - X;
        v39 = v16 - *(float *)(v11 + 48);
        v40 = dword_7FF88CA57BA4;
        v19 = *(float *)sub_7FF88C62B030(&v40, &v39);
        v41 = (float)(v18 * v18) / v19;
        v42 = dword_7FF88CA771C0;
        v20 = *(float *)sub_7FF88C62B030(&v42, &v41);
        if ( v20 > v18 )
          v20 = v18;
        v21 = (float)(*(float *)(v11 + 44) + *(float *)(v11 + 52)) - *(float *)&dword_7FF88CA771AC;
        v22 = *(float *)(v11 + 48) + *(float *)&dword_7FF88CA57BA4;
        v23 = v18;
        v43 = (float)(v18 - v20) - *(float *)&dword_7FF88CA771A4;
        v44 = 0;
        v24 = *(float *)sub_7FF88C62B030(&v44, &v43);
        v25 = (float)(*(float *)(v11 + 48) + X) + (float)(v24 * *(float *)(v11 + 312));
        v26 = (float)(*(float *)(v11 + 44) + *(float *)(v11 + 52)) - *(float *)&dword_7FF88CA771B0;
        v73 = (unsigned __int8)sub_7FF88C7AF0B0() != 0 && (unsigned __int8)sub_7FF88C7AF0B0() != 0;
        v27 = v73;
        v28 = sub_7FF88C7AF0B0();
        v29 = sub_7FF88C7D70C0(v11);
        v30 = 40;
        v74 = ((unsigned __int8)*(_DWORD *)(v12 + 108) << 24) | 0x282828;
        v48 = *(_QWORD *)sub_7FF88C6306F0(&v45, *(float *)&dword_7FF88CA7D620, v23);
        v50 = v48;
        v47 = *(_QWORD *)sub_7FF88C6306F0(&v46, v21, v22);
        v49 = v47;
        sub_7FF88C7AE1B0(v47, v50, v74);
        if ( (unsigned __int8)sub_7FF88C7AFE20(v11) == 0 && v27 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 )
        {
          qword_7FF88CE156C0 = v11;
          dword_7FF88CE156C8 = *(_DWORD *)(v12 + 640);
          dword_7FF88CE156CC = *(_DWORD *)(v11 + 312);
          sub_7FF88C7AFCC0();
          sub_7FF88C5E6EE0(*(_QWORD *)(v11 + 88) + 160LL, aScrollbar_7);
        }
        if ( qword_7FF88CE156C0 == v11 )
        {
          if ( (unsigned __int8)sub_7FF88C7AF270(1) != 0 )
          {
            v31 = v23 - v20;
            if ( (float)(v23 - v20) > *(float *)&dword_7FF88CA69F60 )
            {
              v32 = (float)(*(float *)(v12 + 640) - *(float *)&dword_7FF88CE156C8) / v31;
              v51 = dword_7FF88CA57BA4;
              v52 = 0;
              v53 = *(float *)&dword_7FF88CE156CC + v32;
              v5 = (_DWORD *)sub_7FF88C5D8D30(&v53, &v52, &v51);
              *(_DWORD *)(v11 + 312) = *v5;
            }
          }
          else
          {
            qword_7FF88CE156C0 = 0;
            if ( (unsigned __int8)sub_7FF88C5CC090(*(_QWORD *)(v11 + 88) + 160LL, aScrollbar_8) != 0 )
              sub_7FF88C5E6EE0(*(_QWORD *)(v11 + 88) + 160LL, &unk_7FF88CABD0CA);
          }
        }
        if ( (unsigned __int8)sub_7FF88C7AFE20(v11) == 0
          && v28 != 0
          && !v27
          && (unsigned __int8)sub_7FF88C7AF200(1) != 0 )
        {
          v33 = v23 - v20;
          if ( (float)(v23 - v20) > *(float *)&dword_7FF88CA69F60 )
          {
            v54 = dword_7FF88CA57BA4;
            v55 = 0;
            v56 = (float)((float)(*(float *)(v12 + 640) - v22) - (float)(v20 * *(float *)&dword_7FF88CA69F70)) / v33;
            v6 = (_DWORD *)sub_7FF88C5D8D30(&v56, &v55, &v54);
            *(_DWORD *)(v11 + 312) = *v6;
          }
          qword_7FF88CE156C0 = v11;
          dword_7FF88CE156C8 = *(_DWORD *)(v12 + 640);
          dword_7FF88CE156CC = *(_DWORD *)(v11 + 312);
          sub_7FF88C7AFCC0();
          sub_7FF88C5E6EE0(*(_QWORD *)(v11 + 88) + 160LL, aScrollbar_9);
        }
        if ( v27 || qword_7FF88CE156C0 == v11 )
          v75 = ((unsigned __int8)*(_DWORD *)(v12 + 108) << 24) | 0x646464;
        else
          v75 = ((unsigned __int8)*(_DWORD *)(v12 + 108) << 24) | 0x414141;
        v34 = v75;
        v60 = *(_QWORD *)sub_7FF88C6306F0(&v57, *(float *)&dword_7FF88CA69F8C, v20);
        v59 = *(_QWORD *)sub_7FF88C6306F0(&v58, v21 + *(float *)&dword_7FF88CA57BA4, v25);
        sub_7FF88C7AE1B0(v59, v60, v34);
        if ( v29 != 0 && *(float *)&dword_7FF88CA57BA4 > *(float *)(v11 + 312) )
        {
          v76 = *(_DWORD *)(v12 + 108);
          v77 = ((unsigned __int8)(int)(float)((float)(200 * *(_DWORD *)(v12 + 108)) / *(float *)&dword_7FF88CA771FC) << 24)
              | 0xFFFFFF;
          v62 = *(_QWORD *)sub_7FF88C6306F0(
                             &v61,
                             (float)(*(float *)(v11 + 44) + *(float *)(v11 + 52)) - *(float *)&dword_7FF88CA771BC,
                             (float)(*(float *)(v11 + 48) + *(float *)(v11 + 56)) - *(float *)&dword_7FF88CACAC7C);
          v63 = v62;
          sub_7FF88C7D80F0(v62, 5, v77, v76);
        }
        if ( (unsigned __int8)sub_7FF88C7AFE20(v11) == 0 && (unsigned __int8)sub_7FF88C7AF0B0() != 0 )
        {
          v64 = dword_7FF88CA57BA4;
          v65 = 0;
          v67 = dword_7FF88CA57BA4;
          v7 = (float *)sub_7FF88C62B030(&v67, v17);
          v66 = *(float *)(v11 + 312) - (float)(*(float *)(v12 + 660) * (float)(*(float *)&dword_7FF88CA8F544 / *v7));
          v8 = (_DWORD *)sub_7FF88C5D8D30(&v66, &v65, &v64);
          *(_DWORD *)(v11 + 312) = *v8;
        }
      }
      v9 = sub_7FF88C6306F0(&v68, *(float *)(v11 + 60), v16);
      *(_QWORD *)(v11 + 76) = *(_QWORD *)v9;
      v35 = *(_QWORD *)(v11 + 88);
      if ( v35 != 0 )
      {
        if ( (*(_DWORD *)(v35 + 40) & 0x1040) != 0 )
        {
          v37[0] = (int)*(float *)(v35 + 44) + 1;
          v37[1] = (int)*(float *)(v35 + 48) + 1;
          v37[2] = (int)(float)((float)(*(float *)(v35 + 44) + *(float *)(v35 + 52)) - *(float *)&dword_7FF88CA57BA4);
          v37[3] = (int)(float)((float)(*(float *)(v35 + 48) + *(float *)(v35 + 56)) - *(float *)&dword_7FF88CA57BA4);
          v36[0] = *(_OWORD *)sub_7FF88C7D7930(v69, v37);
        }
        else
        {
          v38 = *(_OWORD *)sub_7FF88C7D7660(v70, v35);
          v36[0] = *(_OWORD *)sub_7FF88C7D7930(v71, &v38);
        }
        v78 = v36;
        v79 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        sub_7FF88C8A3D90(v79, v36);
        v80 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        LOBYTE(v10) = 1;
        sub_7FF88C8A4380(v80, v10);
        *(_OWORD *)(v12 + 840) = v36[0];
      }
      return sub_7FF88C7B33C0(*(_QWORD *)(v11 + 88));
    }
  }
  return result;
}
