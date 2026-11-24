// Hidden C++ exception states: #wind=12
char __fastcall sub_7FF88C7C8CD0(__int64 a1, unsigned int *a2, __int64 a3, float a4)
{
  __int64 *v4; // rdi
  __int64 i; // rcx
  int v7; // r8d
  int v8; // r9d
  __int64 *v9; // rax
  __int64 *v10; // rax
  int v11; // r8d
  int v12; // r9d
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // [rsp+50h] [rbp-408h] BYREF
  __int64 v18; // [rsp+58h] [rbp-400h]
  _BYTE v19[48]; // [rsp+68h] [rbp-3F0h] BYREF
  _BYTE v20[40]; // [rsp+98h] [rbp-3C0h] BYREF
  _BYTE v21[40]; // [rsp+C0h] [rbp-398h] BYREF
  _BYTE v22[40]; // [rsp+E8h] [rbp-370h] BYREF
  _BYTE v23[40]; // [rsp+110h] [rbp-348h] BYREF
  _BYTE v24[40]; // [rsp+138h] [rbp-320h] BYREF
  char v25; // [rsp+160h] [rbp-2F8h]
  __int64 v26; // [rsp+168h] [rbp-2F0h]
  int v27; // [rsp+170h] [rbp-2E8h]
  unsigned int v28; // [rsp+174h] [rbp-2E4h]
  char *v29; // [rsp+178h] [rbp-2E0h]
  float v30; // [rsp+188h] [rbp-2D0h] BYREF
  __int128 v31; // [rsp+1A8h] [rbp-2B0h] BYREF
  char v32; // [rsp+1D4h] [rbp-284h] BYREF
  _BYTE v33[16]; // [rsp+1F4h] [rbp-264h] BYREF
  char v34; // [rsp+204h] [rbp-254h]
  int j; // [rsp+208h] [rbp-250h]
  int v36; // [rsp+20Ch] [rbp-24Ch]
  int v37; // [rsp+210h] [rbp-248h]
  float v38; // [rsp+214h] [rbp-244h]
  float v39; // [rsp+218h] [rbp-240h]
  __int128 v40; // [rsp+228h] [rbp-230h]
  int v41; // [rsp+244h] [rbp-214h]
  int v42; // [rsp+248h] [rbp-210h]
  _BYTE v43[64]; // [rsp+258h] [rbp-200h] BYREF
  _QWORD v44[3]; // [rsp+298h] [rbp-1C0h] BYREF
  __int128 v45; // [rsp+2B0h] [rbp-1A8h]
  _BYTE v46[8]; // [rsp+2C0h] [rbp-198h] BYREF
  __int64 v47; // [rsp+2C8h] [rbp-190h]
  __int64 v48; // [rsp+2D0h] [rbp-188h]
  _BYTE v49[8]; // [rsp+2D8h] [rbp-180h] BYREF
  __int64 v50; // [rsp+2E0h] [rbp-178h]
  _BYTE v51[16]; // [rsp+2E8h] [rbp-170h] BYREF
  float v52; // [rsp+2F8h] [rbp-160h] BYREF
  float v53; // [rsp+2FCh] [rbp-15Ch] BYREF
  float v54; // [rsp+300h] [rbp-158h] BYREF
  float v55; // [rsp+304h] [rbp-154h] BYREF
  float v56; // [rsp+308h] [rbp-150h] BYREF
  float v57; // [rsp+30Ch] [rbp-14Ch] BYREF
  float v58; // [rsp+310h] [rbp-148h] BYREF
  float v59; // [rsp+314h] [rbp-144h] BYREF
  _BYTE v60[8]; // [rsp+318h] [rbp-140h] BYREF
  _BYTE v61[8]; // [rsp+320h] [rbp-138h] BYREF
  _BYTE v62[24]; // [rsp+328h] [rbp-130h] BYREF
  char v63; // [rsp+340h] [rbp-118h]
  __int128 v64; // [rsp+350h] [rbp-108h] BYREF
  __int64 v65; // [rsp+360h] [rbp-F8h]
  __int64 v66; // [rsp+368h] [rbp-F0h]
  __int64 v67; // [rsp+370h] [rbp-E8h]
  __int64 v68; // [rsp+378h] [rbp-E0h]
  __int64 v69; // [rsp+380h] [rbp-D8h]
  __int64 v70; // [rsp+388h] [rbp-D0h]
  __int64 v71; // [rsp+390h] [rbp-C8h]
  __int64 v72; // [rsp+398h] [rbp-C0h]
  __int64 v73; // [rsp+3A0h] [rbp-B8h]
  __int64 v74; // [rsp+3A8h] [rbp-B0h]
  __int64 v75; // [rsp+3B0h] [rbp-A8h]
  __int64 v76; // [rsp+3B8h] [rbp-A0h]
  __int64 v77; // [rsp+3C0h] [rbp-98h]
  __int64 v78; // [rsp+3C8h] [rbp-90h]
  __int64 v79; // [rsp+3D0h] [rbp-88h]
  __int64 v80; // [rsp+3D8h] [rbp-80h]
  __int64 v81; // [rsp+3E0h] [rbp-78h]
  int v82; // [rsp+3E8h] [rbp-70h]
  int v83; // [rsp+3ECh] [rbp-6Ch]
  int v84; // [rsp+3F0h] [rbp-68h]
  int v85; // [rsp+3F4h] [rbp-64h]
  __int64 v86; // [rsp+3F8h] [rbp-60h]
  int v87; // [rsp+400h] [rbp-58h]
  __int64 v88; // [rsp+408h] [rbp-50h]
  __int64 v89; // [rsp+410h] [rbp-48h]
  __int64 v90; // [rsp+418h] [rbp-40h]
  BOOL v92; // [rsp+428h] [rbp-30h]
  __int64 v95; // [rsp+470h] [rbp+18h] BYREF
  float v96; // [rsp+478h] [rbp+20h]

  v96 = a4;
  v95 = a3;
  v4 = &v17;
  for ( i = 254; i != 0; --i )
  {
    *(_DWORD *)v4 = -858993460;
    v4 = (__int64 *)((char *)v4 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v17 = qword_7FF88CE0D2C0;
  v18 = sub_7FF88C7B3380();
  if ( a2 == nullptr || v95 == 0 || v18 == 0 )
    return 0;
  v65 = sub_7FF88C6592B0(v24, a2);
  v66 = v65;
  v67 = v65;
  v68 = sub_7FF88C7D6320(v21, a1);
  v69 = v68;
  v70 = v68;
  v71 = sub_7FF88C5CC350(v20, v18, asc_7FF88CABD1AC);
  v72 = v71;
  v73 = v71;
  v74 = sub_7FF88C5CC1D0(v22, v71, v70);
  v75 = v74;
  v76 = sub_7FF88C5CC2F0(v23, v74, asc_7FF88CABD1A8);
  v77 = v76;
  v78 = v76;
  sub_7FF88C5CC1D0(v19, v76, v67);
  sub_7FF88C592D60(v23);
  sub_7FF88C592D60(v22);
  sub_7FF88C592D60(v20);
  sub_7FF88C592D60(v21);
  sub_7FF88C592D60(v24);
  v25 = sub_7FF88C58B5D0(&unk_7FF88CE0D380, v19);
  if ( qword_7FF88CE16390 != 0 )
    v79 = qword_7FF88CE16390;
  else
    v79 = qword_7FF88CE16388;
  v26 = v79;
  v27 = 166;
  v28 = *a2;
  if ( v28 >= 0xA6 )
    v28 = 0;
  v29 = off_7FF88CC460A0[v28];
  v80 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C8A2610(v80, &v30, v26, v29);
  sub_7FF88C7F5C40((__int64)&v31);
  v32 = 0;
  v33[0] = 0;
  v45 = v31;
  v81 = sub_7FF88C59A420(v19);
  v64 = v45;
  v34 = sub_7FF88C7AF320(v18, v81, (unsigned int)&v64, (unsigned int)&v32, (__int64)v33, 8);
  if ( v34 != 0 )
    sub_7FF88C6C4AA0(&unk_7FF88CE0D380, v19);
  if ( v25 != 0 && *(float *)(v17 + 116) == *(float *)&dword_7FF88CA57BA4 && *(_DWORD *)(v17 + 832) == 0 )
  {
    if ( (unsigned __int8)sub_7FF88C7AF200(1) == 0 || v32 != 0 )
    {
      for ( j = 1; j < 166; ++j )
      {
        if ( (unsigned __int8)sub_7FF88C7AF200((unsigned int)j) != 0 )
        {
          if ( j == 27 )
            v82 = 0;
          else
            v82 = j;
          *a2 = v82;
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
  v25 = sub_7FF88C58B5D0(&unk_7FF88CE0D380, v19);
  if ( v25 != 0 )
  {
    v83 = 255;
  }
  else
  {
    if ( v32 != 0 )
      v84 = 130;
    else
      v84 = 100;
    v83 = v84;
  }
  v36 = (int)(float)((float)v83 * (float)((float)*(int *)(v17 + 108) / *(float *)&dword_7FF88CA771FC));
  if ( v25 != 0 )
    v85 = ((unsigned __int8)v36 << 24) | 0xFF0000;
  else
    v85 = ((unsigned __int8)v36 << 24) | 0xFFFFFF;
  v37 = v85;
  v38 = *(float *)&v31 + v30;
  v39 = *((float *)&v31 + 1) + *(float *)&dword_7FF88CA57BA4;
  if ( v26 == qword_7FF88CE16390 && *(_BYTE *)(v26 + 46) == 0 )
  {
    v86 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C6306F0(v46);
    v47 = *v9;
    v48 = v47;
    if ( v36 >= 128 )
      v87 = 128;
    else
      v87 = v36;
    sub_7FF88C8A0C90(v86, (_DWORD)v29, v7, v8, 2, v26, 0, ((unsigned __int8)v87 << 24) | 0x10101, v48);
  }
  v88 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C6306F0(v49);
  v50 = *v10;
  sub_7FF88C8A0C90(v88, (_DWORD)v29, v11, v12, 2, v26, 0, v37, v50);
  v40 = *(_OWORD *)sub_7FF88C7D6FB0(v51);
  v52 = (float)(DWORD2(v40) - 101);
  v53 = (float)(v40 + 1);
  v89 = sub_7FF88C62B030(&v53, &v52);
  v54 = (float)(v40 + 1);
  v55 = *(float *)&v31 - *(float *)&dword_7FF88CACAD24;
  v41 = *(_DWORD *)sub_7FF88C5D8D30(&v55, &v54, v89);
  v56 = (float)(HIDWORD(v40) - 83);
  v57 = (float)(DWORD1(v40) + 1);
  v90 = sub_7FF88C62B030(&v57, &v56);
  v58 = (float)(DWORD1(v40) + 1);
  v59 = *((float *)&v31 + 1) - X;
  v42 = *(_DWORD *)sub_7FF88C5D8D30(&v59, &v58, v90);
  sub_7FF88C6306F0(v60);
  sub_7FF88C7B3670(v13);
  sub_7FF88C6306F0(v61);
  sub_7FF88C7B36C0(v14);
  sub_7FF88C5CC350(v43, v19, aStyles);
  v15 = sub_7FF88C59A420(v43);
  sub_7FF88C7B3710(v15, 1048646);
  v44[0] = sub_7FF88C7B3380();
  *(_QWORD *)(v44[0] + 88LL) = v18;
  *(_DWORD *)(v44[0] + 312LL) = 0;
  *(_DWORD *)(v44[0] + 320LL) = dword_7FF88CA771BC;
  if ( *(_BYTE *)(v44[0] + 204LL) == 0 )
  {
    sub_7FF88C80A090(v18 + 128, v44);
    *(_BYTE *)(v44[0] + 204LL) = 1;
  }
  if ( v32 != 0 && (unsigned __int8)sub_7FF88C7AF2B0(2) != 0 )
  {
    v92 = *(_BYTE *)(v44[0] + 200LL) == 0;
    *(_BYTE *)(v44[0] + 200LL) = v92;
    sub_7FF88C6C8EC0(&unk_7FF88CE0D380);
  }
  if ( *(_BYTE *)(v44[0] + 200LL) != 0
    && (unsigned __int8)sub_7FF88C7AF200(1) != 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0 )
  {
    *(_BYTE *)(v44[0] + 200LL) = 0;
  }
  if ( *(_BYTE *)(sub_7FF88C6689B0() + 20) != 0
    || *(_BYTE *)(sub_7FF88C6689B0() + 40) != 0
    || *(int *)(v17 + 832) > 0
    || *(float *)&dword_7FF88CA57BA4 > *(float *)(v17 + 116) )
  {
    *(_BYTE *)(v44[0] + 200LL) = 0;
  }
  sub_7FF88C7B33C0(v18);
  if ( *(_BYTE *)(v44[0] + 200LL) != 0 )
  {
    v16 = sub_7FF88C7DA1B0(v62, v44, &v95, v17);
    sub_7FF88C7F17B0(&unk_7FF88CE0D3A8, v16);
  }
  v63 = 1;
  sub_7FF88C592D60(v43);
  sub_7FF88C592D60(v19);
  return v63;
}
