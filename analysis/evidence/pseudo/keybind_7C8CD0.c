// Hidden C++ exception states: #wind=12
char __fastcall sub_7FF88C7C8CD0(__int64 a1, unsigned int *a2, __int64 a3, float a4)
{
  __int64 *v4; // rdi
  __int64 i; // rcx
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // [rsp+50h] [rbp-408h] BYREF
  __int64 v15; // [rsp+58h] [rbp-400h]
  _BYTE v16[48]; // [rsp+68h] [rbp-3F0h] BYREF
  _BYTE v17[40]; // [rsp+98h] [rbp-3C0h] BYREF
  _BYTE v18[40]; // [rsp+C0h] [rbp-398h] BYREF
  _BYTE v19[40]; // [rsp+E8h] [rbp-370h] BYREF
  _BYTE v20[40]; // [rsp+110h] [rbp-348h] BYREF
  _BYTE v21[40]; // [rsp+138h] [rbp-320h] BYREF
  char v22; // [rsp+160h] [rbp-2F8h]
  __int64 v23; // [rsp+168h] [rbp-2F0h]
  int v24; // [rsp+170h] [rbp-2E8h]
  unsigned int v25; // [rsp+174h] [rbp-2E4h]
  char *v26; // [rsp+178h] [rbp-2E0h]
  float v27[8]; // [rsp+188h] [rbp-2D0h] BYREF
  __int128 v28; // [rsp+1A8h] [rbp-2B0h] BYREF
  char v29; // [rsp+1D4h] [rbp-284h] BYREF
  _BYTE v30[16]; // [rsp+1F4h] [rbp-264h] BYREF
  char v31; // [rsp+204h] [rbp-254h]
  int j; // [rsp+208h] [rbp-250h]
  int v33; // [rsp+20Ch] [rbp-24Ch]
  int v34; // [rsp+210h] [rbp-248h]
  float v35; // [rsp+214h] [rbp-244h]
  float v36; // [rsp+218h] [rbp-240h]
  __int128 v37; // [rsp+228h] [rbp-230h]
  int v38; // [rsp+244h] [rbp-214h]
  int v39; // [rsp+248h] [rbp-210h]
  _BYTE v40[64]; // [rsp+258h] [rbp-200h] BYREF
  _QWORD v41[3]; // [rsp+298h] [rbp-1C0h] BYREF
  __int128 v42; // [rsp+2B0h] [rbp-1A8h]
  _BYTE v43[8]; // [rsp+2C0h] [rbp-198h] BYREF
  __int64 v44; // [rsp+2C8h] [rbp-190h]
  __int64 v45; // [rsp+2D0h] [rbp-188h]
  _BYTE v46[8]; // [rsp+2D8h] [rbp-180h] BYREF
  __int64 v47; // [rsp+2E0h] [rbp-178h]
  _BYTE v48[16]; // [rsp+2E8h] [rbp-170h] BYREF
  float v49; // [rsp+2F8h] [rbp-160h] BYREF
  float v50; // [rsp+2FCh] [rbp-15Ch] BYREF
  float v51; // [rsp+300h] [rbp-158h] BYREF
  float v52; // [rsp+304h] [rbp-154h] BYREF
  float v53; // [rsp+308h] [rbp-150h] BYREF
  float v54; // [rsp+30Ch] [rbp-14Ch] BYREF
  float v55; // [rsp+310h] [rbp-148h] BYREF
  float v56; // [rsp+314h] [rbp-144h] BYREF
  _BYTE v57[8]; // [rsp+318h] [rbp-140h] BYREF
  _BYTE v58[8]; // [rsp+320h] [rbp-138h] BYREF
  _BYTE v59[24]; // [rsp+328h] [rbp-130h] BYREF
  char v60; // [rsp+340h] [rbp-118h]
  __int128 v61; // [rsp+350h] [rbp-108h] BYREF
  __int64 v62; // [rsp+360h] [rbp-F8h]
  __int64 v63; // [rsp+368h] [rbp-F0h]
  __int64 v64; // [rsp+370h] [rbp-E8h]
  __int64 v65; // [rsp+378h] [rbp-E0h]
  __int64 v66; // [rsp+380h] [rbp-D8h]
  __int64 v67; // [rsp+388h] [rbp-D0h]
  __int64 v68; // [rsp+390h] [rbp-C8h]
  __int64 v69; // [rsp+398h] [rbp-C0h]
  __int64 v70; // [rsp+3A0h] [rbp-B8h]
  __int64 v71; // [rsp+3A8h] [rbp-B0h]
  __int64 v72; // [rsp+3B0h] [rbp-A8h]
  __int64 v73; // [rsp+3B8h] [rbp-A0h]
  __int64 v74; // [rsp+3C0h] [rbp-98h]
  __int64 v75; // [rsp+3C8h] [rbp-90h]
  __int64 v76; // [rsp+3D0h] [rbp-88h]
  __int64 v77; // [rsp+3D8h] [rbp-80h]
  __int64 v78; // [rsp+3E0h] [rbp-78h]
  int v79; // [rsp+3E8h] [rbp-70h]
  int v80; // [rsp+3ECh] [rbp-6Ch]
  int v81; // [rsp+3F0h] [rbp-68h]
  int v82; // [rsp+3F4h] [rbp-64h]
  __int64 v83; // [rsp+3F8h] [rbp-60h]
  int v84; // [rsp+400h] [rbp-58h]
  __int64 v85; // [rsp+408h] [rbp-50h]
  __int64 v86; // [rsp+410h] [rbp-48h]
  __int64 v87; // [rsp+418h] [rbp-40h]
  BOOL v89; // [rsp+428h] [rbp-30h]
  __int64 v92; // [rsp+470h] [rbp+18h] BYREF
  float v93; // [rsp+478h] [rbp+20h]

  v93 = a4;
  v92 = a3;
  v4 = &v14;
  for ( i = 254; i != 0; --i )
  {
    *(_DWORD *)v4 = -858993460;
    v4 = (__int64 *)((char *)v4 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v14 = qword_7FF88CE0D2C0;
  v15 = sub_7FF88C7B3380();
  if ( a2 == nullptr || v92 == 0 || v15 == 0 )
    return 0;
  v62 = sub_7FF88C6592B0(v21, a2);
  v63 = v62;
  v64 = v62;
  v65 = sub_7FF88C7D6320(v18, a1);
  v66 = v65;
  v67 = v65;
  v68 = sub_7FF88C5CC350(v17, v15, asc_7FF88CABD1AC);
  v69 = v68;
  v70 = v68;
  v71 = sub_7FF88C5CC1D0(v19, v68, v67);
  v72 = v71;
  v73 = sub_7FF88C5CC2F0(v20, v71, asc_7FF88CABD1A8);
  v74 = v73;
  v75 = v73;
  sub_7FF88C5CC1D0(v16, v73, v64);
  sub_7FF88C592D60(v20);
  sub_7FF88C592D60(v19);
  sub_7FF88C592D60(v17);
  sub_7FF88C592D60(v18);
  sub_7FF88C592D60(v21);
  v22 = sub_7FF88C58B5D0(&unk_7FF88CE0D380, v16);
  if ( qword_7FF88CE16390 != 0 )
    v76 = qword_7FF88CE16390;
  else
    v76 = qword_7FF88CE16388;
  v23 = v76;
  v24 = 166;
  v25 = *a2;
  if ( v25 >= 0xA6 )
    v25 = 0;
  v26 = off_7FF88CC460A0[v25];
  v77 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C8A2610(v77, (__int64)v27, v23, v26);
  sub_7FF88C7F5C40((unsigned int)&v28, v7, v8, v9, LODWORD(v27[1]));
  v29 = 0;
  v30[0] = 0;
  v42 = v28;
  v78 = sub_7FF88C59A420(v16);
  v61 = v42;
  v31 = sub_7FF88C7AF320(v15, v78, (unsigned int)&v61, (unsigned int)&v29, (__int64)v30, 8);
  if ( v31 != 0 )
    sub_7FF88C6C4AA0(&unk_7FF88CE0D380, v16);
  if ( v22 != 0 && *(float *)(v14 + 116) == *(float *)&dword_7FF88CA57BA4 && *(_DWORD *)(v14 + 832) == 0 )
  {
    if ( (unsigned __int8)sub_7FF88C7AF200(1) == 0 || v29 != 0 )
    {
      for ( j = 1; j < 166; ++j )
      {
        if ( (unsigned __int8)sub_7FF88C7AF200((unsigned int)j) != 0 )
        {
          if ( j == 27 )
            v79 = 0;
          else
            v79 = j;
          *a2 = v79;
          sub_7FF88C6C8EC0(&unk_7FF88CE0D380);
          break;
        }
      }
    }
    else
    {
      sub_7FF88C6C8EC0(&unk_7FF88CE0D380);
    }
  }
  v22 = sub_7FF88C58B5D0(&unk_7FF88CE0D380, v16);
  if ( v22 != 0 )
  {
    v80 = 255;
  }
  else
  {
    if ( v29 != 0 )
      v81 = 130;
    else
      v81 = 100;
    v80 = v81;
  }
  v33 = (int)(float)((float)v80 * (float)((float)*(int *)(v14 + 108) / *(float *)&dword_7FF88CA771FC));
  if ( v22 != 0 )
    v82 = ((unsigned __int8)v33 << 24) | 0xFF0000;
  else
    v82 = ((unsigned __int8)v33 << 24) | 0xFFFFFF;
  v34 = v82;
  v35 = *(float *)&v28 + v27[0];
  v36 = *((float *)&v28 + 1) + *(float *)&dword_7FF88CA57BA4;
  if ( v23 == qword_7FF88CE16390 && *(_BYTE *)(v23 + 46) == 0 )
  {
    v83 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v44 = *(_QWORD *)sub_7FF88C6306F0(v43);
    v45 = v44;
    if ( v33 >= 128 )
      v84 = 128;
    else
      v84 = v33;
    sub_7FF88C8A0C90(
      v83,
      v26,
      v35 + *(float *)&dword_7FF88CA57BA4,
      v36 + *(float *)&dword_7FF88CA57BA4,
      2,
      v23,
      0,
      ((unsigned __int8)v84 << 24) | 0x10101,
      *(float *)&v45);
  }
  v85 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v47 = *(_QWORD *)sub_7FF88C6306F0(v46);
  sub_7FF88C8A0C90(v85, v26, v35, v36, 2, v23, 0, v34, *(float *)&v47);
  v37 = *(_OWORD *)sub_7FF88C7D6FB0(v48);
  v49 = (float)(DWORD2(v37) - 101);
  v50 = (float)(v37 + 1);
  v86 = sub_7FF88C62B030(&v50, &v49);
  v51 = (float)(v37 + 1);
  v52 = *(float *)&v28 - *(float *)&dword_7FF88CACAD24;
  v38 = *(_DWORD *)sub_7FF88C5D8D30(&v52, &v51, v86);
  v53 = (float)(HIDWORD(v37) - 83);
  v54 = (float)(DWORD1(v37) + 1);
  v87 = sub_7FF88C62B030(&v54, &v53);
  v55 = (float)(DWORD1(v37) + 1);
  v56 = *((float *)&v28 + 1) - X;
  v39 = *(_DWORD *)sub_7FF88C5D8D30(&v56, &v55, v87);
  v10 = sub_7FF88C6306F0(v57);
  sub_7FF88C7B3670(v10);
  v11 = sub_7FF88C6306F0(v58);
  sub_7FF88C7B36C0(v11);
  sub_7FF88C5CC350(v40, v16, aStyles);
  v12 = sub_7FF88C59A420(v40);
  sub_7FF88C7B3710(v12, 1048646);
  v41[0] = sub_7FF88C7B3380();
  *(_QWORD *)(v41[0] + 88LL) = v15;
  *(_DWORD *)(v41[0] + 312LL) = 0;
  *(_DWORD *)(v41[0] + 320LL) = dword_7FF88CA771BC;
  if ( *(_BYTE *)(v41[0] + 204LL) == 0 )
  {
    sub_7FF88C80A090(v15 + 128, v41);
    *(_BYTE *)(v41[0] + 204LL) = 1;
  }
  if ( v29 != 0 && (unsigned __int8)sub_7FF88C7AF2B0(2) != 0 )
  {
    v89 = *(_BYTE *)(v41[0] + 200LL) == 0;
    *(_BYTE *)(v41[0] + 200LL) = v89;
    sub_7FF88C6C8EC0(&unk_7FF88CE0D380);
  }
  if ( *(_BYTE *)(v41[0] + 200LL) != 0
    && (unsigned __int8)sub_7FF88C7AF200(1) != 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0 )
  {
    *(_BYTE *)(v41[0] + 200LL) = 0;
  }
  if ( *(_BYTE *)(sub_7FF88C6689B0() + 20) != 0
    || *(_BYTE *)(sub_7FF88C6689B0() + 40) != 0
    || *(int *)(v14 + 832) > 0
    || *(float *)&dword_7FF88CA57BA4 > *(float *)(v14 + 116) )
  {
    *(_BYTE *)(v41[0] + 200LL) = 0;
  }
  sub_7FF88C7B33C0(v15);
  if ( *(_BYTE *)(v41[0] + 200LL) != 0 )
  {
    v13 = sub_7FF88C7DA1B0(v59, v41, &v92, v14);
    sub_7FF88C7F17B0(&unk_7FF88CE0D3A8, v13);
  }
  v60 = 1;
  sub_7FF88C592D60(v40);
  sub_7FF88C592D60(v16);
  return v60;
}
