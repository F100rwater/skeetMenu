// Hidden C++ exception states: #wind=3
double sub_7FF88C7CA740(__int64 a1, char *a2, int a3, _BYTE *a4, float a5, float a6, ...)
{
  __int64 *v6; // rdi
  __int64 i; // rcx
  float *v8; // rax
  _QWORD *v9; // rax
  float *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rax
  float *v13; // rax
  float *v14; // rax
  __int64 *v15; // rax
  float *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  float v19; // xmm0_4
  __int64 v20; // rax
  int v21; // eax
  float *v22; // rax
  float *v23; // rax
  __int64 *v24; // rax
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v30; // [rsp+50h] [rbp-508h] BYREF
  __int64 v31; // [rsp+58h] [rbp-500h]
  float v32; // [rsp+60h] [rbp-4F8h]
  _QWORD v33[6]; // [rsp+78h] [rbp-4E0h] BYREF
  __int128 v34; // [rsp+A8h] [rbp-4B0h]
  _BYTE v35[32]; // [rsp+D4h] [rbp-484h] BYREF
  char v36[16]; // [rsp+F4h] [rbp-464h] BYREF
  bool v37; // [rsp+104h] [rbp-454h]
  bool v38; // [rsp+105h] [rbp-453h]
  __int64 v39; // [rsp+118h] [rbp-440h] BYREF
  float v40; // [rsp+120h] [rbp-438h]
  float v41; // [rsp+124h] [rbp-434h]
  bool v42; // [rsp+134h] [rbp-424h]
  char v43; // [rsp+135h] [rbp-423h]
  HWND hWnd; // [rsp+138h] [rbp-420h]
  struct tagRECT Rect; // [rsp+148h] [rbp-410h] BYREF
  float v46; // [rsp+164h] [rbp-3F4h]
  float v47[3]; // [rsp+178h] [rbp-3E0h] BYREF
  float v48; // [rsp+184h] [rbp-3D4h]
  float v49; // [rsp+188h] [rbp-3D0h]
  _DWORD v50[7]; // [rsp+198h] [rbp-3C0h]
  int v51; // [rsp+1B4h] [rbp-3A4h]
  int j; // [rsp+1B8h] [rbp-3A0h]
  _BYTE v53[48]; // [rsp+1C8h] [rbp-390h] BYREF
  _BYTE v54[48]; // [rsp+1F8h] [rbp-360h] BYREF
  float v55; // [rsp+228h] [rbp-330h] BYREF
  float v56; // [rsp+22Ch] [rbp-32Ch]
  float v57; // [rsp+234h] [rbp-324h]
  _BYTE *v58; // [rsp+238h] [rbp-320h]
  float v59; // [rsp+240h] [rbp-318h]
  float v60; // [rsp+244h] [rbp-314h]
  int v61; // [rsp+248h] [rbp-310h]
  int v62; // [rsp+24Ch] [rbp-30Ch]
  int v63; // [rsp+258h] [rbp-300h] BYREF
  int v64; // [rsp+25Ch] [rbp-2FCh] BYREF
  float v65; // [rsp+260h] [rbp-2F8h] BYREF
  float v66[2]; // [rsp+264h] [rbp-2F4h] BYREF
  float v67[2]; // [rsp+26Ch] [rbp-2ECh] BYREF
  _BYTE v68[8]; // [rsp+274h] [rbp-2E4h] BYREF
  float v69; // [rsp+27Ch] [rbp-2DCh] BYREF
  int v70; // [rsp+280h] [rbp-2D8h] BYREF
  int v71; // [rsp+284h] [rbp-2D4h] BYREF
  float v72; // [rsp+288h] [rbp-2D0h] BYREF
  float v73; // [rsp+290h] [rbp-2C8h] BYREF
  _BYTE v74[8]; // [rsp+298h] [rbp-2C0h] BYREF
  float v75; // [rsp+2A0h] [rbp-2B8h] BYREF
  float v76; // [rsp+2A8h] [rbp-2B0h] BYREF
  float v77; // [rsp+2B0h] [rbp-2A8h] BYREF
  float v78; // [rsp+2B4h] [rbp-2A4h] BYREF
  _BYTE v79[8]; // [rsp+2B8h] [rbp-2A0h] BYREF
  __int64 v80; // [rsp+2C0h] [rbp-298h]
  int v81; // [rsp+2C8h] [rbp-290h] BYREF
  int v82; // [rsp+2CCh] [rbp-28Ch] BYREF
  __int64 v83; // [rsp+2D0h] [rbp-288h]
  __int64 v84; // [rsp+2D8h] [rbp-280h]
  float v85; // [rsp+2E0h] [rbp-278h] BYREF
  _BYTE v86[8]; // [rsp+2E8h] [rbp-270h] BYREF
  float v87; // [rsp+2F0h] [rbp-268h] BYREF
  _BYTE v88[8]; // [rsp+2F8h] [rbp-260h] BYREF
  __int64 v89; // [rsp+300h] [rbp-258h]
  __int64 v90; // [rsp+308h] [rbp-250h]
  __int64 v91; // [rsp+310h] [rbp-248h]
  __int64 v92; // [rsp+318h] [rbp-240h]
  __int64 v93; // [rsp+320h] [rbp-238h]
  __int64 v94; // [rsp+328h] [rbp-230h]
  _BYTE v95[8]; // [rsp+330h] [rbp-228h] BYREF
  float v96; // [rsp+338h] [rbp-220h] BYREF
  _BYTE v97[8]; // [rsp+340h] [rbp-218h] BYREF
  __int64 v98; // [rsp+348h] [rbp-210h]
  __int64 v99; // [rsp+350h] [rbp-208h]
  __int64 v100; // [rsp+358h] [rbp-200h]
  _BYTE v101[8]; // [rsp+360h] [rbp-1F8h] BYREF
  float v102; // [rsp+368h] [rbp-1F0h] BYREF
  _BYTE v103[8]; // [rsp+370h] [rbp-1E8h] BYREF
  __int64 v104; // [rsp+378h] [rbp-1E0h]
  __int64 v105; // [rsp+380h] [rbp-1D8h]
  __int64 v106; // [rsp+388h] [rbp-1D0h]
  float v107; // [rsp+390h] [rbp-1C8h] BYREF
  float v108; // [rsp+398h] [rbp-1C0h] BYREF
  __int64 v109; // [rsp+3A0h] [rbp-1B8h]
  __int64 v110; // [rsp+3A8h] [rbp-1B0h]
  __int64 v111; // [rsp+3B0h] [rbp-1A8h]
  __int64 v112; // [rsp+3B8h] [rbp-1A0h]
  float v113; // [rsp+3C0h] [rbp-198h] BYREF
  float v114; // [rsp+3C8h] [rbp-190h] BYREF
  __int64 v115; // [rsp+3D0h] [rbp-188h]
  __int64 v116; // [rsp+3D8h] [rbp-180h]
  __int64 v117; // [rsp+3E0h] [rbp-178h]
  __int64 v118; // [rsp+3E8h] [rbp-170h]
  __int128 v119; // [rsp+3F0h] [rbp-168h] BYREF
  __int128 v120; // [rsp+400h] [rbp-158h] BYREF
  float v121; // [rsp+410h] [rbp-148h]
  float v122; // [rsp+414h] [rbp-144h]
  __int64 v123; // [rsp+418h] [rbp-140h]
  _QWORD *v124; // [rsp+420h] [rbp-138h]
  float *v125; // [rsp+428h] [rbp-130h]
  __int64 v126; // [rsp+430h] [rbp-128h]
  bool v127; // [rsp+438h] [rbp-120h]
  _QWORD *v128; // [rsp+440h] [rbp-118h]
  float *v129; // [rsp+448h] [rbp-110h]
  BOOL v130; // [rsp+450h] [rbp-108h]
  __int64 v131; // [rsp+458h] [rbp-100h]
  __int64 v132; // [rsp+460h] [rbp-F8h]
  __int64 v133; // [rsp+468h] [rbp-F0h]
  float v134; // [rsp+470h] [rbp-E8h]
  float v135; // [rsp+474h] [rbp-E4h]
  unsigned int v136; // [rsp+478h] [rbp-E0h]
  int v137; // [rsp+47Ch] [rbp-DCh]
  __int64 v138; // [rsp+480h] [rbp-D8h]
  unsigned int v139; // [rsp+488h] [rbp-D0h]
  __int64 v140; // [rsp+490h] [rbp-C8h]
  __int64 v141; // [rsp+498h] [rbp-C0h]
  __int64 v142; // [rsp+4A0h] [rbp-B8h]
  _BYTE *v143; // [rsp+4A8h] [rbp-B0h]
  __int64 v144; // [rsp+4B0h] [rbp-A8h]
  int v145; // [rsp+4B8h] [rbp-A0h]
  _BYTE *v146; // [rsp+4C0h] [rbp-98h]
  __int64 v147; // [rsp+4C8h] [rbp-90h]
  __int64 v148; // [rsp+4D0h] [rbp-88h]
  float *v149; // [rsp+4D8h] [rbp-80h]
  int v150; // [rsp+4E0h] [rbp-78h]
  __int64 v151; // [rsp+4E8h] [rbp-70h]
  __int64 v152; // [rsp+4F0h] [rbp-68h]
  __int64 v153; // [rsp+4F8h] [rbp-60h]
  float *v154; // [rsp+500h] [rbp-58h]
  __int64 v155; // [rsp+508h] [rbp-50h]
  _BYTE *v156; // [rsp+510h] [rbp-48h]
  int v157; // [rsp+518h] [rbp-40h]
  __int64 v158; // [rsp+520h] [rbp-38h]
  __int64 v159; // [rsp+528h] [rbp-30h]
  __int64 v164; // [rsp+590h] [rbp+38h] BYREF
  va_list va; // [rsp+590h] [rbp+38h]
  va_list va1; // [rsp+598h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v164 = va_arg(va1, _QWORD);
  v6 = &v30;
  for ( i = 318; i != 0; --i )
  {
    *(_DWORD *)v6 = -858993460;
    v6 = (__int64 *)((char *)v6 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v30 = qword_7FF88CE0D2C0;
  v31 = sub_7FF88C7B3380();
  if ( a5 <= *(float *)&dword_7FF88CA69F60 )
  {
    if ( (a3 & 0x1000000) != 0 )
    {
      v122 = *(float *)(v31 + 52) - *(float *)&dword_7FF88CACACA4;
    }
    else
    {
      v63 = dword_7FF88CA7BBE0;
      v64 = dword_7FF88CACACF0;
      v65 = *(float *)(v31 + 52) - *(float *)&dword_7FF88CACAD28;
      v122 = *(float *)sub_7FF88C5D8D30(&v65, &v64, &v63);
    }
    v121 = v122;
  }
  else
  {
    v121 = a5;
  }
  v32 = v121;
  v123 = v31 + 60;
  v8 = sub_7FF88C6306F0(v67, *(float *)&dword_7FF88CA771C0, 0.0);
  sub_7FF88C637480(v123, v68, v8);
  v124 = v9;
  v125 = sub_7FF88C6306F0(v66, v32, a6);
  sub_7FF88C7F5BF0(v33, v124, v125);
  v69 = v32 - *(float *)&dword_7FF88CA771C4;
  v70 = 0;
  v126 = sub_7FF88C62B030(&v70, &v69);
  v71 = 0;
  LODWORD(v164) = *(_DWORD *)sub_7FF88C5D8D30((__int64 *)va, &v71, v126);
  v34 = *(_OWORD *)v33;
  *((float *)&v34 + 2) = *(float *)&v33[1] - *(float *)&v164;
  v119 = *(_OWORD *)v33;
  sub_7FF88C7B1960(v31, (__int64)&v119, 0);
  v120 = v34;
  v37 = sub_7FF88C7AF320(v31, a1, &v120, v35, v36, a3);
  v127 = strlen(a2) != 0;
  v38 = v127;
  v10 = sub_7FF88C6306F0(&v73, (float)(v32 - *(float *)&v164) - *(float *)&dword_7FF88CA771BC, 0.0);
  sub_7FF88C637480(v33, v74, v10);
  v128 = v11;
  v129 = sub_7FF88C6306F0(&v72, *(float *)&dword_7FF88CA771BC, *((float *)&v33[1] + 1));
  sub_7FF88C7F5BF0(&v39, v128, v129);
  v130 = v38 && (unsigned __int8)sub_7FF88C7AF0B0() != 0;
  v42 = v130;
  if ( v130
    && (unsigned __int8)sub_7FF88C7AF200(1) != 0
    && *(float *)(v30 + 116) >= *(float *)&dword_7FF88CA57BA4
    && *(_DWORD *)(v30 + 832) == 0
    && (unsigned __int8)sub_7FF88C7AFE20(v31) == 0 )
  {
    *a2 = 0;
    v37 = false;
  }
  if ( v37 )
  {
    sub_7FF88C80A920(a1);
    *(_BYTE *)(v30 + 664) = 1;
  }
  else if ( v35[0] == 0 && (unsigned __int8)sub_7FF88C80ABB0(a1) != 0 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 )
  {
    sub_7FF88C80AA20();
    *(_BYTE *)(v30 + 664) = 0;
    *(_DWORD *)(v30 + 668) = 0;
  }
  v43 = sub_7FF88C80ABB0(a1);
  if ( v43 != 0 )
  {
    if ( *(float *)&dword_7FF88CA57BA4 > *(float *)(v30 + 116)
      || *(_DWORD *)(v30 + 832) != 0
      || (v12 = sub_7FF88C6689B0(), (unsigned __int8)sub_7FF88C816140(v12) == 0) )
    {
      sub_7FF88C80AA20();
      v43 = 0;
    }
  }
  if ( v43 != 0 )
  {
    sub_7FF88C80AC90(a1, a2, 64);
    v43 = sub_7FF88C80ABB0(a1);
    if ( v43 != 0 )
    {
      hWnd = FindWindowW(nullptr, aCounterStrike2_2);
      memset(&Rect, 0, sizeof(Rect));
      if ( hWnd != nullptr
        && GetClientRect(hWnd, &Rect)
        && *(float *)sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8) > *(float *)&dword_7FF88CA69F60
        && *(float *)(sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8) + 4) > *(float *)&dword_7FF88CA69F60 )
      {
        v131 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        v132 = qword_7FF88CE16360;
        v46 = *sub_7FF88C8A2610(v131, &v75, qword_7FF88CE16360, a2);
        v133 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        v77 = (float)(v32 - *(float *)&v164) - *(float *)&dword_7FF88CA771C0;
        v78 = *(float *)&dword_7FF88CA69F8C + v46;
        v13 = (float *)sub_7FF88C62B0F0(&v78, &v77);
        v14 = sub_7FF88C6306F0(&v76, *v13, a6);
        sub_7FF88C637480(v33, v79, v14);
        v80 = *v15;
        sub_7FF88C8A36B0(v133, v47, v80);
        v134 = (float)(Rect.right - Rect.left);
        v16 = (float *)sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        v48 = v134 / *v16;
        v135 = (float)(Rect.bottom - Rect.top);
        v17 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        v49 = v135 / *(float *)(v17 + 4);
        v18 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        v19 = sub_7FF88C7FA370(v18);
        v81 = (int)(float)((float)(*(float *)&dword_7FF88CACAC7C * v19) * v49);
        v82 = 1;
        v136 = *(_DWORD *)sub_7FF88C62AF70(&v82, &v81);
        LODWORD(v83) = (int)(float)(v47[0] * v48);
        HIDWORD(v83) = (int)(float)(v47[1] * v49);
        v84 = v83;
        sub_7FF88C80AE70(hWnd, v83, v136);
      }
    }
  }
  *(_BYTE *)(v30 + 664) = sub_7FF88C80ABB0(0);
  v50[0] = 12;
  v50[1] = 50;
  v50[2] = 16;
  if ( v43 != 0 )
  {
    v20 = sub_7FF88C6689B0();
    sub_7FF88C816360(v20);
    v137 = v21;
  }
  else
  {
    v137 = ((unsigned __int8)*(_DWORD *)(v30 + 108) << 24) | 0xCDCDCD;
  }
  v51 = v137;
  for ( j = 0; j < 3; ++j )
  {
    v138 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v139 = (unsigned __int8)v50[j]
         | ((unsigned __int8)v50[j] << 8)
         | ((unsigned __int8)v50[j] << 16)
         | ((unsigned __int8)*(_DWORD *)(v30 + 108) << 24);
    v22 = sub_7FF88C6306F0(&v85, (float)(2 * j), (float)(2 * j));
    v90 = *(_QWORD *)sub_7FF88C637420(&v33[1], v86, v22);
    v92 = v90;
    v94 = v90;
    v23 = sub_7FF88C6306F0(&v87, (float)j, (float)j);
    sub_7FF88C637480(v33, v88, v23);
    v89 = *v24;
    v91 = v89;
    v93 = v89;
    sub_7FF88C89D270(v138, v89, v94, *(float *)&dword_7FF88CA57BA4, v139);
  }
  sub_7FF88C591570(v54, a2);
  v140 = v25;
  v141 = v25;
  LOBYTE(v26) = 95;
  sub_7FF88C731160(v53, v25, v26);
  sub_7FF88C592D60(v54);
  v142 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v143 = (_BYTE *)sub_7FF88C59A420(v53);
  v144 = qword_7FF88CE16360;
  sub_7FF88C8A2610(v142, &v55, qword_7FF88CE16360, v143);
  if ( v38 )
    v145 = dword_7FF88CA771C0;
  else
    v145 = dword_7FF88CA771A4;
  v57 = *(float *)&v164 + *(float *)&v145;
  if ( v43 != 0 || strlen(a2) != 0 )
  {
    v152 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C637480(v33, v101, &v33[1]);
    v153 = v28;
    v154 = sub_7FF88C6306F0(&v102, v57, 0.0);
    v104 = *(_QWORD *)sub_7FF88C637420(v153, v103, v154);
    v105 = v104;
    v106 = v104;
    v155 = qword_7FF88CE16360;
    v156 = (_BYTE *)sub_7FF88C59A420(v53);
    sub_7FF88C8A0C90(
      v152,
      v156,
      *(float *)v33 + *(float *)&dword_7FF88CA69F8C,
      *((float *)v33 + 1) + (float)((float)(*((float *)&v33[1] + 1) / X) - (float)(v56 / X)),
      0,
      v155,
      0,
      v51,
      *(float *)&v106);
  }
  else
  {
    if ( a4 != nullptr )
      v146 = a4;
    else
      v146 = &unk_7FF88CABD0CB;
    v58 = v146;
    v147 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C637480(v33, v95, &v33[1]);
    v148 = v27;
    v149 = sub_7FF88C6306F0(&v96, v57, 0.0);
    v98 = *(_QWORD *)sub_7FF88C637420(v148, v97, v149);
    v99 = v98;
    v100 = v98;
    v150 = ((unsigned __int8)*(_DWORD *)(v30 + 108) << 24) | 0x5A5A5A;
    v151 = qword_7FF88CE16360;
    sub_7FF88C8A0C90(
      v147,
      v58,
      *(float *)v33 + *(float *)&dword_7FF88CA69F8C,
      *((float *)v33 + 1) + (float)((float)(*((float *)&v33[1] + 1) / X) - (float)(v56 / X)),
      0,
      qword_7FF88CE16360,
      0,
      v150,
      *(float *)&v98);
  }
  if ( v38 )
  {
    v59 = *(float *)&v39 + (float)(v40 * *(float *)&dword_7FF88CA69F70);
    v60 = *((float *)&v39 + 1) + (float)(v41 * *(float *)&dword_7FF88CA69F70);
    v61 = dword_7FF88CA69F88;
    if ( v42 )
      v157 = ((unsigned __int8)*(_DWORD *)(v30 + 108) << 24) | 0xDCDCDC;
    else
      v157 = ((unsigned __int8)*(_DWORD *)(v30 + 108) << 24) | 0x8C8C8C;
    v62 = v157;
    v158 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v110 = *(_QWORD *)sub_7FF88C6306F0(&v107, v59 + *(float *)&dword_7FF88CA69F88, v60 + *(float *)&dword_7FF88CA69F88);
    v112 = v110;
    v109 = *(_QWORD *)sub_7FF88C6306F0(&v108, v59 - *(float *)&dword_7FF88CA69F88, v60 - *(float *)&dword_7FF88CA69F88);
    v111 = v109;
    sub_7FF88C89C5D0(v158, v109, v112, v62);
    v159 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v116 = *(_QWORD *)sub_7FF88C6306F0(&v113, v59 + *(float *)&dword_7FF88CA69F88, v60 - *(float *)&dword_7FF88CA69F88);
    v118 = v116;
    v115 = *(_QWORD *)sub_7FF88C6306F0(&v114, v59 - *(float *)&dword_7FF88CA69F88, v60 + *(float *)&dword_7FF88CA69F88);
    v117 = v115;
    sub_7FF88C89C5D0(v159, v115, v118, v62);
  }
  return sub_7FF88C592D60(v53);
}
