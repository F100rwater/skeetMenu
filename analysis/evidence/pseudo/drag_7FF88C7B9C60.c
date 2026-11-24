// sub_7FF88C7B9C60 @ 0x7ff88c7b9c60
__int64 sub_7FF88C7B9C60()
{
  __int64 *v0; // rdi
  __int64 i; // rcx
  int v3; // eax
  _DWORD *v4; // rax
  _DWORD *v5; // rax
  float *v6; // rax
  _DWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // [rsp+28h] [rbp-480h]
  __int64 v12; // [rsp+30h] [rbp-478h]
  __int64 v13; // [rsp+40h] [rbp-468h] BYREF
  __int64 v14; // [rsp+48h] [rbp-460h]
  bool v15; // [rsp+50h] [rbp-458h]
  float v16; // [rsp+54h] [rbp-454h]
  float v17; // [rsp+58h] [rbp-450h]
  float v18; // [rsp+5Ch] [rbp-44Ch]
  float v19; // [rsp+60h] [rbp-448h]
  float v20; // [rsp+64h] [rbp-444h]
  float v21; // [rsp+68h] [rbp-440h]
  float v22; // [rsp+6Ch] [rbp-43Ch]
  float v23; // [rsp+70h] [rbp-438h]
  float *v24; // [rsp+78h] [rbp-430h]
  int v25; // [rsp+88h] [rbp-420h] BYREF
  int v26; // [rsp+8Ch] [rbp-41Ch]
  int v27; // [rsp+90h] [rbp-418h]
  int v28; // [rsp+94h] [rbp-414h]
  float v29; // [rsp+A4h] [rbp-404h]
  bool v30; // [rsp+A8h] [rbp-400h]
  char v31; // [rsp+A9h] [rbp-3FFh]
  float v32; // [rsp+ACh] [rbp-3FCh]
  float v33; // [rsp+B0h] [rbp-3F8h]
  float v34; // [rsp+B4h] [rbp-3F4h]
  unsigned int v35; // [rsp+B8h] [rbp-3F0h]
  float v36[7]; // [rsp+C4h] [rbp-3E4h] BYREF
  float v37; // [rsp+E0h] [rbp-3C8h]
  float v38; // [rsp+E4h] [rbp-3C4h]
  float v39; // [rsp+E8h] [rbp-3C0h]
  float v40; // [rsp+ECh] [rbp-3BCh]
  int v41; // [rsp+F0h] [rbp-3B8h]
  float v42; // [rsp+100h] [rbp-3A8h] BYREF
  int v43; // [rsp+104h] [rbp-3A4h] BYREF
  float v44; // [rsp+108h] [rbp-3A0h] BYREF
  int v45; // [rsp+10Ch] [rbp-39Ch] BYREF
  float v46; // [rsp+110h] [rbp-398h] BYREF
  int v47; // [rsp+114h] [rbp-394h] BYREF
  _BYTE v48[8]; // [rsp+118h] [rbp-390h] BYREF
  _BYTE v49[8]; // [rsp+120h] [rbp-388h] BYREF
  __int64 v50; // [rsp+128h] [rbp-380h]
  __int64 v51; // [rsp+130h] [rbp-378h]
  __int64 v52; // [rsp+138h] [rbp-370h]
  __int64 v53; // [rsp+140h] [rbp-368h]
  __int64 v54; // [rsp+148h] [rbp-360h]
  __int64 v55; // [rsp+150h] [rbp-358h]
  int v56; // [rsp+158h] [rbp-350h] BYREF
  int v57; // [rsp+15Ch] [rbp-34Ch] BYREF
  float v58; // [rsp+160h] [rbp-348h] BYREF
  int v59; // [rsp+164h] [rbp-344h] BYREF
  int v60; // [rsp+168h] [rbp-340h] BYREF
  float v61; // [rsp+16Ch] [rbp-33Ch] BYREF
  _BYTE v62[8]; // [rsp+170h] [rbp-338h] BYREF
  _BYTE v63[8]; // [rsp+178h] [rbp-330h] BYREF
  __int64 v64; // [rsp+180h] [rbp-328h]
  __int64 v65; // [rsp+188h] [rbp-320h]
  __int64 v66; // [rsp+190h] [rbp-318h]
  __int64 v67; // [rsp+198h] [rbp-310h]
  int v68; // [rsp+1A0h] [rbp-308h] BYREF
  int v69; // [rsp+1A4h] [rbp-304h] BYREF
  float v70; // [rsp+1A8h] [rbp-300h] BYREF
  int v71; // [rsp+1ACh] [rbp-2FCh] BYREF
  _BYTE v72[8]; // [rsp+1B0h] [rbp-2F8h] BYREF
  _BYTE v73[8]; // [rsp+1B8h] [rbp-2F0h] BYREF
  _BYTE v74[8]; // [rsp+1C0h] [rbp-2E8h] BYREF
  __int64 v75; // [rsp+1C8h] [rbp-2E0h]
  __int64 v76; // [rsp+1D0h] [rbp-2D8h]
  __int64 v77; // [rsp+1D8h] [rbp-2D0h]
  __int64 v78; // [rsp+1E0h] [rbp-2C8h]
  __int64 v79; // [rsp+1E8h] [rbp-2C0h]
  __int64 v80; // [rsp+1F0h] [rbp-2B8h]
  _BYTE v81[8]; // [rsp+1F8h] [rbp-2B0h] BYREF
  _BYTE v82[8]; // [rsp+200h] [rbp-2A8h] BYREF
  _BYTE v83[8]; // [rsp+208h] [rbp-2A0h] BYREF
  _BYTE v84[8]; // [rsp+210h] [rbp-298h] BYREF
  _BYTE v85[8]; // [rsp+218h] [rbp-290h] BYREF
  _BYTE v86[8]; // [rsp+220h] [rbp-288h] BYREF
  _BYTE v87[8]; // [rsp+228h] [rbp-280h] BYREF
  _BYTE v88[8]; // [rsp+230h] [rbp-278h] BYREF
  _BYTE v89[8]; // [rsp+238h] [rbp-270h] BYREF
  __int64 v90; // [rsp+240h] [rbp-268h]
  __int64 v91; // [rsp+248h] [rbp-260h]
  __int64 v92; // [rsp+250h] [rbp-258h]
  __int64 v93; // [rsp+258h] [rbp-250h]
  __int64 v94; // [rsp+260h] [rbp-248h]
  __int64 v95; // [rsp+268h] [rbp-240h]
  __int64 v96; // [rsp+270h] [rbp-238h]
  __int64 v97; // [rsp+278h] [rbp-230h]
  __int64 v98; // [rsp+280h] [rbp-228h]
  __int64 v99; // [rsp+288h] [rbp-220h]
  __int64 v100; // [rsp+290h] [rbp-218h]
  __int64 v101; // [rsp+298h] [rbp-210h]
  _BYTE v102[8]; // [rsp+2A0h] [rbp-208h] BYREF
  _BYTE v103[8]; // [rsp+2A8h] [rbp-200h] BYREF
  _BYTE v104[8]; // [rsp+2B0h] [rbp-1F8h] BYREF
  __int64 v105; // [rsp+2B8h] [rbp-1F0h]
  __int64 v106; // [rsp+2C0h] [rbp-1E8h]
  __int64 v107; // [rsp+2C8h] [rbp-1E0h]
  __int64 v108; // [rsp+2D0h] [rbp-1D8h]
  __int64 v109; // [rsp+2D8h] [rbp-1D0h]
  __int64 v110; // [rsp+2E0h] [rbp-1C8h]
  _BYTE v111[8]; // [rsp+2E8h] [rbp-1C0h] BYREF
  _BYTE v112[8]; // [rsp+2F0h] [rbp-1B8h] BYREF
  _BYTE v113[8]; // [rsp+2F8h] [rbp-1B0h] BYREF
  _BYTE v114[8]; // [rsp+300h] [rbp-1A8h] BYREF
  _BYTE v115[8]; // [rsp+308h] [rbp-1A0h] BYREF
  _BYTE v116[8]; // [rsp+310h] [rbp-198h] BYREF
  _BYTE v117[8]; // [rsp+318h] [rbp-190h] BYREF
  _BYTE v118[8]; // [rsp+320h] [rbp-188h] BYREF
  _BYTE v119[8]; // [rsp+328h] [rbp-180h] BYREF
  __int64 v120; // [rsp+330h] [rbp-178h]
  __int64 v121; // [rsp+338h] [rbp-170h]
  __int64 v122; // [rsp+340h] [rbp-168h]
  __int64 v123; // [rsp+348h] [rbp-160h]
  __int64 v124; // [rsp+350h] [rbp-158h]
  __int64 v125; // [rsp+358h] [rbp-150h]
  __int64 v126; // [rsp+360h] [rbp-148h]
  __int64 v127; // [rsp+368h] [rbp-140h]
  __int64 v128; // [rsp+370h] [rbp-138h]
  __int64 v129; // [rsp+378h] [rbp-130h]
  __int64 v130; // [rsp+380h] [rbp-128h]
  __int64 v131; // [rsp+388h] [rbp-120h]
  char v132; // [rsp+390h] [rbp-118h]
  __int64 v133; // [rsp+398h] [rbp-110h]
  BOOL v135; // [rsp+3A8h] [rbp-100h]
  __int64 v136; // [rsp+3B0h] [rbp-F8h]
  __int64 v137; // [rsp+3B8h] [rbp-F0h]
  unsigned int v138; // [rsp+3C0h] [rbp-E8h]
  BOOL v139; // [rsp+3C4h] [rbp-E4h]
  int v140; // [rsp+3C8h] [rbp-E0h]
  __int64 v141; // [rsp+3D0h] [rbp-D8h]
  __int64 v142; // [rsp+3D8h] [rbp-D0h]
  int v143; // [rsp+3E0h] [rbp-C8h]
  __int64 v144; // [rsp+3E8h] [rbp-C0h]
  __int64 v145; // [rsp+3F0h] [rbp-B8h]
  int v146; // [rsp+3F8h] [rbp-B0h]
  __int64 v147; // [rsp+400h] [rbp-A8h]
  __int64 v148; // [rsp+408h] [rbp-A0h]
  __int64 v149; // [rsp+410h] [rbp-98h]
  __int64 v150; // [rsp+418h] [rbp-90h]
  __int64 v151; // [rsp+420h] [rbp-88h]
  __int64 v152; // [rsp+428h] [rbp-80h]
  __int64 v153; // [rsp+430h] [rbp-78h]
  int v154; // [rsp+438h] [rbp-70h]
  __int64 v155; // [rsp+440h] [rbp-68h]
  __int64 v156; // [rsp+448h] [rbp-60h]
  int v157; // [rsp+450h] [rbp-58h]
  __int64 v158; // [rsp+458h] [rbp-50h]
  __int64 v159; // [rsp+460h] [rbp-48h]
  __int64 v160; // [rsp+468h] [rbp-40h]
  __int64 v161; // [rsp+470h] [rbp-38h]
  __int64 v162; // [rsp+478h] [rbp-30h]
  __int64 v163; // [rsp+480h] [rbp-28h]
  int v164; // [rsp+488h] [rbp-20h]

  v0 = &v13;
  for ( i = 280; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 = (__int64 *)((char *)v0 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v13 = qword_7FF88CE0D2C0;
  v14 = sub_7FF88C7B3380();
  if ( (*(_DWORD *)(v14 + 40) & 0xC00000) != 0 )
  {
    *(float *)(v14 + 64) = *(float *)(v14 + 64) + *(float *)&dword_7FF88CA771AC;
    if ( *(_QWORD *)(v14 + 88) != 0 )
      v133 = *(_QWORD *)(v14 + 88);
    else
      v133 = *(_QWORD *)sub_7FF88C75E530(v13 + 8, 0);
    return sub_7FF88C7B33C0(v133);
  }
  else
  {
    *(float *)(v14 + 64) = *(float *)(v14 + 64) + *(float *)&dword_7FF88CA771AC;
    v135 = *(float *)(v14 + 312) == *(float *)&dword_7FF88CA69FAC
        && (float)(*(float *)(v14 + 48) + *(float *)(v14 + 56)) >= *(float *)(v14 + 80);
    v15 = v135;
    if ( v135
      || *(float *)(v14 + 80) <= (float)(*(float *)(v14 + 48) + *(float *)(v14 + 56))
      || *(float *)(v14 + 312) < *(float *)&dword_7FF88CA69F60
      && *(_BYTE *)(*(_QWORD *)(v14 + 88) + 201LL) != 0
      && (unsigned __int8)sub_7FF88C7AFB30(*(_QWORD *)(v14 + 88)) != 0 )
    {
      if ( !v15 )
      {
        *(_DWORD *)(v14 + 312) = dword_7FF88CA69FAC;
        if ( qword_7FF88CE0D4C8 == v14 )
          qword_7FF88CE0D4C8 = 0;
      }
    }
    else
    {
      v132 = 0;
      if ( *(float *)(v14 + 312) == *(float *)&dword_7FF88CA69FAC )
        *(_DWORD *)(v14 + 312) = 0;
      v16 = *(float *)(v14 + 56) - X;
      v42 = *(float *)(v14 + 80) - *(float *)(v14 + 48);
      v43 = dword_7FF88CA57BA4;
      v17 = *(float *)sub_7FF88C62B030(&v43, &v42);
      v44 = (float)(v16 * v16) / v17;
      v45 = dword_7FF88CA771C0;
      v18 = *(float *)sub_7FF88C62B030(&v45, &v44);
      if ( v18 > v16 )
        v18 = v16;
      v19 = (float)(*(float *)(v14 + 44) + *(float *)(v14 + 52)) - *(float *)&dword_7FF88CA771AC;
      v20 = *(float *)(v14 + 48) + *(float *)&dword_7FF88CA57BA4;
      v21 = v16;
      v46 = (float)(v16 - v18) - *(float *)&dword_7FF88CA771A4;
      v47 = 0;
      v22 = *(float *)sub_7FF88C62B030(&v47, &v46);
      v23 = (float)(*(float *)(v14 + 48) + X) + (float)(v22 * *(float *)(v14 + 312));
      v24 = *(float **)(v14 + 88);
      if ( v24 != nullptr )
      {
        v25 = (int)(float)(v24[11] + *(float *)&dword_7FF88CACAD14);
        v3 = (int)v24[12];
        v132 = 1;
        v26 = v3;
        v27 = (int)(float)((float)(v24[11] + v24[13]) - *(float *)&dword_7FF88CA771A8);
        v28 = (int)(float)((float)(v24[12] + v24[14]) - *(float *)&dword_7FF88CA771A8);
        v136 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v132 = 1;
        sub_7FF88C8A3D90(v136, &v25);
      }
      v137 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v138 = ((unsigned __int8)*(_DWORD *)(v13 + 108) << 24) | 0x282828;
      v51 = *(_QWORD *)sub_7FF88C6306F0(v48);
      v53 = v51;
      v55 = v51;
      v50 = *(_QWORD *)sub_7FF88C6306F0(v49);
      v52 = v50;
      v54 = v50;
      sub_7FF88C89D7C0(v137, v50, v55, v138, 0);
      v29 = (float)(*(float *)(v14 + 44) + *(float *)(v14 + 52)) - *(float *)&dword_7FF88CA771B0;
      v139 = (unsigned __int8)sub_7FF88C7AF0B0() != 0 && (unsigned __int8)sub_7FF88C7AF0B0() != 0;
      v30 = v139;
      v31 = sub_7FF88C7AF0B0();
      if ( (unsigned __int8)sub_7FF88C7AFE20(v14) == 0 && v30 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 )
      {
        qword_7FF88CE0D4C8 = v14;
        dword_7FF88CE0D4D0 = *(_DWORD *)(v13 + 640);
        dword_7FF88CE0D4D4 = *(_DWORD *)(v14 + 312);
        sub_7FF88C7AFCC0();
        sub_7FF88C5E6EE0(*(_QWORD *)(v14 + 88) + 160LL, aScrollbar_1);
      }
      if ( qword_7FF88CE0D4C8 == v14 )
      {
        if ( (unsigned __int8)sub_7FF88C7AF270(1) != 0 )
        {
          v32 = v21 - v18;
          if ( (float)(v21 - v18) > *(float *)&dword_7FF88CA69F60 )
          {
            v33 = (float)(*(float *)(v13 + 640) - *(float *)&dword_7FF88CE0D4D0) / v32;
            v56 = dword_7FF88CA57BA4;
            v57 = 0;
            v58 = *(float *)&dword_7FF88CE0D4D4 + v33;
            v4 = (_DWORD *)sub_7FF88C5D8D30(&v58, &v57, &v56);
            *(_DWORD *)(v14 + 312) = *v4;
          }
        }
        else
        {
          qword_7FF88CE0D4C8 = 0;
          if ( (unsigned __int8)sub_7FF88C5CC090(*(_QWORD *)(v14 + 88) + 160LL, aScrollbar_2) != 0 )
            sub_7FF88C5E6EE0(*(_QWORD *)(v14 + 88) + 160LL, &unk_7FF88CABD0E3);
        }
      }
      if ( v31 != 0 && !v30 && (unsigned __int8)sub_7FF88C7AFE20(v14) == 0 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 )
      {
        v34 = v21 - v18;
        if ( (float)(v21 - v18) > *(float *)&dword_7FF88CA69F60 )
        {
          v59 = dword_7FF88CA57BA4;
          v60 = 0;
          v61 = (float)((float)(*(float *)(v13 + 640) - v20) - (float)(v18 * *(float *)&dword_7FF88CA69F70)) / v34;
          v5 = (_DWORD *)sub_7FF88C5D8D30(&v61, &v60, &v59);
          *(_DWORD *)(v14 + 312) = *v5;
        }
        qword_7FF88CE0D4C8 = v14;
        dword_7FF88CE0D4D0 = *(_DWORD *)(v13 + 640);
        dword_7FF88CE0D4D4 = *(_DWORD *)(v14 + 312);
        sub_7FF88C7AFCC0();
        sub_7FF88C5E6EE0(*(_QWORD *)(v14 + 88) + 160LL, aScrollbar_3);
      }
      if ( v30 || qword_7FF88CE0D4C8 == v14 )
        v140 = ((unsigned __int8)*(_DWORD *)(v13 + 108) << 24) | 0x646464;
      else
        v140 = ((unsigned __int8)*(_DWORD *)(v13 + 108) << 24) | 0x414141;
      v35 = v140;
      v141 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v65 = *(_QWORD *)sub_7FF88C6306F0(v62);
      v67 = v65;
      v64 = *(_QWORD *)sub_7FF88C6306F0(v63);
      v66 = v64;
      sub_7FF88C89D7C0(v141, v64, v67, v35, 0);
      if ( (unsigned __int8)sub_7FF88C7AFE20(v14) == 0 && (unsigned __int8)sub_7FF88C7AF0B0() != 0 )
      {
        v36[0] = (float)((int)*(float *)(v14 + 80) - ((int)*(float *)(v14 + 56) + (int)*(float *)(v14 + 48)));
        v68 = dword_7FF88CA57BA4;
        v69 = 0;
        v71 = dword_7FF88CA57BA4;
        v6 = (float *)sub_7FF88C62B030(&v71, v36);
        v70 = *(float *)(v14 + 312) - (float)(*(float *)(v13 + 660) * (float)(*(float *)&dword_7FF88CA771C0 / *v6));
        v7 = (_DWORD *)sub_7FF88C5D8D30(&v70, &v69, &v68);
        *(_DWORD *)(v14 + 312) = *v7;
      }
      LODWORD(v36[4]) = dword_7FF88CA771B0;
      LODWORD(v36[5]) = dword_7FF88CA771AC;
      LODWORD(v36[6]) = dword_7FF88CA771AC;
      v37 = *(float *)(v14 + 48) + *(float *)&dword_7FF88CA771AC;
      v38 = (float)(*(float *)(v14 + 48) + *(float *)(v14 + 56)) - *(float *)&dword_7FF88CACAC98;
      v39 = *(float *)(v14 + 48) + *(float *)&dword_7FF88CA771AC;
      v40 = (float)(*(float *)(v14 + 48) + *(float *)(v14 + 56)) - *(float *)&dword_7FF88CACAC80;
      if ( *(float *)(v14 + 312) > *(float *)&dword_7FF88CA69F60 && v37 >= (float)v26 && (float)v28 > v37 )
      {
        v142 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v143 = ((unsigned __int8)*(_DWORD *)(v13 + 108) << 24) | 0x171717;
        v76 = *(_QWORD *)sub_7FF88C6306F0(v72);
        v78 = v76;
        v80 = v76;
        v144 = v14 + 44;
        v8 = sub_7FF88C6306F0(v73);
        v75 = *(_QWORD *)sub_7FF88C637480(v144, v74, v8);
        v77 = v75;
        v79 = v75;
        sub_7FF88C89DB20(v142, v75, v80, v143, 1513239, 1, 0);
        if ( v39 >= (float)v26 && (float)v28 > v39 )
        {
          v145 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
          v146 = ((unsigned __int8)*(_DWORD *)(v13 + 108) << 24) | 0x9D9D9D;
          v147 = sub_7FF88C6306F0(v81);
          v148 = sub_7FF88C6306F0(v82);
          v93 = *(_QWORD *)sub_7FF88C637480(v147, v83, v148);
          v96 = v93;
          v98 = v93;
          v101 = v93;
          v149 = sub_7FF88C6306F0(v84);
          v150 = sub_7FF88C6306F0(v85);
          v91 = *(_QWORD *)sub_7FF88C637480(v149, v86, v150);
          v95 = v91;
          v97 = v91;
          v100 = v91;
          v151 = sub_7FF88C6306F0(v87);
          v152 = sub_7FF88C6306F0(v88);
          v90 = *(_QWORD *)sub_7FF88C637480(v151, v89, v152);
          v92 = v90;
          v94 = v90;
          v99 = v90;
          sub_7FF88C89DDE0(v145, v90, v100, v101, v146);
        }
      }
      if ( *(float *)&dword_7FF88CA57BA4 > *(float *)(v14 + 312) && v38 >= (float)v26 && (float)v28 > v38 )
      {
        v153 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v154 = ((unsigned __int8)*(_DWORD *)(v13 + 108) << 24) | 0x171717;
        v106 = *(_QWORD *)sub_7FF88C6306F0(v102);
        v108 = v106;
        v110 = v106;
        v155 = v14 + 44;
        v9 = sub_7FF88C6306F0(v103);
        v105 = *(_QWORD *)sub_7FF88C637480(v155, v104, v9);
        v107 = v105;
        v109 = v105;
        LOBYTE(v12) = 0;
        LOBYTE(v11) = 1;
        sub_7FF88C89DB20(v153, v105, v110, 1513239, v154, v11, v12);
        if ( v40 >= (float)v26 && (float)v28 > v40 )
        {
          v156 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
          v157 = ((unsigned __int8)*(_DWORD *)(v13 + 108) << 24) | 0x9D9D9D;
          v158 = sub_7FF88C6306F0(v111);
          v159 = sub_7FF88C6306F0(v112);
          v123 = *(_QWORD *)sub_7FF88C637480(v158, v113, v159);
          v126 = v123;
          v128 = v123;
          v131 = v123;
          v160 = sub_7FF88C6306F0(v114);
          v161 = sub_7FF88C6306F0(v115);
          v121 = *(_QWORD *)sub_7FF88C637480(v160, v116, v161);
          v125 = v121;
          v127 = v121;
          v130 = v121;
          v162 = sub_7FF88C6306F0(v117);
          v163 = sub_7FF88C6306F0(v118);
          v120 = *(_QWORD *)sub_7FF88C637480(v162, v119, v163);
          v122 = v120;
          v124 = v120;
          v129 = v120;
          sub_7FF88C89DDE0(v156, v120, v130, v131, v157);
        }
      }
    }
    v41 = (int)*(float *)(v14 + 80) - ((int)*(float *)(v14 + 56) + (int)*(float *)(v14 + 48));
    if ( *(float *)(v14 + 80) > (float)((int)*(float *)(v14 + 56) + (int)*(float *)(v14 + 48)) )
      v164 = (int)(float)((float)v41 * *(float *)(v14 + 312));
    else
      v164 = 0;
    *(float *)(v14 + 64) = *(float *)(v14 + 64) + (float)v164;
    *(_QWORD *)(v14 + 76) = *(_QWORD *)(v14 + 60);
    sub_7FF88C7D6900(v14);
    v10 = (_QWORD *)sub_7FF88C75E530(v13 + 8, 0);
    return sub_7FF88C7B33C0(*v10);
  }
}
