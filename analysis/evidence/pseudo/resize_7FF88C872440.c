// sub_7FF88C872440 @ 0x7ff88c872440
__int64 __fastcall sub_7FF88C872440(char a1, unsigned __int8 a2)
{
  __int64 *v2; // rdi
  __int64 i; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rax
  double v14; // xmm0_8
  __int64 v15; // [rsp+30h] [rbp-3B8h] BYREF
  __int64 v16; // [rsp+38h] [rbp-3B0h]
  float v17[8]; // [rsp+44h] [rbp-3A4h] BYREF
  _DWORD v18[9]; // [rsp+64h] [rbp-384h] BYREF
  float v19; // [rsp+88h] [rbp-360h] BYREF
  _BYTE v20[28]; // [rsp+8Ch] [rbp-35Ch] BYREF
  float v21[4]; // [rsp+A8h] [rbp-340h] BYREF
  __int64 v22; // [rsp+B8h] [rbp-330h]
  float v23; // [rsp+C0h] [rbp-328h]
  float v24; // [rsp+C4h] [rbp-324h]
  bool v25; // [rsp+C8h] [rbp-320h]
  int v26; // [rsp+CCh] [rbp-31Ch]
  float v27; // [rsp+D0h] [rbp-318h]
  char v28; // [rsp+D4h] [rbp-314h]
  int j; // [rsp+D8h] [rbp-310h]
  __int128 v30; // [rsp+E8h] [rbp-300h] BYREF
  float v31; // [rsp+104h] [rbp-2E4h]
  float v32; // [rsp+108h] [rbp-2E0h]
  float v33; // [rsp+10Ch] [rbp-2DCh]
  unsigned int v34; // [rsp+110h] [rbp-2D8h]
  unsigned int v35; // [rsp+114h] [rbp-2D4h]
  float v36[10]; // [rsp+128h] [rbp-2C0h]
  _BYTE v37[8]; // [rsp+150h] [rbp-298h] BYREF
  _BYTE *v38; // [rsp+158h] [rbp-290h]
  _BYTE v39[8]; // [rsp+160h] [rbp-288h] BYREF
  _BYTE *v40; // [rsp+168h] [rbp-280h]
  float v41; // [rsp+170h] [rbp-278h] BYREF
  float v42; // [rsp+174h] [rbp-274h] BYREF
  float v43; // [rsp+178h] [rbp-270h] BYREF
  float v44; // [rsp+17Ch] [rbp-26Ch] BYREF
  __int128 v45; // [rsp+180h] [rbp-268h]
  __int128 v46; // [rsp+190h] [rbp-258h]
  __int64 v47; // [rsp+1A0h] [rbp-248h] BYREF
  __int64 v48; // [rsp+1A8h] [rbp-240h] BYREF
  float v49[4]; // [rsp+1B0h] [rbp-238h] BYREF
  float v50; // [rsp+1C0h] [rbp-228h] BYREF
  float v51; // [rsp+1C4h] [rbp-224h] BYREF
  int v52; // [rsp+1C8h] [rbp-220h] BYREF
  float v53; // [rsp+1CCh] [rbp-21Ch] BYREF
  float v54; // [rsp+1D0h] [rbp-218h] BYREF
  int v55; // [rsp+1D4h] [rbp-214h] BYREF
  _BYTE v56[24]; // [rsp+1D8h] [rbp-210h]
  _BYTE v57[24]; // [rsp+1F0h] [rbp-1F8h] BYREF
  _BYTE v58[20]; // [rsp+208h] [rbp-1E0h]
  _BYTE v59[20]; // [rsp+21Ch] [rbp-1CCh]
  _BYTE v60[24]; // [rsp+230h] [rbp-1B8h] BYREF
  char v61; // [rsp+248h] [rbp-1A0h] BYREF
  _BYTE v62[24]; // [rsp+260h] [rbp-188h] BYREF
  _BYTE v63[24]; // [rsp+278h] [rbp-170h]
  _BYTE v64[24]; // [rsp+290h] [rbp-158h] BYREF
  _BYTE v65[64]; // [rsp+2A8h] [rbp-140h] BYREF
  _BYTE *v66; // [rsp+2E8h] [rbp-100h]
  _DWORD v67[16]; // [rsp+2F0h] [rbp-F8h] BYREF
  _BYTE v68[32]; // [rsp+330h] [rbp-B8h] BYREF
  _BYTE v69[32]; // [rsp+350h] [rbp-98h] BYREF
  _BYTE v70[32]; // [rsp+370h] [rbp-78h] BYREF
  double v71; // [rsp+390h] [rbp-58h]
  __int64 v72; // [rsp+398h] [rbp-50h]
  bool v73; // [rsp+3A0h] [rbp-48h]
  int v74; // [rsp+3A4h] [rbp-44h]
  __int64 v75; // [rsp+3A8h] [rbp-40h]
  __int64 v76; // [rsp+3B0h] [rbp-38h]
  __int64 v77; // [rsp+3B8h] [rbp-30h]

  v2 = &v15;
  for ( i = 234; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 = (__int64 *)((char *)v2 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB144F);
  v15 = sub_7FF88C6557E0(&unk_7FF88CE164C8);
  v16 = sub_7FF88C7B2A10((__int64)aMain_4);
  if ( a1 == 0 )
    return sub_7FF88C8731E0(v5, v4, v6, v7);
  if ( v15 == 0 )
    return sub_7FF88C8731E0(v5, v4, v6, v7);
  if ( v16 == 0 )
    return sub_7FF88C8731E0(v5, v4, v6, v7);
  v8 = sub_7FF88C6689B0();
  if ( (unsigned __int8)sub_7FF88C816140(v8) == 0 )
    return sub_7FF88C8731E0(v5, v4, v6, v7);
  if ( (unsigned __int8)byte_7FF88CC46711 != a2 )
  {
    sub_7FF88C8731E0(a2, v4, v6, v7);
    byte_7FF88CC46711 = a2;
  }
  byte_7FF88CC46710 = 1;
  if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
  {
    v10 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    v71 = sub_7FF88C7AA260(v10);
  }
  else
  {
    v71 = *(double *)&qword_7FF88CAED8E0;
  }
  sub_7FF88C878A60(&unk_7FF88CC468D8);
  v17[0] = (float)(*(float *)(v16 + 44) + *(float *)(v16 + 52)) + *(float *)&dword_7FF88CA771AC;
  v18[0] = *(_DWORD *)(v16 + 48);
  v18[4] = dword_7FF88CAE22BC;
  v18[5] = dword_7FF88CACAD64;
  if ( (unsigned __int8)sub_7FF88C7FA6E0(v15) == 0 )
  {
    v38 = v37;
    v11 = (__int64 *)sub_7FF88C6306F0(v37);
    sub_7FF88C8A38E0(v15, (__int64)&v19, *v11);
    v40 = v39;
    v12 = (__int64 *)sub_7FF88C6306F0(v39);
    sub_7FF88C8A38E0(v15, (__int64)v21, *v12);
    if ( (float)(v17[0] + *(float *)&dword_7FF88CAE22BC) > (float)(v21[0] - *(float *)&dword_7FF88CA771A4)
      && (float)((float)(*(float *)(v16 + 44) - *(float *)&dword_7FF88CAE22BC) - *(float *)&dword_7FF88CA771AC) >= (float)(v19 + *(float *)&dword_7FF88CA771A4) )
    {
      v17[0] = (float)(*(float *)(v16 + 44) - *(float *)&dword_7FF88CAE22BC) - *(float *)&dword_7FF88CA771AC;
    }
    v41 = (float)(v21[0] - *(float *)&dword_7FF88CAE22BC) - *(float *)&dword_7FF88CA771A4;
    v42 = v19 + *(float *)&dword_7FF88CA771A4;
    v72 = sub_7FF88C62B030(&v42, &v41);
    v43 = v19 + *(float *)&dword_7FF88CA771A4;
    v17[0] = *(float *)sub_7FF88C5D8D30(v17, &v43, v72);
    v44 = (float)(v21[1] - *(float *)&dword_7FF88CACAD64) - *(float *)&dword_7FF88CA771A4;
    v13 = sub_7FF88C62B030(v20, &v44);
    v18[0] = *(_DWORD *)sub_7FF88C5D8D30(v18, v20, v13);
  }
  LODWORD(v45) = sub_7FF88C69F2B0();
  DWORD1(v45) = sub_7FF88C69F2B0();
  *((_QWORD *)&v45 + 1) = __PAIR64__(dword_7FF88CACAD64, dword_7FF88CAE22BC);
  *(_OWORD *)&dword_7FF88CC46714 = v45;
  *(float *)&v46 = *(float *)&v45 + *(float *)&dword_7FF88CA8F54C;
  *((float *)&v46 + 1) = (float)(*((float *)&v45 + 1) + *(float *)&dword_7FF88CA8F544) + *(float *)&dword_7FF88CACACE0;
  *((_QWORD *)&v46 + 1) = __PAIR64__(dword_7FF88CAED934, dword_7FF88CA69FA0);
  *(_OWORD *)&dword_7FF88CC46724 = v46;
  sub_7FF88C6306F0(&v47);
  sub_7FF88C7B3670(&v47);
  sub_7FF88C6306F0(&v48);
  sub_7FF88C7B36C0(&v48);
  sub_7FF88C7B3710((__int64)aEspPreviewPane, 0x100046u);
  qword_7FF88CC468B0 = sub_7FF88C7B3380();
  *(_BYTE *)(qword_7FF88CC468B0 + 200) = 1;
  *(_QWORD *)(qword_7FF88CC468B0 + 88) = v16;
  sub_7FF88C7B33C0(v16);
  v14 = sub_7FF88C639710(v15);
  v21[3] = *(float *)&v14;
  sub_7FF88C8A3CC0(v15);
  sub_7FF88C874300(0);
  sub_7FF88C8A3CC0(v15);
  v22 = qword_7FF88CE0D2C0;
  v23 = *(float *)(qword_7FF88CE0D2C0 + 636);
  v24 = *(float *)(qword_7FF88CE0D2C0 + 640);
  v73 = (unsigned __int8)sub_7FF88C7AFE20(qword_7FF88CC468B0) == 0
     && *(_BYTE *)(v16 + 201) == 0
     && *(_BYTE *)(v16 + 202) == 0;
  v25 = v73;
  v26 = -1;
  v27 = *(float *)&dword_7FF88CA7724C;
  v49[0] = *(float *)&dword_7FF88CC46714 + *(float *)&dword_7FF88CA69F94;
  v49[1] = *(float *)&dword_7FF88CC46718 + *(float *)&dword_7FF88CA8F544;
  LODWORD(v49[2]) = dword_7FF88CAED938;
  LODWORD(v49[3]) = dword_7FF88CAED93C;
  v28 = sub_7FF88C879070(v49);
  if ( v28 != 0 )
  {
    for ( j = 8; j >= 0; --j )
    {
      v30 = *(_OWORD *)sub_7FF88C635510(&unk_7FF88CC4675C, j);
      if ( *(_BYTE *)sub_7FF88C635590(&unk_7FF88CC467EC, j) != 0 )
      {
        if ( (unsigned __int8)sub_7FF88C639840((unsigned int)j) != 0 )
          v74 = dword_7FF88CA69F8C;
        else
          v74 = dword_7FF88CA69F88;
        if ( (unsigned __int8)sub_7FF88C879070(&v30) != 0 )
        {
          v50 = (float)(v23 - *(float *)&v30) - *((float *)&v30 + 2);
          v51 = *(float *)&v30 - v23;
          v75 = sub_7FF88C62B030(&v51, &v50);
          v52 = 0;
          v31 = *(float *)sub_7FF88C62B030(&v52, v75);
          v53 = (float)(v24 - *((float *)&v30 + 1)) - *((float *)&v30 + 3);
          v54 = *((float *)&v30 + 1) - v24;
          v76 = sub_7FF88C62B030(&v54, &v53);
          v55 = 0;
          v32 = *(float *)sub_7FF88C62B030(&v55, v76);
          v33 = (float)(v31 * v31) + (float)(v32 * v32);
          if ( v27 > v33 )
          {
            v27 = v33;
            v26 = j;
          }
        }
      }
    }
  }
  if ( v25 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 && v26 >= 0 )
  {
    dword_7FF88CC468BC = v26;
    dword_7FF88CC468B8 = v26;
    qmemcpy(v56, (const void *)sub_7FF88C63B9D0(v57, a2, (unsigned int)v26), 20);
    qmemcpy(unk_7FF88CC468C0, v56, sizeof(unk_7FF88CC468C0));
    sub_7FF88C5E6EE0(v16 + 160, aEspPreviewDrag);
  }
  if ( dword_7FF88CC468B8 >= 0 )
  {
    sub_7FF88C7AFCC0();
    if ( (unsigned __int8)sub_7FF88C7AF200(27) != 0 )
    {
      qmemcpy(v67, unk_7FF88CC468C0, 20);
      sub_7FF88C5EAD80(a2, (unsigned int)dword_7FF88CC468B8, v67);
      dword_7FF88CC468B8 = -1;
      sub_7FF88C6C8EC0(v16 + 160);
    }
    else if ( v25 && (unsigned __int8)sub_7FF88C7AF270(1) != 0 )
    {
      v34 = dword_7FF88CC468B8;
      qmemcpy(v59, (const void *)sub_7FF88C63B9D0(v60, a2, (unsigned int)dword_7FF88CC468B8), sizeof(v59));
      qmemcpy(&v67[8], v59, 20);
      qmemcpy(
        v58,
        (const void *)sub_7FF88C879130(
                        (unsigned int)&v61,
                        (unsigned int)&dword_7FF88CC46724,
                        (unsigned int)&v67[8],
                        v34,
                        LODWORD(v23),
                        LODWORD(v24)),
        sizeof(v58));
      qmemcpy(v68, v58, 20);
      sub_7FF88C5EAD80(a2, v34, v68);
    }
    else if ( (unsigned __int8)sub_7FF88C7AF270(1) == 0 )
    {
      dword_7FF88CC468B8 = -1;
      sub_7FF88C6C8EC0(v16 + 160);
    }
  }
  if ( v25 && v26 >= 0 && *(float *)(v22 + 660) != *(float *)&dword_7FF88CA69F60 && dword_7FF88CC468B8 < 0 )
  {
    v35 = v26;
    qmemcpy(v36, (const void *)sub_7FF88C63B9D0(v62, a2, (unsigned int)v26), 20);
    if ( (unsigned __int8)sub_7FF88C7AF270(17) != 0 && (unsigned __int8)sub_7FF88C639840(v35) != 0 )
      v36[4] = v36[4] + (float)(*(float *)(v22 + 660) * *(float *)&dword_7FF88CA77174);
    else
      v36[3] = v36[3] + (float)(*(float *)(v22 + 660) * *(float *)&dword_7FF88CA7717C);
    qmemcpy(v69, v36, 20);
    sub_7FF88C5EAD80(a2, v35, v69);
    dword_7FF88CC468BC = v26;
  }
  if ( v25 && v26 >= 0 && (unsigned __int8)sub_7FF88C7AF200(2) != 0 )
  {
    qmemcpy(v63, (const void *)sub_7FF88C5EA710(v64, (unsigned int)v26), 20);
    qmemcpy(v70, v63, 20);
    sub_7FF88C5EAD80(a2, (unsigned int)v26, v70);
    dword_7FF88CC468BC = v26;
  }
  v66 = v65;
  v77 = sub_7FF88C877380(v65, sub_7FF88C8765C0);
  return sub_7FF88C7B0D00(v77);
}
