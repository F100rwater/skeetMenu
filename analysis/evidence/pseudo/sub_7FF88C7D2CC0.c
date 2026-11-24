// Hidden C++ exception states: #wind=1
_BOOL8 sub_7FF88C7D2CC0(char *a1, _BYTE *a2, ...)
{
  __int64 *v2; // rdi
  __int64 i; // rcx
  float *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  float *v8; // rax
  int v9; // r9d
  __int64 v10; // rdx
  __int64 v11; // r8
  float *v12; // rax
  int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v17; // [rsp+50h] [rbp-448h] BYREF
  __int64 v18; // [rsp+58h] [rbp-440h]
  __int128 v19; // [rsp+68h] [rbp-430h] BYREF
  char v20; // [rsp+84h] [rbp-414h]
  char v21; // [rsp+85h] [rbp-413h]
  char v22; // [rsp+86h] [rbp-412h]
  bool v23; // [rsp+87h] [rbp-411h]
  char v24; // [rsp+88h] [rbp-410h]
  bool v25; // [rsp+89h] [rbp-40Fh]
  __int64 v26; // [rsp+98h] [rbp-400h] BYREF
  int v27; // [rsp+A4h] [rbp-3F4h]
  int v28; // [rsp+A8h] [rbp-3F0h]
  char v29[4]; // [rsp+B8h] [rbp-3E0h] BYREF
  float v30; // [rsp+BCh] [rbp-3DCh]
  float v31[8]; // [rsp+D8h] [rbp-3C0h] BYREF
  char v32[4]; // [rsp+F8h] [rbp-3A0h] BYREF
  float v33; // [rsp+FCh] [rbp-39Ch]
  float v34[6]; // [rsp+118h] [rbp-380h] BYREF
  float v35; // [rsp+130h] [rbp-368h] BYREF
  float v36; // [rsp+138h] [rbp-360h] BYREF
  float v37; // [rsp+140h] [rbp-358h] BYREF
  char v38[8]; // [rsp+148h] [rbp-350h] BYREF
  __int64 v39; // [rsp+150h] [rbp-348h]
  __int64 v40; // [rsp+158h] [rbp-340h]
  __int64 v41; // [rsp+160h] [rbp-338h]
  __int64 v42; // [rsp+168h] [rbp-330h]
  float v43; // [rsp+170h] [rbp-328h] BYREF
  float v44; // [rsp+178h] [rbp-320h] BYREF
  float v45; // [rsp+180h] [rbp-318h] BYREF
  char v46[8]; // [rsp+188h] [rbp-310h] BYREF
  __int64 v47; // [rsp+190h] [rbp-308h]
  __int64 v48; // [rsp+198h] [rbp-300h]
  __int64 v49; // [rsp+1A0h] [rbp-2F8h]
  __int64 v50; // [rsp+1A8h] [rbp-2F0h]
  __int64 v51; // [rsp+1B0h] [rbp-2E8h]
  __int64 v52; // [rsp+1B8h] [rbp-2E0h]
  float v53; // [rsp+1C0h] [rbp-2D8h] BYREF
  char v54[8]; // [rsp+1C8h] [rbp-2D0h] BYREF
  __int64 v55; // [rsp+1D0h] [rbp-2C8h]
  __int64 v56; // [rsp+1D8h] [rbp-2C0h]
  __int64 v57; // [rsp+1E0h] [rbp-2B8h]
  __int64 v58; // [rsp+1E8h] [rbp-2B0h]
  float v59; // [rsp+1F0h] [rbp-2A8h] BYREF
  __int64 v60; // [rsp+1F8h] [rbp-2A0h]
  __int64 v61; // [rsp+200h] [rbp-298h]
  float v62; // [rsp+208h] [rbp-290h] BYREF
  float v63; // [rsp+210h] [rbp-288h] BYREF
  __int64 v64; // [rsp+218h] [rbp-280h]
  __int64 v65; // [rsp+220h] [rbp-278h]
  __int64 v66; // [rsp+228h] [rbp-270h]
  __int64 v67; // [rsp+230h] [rbp-268h]
  float v68; // [rsp+238h] [rbp-260h] BYREF
  __int64 v69; // [rsp+240h] [rbp-258h]
  __int64 v70; // [rsp+248h] [rbp-250h]
  __int64 v71; // [rsp+250h] [rbp-248h]
  __int64 v72; // [rsp+258h] [rbp-240h]
  float v73; // [rsp+260h] [rbp-238h] BYREF
  float v74; // [rsp+268h] [rbp-230h] BYREF
  float v75; // [rsp+270h] [rbp-228h] BYREF
  char v76[8]; // [rsp+278h] [rbp-220h] BYREF
  __int64 v77; // [rsp+280h] [rbp-218h]
  __int64 v78; // [rsp+288h] [rbp-210h]
  __int64 v79; // [rsp+290h] [rbp-208h]
  __int64 v80; // [rsp+298h] [rbp-200h]
  float v81; // [rsp+2A0h] [rbp-1F8h] BYREF
  char v82[8]; // [rsp+2A8h] [rbp-1F0h] BYREF
  __int64 v83; // [rsp+2B0h] [rbp-1E8h]
  __int64 v84; // [rsp+2B8h] [rbp-1E0h]
  __int64 v85; // [rsp+2C0h] [rbp-1D8h]
  __int64 v86; // [rsp+2C8h] [rbp-1D0h]
  float v87; // [rsp+2D0h] [rbp-1C8h] BYREF
  __int64 v88; // [rsp+2D8h] [rbp-1C0h]
  __int64 v89; // [rsp+2E0h] [rbp-1B8h]
  __int64 v90; // [rsp+2E8h] [rbp-1B0h]
  float v91; // [rsp+2F0h] [rbp-1A8h] BYREF
  float v92; // [rsp+2F8h] [rbp-1A0h] BYREF
  __int64 v93; // [rsp+300h] [rbp-198h]
  __int64 v94; // [rsp+308h] [rbp-190h]
  __int64 v95; // [rsp+310h] [rbp-188h]
  __int64 v96; // [rsp+318h] [rbp-180h]
  float v97; // [rsp+320h] [rbp-178h] BYREF
  __int64 v98; // [rsp+328h] [rbp-170h]
  __int64 v99; // [rsp+330h] [rbp-168h]
  __int64 v100; // [rsp+338h] [rbp-160h]
  __int64 v101; // [rsp+340h] [rbp-158h]
  bool v102; // [rsp+348h] [rbp-150h]
  __int128 v103; // [rsp+350h] [rbp-148h] BYREF
  float v104; // [rsp+360h] [rbp-138h]
  bool v105; // [rsp+364h] [rbp-134h]
  bool v106; // [rsp+365h] [rbp-133h]
  BOOL v107; // [rsp+368h] [rbp-130h]
  __int64 v108; // [rsp+370h] [rbp-128h]
  int v109; // [rsp+378h] [rbp-120h]
  __int64 v110; // [rsp+380h] [rbp-118h]
  int v111; // [rsp+388h] [rbp-110h]
  __int64 v112; // [rsp+390h] [rbp-108h]
  __int64 v113; // [rsp+398h] [rbp-100h]
  __int64 v114; // [rsp+3A0h] [rbp-F8h]
  __int64 v115; // [rsp+3A8h] [rbp-F0h]
  __int64 v116; // [rsp+3B0h] [rbp-E8h]
  __int64 v117; // [rsp+3B8h] [rbp-E0h]
  __int64 v118; // [rsp+3C0h] [rbp-D8h]
  __int64 v119; // [rsp+3C8h] [rbp-D0h]
  __int64 v120; // [rsp+3D0h] [rbp-C8h]
  __int64 v121; // [rsp+3D8h] [rbp-C0h]
  __int64 v122; // [rsp+3E0h] [rbp-B8h]
  float v123; // [rsp+3E8h] [rbp-B0h]
  _BYTE *v124; // [rsp+3F0h] [rbp-A8h]
  __int64 v125; // [rsp+3F8h] [rbp-A0h]
  __int64 v126; // [rsp+400h] [rbp-98h]
  __int64 v127; // [rsp+408h] [rbp-90h]
  __int64 v128; // [rsp+410h] [rbp-88h]
  __int64 v129; // [rsp+418h] [rbp-80h]
  int v130; // [rsp+420h] [rbp-78h]
  __int64 v131; // [rsp+428h] [rbp-70h]
  __int64 v132; // [rsp+430h] [rbp-68h]
  __int64 v133; // [rsp+438h] [rbp-60h]
  __int64 v134; // [rsp+440h] [rbp-58h]
  __int64 v135; // [rsp+448h] [rbp-50h]
  __int64 v136; // [rsp+450h] [rbp-48h]
  __int64 v137; // [rsp+458h] [rbp-40h]
  float v138; // [rsp+460h] [rbp-38h]
  _BYTE *v139; // [rsp+468h] [rbp-30h]
  __int64 v142; // [rsp+4B0h] [rbp+18h] BYREF
  va_list va; // [rsp+4B0h] [rbp+18h]
  __int64 v144; // [rsp+4B8h] [rbp+20h]
  __int64 v145; // [rsp+4C0h] [rbp+28h]
  va_list va1; // [rsp+4C8h] [rbp+30h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v142 = va_arg(va1, _QWORD);
  v144 = va_arg(va1, _QWORD);
  v145 = va_arg(va1, _QWORD);
  v2 = &v17;
  for ( i = 270; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 = (__int64 *)((char *)v2 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v17 = qword_7FF88CE0D2C0;
  v18 = sub_7FF88C7B3380();
  if ( *(float *)&dword_7FF88CA57BA4 > *(float *)&v142 )
    *(float *)&v142 = *(float *)(v18 + 52) - X;
  sub_7FF88C7F5BF0(&v19, (_QWORD *)(v18 + 60), (__int64 *)va);
  v103 = v19;
  sub_7FF88C7B1960(v18, (__int64)&v103, 0);
  v20 = sub_7FF88C7AF0B0();
  v104 = *(float *)&v19 + *(float *)&dword_7FF88CA69F9C;
  v21 = sub_7FF88C7AF0B0();
  v22 = sub_7FF88C7AFE20(v18);
  v105 = v22 == 0 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 && v21 != 0;
  v23 = v105;
  v24 = sub_7FF88C7AF0B0();
  v106 = v22 == 0 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 && v24 != 0;
  v25 = v106;
  if ( v106 && strcmp(a1, aGlobal) != 0 )
  {
    v107 = *a2 == 0;
    *a2 = v107;
  }
  sub_7FF88C6306F0((float *)&v26, *(float *)&dword_7FF88CA771AC, *(float *)&dword_7FF88CA771AC);
  v27 = *(_DWORD *)(v17 + 108);
  if ( v20 != 0 )
  {
    v108 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v4 = sub_7FF88C6306F0(&v35, X, 0.0);
    v40 = *(_QWORD *)sub_7FF88C637420((float *)va, &v36, v4);
    v42 = v40;
    sub_7FF88C6306F0(&v37, X, 0.0);
    v39 = *(_QWORD *)sub_7FF88C637480((__int64)&v19, (__int64)v38);
    v41 = v39;
    sub_7FF88C89D7C0(v108, v39, v42, ((unsigned __int8)v27 << 24) | 0x191919);
  }
  if ( v20 != 0 || *a2 != 0 )
    v109 = ((unsigned __int8)v27 << 24) | 0xC0C0C0;
  else
    v109 = ((unsigned __int8)v27 << 24) | 0x686868;
  v28 = v109;
  if ( *a2 != 0 )
  {
    v110 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v6 = sub_7FF88C6689B0(v5);
    sub_7FF88C816360(v6);
    v111 = v7;
    v8 = sub_7FF88C6306F0(&v43, X, X);
    v48 = *(_QWORD *)sub_7FF88C637420((float *)&v26, &v44, v8);
    v50 = v48;
    v52 = v48;
    sub_7FF88C6306F0(&v45, *(float *)&dword_7FF88CACAC98, *(float *)&dword_7FF88CACAC8C);
    v47 = *(_QWORD *)sub_7FF88C637480((__int64)&v19, (__int64)v46);
    v49 = v47;
    v51 = v47;
    sub_7FF88C89D7C0(v110, v47, v52, v111);
    v112 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v56 = v26;
    v58 = v26;
    sub_7FF88C6306F0(&v53, *(float *)&dword_7FF88CA771C0, *(float *)&dword_7FF88CA69F94);
    v55 = *(_QWORD *)sub_7FF88C637480((__int64)&v19, (__int64)v54);
    v57 = v55;
    sub_7FF88C89D270(v112, v55, v58, v9, ((unsigned __int8)v27 << 24) | 0xC0C0C);
    v113 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v114 = qword_7FF88CE16360;
    sub_7FF88C8A2610(v113, v29, qword_7FF88CE16360, a1);
    v115 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v60 = *(_QWORD *)sub_7FF88C6306F0(&v59, 0.0, 0.0);
    v61 = v60;
    v116 = qword_7FF88CE16360;
    sub_7FF88C8A0C90(
      v115,
      a1,
      *(float *)&v19 + *(float *)&dword_7FF88CA771D4,
      (float)(*((float *)&v19 + 1) + (float)(*((float *)&v19 + 3) * *(float *)&dword_7FF88CA69F70))
    - (float)(v30 * *(float *)&dword_7FF88CA69F70),
      0,
      qword_7FF88CE16360,
      0,
      ((unsigned __int8)v27 << 24) | 0xC0C0C0,
      *(float *)&v60);
    if ( (unsigned __int8)sub_7FF88C5FE420(v144) != 0 )
    {
      if ( v145 != 0 )
      {
        v117 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v65 = *(_QWORD *)sub_7FF88C6306F0(&v62, *(float *)&dword_7FF88CACACDC, *(float *)&dword_7FF88CACACBC);
        v67 = v65;
        v64 = *(_QWORD *)sub_7FF88C6306F0(
                           &v63,
                           (float)(*(float *)(v18 + 44) + *(float *)(v18 + 52)) - *(float *)&dword_7FF88CACACFC,
                           *((float *)&v19 + 1) - *(float *)&dword_7FF88CA69F8C);
        v66 = v64;
        sub_7FF88C8A4E30(v117, v145, v64, v67, ((unsigned __int8)v27 << 24) | 0xFFFFFF);
      }
    }
    else if ( sub_7FF88C7D8630(v144, v10, v11, v28) == 0 )
    {
      v118 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v119 = sub_7FF88C59A420(v144);
      v120 = *(_QWORD *)&qword_7FF88CE163B0;
      sub_7FF88C8A2610(v118, v31, *(_QWORD *)&qword_7FF88CE163B0, v119);
      v121 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v69 = *(_QWORD *)sub_7FF88C6306F0(&v68, 0.0, 0.0);
      v70 = v69;
      v71 = v69;
      v72 = v69;
      v122 = *(_QWORD *)&qword_7FF88CE163B0;
      v123 = (float)((float)(*(float *)(v18 + 44) + *(float *)(v18 + 52)) - *(float *)&dword_7FF88CACAC9C) - v31[0];
      v124 = (_BYTE *)sub_7FF88C59A420(v144);
      sub_7FF88C8A0C90(
        v121,
        v124,
        v123,
        *((float *)&v19 + 1) + *(float *)&dword_7FF88CA771A8,
        0,
        v122,
        0,
        v28,
        *(float *)&v72);
    }
  }
  else
  {
    v125 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v12 = sub_7FF88C6306F0(&v73, X, X);
    v78 = *(_QWORD *)sub_7FF88C637420((float *)&v26, &v74, v12);
    v80 = v78;
    sub_7FF88C6306F0(&v75, *(float *)&dword_7FF88CACAC98, *(float *)&dword_7FF88CACAC8C);
    v77 = *(_QWORD *)sub_7FF88C637480((__int64)&v19, (__int64)v76);
    v79 = v77;
    sub_7FF88C89DB20(
      v125,
      v77,
      v80,
      ((unsigned __int8)v27 << 24) | 0x4D4D4D,
      ((unsigned __int8)v27 << 24) | 0x343434,
      1,
      0);
    v126 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v84 = v26;
    v86 = v26;
    sub_7FF88C6306F0(&v81, *(float *)&dword_7FF88CA771C0, *(float *)&dword_7FF88CA69F94);
    v83 = *(_QWORD *)sub_7FF88C637480((__int64)&v19, (__int64)v82);
    v85 = v83;
    sub_7FF88C89D270(v126, v83, v86, v13, ((unsigned __int8)v27 << 24) | 0xC0C0C);
    v127 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v128 = qword_7FF88CE16360;
    sub_7FF88C8A2610(v127, v32, qword_7FF88CE16360, a1);
    v129 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v88 = *(_QWORD *)sub_7FF88C6306F0(&v87, 0.0, 0.0);
    v89 = v88;
    v90 = v88;
    if ( v20 != 0 )
      v130 = ((unsigned __int8)v27 << 24) | 0xC0C0C0;
    else
      v130 = ((unsigned __int8)v27 << 24) | 0x828282;
    v131 = qword_7FF88CE16360;
    sub_7FF88C8A0C90(
      v129,
      a1,
      *(float *)&v19 + *(float *)&dword_7FF88CA771D4,
      (float)(*((float *)&v19 + 1) + (float)(*((float *)&v19 + 3) * *(float *)&dword_7FF88CA69F70))
    - (float)(v33 * *(float *)&dword_7FF88CA69F70),
      0,
      qword_7FF88CE16360,
      0,
      v130,
      *(float *)&v90);
    if ( (unsigned __int8)sub_7FF88C5FE420(v144) != 0 )
    {
      if ( v145 != 0 )
      {
        v132 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v94 = *(_QWORD *)sub_7FF88C6306F0(&v91, *(float *)&dword_7FF88CACACDC, *(float *)&dword_7FF88CACACBC);
        v96 = v94;
        v93 = *(_QWORD *)sub_7FF88C6306F0(
                           &v92,
                           (float)(*(float *)(v18 + 44) + *(float *)(v18 + 52)) - *(float *)&dword_7FF88CACACFC,
                           *((float *)&v19 + 1) - *(float *)&dword_7FF88CA69F8C);
        v95 = v93;
        sub_7FF88C8A4E30(v132, v145, v93, v96, ((unsigned __int8)v27 << 24) | 0x969696);
      }
    }
    else if ( sub_7FF88C7D8630(v144, v14, v15, v28) == 0 )
    {
      v133 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v134 = sub_7FF88C59A420(v144);
      v135 = *(_QWORD *)&qword_7FF88CE163B0;
      sub_7FF88C8A2610(v133, v34, *(_QWORD *)&qword_7FF88CE163B0, v134);
      v136 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v98 = *(_QWORD *)sub_7FF88C6306F0(&v97, 0.0, 0.0);
      v99 = v98;
      v100 = v98;
      v101 = v98;
      v137 = *(_QWORD *)&qword_7FF88CE163B0;
      v138 = (float)((float)(*(float *)(v18 + 44) + *(float *)(v18 + 52)) - *(float *)&dword_7FF88CACAC9C) - v34[0];
      v139 = (_BYTE *)sub_7FF88C59A420(v144);
      sub_7FF88C8A0C90(
        v136,
        v139,
        v138,
        *((float *)&v19 + 1) + *(float *)&dword_7FF88CA771A8,
        0,
        v137,
        0,
        v28,
        *(float *)&v101);
    }
  }
  v102 = v23;
  sub_7FF88C592D60(v144);
  return v102;
}
