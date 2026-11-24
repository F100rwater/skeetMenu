// Hidden C++ exception states: #wind=12
char __fastcall sub_7FF88C7C8CD0(__int64 a1, unsigned int *a2, __int64 a3, float a4)
{
  __int64 *v4; // rdi
  __int64 i; // rcx
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  int v10; // r8d
  int v11; // r9d
  int v12; // r8d
  int v13; // r9d
  float *v14; // rax
  float *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // [rsp+50h] [rbp-408h] BYREF
  __int64 v19; // [rsp+58h] [rbp-400h]
  _BYTE v20[48]; // [rsp+68h] [rbp-3F0h] BYREF
  _BYTE v21[40]; // [rsp+98h] [rbp-3C0h] BYREF
  _BYTE v22[40]; // [rsp+C0h] [rbp-398h] BYREF
  _BYTE v23[40]; // [rsp+E8h] [rbp-370h] BYREF
  _BYTE v24[40]; // [rsp+110h] [rbp-348h] BYREF
  _BYTE v25[40]; // [rsp+138h] [rbp-320h] BYREF
  char v26; // [rsp+160h] [rbp-2F8h]
  __int64 v27; // [rsp+168h] [rbp-2F0h]
  int v28; // [rsp+170h] [rbp-2E8h]
  unsigned int v29; // [rsp+174h] [rbp-2E4h]
  char *v30; // [rsp+178h] [rbp-2E0h]
  float v31[8]; // [rsp+188h] [rbp-2D0h] BYREF
  __int128 v32; // [rsp+1A8h] [rbp-2B0h] BYREF
  char v33; // [rsp+1D4h] [rbp-284h] BYREF
  _BYTE v34[16]; // [rsp+1F4h] [rbp-264h] BYREF
  char v35; // [rsp+204h] [rbp-254h]
  int j; // [rsp+208h] [rbp-250h]
  int v37; // [rsp+20Ch] [rbp-24Ch]
  int v38; // [rsp+210h] [rbp-248h]
  float v39; // [rsp+214h] [rbp-244h]
  float v40; // [rsp+218h] [rbp-240h]
  __int128 v41; // [rsp+228h] [rbp-230h]
  float v42; // [rsp+244h] [rbp-214h]
  float v43; // [rsp+248h] [rbp-210h]
  _BYTE v44[64]; // [rsp+258h] [rbp-200h] BYREF
  _QWORD v45[3]; // [rsp+298h] [rbp-1C0h] BYREF
  __int128 v46; // [rsp+2B0h] [rbp-1A8h]
  float v47; // [rsp+2C0h] [rbp-198h] BYREF
  __int64 v48; // [rsp+2C8h] [rbp-190h]
  __int64 v49; // [rsp+2D0h] [rbp-188h]
  float v50; // [rsp+2D8h] [rbp-180h] BYREF
  __int64 v51; // [rsp+2E0h] [rbp-178h]
  _BYTE v52[16]; // [rsp+2E8h] [rbp-170h] BYREF
  float v53; // [rsp+2F8h] [rbp-160h] BYREF
  float v54; // [rsp+2FCh] [rbp-15Ch] BYREF
  float v55; // [rsp+300h] [rbp-158h] BYREF
  float v56; // [rsp+304h] [rbp-154h] BYREF
  float v57; // [rsp+308h] [rbp-150h] BYREF
  float v58; // [rsp+30Ch] [rbp-14Ch] BYREF
  float v59; // [rsp+310h] [rbp-148h] BYREF
  float v60; // [rsp+314h] [rbp-144h] BYREF
  float v61; // [rsp+318h] [rbp-140h] BYREF
  float v62; // [rsp+320h] [rbp-138h] BYREF
  _BYTE v63[24]; // [rsp+328h] [rbp-130h] BYREF
  char v64; // [rsp+340h] [rbp-118h]
  __int128 v65; // [rsp+350h] [rbp-108h] BYREF
  __int64 v66; // [rsp+360h] [rbp-F8h]
  __int64 v67; // [rsp+368h] [rbp-F0h]
  __int64 v68; // [rsp+370h] [rbp-E8h]
  __int64 v69; // [rsp+378h] [rbp-E0h]
  __int64 v70; // [rsp+380h] [rbp-D8h]
  __int64 v71; // [rsp+388h] [rbp-D0h]
  __int64 v72; // [rsp+390h] [rbp-C8h]
  __int64 v73; // [rsp+398h] [rbp-C0h]
  __int64 v74; // [rsp+3A0h] [rbp-B8h]
  __int64 v75; // [rsp+3A8h] [rbp-B0h]
  __int64 v76; // [rsp+3B0h] [rbp-A8h]
  __int64 v77; // [rsp+3B8h] [rbp-A0h]
  __int64 v78; // [rsp+3C0h] [rbp-98h]
  __int64 v79; // [rsp+3C8h] [rbp-90h]
  __int64 v80; // [rsp+3D0h] [rbp-88h]
  __int64 v81; // [rsp+3D8h] [rbp-80h]
  __int64 v82; // [rsp+3E0h] [rbp-78h]
  int v83; // [rsp+3E8h] [rbp-70h]
  int v84; // [rsp+3ECh] [rbp-6Ch]
  int v85; // [rsp+3F0h] [rbp-68h]
  int v86; // [rsp+3F4h] [rbp-64h]
  __int64 v87; // [rsp+3F8h] [rbp-60h]
  int v88; // [rsp+400h] [rbp-58h]
  __int64 v89; // [rsp+408h] [rbp-50h]
  __int64 v90; // [rsp+410h] [rbp-48h]
  __int64 v91; // [rsp+418h] [rbp-40h]
  BOOL v93; // [rsp+428h] [rbp-30h]
  __int64 v96; // [rsp+470h] [rbp+18h] BYREF
  float v97; // [rsp+478h] [rbp+20h]

  v97 = a4;
  v96 = a3;
  v4 = &v18;
  for ( i = 254; i != 0; --i )
  {
    *(_DWORD *)v4 = -858993460;
    v4 = (__int64 *)((char *)v4 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v18 = qword_7FF88CE0D2C0;
  v19 = sub_7FF88C7B3380();
  if ( a2 == nullptr || v96 == 0 || v19 == 0 )
    return 0;
  v66 = sub_7FF88C6592B0(v25, a2);
  v67 = v66;
  v68 = v66;
  v69 = sub_7FF88C7D6320(v22, a1);
  v70 = v69;
  v71 = v69;
  v72 = sub_7FF88C5CC350(v21, v19, asc_7FF88CABD1AC);
  v73 = v72;
  v74 = v72;
  v75 = sub_7FF88C5CC1D0(v23, v72, v71);
  v76 = v75;
  v77 = sub_7FF88C5CC2F0(v24, v75, asc_7FF88CABD1A8);
  v78 = v77;
  v79 = v77;
  sub_7FF88C5CC1D0(v20, v77, v68);
  sub_7FF88C592D60(v24);
  sub_7FF88C592D60(v23);
  sub_7FF88C592D60(v21);
  sub_7FF88C592D60(v22);
  sub_7FF88C592D60(v25);
  v26 = sub_7FF88C58B5D0(&unk_7FF88CE0D380, v20);
  if ( qword_7FF88CE16390 != 0 )
    v80 = qword_7FF88CE16390;
  else
    v80 = qword_7FF88CE16388;
  v27 = v80;
  v28 = 166;
  v29 = *a2;
  if ( v29 >= 0xA6 )
    v29 = 0;
  v30 = off_7FF88CC460A0[v29];
  v81 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  sub_7FF88C8A2610(v81, v31, v27, v30);
  sub_7FF88C7F5C40((unsigned int)&v32, v7, v8, v9, LODWORD(v31[1]));
  v33 = 0;
  v34[0] = 0;
  v46 = v32;
  v82 = sub_7FF88C59A420(v20);
  v65 = v46;
  v35 = sub_7FF88C7AF320(v19, v82, (unsigned int)&v65, (unsigned int)&v33, (__int64)v34, 8);
  if ( v35 != 0 )
    sub_7FF88C6C4AA0(&unk_7FF88CE0D380, v20);
  if ( v26 != 0 && *(float *)(v18 + 116) == *(float *)&dword_7FF88CA57BA4 && *(_DWORD *)(v18 + 832) == 0 )
  {
    if ( (unsigned __int8)sub_7FF88C7AF200(1) == 0 || v33 != 0 )
    {
      for ( j = 1; j < 166; ++j )
      {
        if ( (unsigned __int8)sub_7FF88C7AF200((unsigned int)j) != 0 )
        {
          if ( j == 27 )
            v83 = 0;
          else
            v83 = j;
          *a2 = v83;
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
  v26 = sub_7FF88C58B5D0(&unk_7FF88CE0D380, v20);
  if ( v26 != 0 )
  {
    v84 = 255;
  }
  else
  {
    if ( v33 != 0 )
      v85 = 130;
    else
      v85 = 100;
    v84 = v85;
  }
  v37 = (int)(float)((float)v84 * (float)((float)*(int *)(v18 + 108) / *(float *)&dword_7FF88CA771FC));
  if ( v26 != 0 )
    v86 = ((unsigned __int8)v37 << 24) | 0xFF0000;
  else
    v86 = ((unsigned __int8)v37 << 24) | 0xFFFFFF;
  v38 = v86;
  v39 = *(float *)&v32 + v31[0];
  v40 = *((float *)&v32 + 1) + *(float *)&dword_7FF88CA57BA4;
  if ( v27 == qword_7FF88CE16390 && *(_BYTE *)(v27 + 46) == 0 )
  {
    v87 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v48 = *(_QWORD *)sub_7FF88C6306F0(&v47, 0.0, 0.0);
    v49 = v48;
    if ( v37 >= 128 )
      v88 = 128;
    else
      v88 = v37;
    sub_7FF88C8A0C90(v87, (_DWORD)v30, v10, v11, 2, v27, 0, ((unsigned __int8)v88 << 24) | 0x10101, v49);
  }
  v89 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v51 = *(_QWORD *)sub_7FF88C6306F0(&v50, 0.0, 0.0);
  sub_7FF88C8A0C90(v89, (_DWORD)v30, v12, v13, 2, v27, 0, v38, v51);
  v41 = *(_OWORD *)sub_7FF88C7D6FB0(v52);
  v53 = (float)(DWORD2(v41) - 101);
  v54 = (float)(v41 + 1);
  v90 = sub_7FF88C62B030(&v54, &v53);
  v55 = (float)(v41 + 1);
  v56 = *(float *)&v32 - *(float *)&dword_7FF88CACAD24;
  v42 = *(float *)sub_7FF88C5D8D30(&v56, &v55, v90);
  v57 = (float)(HIDWORD(v41) - 83);
  v58 = (float)(DWORD1(v41) + 1);
  v91 = sub_7FF88C62B030(&v58, &v57);
  v59 = (float)(DWORD1(v41) + 1);
  v60 = *((float *)&v32 + 1) - X;
  v43 = *(float *)sub_7FF88C5D8D30(&v60, &v59, v91);
  v14 = sub_7FF88C6306F0(&v61, v42, v43);
  sub_7FF88C7B3670(v14);
  v15 = sub_7FF88C6306F0(&v62, *(float *)&dword_7FF88CA69FA0, *(float *)&dword_7FF88CACAD0C);
  sub_7FF88C7B36C0(v15);
  sub_7FF88C5CC350(v44, v20, aStyles);
  v16 = sub_7FF88C59A420(v44);
  sub_7FF88C7B3710(v16, 0x100046u);
  v45[0] = sub_7FF88C7B3380();
  *(_QWORD *)(v45[0] + 88LL) = v19;
  *(_DWORD *)(v45[0] + 312LL) = 0;
  *(_DWORD *)(v45[0] + 320LL) = dword_7FF88CA771BC;
  if ( *(_BYTE *)(v45[0] + 204LL) == 0 )
  {
    sub_7FF88C80A090(v19 + 128, v45);
    *(_BYTE *)(v45[0] + 204LL) = 1;
  }
  if ( v33 != 0 && (unsigned __int8)sub_7FF88C7AF2B0(2) != 0 )
  {
    v93 = *(_BYTE *)(v45[0] + 200LL) == 0;
    *(_BYTE *)(v45[0] + 200LL) = v93;
    sub_7FF88C6C8EC0(&unk_7FF88CE0D380);
  }
  if ( *(_BYTE *)(v45[0] + 200LL) != 0
    && (unsigned __int8)sub_7FF88C7AF200(1) != 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0 )
  {
    *(_BYTE *)(v45[0] + 200LL) = 0;
  }
  if ( *(_BYTE *)(sub_7FF88C6689B0() + 20) != 0
    || *(_BYTE *)(sub_7FF88C6689B0() + 40) != 0
    || *(int *)(v18 + 832) > 0
    || *(float *)&dword_7FF88CA57BA4 > *(float *)(v18 + 116) )
  {
    *(_BYTE *)(v45[0] + 200LL) = 0;
  }
  sub_7FF88C7B33C0(v19);
  if ( *(_BYTE *)(v45[0] + 200LL) != 0 )
  {
    v17 = sub_7FF88C7DA1B0(v63, v45, &v96, v18);
    sub_7FF88C7F17B0(&unk_7FF88CE0D3A8, v17);
  }
  v64 = 1;
  sub_7FF88C592D60(v44);
  sub_7FF88C592D60(v20);
  return v64;
}
