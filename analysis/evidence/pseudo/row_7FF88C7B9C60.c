// sub_7FF88C7B9C60 @ 0x7ff88c7b9c60
__int64 sub_7FF88C7B9C60()
{
  __int64 *v0; // rdi
  __int64 i; // rcx
  int v3; // eax
  __int64 v4; // rcx
  _DWORD *v5; // rax
  _DWORD *v6; // rax
  __int64 v7; // rcx
  float *v8; // rax
  _DWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rax
  int v13; // [rsp+20h] [rbp-488h]
  __int64 v14; // [rsp+20h] [rbp-488h]
  __int64 v15; // [rsp+20h] [rbp-488h]
  __int64 v16; // [rsp+28h] [rbp-480h]
  __int64 v17; // [rsp+28h] [rbp-480h]
  __int64 v18; // [rsp+30h] [rbp-478h]
  __int64 v19; // [rsp+40h] [rbp-468h] BYREF
  __int64 v20; // [rsp+48h] [rbp-460h]
  bool v21; // [rsp+50h] [rbp-458h]
  float v22; // [rsp+54h] [rbp-454h]
  float v23; // [rsp+58h] [rbp-450h]
  float v24; // [rsp+5Ch] [rbp-44Ch]
  float v25; // [rsp+60h] [rbp-448h]
  float v26; // [rsp+64h] [rbp-444h]
  float v27; // [rsp+68h] [rbp-440h]
  float v28; // [rsp+6Ch] [rbp-43Ch]
  float v29; // [rsp+70h] [rbp-438h]
  float *v30; // [rsp+78h] [rbp-430h]
  int v31; // [rsp+88h] [rbp-420h] BYREF
  int v32; // [rsp+8Ch] [rbp-41Ch]
  int v33; // [rsp+90h] [rbp-418h]
  int v34; // [rsp+94h] [rbp-414h]
  float v35; // [rsp+A4h] [rbp-404h]
  bool v36; // [rsp+A8h] [rbp-400h]
  char v37; // [rsp+A9h] [rbp-3FFh]
  float v38; // [rsp+ACh] [rbp-3FCh]
  float v39; // [rsp+B0h] [rbp-3F8h]
  float v40; // [rsp+B4h] [rbp-3F4h]
  unsigned int v41; // [rsp+B8h] [rbp-3F0h]
  float v42[7]; // [rsp+C4h] [rbp-3E4h] BYREF
  float v43; // [rsp+E0h] [rbp-3C8h]
  float v44; // [rsp+E4h] [rbp-3C4h]
  float v45; // [rsp+E8h] [rbp-3C0h]
  float v46; // [rsp+ECh] [rbp-3BCh]
  int v47; // [rsp+F0h] [rbp-3B8h]
  float v48; // [rsp+100h] [rbp-3A8h] BYREF
  int v49; // [rsp+104h] [rbp-3A4h] BYREF
  float v50; // [rsp+108h] [rbp-3A0h] BYREF
  int v51; // [rsp+10Ch] [rbp-39Ch] BYREF
  float v52; // [rsp+110h] [rbp-398h] BYREF
  int v53; // [rsp+114h] [rbp-394h] BYREF
  _BYTE v54[8]; // [rsp+118h] [rbp-390h] BYREF
  _BYTE v55[8]; // [rsp+120h] [rbp-388h] BYREF
  __int64 v56; // [rsp+128h] [rbp-380h]
  __int64 v57; // [rsp+130h] [rbp-378h]
  __int64 v58; // [rsp+138h] [rbp-370h]
  __int64 v59; // [rsp+140h] [rbp-368h]
  __int64 v60; // [rsp+148h] [rbp-360h]
  __int64 v61; // [rsp+150h] [rbp-358h]
  int v62; // [rsp+158h] [rbp-350h] BYREF
  int v63; // [rsp+15Ch] [rbp-34Ch] BYREF
  float v64; // [rsp+160h] [rbp-348h] BYREF
  int v65; // [rsp+164h] [rbp-344h] BYREF
  int v66; // [rsp+168h] [rbp-340h] BYREF
  float v67; // [rsp+16Ch] [rbp-33Ch] BYREF
  _BYTE v68[8]; // [rsp+170h] [rbp-338h] BYREF
  _BYTE v69[8]; // [rsp+178h] [rbp-330h] BYREF
  __int64 v70; // [rsp+180h] [rbp-328h]
  __int64 v71; // [rsp+188h] [rbp-320h]
  __int64 v72; // [rsp+190h] [rbp-318h]
  __int64 v73; // [rsp+198h] [rbp-310h]
  int v74; // [rsp+1A0h] [rbp-308h] BYREF
  int v75; // [rsp+1A4h] [rbp-304h] BYREF
  float v76; // [rsp+1A8h] [rbp-300h] BYREF
  int v77; // [rsp+1ACh] [rbp-2FCh] BYREF
  _BYTE v78[8]; // [rsp+1B0h] [rbp-2F8h] BYREF
  _BYTE v79[8]; // [rsp+1B8h] [rbp-2F0h] BYREF
  _BYTE v80[8]; // [rsp+1C0h] [rbp-2E8h] BYREF
  __int64 v81; // [rsp+1C8h] [rbp-2E0h]
  __int64 v82; // [rsp+1D0h] [rbp-2D8h]
  __int64 v83; // [rsp+1D8h] [rbp-2D0h]
  __int64 v84; // [rsp+1E0h] [rbp-2C8h]
  __int64 v85; // [rsp+1E8h] [rbp-2C0h]
  __int64 v86; // [rsp+1F0h] [rbp-2B8h]
  _BYTE v87[8]; // [rsp+1F8h] [rbp-2B0h] BYREF
  _BYTE v88[8]; // [rsp+200h] [rbp-2A8h] BYREF
  _BYTE v89[8]; // [rsp+208h] [rbp-2A0h] BYREF
  _BYTE v90[8]; // [rsp+210h] [rbp-298h] BYREF
  _BYTE v91[8]; // [rsp+218h] [rbp-290h] BYREF
  _BYTE v92[8]; // [rsp+220h] [rbp-288h] BYREF
  _BYTE v93[8]; // [rsp+228h] [rbp-280h] BYREF
  _BYTE v94[8]; // [rsp+230h] [rbp-278h] BYREF
  _BYTE v95[8]; // [rsp+238h] [rbp-270h] BYREF
  __int64 v96; // [rsp+240h] [rbp-268h]
  __int64 v97; // [rsp+248h] [rbp-260h]
  __int64 v98; // [rsp+250h] [rbp-258h]
  __int64 v99; // [rsp+258h] [rbp-250h]
  __int64 v100; // [rsp+260h] [rbp-248h]
  __int64 v101; // [rsp+268h] [rbp-240h]
  __int64 v102; // [rsp+270h] [rbp-238h]
  __int64 v103; // [rsp+278h] [rbp-230h]
  __int64 v104; // [rsp+280h] [rbp-228h]
  __int64 v105; // [rsp+288h] [rbp-220h]
  __int64 v106; // [rsp+290h] [rbp-218h]
  __int64 v107; // [rsp+298h] [rbp-210h]
  _BYTE v108[8]; // [rsp+2A0h] [rbp-208h] BYREF
  _BYTE v109[8]; // [rsp+2A8h] [rbp-200h] BYREF
  _BYTE v110[8]; // [rsp+2B0h] [rbp-1F8h] BYREF
  __int64 v111; // [rsp+2B8h] [rbp-1F0h]
  __int64 v112; // [rsp+2C0h] [rbp-1E8h]
  __int64 v113; // [rsp+2C8h] [rbp-1E0h]
  __int64 v114; // [rsp+2D0h] [rbp-1D8h]
  __int64 v115; // [rsp+2D8h] [rbp-1D0h]
  __int64 v116; // [rsp+2E0h] [rbp-1C8h]
  _BYTE v117[8]; // [rsp+2E8h] [rbp-1C0h] BYREF
  _BYTE v118[8]; // [rsp+2F0h] [rbp-1B8h] BYREF
  _BYTE v119[8]; // [rsp+2F8h] [rbp-1B0h] BYREF
  _BYTE v120[8]; // [rsp+300h] [rbp-1A8h] BYREF
  _BYTE v121[8]; // [rsp+308h] [rbp-1A0h] BYREF
  _BYTE v122[8]; // [rsp+310h] [rbp-198h] BYREF
  _BYTE v123[8]; // [rsp+318h] [rbp-190h] BYREF
  _BYTE v124[8]; // [rsp+320h] [rbp-188h] BYREF
  _BYTE v125[8]; // [rsp+328h] [rbp-180h] BYREF
  __int64 v126; // [rsp+330h] [rbp-178h]
  __int64 v127; // [rsp+338h] [rbp-170h]
  __int64 v128; // [rsp+340h] [rbp-168h]
  __int64 v129; // [rsp+348h] [rbp-160h]
  __int64 v130; // [rsp+350h] [rbp-158h]
  __int64 v131; // [rsp+358h] [rbp-150h]
  __int64 v132; // [rsp+360h] [rbp-148h]
  __int64 v133; // [rsp+368h] [rbp-140h]
  __int64 v134; // [rsp+370h] [rbp-138h]
  __int64 v135; // [rsp+378h] [rbp-130h]
  __int64 v136; // [rsp+380h] [rbp-128h]
  __int64 v137; // [rsp+388h] [rbp-120h]
  char v138; // [rsp+390h] [rbp-118h]
  __int64 v139; // [rsp+398h] [rbp-110h]
  BOOL v141; // [rsp+3A8h] [rbp-100h]
  __int64 v142; // [rsp+3B0h] [rbp-F8h]
  __int64 v143; // [rsp+3B8h] [rbp-F0h]
  unsigned int v144; // [rsp+3C0h] [rbp-E8h]
  BOOL v145; // [rsp+3C4h] [rbp-E4h]
  int v146; // [rsp+3C8h] [rbp-E0h]
  __int64 v147; // [rsp+3D0h] [rbp-D8h]
  __int64 v148; // [rsp+3D8h] [rbp-D0h]
  int v149; // [rsp+3E0h] [rbp-C8h]
  __int64 v150; // [rsp+3E8h] [rbp-C0h]
  __int64 v151; // [rsp+3F0h] [rbp-B8h]
  int v152; // [rsp+3F8h] [rbp-B0h]
  __int64 v153; // [rsp+400h] [rbp-A8h]
  __int64 v154; // [rsp+408h] [rbp-A0h]
  __int64 v155; // [rsp+410h] [rbp-98h]
  __int64 v156; // [rsp+418h] [rbp-90h]
  __int64 v157; // [rsp+420h] [rbp-88h]
  __int64 v158; // [rsp+428h] [rbp-80h]
  __int64 v159; // [rsp+430h] [rbp-78h]
  int v160; // [rsp+438h] [rbp-70h]
  __int64 v161; // [rsp+440h] [rbp-68h]
  __int64 v162; // [rsp+448h] [rbp-60h]
  int v163; // [rsp+450h] [rbp-58h]
  __int64 v164; // [rsp+458h] [rbp-50h]
  __int64 v165; // [rsp+460h] [rbp-48h]
  __int64 v166; // [rsp+468h] [rbp-40h]
  __int64 v167; // [rsp+470h] [rbp-38h]
  __int64 v168; // [rsp+478h] [rbp-30h]
  __int64 v169; // [rsp+480h] [rbp-28h]
  int v170; // [rsp+488h] [rbp-20h]

  v0 = &v19;
  for ( i = 280; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 = (__int64 *)((char *)v0 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v19 = qword_7FF88CE0D2C0;
  v20 = sub_7FF88C7B3380();
  if ( (*(_DWORD *)(v20 + 40) & 0xC00000) != 0 )
  {
    *(float *)(v20 + 64) = *(float *)(v20 + 64) + *(float *)&dword_7FF88CA771AC;
    if ( *(_QWORD *)(v20 + 88) != 0 )
      v139 = *(_QWORD *)(v20 + 88);
    else
      v139 = *(_QWORD *)sub_7FF88C75E530(v19 + 8, 0);
    return sub_7FF88C7B33C0(v139);
  }
  else
  {
    *(float *)(v20 + 64) = *(float *)(v20 + 64) + *(float *)&dword_7FF88CA771AC;
    v141 = *(float *)(v20 + 312) == *(float *)&dword_7FF88CA69FAC
        && (float)(*(float *)(v20 + 48) + *(float *)(v20 + 56)) >= *(float *)(v20 + 80);
    v21 = v141;
    if ( v141
      || *(float *)(v20 + 80) <= (float)(*(float *)(v20 + 48) + *(float *)(v20 + 56))
      || *(float *)(v20 + 312) < *(float *)&dword_7FF88CA69F60
      && *(_BYTE *)(*(_QWORD *)(v20 + 88) + 201LL) != 0
      && (unsigned __int8)sub_7FF88C7AFB30(*(_QWORD *)(v20 + 88)) != 0 )
    {
      if ( !v21 )
      {
        *(_DWORD *)(v20 + 312) = dword_7FF88CA69FAC;
        if ( qword_7FF88CE0D4C8 == v20 )
          qword_7FF88CE0D4C8 = 0;
      }
    }
    else
    {
      v138 = 0;
      if ( *(float *)(v20 + 312) == *(float *)&dword_7FF88CA69FAC )
        *(_DWORD *)(v20 + 312) = 0;
      v22 = *(float *)(v20 + 56) - X;
      v48 = *(float *)(v20 + 80) - *(float *)(v20 + 48);
      v49 = dword_7FF88CA57BA4;
      v23 = *(float *)sub_7FF88C62B030(&v49, &v48);
      v50 = (float)(v22 * v22) / v23;
      v51 = dword_7FF88CA771C0;
      v24 = *(float *)sub_7FF88C62B030(&v51, &v50);
      if ( v24 > v22 )
        v24 = v22;
      v25 = (float)(*(float *)(v20 + 44) + *(float *)(v20 + 52)) - *(float *)&dword_7FF88CA771AC;
      v26 = *(float *)(v20 + 48) + *(float *)&dword_7FF88CA57BA4;
      v27 = v22;
      v52 = (float)(v22 - v24) - *(float *)&dword_7FF88CA771A4;
      v53 = 0;
      v28 = *(float *)sub_7FF88C62B030(&v53, &v52);
      v29 = (float)(*(float *)(v20 + 48) + X) + (float)(v28 * *(float *)(v20 + 312));
      v30 = *(float **)(v20 + 88);
      if ( v30 != nullptr )
      {
        v31 = (int)(float)(v30[11] + *(float *)&dword_7FF88CACAD14);
        v3 = (int)v30[12];
        v138 = 1;
        v32 = v3;
        v33 = (int)(float)((float)(v30[11] + v30[13]) - *(float *)&dword_7FF88CA771A8);
        v34 = (int)(float)((float)(v30[12] + v30[14]) - *(float *)&dword_7FF88CA771A8);
        v142 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v138 = 1;
        sub_7FF88C8A3D90(v142, &v31);
      }
      v143 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v144 = ((unsigned __int8)*(_DWORD *)(v19 + 108) << 24) | 0x282828;
      v57 = *(_QWORD *)sub_7FF88C6306F0(v54);
      v59 = v57;
      v61 = v57;
      v56 = *(_QWORD *)sub_7FF88C6306F0(v55);
      v58 = v56;
      v60 = v56;
      sub_7FF88C89D7C0(v143, v56, v61, v144, 0);
      v35 = (float)(*(float *)(v20 + 44) + *(float *)(v20 + 52)) - *(float *)&dword_7FF88CA771B0;
      v145 = (unsigned __int8)sub_7FF88C7AF0B0(v20) != 0 && (unsigned __int8)sub_7FF88C7AF0B0(v4) != 0;
      v36 = v145;
      v37 = sub_7FF88C7AF0B0(v4);
      if ( (unsigned __int8)sub_7FF88C7AFE20(v20) == 0 && v36 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 )
      {
        qword_7FF88CE0D4C8 = v20;
        dword_7FF88CE0D4D0 = *(_DWORD *)(v19 + 640);
        dword_7FF88CE0D4D4 = *(_DWORD *)(v20 + 312);
        sub_7FF88C7AFCC0();
        sub_7FF88C5E6EE0(*(_QWORD *)(v20 + 88) + 160LL, aScrollbar_1);
      }
      if ( qword_7FF88CE0D4C8 == v20 )
      {
        if ( (unsigned __int8)sub_7FF88C7AF270(1) != 0 )
        {
          v38 = v27 - v24;
          if ( (float)(v27 - v24) > *(float *)&dword_7FF88CA69F60 )
          {
            v39 = (float)(*(float *)(v19 + 640) - *(float *)&dword_7FF88CE0D4D0) / v38;
            v62 = dword_7FF88CA57BA4;
            v63 = 0;
            v64 = *(float *)&dword_7FF88CE0D4D4 + v39;
            v5 = (_DWORD *)sub_7FF88C5D8D30(&v64, &v63, &v62);
            *(_DWORD *)(v20 + 312) = *v5;
          }
        }
        else
        {
          qword_7FF88CE0D4C8 = 0;
          if ( (unsigned __int8)sub_7FF88C5CC090(*(_QWORD *)(v20 + 88) + 160LL, aScrollbar_2) != 0 )
            sub_7FF88C5E6EE0(*(_QWORD *)(v20 + 88) + 160LL, &unk_7FF88CABD0E3);
        }
      }
      if ( v37 != 0 && !v36 && (unsigned __int8)sub_7FF88C7AFE20(v20) == 0 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 )
      {
        v40 = v27 - v24;
        if ( (float)(v27 - v24) > *(float *)&dword_7FF88CA69F60 )
        {
          v65 = dword_7FF88CA57BA4;
          v66 = 0;
          v67 = (float)((float)(*(float *)(v19 + 640) - v26) - (float)(v24 * *(float *)&dword_7FF88CA69F70)) / v40;
          v6 = (_DWORD *)sub_7FF88C5D8D30(&v67, &v66, &v65);
          *(_DWORD *)(v20 + 312) = *v6;
        }
        qword_7FF88CE0D4C8 = v20;
        dword_7FF88CE0D4D0 = *(_DWORD *)(v19 + 640);
        dword_7FF88CE0D4D4 = *(_DWORD *)(v20 + 312);
        sub_7FF88C7AFCC0();
        sub_7FF88C5E6EE0(*(_QWORD *)(v20 + 88) + 160LL, aScrollbar_3);
      }
      if ( v36 || qword_7FF88CE0D4C8 == v20 )
        v146 = ((unsigned __int8)*(_DWORD *)(v19 + 108) << 24) | 0x646464;
      else
        v146 = ((unsigned __int8)*(_DWORD *)(v19 + 108) << 24) | 0x414141;
      v41 = v146;
      v147 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v71 = *(_QWORD *)sub_7FF88C6306F0(v68);
      v73 = v71;
      v70 = *(_QWORD *)sub_7FF88C6306F0(v69);
      v72 = v70;
      LOBYTE(v13) = 0;
      sub_7FF88C89D7C0(v147, v70, v73, v41, v13);
      if ( (unsigned __int8)sub_7FF88C7AFE20(v20) == 0 && (unsigned __int8)sub_7FF88C7AF0B0(v7) != 0 )
      {
        v42[0] = (float)((int)*(float *)(v20 + 80) - ((int)*(float *)(v20 + 56) + (int)*(float *)(v20 + 48)));
        v74 = dword_7FF88CA57BA4;
        v75 = 0;
        v77 = dword_7FF88CA57BA4;
        v8 = (float *)sub_7FF88C62B030(&v77, v42);
        v76 = *(float *)(v20 + 312) - (float)(*(float *)(v19 + 660) * (float)(*(float *)&dword_7FF88CA771C0 / *v8));
        v9 = (_DWORD *)sub_7FF88C5D8D30(&v76, &v75, &v74);
        *(_DWORD *)(v20 + 312) = *v9;
      }
      LODWORD(v42[4]) = dword_7FF88CA771B0;
      LODWORD(v42[5]) = dword_7FF88CA771AC;
      LODWORD(v42[6]) = dword_7FF88CA771AC;
      v43 = *(float *)(v20 + 48) + *(float *)&dword_7FF88CA771AC;
      v44 = (float)(*(float *)(v20 + 48) + *(float *)(v20 + 56)) - *(float *)&dword_7FF88CACAC98;
      v45 = *(float *)(v20 + 48) + *(float *)&dword_7FF88CA771AC;
      v46 = (float)(*(float *)(v20 + 48) + *(float *)(v20 + 56)) - *(float *)&dword_7FF88CACAC80;
      if ( *(float *)(v20 + 312) > *(float *)&dword_7FF88CA69F60 && v43 >= (float)v32 && (float)v34 > v43 )
      {
        v148 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v149 = ((unsigned __int8)*(_DWORD *)(v19 + 108) << 24) | 0x171717;
        v82 = *(_QWORD *)sub_7FF88C6306F0(v78);
        v84 = v82;
        v86 = v82;
        v150 = v20 + 44;
        v10 = sub_7FF88C6306F0(v79);
        v81 = *(_QWORD *)sub_7FF88C637480(v150, v80, v10);
        v83 = v81;
        v85 = v81;
        sub_7FF88C89DB20(v148, v81, v86, v149, 1513239, 1, 0);
        if ( v45 >= (float)v32 && (float)v34 > v45 )
        {
          v151 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
          v152 = ((unsigned __int8)*(_DWORD *)(v19 + 108) << 24) | 0x9D9D9D;
          v153 = sub_7FF88C6306F0(v87);
          v154 = sub_7FF88C6306F0(v88);
          v99 = *(_QWORD *)sub_7FF88C637480(v153, v89, v154);
          v102 = v99;
          v104 = v99;
          v107 = v99;
          v155 = sub_7FF88C6306F0(v90);
          v156 = sub_7FF88C6306F0(v91);
          v97 = *(_QWORD *)sub_7FF88C637480(v155, v92, v156);
          v101 = v97;
          v103 = v97;
          v106 = v97;
          v157 = sub_7FF88C6306F0(v93);
          v158 = sub_7FF88C6306F0(v94);
          v96 = *(_QWORD *)sub_7FF88C637480(v157, v95, v158);
          v98 = v96;
          v100 = v96;
          v105 = v96;
          LOBYTE(v16) = 0;
          LODWORD(v14) = v152;
          sub_7FF88C89DDE0(v151, v96, v106, v107, v14, v16);
        }
      }
      if ( *(float *)&dword_7FF88CA57BA4 > *(float *)(v20 + 312) && v44 >= (float)v32 && (float)v34 > v44 )
      {
        v159 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v160 = ((unsigned __int8)*(_DWORD *)(v19 + 108) << 24) | 0x171717;
        v112 = *(_QWORD *)sub_7FF88C6306F0(v108);
        v114 = v112;
        v116 = v112;
        v161 = v20 + 44;
        v11 = sub_7FF88C6306F0(v109);
        v111 = *(_QWORD *)sub_7FF88C637480(v161, v110, v11);
        v113 = v111;
        v115 = v111;
        LOBYTE(v18) = 0;
        LOBYTE(v16) = 1;
        sub_7FF88C89DB20(v159, v111, v116, 1513239, v160, v16, v18);
        if ( v46 >= (float)v32 && (float)v34 > v46 )
        {
          v162 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
          v163 = ((unsigned __int8)*(_DWORD *)(v19 + 108) << 24) | 0x9D9D9D;
          v164 = sub_7FF88C6306F0(v117);
          v165 = sub_7FF88C6306F0(v118);
          v129 = *(_QWORD *)sub_7FF88C637480(v164, v119, v165);
          v132 = v129;
          v134 = v129;
          v137 = v129;
          v166 = sub_7FF88C6306F0(v120);
          v167 = sub_7FF88C6306F0(v121);
          v127 = *(_QWORD *)sub_7FF88C637480(v166, v122, v167);
          v131 = v127;
          v133 = v127;
          v136 = v127;
          v168 = sub_7FF88C6306F0(v123);
          v169 = sub_7FF88C6306F0(v124);
          v126 = *(_QWORD *)sub_7FF88C637480(v168, v125, v169);
          v128 = v126;
          v130 = v126;
          v135 = v126;
          LOBYTE(v17) = 0;
          LODWORD(v15) = v163;
          sub_7FF88C89DDE0(v162, v126, v136, v137, v15, v17);
        }
      }
    }
    v47 = (int)*(float *)(v20 + 80) - ((int)*(float *)(v20 + 56) + (int)*(float *)(v20 + 48));
    if ( *(float *)(v20 + 80) > (float)((int)*(float *)(v20 + 56) + (int)*(float *)(v20 + 48)) )
      v170 = (int)(float)((float)v47 * *(float *)(v20 + 312));
    else
      v170 = 0;
    *(float *)(v20 + 64) = *(float *)(v20 + 64) + (float)v170;
    *(_QWORD *)(v20 + 76) = *(_QWORD *)(v20 + 60);
    sub_7FF88C7D6900(v20);
    v12 = (_QWORD *)sub_7FF88C75E530(v19 + 8, 0);
    return sub_7FF88C7B33C0(*v12);
  }
}
