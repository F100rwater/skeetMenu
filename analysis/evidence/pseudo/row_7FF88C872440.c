// sub_7FF88C872440 @ 0x7ff88c872440
__int64 __fastcall sub_7FF88C872440(char a1, unsigned __int8 a2)
{
  __int64 *v2; // rdi
  __int64 i; // rcx
  __int64 v4; // rax
  __int64 v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rax
  double v10; // xmm0_8
  __int64 v11; // [rsp+30h] [rbp-3B8h] BYREF
  __int64 v12; // [rsp+38h] [rbp-3B0h]
  float v13[8]; // [rsp+44h] [rbp-3A4h] BYREF
  _DWORD v14[9]; // [rsp+64h] [rbp-384h] BYREF
  float v15; // [rsp+88h] [rbp-360h] BYREF
  _BYTE v16[28]; // [rsp+8Ch] [rbp-35Ch] BYREF
  float v17[4]; // [rsp+A8h] [rbp-340h] BYREF
  __int64 v18; // [rsp+B8h] [rbp-330h]
  float v19; // [rsp+C0h] [rbp-328h]
  float v20; // [rsp+C4h] [rbp-324h]
  bool v21; // [rsp+C8h] [rbp-320h]
  int v22; // [rsp+CCh] [rbp-31Ch]
  float v23; // [rsp+D0h] [rbp-318h]
  char v24; // [rsp+D4h] [rbp-314h]
  int j; // [rsp+D8h] [rbp-310h]
  __int128 v26; // [rsp+E8h] [rbp-300h] BYREF
  float v27; // [rsp+104h] [rbp-2E4h]
  float v28; // [rsp+108h] [rbp-2E0h]
  float v29; // [rsp+10Ch] [rbp-2DCh]
  unsigned int v30; // [rsp+110h] [rbp-2D8h]
  unsigned int v31; // [rsp+114h] [rbp-2D4h]
  float v32[10]; // [rsp+128h] [rbp-2C0h]
  _BYTE v33[8]; // [rsp+150h] [rbp-298h] BYREF
  _BYTE *v34; // [rsp+158h] [rbp-290h]
  _BYTE v35[8]; // [rsp+160h] [rbp-288h] BYREF
  _BYTE *v36; // [rsp+168h] [rbp-280h]
  float v37; // [rsp+170h] [rbp-278h] BYREF
  float v38; // [rsp+174h] [rbp-274h] BYREF
  float v39; // [rsp+178h] [rbp-270h] BYREF
  float v40; // [rsp+17Ch] [rbp-26Ch] BYREF
  __int128 v41; // [rsp+180h] [rbp-268h]
  __int128 v42; // [rsp+190h] [rbp-258h]
  _BYTE v43[8]; // [rsp+1A0h] [rbp-248h] BYREF
  _BYTE v44[8]; // [rsp+1A8h] [rbp-240h] BYREF
  float v45[4]; // [rsp+1B0h] [rbp-238h] BYREF
  float v46; // [rsp+1C0h] [rbp-228h] BYREF
  float v47; // [rsp+1C4h] [rbp-224h] BYREF
  int v48; // [rsp+1C8h] [rbp-220h] BYREF
  float v49; // [rsp+1CCh] [rbp-21Ch] BYREF
  float v50; // [rsp+1D0h] [rbp-218h] BYREF
  int v51; // [rsp+1D4h] [rbp-214h] BYREF
  _BYTE v52[24]; // [rsp+1D8h] [rbp-210h]
  _BYTE v53[24]; // [rsp+1F0h] [rbp-1F8h] BYREF
  _BYTE v54[20]; // [rsp+208h] [rbp-1E0h]
  _BYTE v55[20]; // [rsp+21Ch] [rbp-1CCh]
  _BYTE v56[24]; // [rsp+230h] [rbp-1B8h] BYREF
  char v57; // [rsp+248h] [rbp-1A0h] BYREF
  _BYTE v58[24]; // [rsp+260h] [rbp-188h] BYREF
  _BYTE v59[24]; // [rsp+278h] [rbp-170h]
  _BYTE v60[24]; // [rsp+290h] [rbp-158h] BYREF
  _BYTE v61[64]; // [rsp+2A8h] [rbp-140h] BYREF
  _BYTE *v62; // [rsp+2E8h] [rbp-100h]
  _DWORD v63[16]; // [rsp+2F0h] [rbp-F8h] BYREF
  _BYTE v64[32]; // [rsp+330h] [rbp-B8h] BYREF
  _BYTE v65[32]; // [rsp+350h] [rbp-98h] BYREF
  _BYTE v66[32]; // [rsp+370h] [rbp-78h] BYREF
  double v67; // [rsp+390h] [rbp-58h]
  __int64 v68; // [rsp+398h] [rbp-50h]
  bool v69; // [rsp+3A0h] [rbp-48h]
  int v70; // [rsp+3A4h] [rbp-44h]
  __int64 v71; // [rsp+3A8h] [rbp-40h]
  __int64 v72; // [rsp+3B0h] [rbp-38h]
  __int64 v73; // [rsp+3B8h] [rbp-30h]

  v2 = &v11;
  for ( i = 234; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 = (__int64 *)((char *)v2 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB144F);
  v11 = sub_7FF88C6557E0(&unk_7FF88CE164C8);
  v12 = sub_7FF88C7B2A10(aMain_4);
  if ( a1 == 0 )
    return sub_7FF88C8731E0();
  if ( v11 == 0 )
    return sub_7FF88C8731E0();
  if ( v12 == 0 )
    return sub_7FF88C8731E0();
  v4 = sub_7FF88C6689B0();
  if ( (unsigned __int8)sub_7FF88C816140(v4) == 0 )
    return sub_7FF88C8731E0();
  if ( (unsigned __int8)byte_7FF88CC46711 != a2 )
  {
    sub_7FF88C8731E0();
    byte_7FF88CC46711 = a2;
  }
  byte_7FF88CC46710 = 1;
  if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
  {
    v6 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    v67 = sub_7FF88C7AA260(v6);
  }
  else
  {
    v67 = *(double *)&qword_7FF88CAED8E0;
  }
  sub_7FF88C878A60(&unk_7FF88CC468D8);
  v13[0] = (float)(*(float *)(v12 + 44) + *(float *)(v12 + 52)) + *(float *)&dword_7FF88CA771AC;
  v14[0] = *(_DWORD *)(v12 + 48);
  v14[4] = dword_7FF88CAE22BC;
  v14[5] = dword_7FF88CACAD64;
  if ( (unsigned __int8)sub_7FF88C7FA6E0(v11) == 0 )
  {
    v34 = v33;
    sub_7FF88C6306F0(v33);
    sub_7FF88C8A38E0(v11, &v15, *v7);
    v36 = v35;
    sub_7FF88C6306F0(v35);
    sub_7FF88C8A38E0(v11, v17, *v8);
    if ( (float)(v13[0] + *(float *)&dword_7FF88CAE22BC) > (float)(v17[0] - *(float *)&dword_7FF88CA771A4)
      && (float)((float)(*(float *)(v12 + 44) - *(float *)&dword_7FF88CAE22BC) - *(float *)&dword_7FF88CA771AC) >= (float)(v15 + *(float *)&dword_7FF88CA771A4) )
    {
      v13[0] = (float)(*(float *)(v12 + 44) - *(float *)&dword_7FF88CAE22BC) - *(float *)&dword_7FF88CA771AC;
    }
    v37 = (float)(v17[0] - *(float *)&dword_7FF88CAE22BC) - *(float *)&dword_7FF88CA771A4;
    v38 = v15 + *(float *)&dword_7FF88CA771A4;
    v68 = sub_7FF88C62B030(&v38, &v37);
    v39 = v15 + *(float *)&dword_7FF88CA771A4;
    v13[0] = *(float *)sub_7FF88C5D8D30(v13, &v39, v68);
    v40 = (float)(v17[1] - *(float *)&dword_7FF88CACAD64) - *(float *)&dword_7FF88CA771A4;
    v9 = sub_7FF88C62B030(v16, &v40);
    v14[0] = *(_DWORD *)sub_7FF88C5D8D30(v14, v16, v9);
  }
  LODWORD(v41) = sub_7FF88C69F2B0();
  DWORD1(v41) = sub_7FF88C69F2B0();
  *((_QWORD *)&v41 + 1) = __PAIR64__(dword_7FF88CACAD64, dword_7FF88CAE22BC);
  *(_OWORD *)&dword_7FF88CC46714 = v41;
  *(float *)&v42 = *(float *)&v41 + *(float *)&dword_7FF88CA8F54C;
  *((float *)&v42 + 1) = (float)(*((float *)&v41 + 1) + *(float *)&dword_7FF88CA8F544) + *(float *)&dword_7FF88CACACE0;
  *((_QWORD *)&v42 + 1) = __PAIR64__(dword_7FF88CAED934, dword_7FF88CA69FA0);
  *(_OWORD *)&dword_7FF88CC46724 = v42;
  sub_7FF88C6306F0(v43);
  sub_7FF88C7B3670(v43);
  sub_7FF88C6306F0(v44);
  sub_7FF88C7B36C0(v44);
  sub_7FF88C7B3710(aEspPreviewPane, 1048646);
  qword_7FF88CC468B0 = sub_7FF88C7B3380();
  *(_BYTE *)(qword_7FF88CC468B0 + 200) = 1;
  *(_QWORD *)(qword_7FF88CC468B0 + 88) = v12;
  sub_7FF88C7B33C0(v12);
  v10 = sub_7FF88C639710(v11);
  v17[3] = *(float *)&v10;
  sub_7FF88C8A3CC0(v11);
  sub_7FF88C874300(0);
  sub_7FF88C8A3CC0(v11);
  v18 = qword_7FF88CE0D2C0;
  v19 = *(float *)(qword_7FF88CE0D2C0 + 636);
  v20 = *(float *)(qword_7FF88CE0D2C0 + 640);
  v69 = (unsigned __int8)sub_7FF88C7AFE20(qword_7FF88CC468B0) == 0
     && *(_BYTE *)(v12 + 201) == 0
     && *(_BYTE *)(v12 + 202) == 0;
  v21 = v69;
  v22 = -1;
  v23 = *(float *)&dword_7FF88CA7724C;
  v45[0] = *(float *)&dword_7FF88CC46714 + *(float *)&dword_7FF88CA69F94;
  v45[1] = *(float *)&dword_7FF88CC46718 + *(float *)&dword_7FF88CA8F544;
  LODWORD(v45[2]) = dword_7FF88CAED938;
  LODWORD(v45[3]) = dword_7FF88CAED93C;
  v24 = sub_7FF88C879070(v45);
  if ( v24 != 0 )
  {
    for ( j = 8; j >= 0; --j )
    {
      v26 = *(_OWORD *)sub_7FF88C635510(&unk_7FF88CC4675C, j);
      if ( *(_BYTE *)sub_7FF88C635590(&unk_7FF88CC467EC, j) != 0 )
      {
        if ( (unsigned __int8)sub_7FF88C639840((unsigned int)j) != 0 )
          v70 = dword_7FF88CA69F8C;
        else
          v70 = dword_7FF88CA69F88;
        if ( (unsigned __int8)sub_7FF88C879070(&v26) != 0 )
        {
          v46 = (float)(v19 - *(float *)&v26) - *((float *)&v26 + 2);
          v47 = *(float *)&v26 - v19;
          v71 = sub_7FF88C62B030(&v47, &v46);
          v48 = 0;
          v27 = *(float *)sub_7FF88C62B030(&v48, v71);
          v49 = (float)(v20 - *((float *)&v26 + 1)) - *((float *)&v26 + 3);
          v50 = *((float *)&v26 + 1) - v20;
          v72 = sub_7FF88C62B030(&v50, &v49);
          v51 = 0;
          v28 = *(float *)sub_7FF88C62B030(&v51, v72);
          v29 = (float)(v27 * v27) + (float)(v28 * v28);
          if ( v23 > v29 )
          {
            v23 = v29;
            v22 = j;
          }
        }
      }
    }
  }
  if ( v21 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 && v22 >= 0 )
  {
    dword_7FF88CC468BC = v22;
    dword_7FF88CC468B8 = v22;
    qmemcpy(v52, (const void *)sub_7FF88C63B9D0(v53, a2, (unsigned int)v22), 20);
    qmemcpy(unk_7FF88CC468C0, v52, sizeof(unk_7FF88CC468C0));
    sub_7FF88C5E6EE0(v12 + 160, aEspPreviewDrag);
  }
  if ( dword_7FF88CC468B8 >= 0 )
  {
    sub_7FF88C7AFCC0();
    if ( (unsigned __int8)sub_7FF88C7AF200(27) != 0 )
    {
      qmemcpy(v63, unk_7FF88CC468C0, 20);
      sub_7FF88C5EAD80(a2, (unsigned int)dword_7FF88CC468B8, v63);
      dword_7FF88CC468B8 = -1;
      sub_7FF88C6C8EC0(v12 + 160);
    }
    else if ( v21 && (unsigned __int8)sub_7FF88C7AF270(1) != 0 )
    {
      v30 = dword_7FF88CC468B8;
      qmemcpy(v55, (const void *)sub_7FF88C63B9D0(v56, a2, (unsigned int)dword_7FF88CC468B8), sizeof(v55));
      qmemcpy(&v63[8], v55, 20);
      qmemcpy(
        v54,
        (const void *)sub_7FF88C879130(
                        (unsigned int)&v57,
                        (unsigned int)&dword_7FF88CC46724,
                        (unsigned int)&v63[8],
                        v30,
                        LODWORD(v19),
                        LODWORD(v20)),
        sizeof(v54));
      qmemcpy(v64, v54, 20);
      sub_7FF88C5EAD80(a2, v30, v64);
    }
    else if ( (unsigned __int8)sub_7FF88C7AF270(1) == 0 )
    {
      dword_7FF88CC468B8 = -1;
      sub_7FF88C6C8EC0(v12 + 160);
    }
  }
  if ( v21 && v22 >= 0 && *(float *)(v18 + 660) != *(float *)&dword_7FF88CA69F60 && dword_7FF88CC468B8 < 0 )
  {
    v31 = v22;
    qmemcpy(v32, (const void *)sub_7FF88C63B9D0(v58, a2, (unsigned int)v22), 20);
    if ( (unsigned __int8)sub_7FF88C7AF270(17) != 0 && (unsigned __int8)sub_7FF88C639840(v31) != 0 )
      v32[4] = v32[4] + (float)(*(float *)(v18 + 660) * *(float *)&dword_7FF88CA77174);
    else
      v32[3] = v32[3] + (float)(*(float *)(v18 + 660) * *(float *)&dword_7FF88CA7717C);
    qmemcpy(v65, v32, 20);
    sub_7FF88C5EAD80(a2, v31, v65);
    dword_7FF88CC468BC = v22;
  }
  if ( v21 && v22 >= 0 && (unsigned __int8)sub_7FF88C7AF200(2) != 0 )
  {
    qmemcpy(v59, (const void *)sub_7FF88C5EA710(v60, (unsigned int)v22), 20);
    qmemcpy(v66, v59, 20);
    sub_7FF88C5EAD80(a2, (unsigned int)v22, v66);
    dword_7FF88CC468BC = v22;
  }
  v62 = v61;
  v73 = sub_7FF88C877380(v61, sub_7FF88C8765C0);
  return sub_7FF88C7B0D00(v73);
}
