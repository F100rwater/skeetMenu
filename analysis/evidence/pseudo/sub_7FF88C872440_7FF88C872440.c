__int64 __fastcall sub_7FF88C872440(char a1, unsigned __int8 a2)
{
  float **v2; // rdi
  __int64 i; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rax
  float *v13; // [rsp+30h] [rbp-3B8h] BYREF
  __int64 v14; // [rsp+38h] [rbp-3B0h]
  float v15[8]; // [rsp+44h] [rbp-3A4h] BYREF
  float v16[9]; // [rsp+64h] [rbp-384h] BYREF
  float v17; // [rsp+88h] [rbp-360h] BYREF
  _BYTE v18[28]; // [rsp+8Ch] [rbp-35Ch] BYREF
  float v19[3]; // [rsp+A8h] [rbp-340h] BYREF
  float v20; // [rsp+B4h] [rbp-334h]
  __int64 v21; // [rsp+B8h] [rbp-330h]
  float v22; // [rsp+C0h] [rbp-328h]
  float v23; // [rsp+C4h] [rbp-324h]
  bool v24; // [rsp+C8h] [rbp-320h]
  int v25; // [rsp+CCh] [rbp-31Ch]
  float v26; // [rsp+D0h] [rbp-318h]
  char v27; // [rsp+D4h] [rbp-314h]
  int j; // [rsp+D8h] [rbp-310h]
  __int128 v29; // [rsp+E8h] [rbp-300h] BYREF
  float v30; // [rsp+104h] [rbp-2E4h]
  float v31; // [rsp+108h] [rbp-2E0h]
  float v32; // [rsp+10Ch] [rbp-2DCh]
  unsigned int v33; // [rsp+110h] [rbp-2D8h]
  unsigned int v34; // [rsp+114h] [rbp-2D4h]
  float v35[10]; // [rsp+128h] [rbp-2C0h]
  float v36; // [rsp+150h] [rbp-298h] BYREF
  float *v37; // [rsp+158h] [rbp-290h]
  float v38; // [rsp+160h] [rbp-288h] BYREF
  float *v39; // [rsp+168h] [rbp-280h]
  float v40; // [rsp+170h] [rbp-278h] BYREF
  float v41; // [rsp+174h] [rbp-274h] BYREF
  float v42; // [rsp+178h] [rbp-270h] BYREF
  float v43; // [rsp+17Ch] [rbp-26Ch] BYREF
  __int128 v44; // [rsp+180h] [rbp-268h]
  __int128 v45; // [rsp+190h] [rbp-258h]
  __int64 v46; // [rsp+1A0h] [rbp-248h] BYREF
  __int64 v47; // [rsp+1A8h] [rbp-240h] BYREF
  float v48[4]; // [rsp+1B0h] [rbp-238h] BYREF
  float v49; // [rsp+1C0h] [rbp-228h] BYREF
  float v50; // [rsp+1C4h] [rbp-224h] BYREF
  int v51; // [rsp+1C8h] [rbp-220h] BYREF
  float v52; // [rsp+1CCh] [rbp-21Ch] BYREF
  float v53; // [rsp+1D0h] [rbp-218h] BYREF
  int v54; // [rsp+1D4h] [rbp-214h] BYREF
  _BYTE v55[24]; // [rsp+1D8h] [rbp-210h]
  _BYTE v56[24]; // [rsp+1F0h] [rbp-1F8h] BYREF
  _BYTE v57[20]; // [rsp+208h] [rbp-1E0h]
  _BYTE v58[20]; // [rsp+21Ch] [rbp-1CCh]
  _BYTE v59[24]; // [rsp+230h] [rbp-1B8h] BYREF
  char v60; // [rsp+248h] [rbp-1A0h] BYREF
  _BYTE v61[24]; // [rsp+260h] [rbp-188h] BYREF
  _BYTE v62[24]; // [rsp+278h] [rbp-170h]
  _BYTE v63[24]; // [rsp+290h] [rbp-158h] BYREF
  _BYTE v64[64]; // [rsp+2A8h] [rbp-140h] BYREF
  _BYTE *v65; // [rsp+2E8h] [rbp-100h]
  _DWORD v66[16]; // [rsp+2F0h] [rbp-F8h] BYREF
  _BYTE v67[32]; // [rsp+330h] [rbp-B8h] BYREF
  _BYTE v68[32]; // [rsp+350h] [rbp-98h] BYREF
  _BYTE v69[32]; // [rsp+370h] [rbp-78h] BYREF
  double v70; // [rsp+390h] [rbp-58h]
  __int64 v71; // [rsp+398h] [rbp-50h]
  bool v72; // [rsp+3A0h] [rbp-48h]
  int v73; // [rsp+3A4h] [rbp-44h]
  __int64 v74; // [rsp+3A8h] [rbp-40h]
  __int64 v75; // [rsp+3B0h] [rbp-38h]
  __int64 v76; // [rsp+3B8h] [rbp-30h]

  v2 = &v13;
  for ( i = 234; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 = (float **)((char *)v2 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB144F);
  v13 = (float *)sub_7FF88C6557E0(&unk_7FF88CE164C8);
  v14 = sub_7FF88C7B2A10((__int64)aMain_4);
  if ( a1 == 0 )
    return sub_7FF88C8731E0(v5, v4, v6, v7);
  if ( v13 == nullptr )
    return sub_7FF88C8731E0(v5, v4, v6, v7);
  if ( v14 == 0 )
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
    sub_7FF88C593A30(&unk_7FF88CE0D220);
    v70 = sub_7FF88C7AA260();
  }
  else
  {
    v70 = *(double *)&qword_7FF88CAED8E0;
  }
  sub_7FF88C878A60(&unk_7FF88CC468D8);
  v15[0] = (float)(*(float *)(v14 + 44) + *(float *)(v14 + 52)) + *(float *)&dword_7FF88CA771AC;
  v16[0] = *(float *)(v14 + 48);
  LODWORD(v16[4]) = dword_7FF88CAE22BC;
  LODWORD(v16[5]) = dword_7FF88CACAD64;
  if ( (unsigned __int8)sub_7FF88C7FA6E0(v13) == 0 )
  {
    v37 = &v36;
    v10 = (__int64 *)sub_7FF88C6306F0(&v36, 0.0, 0.0);
    sub_7FF88C8A38E0((__int64)v13, (__int64)&v17, *v10);
    v39 = &v38;
    v11 = (__int64 *)sub_7FF88C6306F0(&v38, *v13, v13[1]);
    sub_7FF88C8A38E0((__int64)v13, (__int64)v19, *v11);
    if ( (float)(v15[0] + *(float *)&dword_7FF88CAE22BC) > (float)(v19[0] - *(float *)&dword_7FF88CA771A4)
      && (float)((float)(*(float *)(v14 + 44) - *(float *)&dword_7FF88CAE22BC) - *(float *)&dword_7FF88CA771AC) >= (float)(v17 + *(float *)&dword_7FF88CA771A4) )
    {
      v15[0] = (float)(*(float *)(v14 + 44) - *(float *)&dword_7FF88CAE22BC) - *(float *)&dword_7FF88CA771AC;
    }
    v40 = (float)(v19[0] - *(float *)&dword_7FF88CAE22BC) - *(float *)&dword_7FF88CA771A4;
    v41 = v17 + *(float *)&dword_7FF88CA771A4;
    v71 = sub_7FF88C62B030(&v41, &v40);
    v42 = v17 + *(float *)&dword_7FF88CA771A4;
    v15[0] = *(float *)sub_7FF88C5D8D30(v15, &v42, v71);
    v43 = (float)(v19[1] - *(float *)&dword_7FF88CACAD64) - *(float *)&dword_7FF88CA771A4;
    v12 = sub_7FF88C62B030(v18, &v43);
    v16[0] = *(float *)sub_7FF88C5D8D30(v16, v18, v12);
  }
  LODWORD(v44) = sub_7FF88C69F2B0(v15[0]);
  DWORD1(v44) = sub_7FF88C69F2B0(v16[0]);
  *((_QWORD *)&v44 + 1) = __PAIR64__(dword_7FF88CACAD64, dword_7FF88CAE22BC);
  *(_OWORD *)&dword_7FF88CC46714 = v44;
  *(float *)&v45 = *(float *)&v44 + *(float *)&dword_7FF88CA8F54C;
  *((float *)&v45 + 1) = (float)(*((float *)&v44 + 1) + *(float *)&dword_7FF88CA8F544) + *(float *)&dword_7FF88CACACE0;
  *((_QWORD *)&v45 + 1) = __PAIR64__(dword_7FF88CAED934, dword_7FF88CA69FA0);
  *(_OWORD *)&dword_7FF88CC46724 = v45;
  sub_7FF88C6306F0((float *)&v46, *(float *)&dword_7FF88CC46714, *(float *)&dword_7FF88CC46718);
  sub_7FF88C7B3670(&v46);
  sub_7FF88C6306F0((float *)&v47, *(float *)&dword_7FF88CAE22BC, *(float *)&dword_7FF88CACAD64);
  sub_7FF88C7B36C0(&v47);
  sub_7FF88C7B3710((__int64)aEspPreviewPane, 0x100046u);
  qword_7FF88CC468B0 = sub_7FF88C7B3380();
  *(_BYTE *)(qword_7FF88CC468B0 + 200) = 1;
  *(_QWORD *)(qword_7FF88CC468B0 + 88) = v14;
  sub_7FF88C7B33C0(v14);
  v20 = sub_7FF88C639710(v13);
  sub_7FF88C8A3CC0((__int64)v13, *(float *)&dword_7FF88CA57BA4);
  sub_7FF88C874300(0);
  sub_7FF88C8A3CC0((__int64)v13, v20);
  v21 = qword_7FF88CE0D2C0;
  v22 = *(float *)(qword_7FF88CE0D2C0 + 636);
  v23 = *(float *)(qword_7FF88CE0D2C0 + 640);
  v72 = (unsigned __int8)sub_7FF88C7AFE20(qword_7FF88CC468B0) == 0
     && *(_BYTE *)(v14 + 201) == 0
     && *(_BYTE *)(v14 + 202) == 0;
  v24 = v72;
  v25 = -1;
  v26 = *(float *)&dword_7FF88CA7724C;
  v48[0] = *(float *)&dword_7FF88CC46714 + *(float *)&dword_7FF88CA69F94;
  v48[1] = *(float *)&dword_7FF88CC46718 + *(float *)&dword_7FF88CA8F544;
  LODWORD(v48[2]) = dword_7FF88CAED938;
  LODWORD(v48[3]) = dword_7FF88CAED93C;
  v27 = sub_7FF88C879070(v48);
  if ( v27 != 0 )
  {
    for ( j = 8; j >= 0; --j )
    {
      v29 = *(_OWORD *)sub_7FF88C635510(&unk_7FF88CC4675C, j);
      if ( *(_BYTE *)sub_7FF88C635590(&unk_7FF88CC467EC, j) != 0 )
      {
        if ( (unsigned __int8)sub_7FF88C639840((unsigned int)j) != 0 )
          v73 = dword_7FF88CA69F8C;
        else
          v73 = dword_7FF88CA69F88;
        if ( (unsigned __int8)sub_7FF88C879070(&v29) != 0 )
        {
          v49 = (float)(v22 - *(float *)&v29) - *((float *)&v29 + 2);
          v50 = *(float *)&v29 - v22;
          v74 = sub_7FF88C62B030(&v50, &v49);
          v51 = 0;
          v30 = *(float *)sub_7FF88C62B030(&v51, v74);
          v52 = (float)(v23 - *((float *)&v29 + 1)) - *((float *)&v29 + 3);
          v53 = *((float *)&v29 + 1) - v23;
          v75 = sub_7FF88C62B030(&v53, &v52);
          v54 = 0;
          v31 = *(float *)sub_7FF88C62B030(&v54, v75);
          v32 = (float)(v30 * v30) + (float)(v31 * v31);
          if ( v26 > v32 )
          {
            v26 = v32;
            v25 = j;
          }
        }
      }
    }
  }
  if ( v24 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 && v25 >= 0 )
  {
    dword_7FF88CC468BC = v25;
    dword_7FF88CC468B8 = v25;
    qmemcpy(v55, (const void *)sub_7FF88C63B9D0(v56, a2, (unsigned int)v25), 20);
    qmemcpy(unk_7FF88CC468C0, v55, sizeof(unk_7FF88CC468C0));
    sub_7FF88C5E6EE0(v14 + 160, aEspPreviewDrag);
  }
  if ( dword_7FF88CC468B8 >= 0 )
  {
    sub_7FF88C7AFCC0();
    if ( (unsigned __int8)sub_7FF88C7AF200(27) != 0 )
    {
      qmemcpy(v66, unk_7FF88CC468C0, 20);
      sub_7FF88C5EAD80(a2, (unsigned int)dword_7FF88CC468B8, v66);
      dword_7FF88CC468B8 = -1;
      sub_7FF88C6C8EC0(v14 + 160);
    }
    else if ( v24 && (unsigned __int8)sub_7FF88C7AF270(1) != 0 )
    {
      v33 = dword_7FF88CC468B8;
      qmemcpy(v58, (const void *)sub_7FF88C63B9D0(v59, a2, (unsigned int)dword_7FF88CC468B8), sizeof(v58));
      qmemcpy(&v66[8], v58, 20);
      qmemcpy(
        v57,
        (const void *)sub_7FF88C879130(
                        (unsigned int)&v60,
                        (unsigned int)&dword_7FF88CC46724,
                        (unsigned int)&v66[8],
                        v33,
                        LODWORD(v22),
                        LODWORD(v23)),
        sizeof(v57));
      qmemcpy(v67, v57, 20);
      sub_7FF88C5EAD80(a2, v33, v67);
    }
    else if ( (unsigned __int8)sub_7FF88C7AF270(1) == 0 )
    {
      dword_7FF88CC468B8 = -1;
      sub_7FF88C6C8EC0(v14 + 160);
    }
  }
  if ( v24 && v25 >= 0 && *(float *)(v21 + 660) != *(float *)&dword_7FF88CA69F60 && dword_7FF88CC468B8 < 0 )
  {
    v34 = v25;
    qmemcpy(v35, (const void *)sub_7FF88C63B9D0(v61, a2, (unsigned int)v25), 20);
    if ( (unsigned __int8)sub_7FF88C7AF270(17) != 0 && (unsigned __int8)sub_7FF88C639840(v34) != 0 )
      v35[4] = v35[4] + (float)(*(float *)(v21 + 660) * *(float *)&dword_7FF88CA77174);
    else
      v35[3] = v35[3] + (float)(*(float *)(v21 + 660) * *(float *)&dword_7FF88CA7717C);
    qmemcpy(v68, v35, 20);
    sub_7FF88C5EAD80(a2, v34, v68);
    dword_7FF88CC468BC = v25;
  }
  if ( v24 && v25 >= 0 && (unsigned __int8)sub_7FF88C7AF200(2) != 0 )
  {
    qmemcpy(v62, (const void *)sub_7FF88C5EA710(v63, (unsigned int)v25), 20);
    qmemcpy(v69, v62, 20);
    sub_7FF88C5EAD80(a2, (unsigned int)v25, v69);
    dword_7FF88CC468BC = v25;
  }
  v65 = v64;
  v76 = sub_7FF88C877380(v64, sub_7FF88C8765C0);
  return sub_7FF88C7B0D00(v76);
}
