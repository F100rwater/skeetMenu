__int64 sub_7FF88C7B9C60()
{
  __int64 *v0; // rdi
  __int64 i; // rcx
  int v3; // eax
  _DWORD *v4; // rax
  _DWORD *v5; // rax
  float *v6; // rax
  _DWORD *v7; // rax
  float *v8; // rax
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
  float *v13; // rax
  __int64 *v14; // rax
  __int64 *v15; // rax
  __int64 *v16; // rax
  __int64 *v17; // rax
  _QWORD *v18; // rax
  int v19; // [rsp+20h] [rbp-488h]
  __int64 v20; // [rsp+28h] [rbp-480h]
  __int64 v21; // [rsp+30h] [rbp-478h]
  __int64 v22; // [rsp+40h] [rbp-468h] BYREF
  __int64 v23; // [rsp+48h] [rbp-460h]
  bool v24; // [rsp+50h] [rbp-458h]
  float v25; // [rsp+54h] [rbp-454h]
  float v26; // [rsp+58h] [rbp-450h]
  float v27; // [rsp+5Ch] [rbp-44Ch]
  float v28; // [rsp+60h] [rbp-448h]
  float v29; // [rsp+64h] [rbp-444h]
  float v30; // [rsp+68h] [rbp-440h]
  float v31; // [rsp+6Ch] [rbp-43Ch]
  float v32; // [rsp+70h] [rbp-438h]
  float *v33; // [rsp+78h] [rbp-430h]
  int v34; // [rsp+88h] [rbp-420h] BYREF
  int v35; // [rsp+8Ch] [rbp-41Ch]
  int v36; // [rsp+90h] [rbp-418h]
  int v37; // [rsp+94h] [rbp-414h]
  float v38; // [rsp+A4h] [rbp-404h]
  bool v39; // [rsp+A8h] [rbp-400h]
  char v40; // [rsp+A9h] [rbp-3FFh]
  float v41; // [rsp+ACh] [rbp-3FCh]
  float v42; // [rsp+B0h] [rbp-3F8h]
  float v43; // [rsp+B4h] [rbp-3F4h]
  unsigned int v44; // [rsp+B8h] [rbp-3F0h]
  float v45[5]; // [rsp+C4h] [rbp-3E4h] BYREF
  float v46; // [rsp+D8h] [rbp-3D0h]
  float v47; // [rsp+DCh] [rbp-3CCh]
  float v48; // [rsp+E0h] [rbp-3C8h]
  float v49; // [rsp+E4h] [rbp-3C4h]
  float v50; // [rsp+E8h] [rbp-3C0h]
  float v51; // [rsp+ECh] [rbp-3BCh]
  int v52; // [rsp+F0h] [rbp-3B8h]
  float v53; // [rsp+100h] [rbp-3A8h] BYREF
  int v54; // [rsp+104h] [rbp-3A4h] BYREF
  float v55; // [rsp+108h] [rbp-3A0h] BYREF
  int v56; // [rsp+10Ch] [rbp-39Ch] BYREF
  float v57; // [rsp+110h] [rbp-398h] BYREF
  int v58; // [rsp+114h] [rbp-394h] BYREF
  float v59; // [rsp+118h] [rbp-390h] BYREF
  float v60; // [rsp+120h] [rbp-388h] BYREF
  __int64 v61; // [rsp+128h] [rbp-380h]
  __int64 v62; // [rsp+130h] [rbp-378h]
  __int64 v63; // [rsp+138h] [rbp-370h]
  __int64 v64; // [rsp+140h] [rbp-368h]
  __int64 v65; // [rsp+148h] [rbp-360h]
  __int64 v66; // [rsp+150h] [rbp-358h]
  int v67; // [rsp+158h] [rbp-350h] BYREF
  int v68; // [rsp+15Ch] [rbp-34Ch] BYREF
  float v69; // [rsp+160h] [rbp-348h] BYREF
  int v70; // [rsp+164h] [rbp-344h] BYREF
  int v71; // [rsp+168h] [rbp-340h] BYREF
  float v72; // [rsp+16Ch] [rbp-33Ch] BYREF
  float v73; // [rsp+170h] [rbp-338h] BYREF
  float v74; // [rsp+178h] [rbp-330h] BYREF
  __int64 v75; // [rsp+180h] [rbp-328h]
  __int64 v76; // [rsp+188h] [rbp-320h]
  __int64 v77; // [rsp+190h] [rbp-318h]
  __int64 v78; // [rsp+198h] [rbp-310h]
  int v79; // [rsp+1A0h] [rbp-308h] BYREF
  int v80; // [rsp+1A4h] [rbp-304h] BYREF
  float v81; // [rsp+1A8h] [rbp-300h] BYREF
  int v82; // [rsp+1ACh] [rbp-2FCh] BYREF
  float v83; // [rsp+1B0h] [rbp-2F8h] BYREF
  float v84; // [rsp+1B8h] [rbp-2F0h] BYREF
  _BYTE v85[8]; // [rsp+1C0h] [rbp-2E8h] BYREF
  __int64 v86; // [rsp+1C8h] [rbp-2E0h]
  __int64 v87; // [rsp+1D0h] [rbp-2D8h]
  __int64 v88; // [rsp+1D8h] [rbp-2D0h]
  __int64 v89; // [rsp+1E0h] [rbp-2C8h]
  __int64 v90; // [rsp+1E8h] [rbp-2C0h]
  __int64 v91; // [rsp+1F0h] [rbp-2B8h]
  float v92; // [rsp+1F8h] [rbp-2B0h] BYREF
  float v93; // [rsp+200h] [rbp-2A8h] BYREF
  _BYTE v94[8]; // [rsp+208h] [rbp-2A0h] BYREF
  float v95; // [rsp+210h] [rbp-298h] BYREF
  float v96; // [rsp+218h] [rbp-290h] BYREF
  _BYTE v97[8]; // [rsp+220h] [rbp-288h] BYREF
  float v98; // [rsp+228h] [rbp-280h] BYREF
  float v99; // [rsp+230h] [rbp-278h] BYREF
  _BYTE v100[8]; // [rsp+238h] [rbp-270h] BYREF
  __int64 v101; // [rsp+240h] [rbp-268h]
  __int64 v102; // [rsp+248h] [rbp-260h]
  __int64 v103; // [rsp+250h] [rbp-258h]
  __int64 v104; // [rsp+258h] [rbp-250h]
  __int64 v105; // [rsp+260h] [rbp-248h]
  __int64 v106; // [rsp+268h] [rbp-240h]
  __int64 v107; // [rsp+270h] [rbp-238h]
  __int64 v108; // [rsp+278h] [rbp-230h]
  __int64 v109; // [rsp+280h] [rbp-228h]
  __int64 v110; // [rsp+288h] [rbp-220h]
  __int64 v111; // [rsp+290h] [rbp-218h]
  __int64 v112; // [rsp+298h] [rbp-210h]
  float v113; // [rsp+2A0h] [rbp-208h] BYREF
  float v114; // [rsp+2A8h] [rbp-200h] BYREF
  _BYTE v115[8]; // [rsp+2B0h] [rbp-1F8h] BYREF
  __int64 v116; // [rsp+2B8h] [rbp-1F0h]
  __int64 v117; // [rsp+2C0h] [rbp-1E8h]
  __int64 v118; // [rsp+2C8h] [rbp-1E0h]
  __int64 v119; // [rsp+2D0h] [rbp-1D8h]
  __int64 v120; // [rsp+2D8h] [rbp-1D0h]
  __int64 v121; // [rsp+2E0h] [rbp-1C8h]
  float v122; // [rsp+2E8h] [rbp-1C0h] BYREF
  float v123; // [rsp+2F0h] [rbp-1B8h] BYREF
  _BYTE v124[8]; // [rsp+2F8h] [rbp-1B0h] BYREF
  float v125; // [rsp+300h] [rbp-1A8h] BYREF
  float v126; // [rsp+308h] [rbp-1A0h] BYREF
  _BYTE v127[8]; // [rsp+310h] [rbp-198h] BYREF
  float v128; // [rsp+318h] [rbp-190h] BYREF
  float v129; // [rsp+320h] [rbp-188h] BYREF
  _BYTE v130[8]; // [rsp+328h] [rbp-180h] BYREF
  __int64 v131; // [rsp+330h] [rbp-178h]
  __int64 v132; // [rsp+338h] [rbp-170h]
  __int64 v133; // [rsp+340h] [rbp-168h]
  __int64 v134; // [rsp+348h] [rbp-160h]
  __int64 v135; // [rsp+350h] [rbp-158h]
  __int64 v136; // [rsp+358h] [rbp-150h]
  __int64 v137; // [rsp+360h] [rbp-148h]
  __int64 v138; // [rsp+368h] [rbp-140h]
  __int64 v139; // [rsp+370h] [rbp-138h]
  __int64 v140; // [rsp+378h] [rbp-130h]
  __int64 v141; // [rsp+380h] [rbp-128h]
  __int64 v142; // [rsp+388h] [rbp-120h]
  char v143; // [rsp+390h] [rbp-118h]
  __int64 v144; // [rsp+398h] [rbp-110h]
  BOOL v146; // [rsp+3A8h] [rbp-100h]
  __int64 v147; // [rsp+3B0h] [rbp-F8h]
  __int64 v148; // [rsp+3B8h] [rbp-F0h]
  unsigned int v149; // [rsp+3C0h] [rbp-E8h]
  BOOL v150; // [rsp+3C4h] [rbp-E4h]
  int v151; // [rsp+3C8h] [rbp-E0h]
  __int64 v152; // [rsp+3D0h] [rbp-D8h]
  __int64 v153; // [rsp+3D8h] [rbp-D0h]
  int v154; // [rsp+3E0h] [rbp-C8h]
  __int64 v155; // [rsp+3E8h] [rbp-C0h]
  __int64 v156; // [rsp+3F0h] [rbp-B8h]
  int v157; // [rsp+3F8h] [rbp-B0h]
  float *v158; // [rsp+400h] [rbp-A8h]
  float *v159; // [rsp+408h] [rbp-A0h]
  float *v160; // [rsp+410h] [rbp-98h]
  float *v161; // [rsp+418h] [rbp-90h]
  float *v162; // [rsp+420h] [rbp-88h]
  float *v163; // [rsp+428h] [rbp-80h]
  __int64 v164; // [rsp+430h] [rbp-78h]
  int v165; // [rsp+438h] [rbp-70h]
  __int64 v166; // [rsp+440h] [rbp-68h]
  __int64 v167; // [rsp+448h] [rbp-60h]
  int v168; // [rsp+450h] [rbp-58h]
  float *v169; // [rsp+458h] [rbp-50h]
  float *v170; // [rsp+460h] [rbp-48h]
  float *v171; // [rsp+468h] [rbp-40h]
  float *v172; // [rsp+470h] [rbp-38h]
  float *v173; // [rsp+478h] [rbp-30h]
  float *v174; // [rsp+480h] [rbp-28h]
  int v175; // [rsp+488h] [rbp-20h]

  v0 = &v22;
  for ( i = 280; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 = (__int64 *)((char *)v0 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v22 = qword_7FF88CE0D2C0;
  v23 = sub_7FF88C7B3380();
  if ( (*(_DWORD *)(v23 + 40) & 0xC00000) != 0 )
  {
    *(float *)(v23 + 64) = *(float *)(v23 + 64) + *(float *)&dword_7FF88CA771AC;
    if ( *(_QWORD *)(v23 + 88) != 0 )
      v144 = *(_QWORD *)(v23 + 88);
    else
      v144 = *(_QWORD *)sub_7FF88C75E530(v22 + 8, 0);
    return sub_7FF88C7B33C0(v144);
  }
  else
  {
    *(float *)(v23 + 64) = *(float *)(v23 + 64) + *(float *)&dword_7FF88CA771AC;
    v146 = *(float *)(v23 + 312) == *(float *)&dword_7FF88CA69FAC
        && (float)(*(float *)(v23 + 48) + *(float *)(v23 + 56)) >= *(float *)(v23 + 80);
    v24 = v146;
    if ( v146
      || *(float *)(v23 + 80) <= (float)(*(float *)(v23 + 48) + *(float *)(v23 + 56))
      || *(float *)(v23 + 312) < *(float *)&dword_7FF88CA69F60
      && *(_BYTE *)(*(_QWORD *)(v23 + 88) + 201LL) != 0
      && (unsigned __int8)sub_7FF88C7AFB30(*(_QWORD *)(v23 + 88)) != 0 )
    {
      if ( !v24 )
      {
        *(_DWORD *)(v23 + 312) = dword_7FF88CA69FAC;
        if ( qword_7FF88CE0D4C8 == v23 )
          qword_7FF88CE0D4C8 = 0;
      }
    }
    else
    {
      v143 = 0;
      if ( *(float *)(v23 + 312) == *(float *)&dword_7FF88CA69FAC )
        *(_DWORD *)(v23 + 312) = 0;
      v25 = *(float *)(v23 + 56) - X;
      v53 = *(float *)(v23 + 80) - *(float *)(v23 + 48);
      v54 = dword_7FF88CA57BA4;
      v26 = *(float *)sub_7FF88C62B030(&v54, &v53);
      v55 = (float)(v25 * v25) / v26;
      v56 = dword_7FF88CA771C0;
      v27 = *(float *)sub_7FF88C62B030(&v56, &v55);
      if ( v27 > v25 )
        v27 = v25;
      v28 = (float)(*(float *)(v23 + 44) + *(float *)(v23 + 52)) - *(float *)&dword_7FF88CA771AC;
      v29 = *(float *)(v23 + 48) + *(float *)&dword_7FF88CA57BA4;
      v30 = v25;
      v57 = (float)(v25 - v27) - *(float *)&dword_7FF88CA771A4;
      v58 = 0;
      v31 = *(float *)sub_7FF88C62B030(&v58, &v57);
      v32 = (float)(*(float *)(v23 + 48) + X) + (float)(v31 * *(float *)(v23 + 312));
      v33 = *(float **)(v23 + 88);
      if ( v33 != nullptr )
      {
        v34 = (int)(float)(v33[11] + *(float *)&dword_7FF88CACAD14);
        v3 = (int)v33[12];
        v143 = 1;
        v35 = v3;
        v36 = (int)(float)((float)(v33[11] + v33[13]) - *(float *)&dword_7FF88CA771A8);
        v37 = (int)(float)((float)(v33[12] + v33[14]) - *(float *)&dword_7FF88CA771A8);
        v147 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        v143 = 1;
        sub_7FF88C8A3D90(v147, &v34);
      }
      v148 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v149 = ((unsigned __int8)*(_DWORD *)(v22 + 108) << 24) | 0x282828;
      v62 = *(_QWORD *)sub_7FF88C6306F0(&v59, *(float *)&dword_7FF88CA7D620, v30);
      v64 = v62;
      v66 = v62;
      v61 = *(_QWORD *)sub_7FF88C6306F0(&v60, v28, v29);
      v63 = v61;
      v65 = v61;
      sub_7FF88C89D7C0(v148, v61, v66, v149, 0);
      v38 = (float)(*(float *)(v23 + 44) + *(float *)(v23 + 52)) - *(float *)&dword_7FF88CA771B0;
      v150 = (unsigned __int8)sub_7FF88C7AF0B0() != 0 && (unsigned __int8)sub_7FF88C7AF0B0() != 0;
      v39 = v150;
      v40 = sub_7FF88C7AF0B0();
      if ( (unsigned __int8)sub_7FF88C7AFE20(v23) == 0 && v39 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 )
      {
        qword_7FF88CE0D4C8 = v23;
        dword_7FF88CE0D4D0 = *(_DWORD *)(v22 + 640);
        dword_7FF88CE0D4D4 = *(_DWORD *)(v23 + 312);
        sub_7FF88C7AFCC0();
        sub_7FF88C5E6EE0(*(_QWORD *)(v23 + 88) + 160LL, aScrollbar_1);
      }
      if ( qword_7FF88CE0D4C8 == v23 )
      {
        if ( (unsigned __int8)sub_7FF88C7AF270(1) != 0 )
        {
          v41 = v30 - v27;
          if ( (float)(v30 - v27) > *(float *)&dword_7FF88CA69F60 )
          {
            v42 = (float)(*(float *)(v22 + 640) - *(float *)&dword_7FF88CE0D4D0) / v41;
            v67 = dword_7FF88CA57BA4;
            v68 = 0;
            v69 = *(float *)&dword_7FF88CE0D4D4 + v42;
            v4 = (_DWORD *)sub_7FF88C5D8D30(&v69, &v68, &v67);
            *(_DWORD *)(v23 + 312) = *v4;
          }
        }
        else
        {
          qword_7FF88CE0D4C8 = 0;
          if ( (unsigned __int8)sub_7FF88C5CC090(*(_QWORD *)(v23 + 88) + 160LL, aScrollbar_2) != 0 )
            sub_7FF88C5E6EE0(*(_QWORD *)(v23 + 88) + 160LL, &unk_7FF88CABD0E3);
        }
      }
      if ( v40 != 0 && !v39 && (unsigned __int8)sub_7FF88C7AFE20(v23) == 0 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 )
      {
        v43 = v30 - v27;
        if ( (float)(v30 - v27) > *(float *)&dword_7FF88CA69F60 )
        {
          v70 = dword_7FF88CA57BA4;
          v71 = 0;
          v72 = (float)((float)(*(float *)(v22 + 640) - v29) - (float)(v27 * *(float *)&dword_7FF88CA69F70)) / v43;
          v5 = (_DWORD *)sub_7FF88C5D8D30(&v72, &v71, &v70);
          *(_DWORD *)(v23 + 312) = *v5;
        }
        qword_7FF88CE0D4C8 = v23;
        dword_7FF88CE0D4D0 = *(_DWORD *)(v22 + 640);
        dword_7FF88CE0D4D4 = *(_DWORD *)(v23 + 312);
        sub_7FF88C7AFCC0();
        sub_7FF88C5E6EE0(*(_QWORD *)(v23 + 88) + 160LL, aScrollbar_3);
      }
      if ( v39 || qword_7FF88CE0D4C8 == v23 )
        v151 = ((unsigned __int8)*(_DWORD *)(v22 + 108) << 24) | 0x646464;
      else
        v151 = ((unsigned __int8)*(_DWORD *)(v22 + 108) << 24) | 0x414141;
      v44 = v151;
      v152 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v76 = *(_QWORD *)sub_7FF88C6306F0(&v73, *(float *)&dword_7FF88CA69F8C, v27);
      v78 = v76;
      v75 = *(_QWORD *)sub_7FF88C6306F0(&v74, v28 + *(float *)&dword_7FF88CA57BA4, v32);
      v77 = v75;
      LOBYTE(v19) = 0;
      sub_7FF88C89D7C0(v152, v75, v78, v44, v19);
      if ( (unsigned __int8)sub_7FF88C7AFE20(v23) == 0 && (unsigned __int8)sub_7FF88C7AF0B0() != 0 )
      {
        v45[0] = (float)((int)*(float *)(v23 + 80) - ((int)*(float *)(v23 + 56) + (int)*(float *)(v23 + 48)));
        v79 = dword_7FF88CA57BA4;
        v80 = 0;
        v82 = dword_7FF88CA57BA4;
        v6 = (float *)sub_7FF88C62B030(&v82, v45);
        v81 = *(float *)(v23 + 312) - (float)(*(float *)(v22 + 660) * (float)(*(float *)&dword_7FF88CA771C0 / *v6));
        v7 = (_DWORD *)sub_7FF88C5D8D30(&v81, &v80, &v79);
        *(_DWORD *)(v23 + 312) = *v7;
      }
      LODWORD(v45[4]) = dword_7FF88CA771B0;
      v46 = *(float *)&dword_7FF88CA771AC;
      v47 = *(float *)&dword_7FF88CA771AC;
      v48 = *(float *)(v23 + 48) + *(float *)&dword_7FF88CA771AC;
      v49 = (float)(*(float *)(v23 + 48) + *(float *)(v23 + 56)) - *(float *)&dword_7FF88CACAC98;
      v50 = *(float *)(v23 + 48) + *(float *)&dword_7FF88CA771AC;
      v51 = (float)(*(float *)(v23 + 48) + *(float *)(v23 + 56)) - *(float *)&dword_7FF88CACAC80;
      if ( *(float *)(v23 + 312) > *(float *)&dword_7FF88CA69F60 && v48 >= (float)v35 && (float)v37 > v48 )
      {
        v153 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        v154 = ((unsigned __int8)*(_DWORD *)(v22 + 108) << 24) | 0x171717;
        v87 = *(_QWORD *)sub_7FF88C6306F0(
                           &v83,
                           *(float *)(v23 + 52) - *(float *)&dword_7FF88CACAC7C,
                           *(float *)&dword_7FF88CACAC9C);
        v89 = v87;
        v91 = v87;
        v155 = v23 + 44;
        v8 = sub_7FF88C6306F0(&v84, X, v46);
        sub_7FF88C637480(v155, v85, v8);
        v86 = *v9;
        v88 = v86;
        v90 = v86;
        sub_7FF88C89DB20(v153, v86, v91, v154, 1513239, 1, 0);
        if ( v50 >= (float)v35 && (float)v37 > v50 )
        {
          v156 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
          v157 = ((unsigned __int8)*(_DWORD *)(v22 + 108) << 24) | 0x9D9D9D;
          v158 = sub_7FF88C6306F0(&v92, (float)(int)*(float *)(v23 + 44), (float)(int)*(float *)(v23 + 48));
          v159 = sub_7FF88C6306F0(&v93, (float)((int)*(float *)(v23 + 52) - 12), (float)((int)v47 + 4));
          sub_7FF88C637480(v158, v94, v159);
          v104 = *v10;
          v107 = v104;
          v109 = v104;
          v112 = v104;
          v160 = sub_7FF88C6306F0(&v95, (float)(int)*(float *)(v23 + 44), (float)(int)*(float *)(v23 + 48));
          v161 = sub_7FF88C6306F0(&v96, (float)((int)*(float *)(v23 + 52) - 18), (float)((int)v47 + 4));
          sub_7FF88C637480(v160, v97, v161);
          v102 = *v11;
          v106 = v102;
          v108 = v102;
          v111 = v102;
          v162 = sub_7FF88C6306F0(&v98, (float)(int)*(float *)(v23 + 44), (float)(int)*(float *)(v23 + 48));
          v163 = sub_7FF88C6306F0(&v99, (float)((int)*(float *)(v23 + 52) - 15), (float)(int)v47);
          sub_7FF88C637480(v162, v100, v163);
          v101 = *v12;
          v103 = v101;
          v105 = v101;
          v110 = v101;
          sub_7FF88C89DDE0(v156, v101, v111, v112, v157);
        }
      }
      if ( *(float *)&dword_7FF88CA57BA4 > *(float *)(v23 + 312) && v49 >= (float)v35 && (float)v37 > v49 )
      {
        v164 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        v165 = ((unsigned __int8)*(_DWORD *)(v22 + 108) << 24) | 0x171717;
        v117 = *(_QWORD *)sub_7FF88C6306F0(
                            &v113,
                            *(float *)(v23 + 52) - *(float *)&dword_7FF88CACAC7C,
                            *(float *)&dword_7FF88CACAC94);
        v119 = v117;
        v121 = v117;
        v166 = v23 + 44;
        v13 = sub_7FF88C6306F0(&v114, X, *(float *)(v23 + 56) - *(float *)&dword_7FF88CACAC98);
        sub_7FF88C637480(v166, v115, v13);
        v116 = *v14;
        v118 = v116;
        v120 = v116;
        LOBYTE(v21) = 0;
        LOBYTE(v20) = 1;
        sub_7FF88C89DB20(v164, v116, v121, 1513239, v165, v20, v21);
        if ( v51 >= (float)v35 && (float)v37 > v51 )
        {
          v167 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
          v168 = ((unsigned __int8)*(_DWORD *)(v22 + 108) << 24) | 0x9D9D9D;
          v169 = sub_7FF88C6306F0(
                   &v122,
                   (float)(int)*(float *)(v23 + 44),
                   (float)((int)*(float *)(v23 + 56) + (int)*(float *)(v23 + 48)));
          v170 = sub_7FF88C6306F0(&v123, (float)((int)*(float *)(v23 + 52) - 12), *(float *)&dword_7FF88CACAD9C);
          sub_7FF88C637480(v169, v124, v170);
          v134 = *v15;
          v137 = v134;
          v139 = v134;
          v142 = v134;
          v171 = sub_7FF88C6306F0(
                   &v125,
                   (float)(int)*(float *)(v23 + 44),
                   (float)((int)*(float *)(v23 + 56) + (int)*(float *)(v23 + 48)));
          v172 = sub_7FF88C6306F0(&v126, (float)((int)*(float *)(v23 + 52) - 15), *(float *)&dword_7FF88CA77250);
          sub_7FF88C637480(v171, v127, v172);
          v132 = *v16;
          v136 = v132;
          v138 = v132;
          v141 = v132;
          v173 = sub_7FF88C6306F0(
                   &v128,
                   (float)(int)*(float *)(v23 + 44),
                   (float)((int)*(float *)(v23 + 56) + (int)*(float *)(v23 + 48)));
          v174 = sub_7FF88C6306F0(&v129, (float)((int)*(float *)(v23 + 52) - 17), *(float *)&dword_7FF88CACAD9C);
          sub_7FF88C637480(v173, v130, v174);
          v131 = *v17;
          v133 = v131;
          v135 = v131;
          v140 = v131;
          sub_7FF88C89DDE0(v167, v131, v141, v142, v168);
        }
      }
    }
    v52 = (int)*(float *)(v23 + 80) - ((int)*(float *)(v23 + 56) + (int)*(float *)(v23 + 48));
    if ( *(float *)(v23 + 80) > (float)((int)*(float *)(v23 + 56) + (int)*(float *)(v23 + 48)) )
      v175 = (int)(float)((float)v52 * *(float *)(v23 + 312));
    else
      v175 = 0;
    *(float *)(v23 + 64) = *(float *)(v23 + 64) + (float)v175;
    *(_QWORD *)(v23 + 76) = *(_QWORD *)(v23 + 60);
    sub_7FF88C7D6900(v23);
    v18 = (_QWORD *)sub_7FF88C75E530(v22 + 8, 0);
    return sub_7FF88C7B33C0(*v18);
  }
}
