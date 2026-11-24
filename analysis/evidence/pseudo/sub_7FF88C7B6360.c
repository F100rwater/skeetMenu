__int64 sub_7FF88C7B6360()
{
  __int64 *v0; // rdi
  __int64 i; // rcx
  _OWORD *v2; // rax
  __int64 v3; // rdx
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // rdx
  __int64 v7; // rcx
  _OWORD *v8; // rax
  __int64 v9; // rdx
  int v10; // r8d
  int v11; // r9d
  __int64 result; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  float *v16; // rax
  __int64 v17; // [rsp+30h] [rbp-528h]
  __int64 v18; // [rsp+50h] [rbp-508h] BYREF
  __int64 v19; // [rsp+58h] [rbp-500h]
  int v20; // [rsp+60h] [rbp-4F8h]
  bool v21; // [rsp+64h] [rbp-4F4h]
  __int64 v22; // [rsp+68h] [rbp-4F0h]
  __int64 *v23; // [rsp+70h] [rbp-4E8h]
  __int64 v24; // [rsp+78h] [rbp-4E0h]
  __int64 v25; // [rsp+80h] [rbp-4D8h]
  __int64 v26; // [rsp+88h] [rbp-4D0h]
  _BYTE v27[32]; // [rsp+98h] [rbp-4C0h] BYREF
  _BYTE v28[16]; // [rsp+B8h] [rbp-4A0h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-490h]
  void *v30; // [rsp+D0h] [rbp-488h]
  __int64 v31; // [rsp+D8h] [rbp-480h]
  __int64 v32; // [rsp+E0h] [rbp-478h]
  __int64 v33; // [rsp+E8h] [rbp-470h]
  _OWORD v34[2]; // [rsp+F8h] [rbp-460h] BYREF
  __int128 v35; // [rsp+118h] [rbp-440h] BYREF
  void *v36; // [rsp+128h] [rbp-430h]
  __int64 v37; // [rsp+130h] [rbp-428h]
  __int64 v38; // [rsp+138h] [rbp-420h]
  __int64 v39; // [rsp+140h] [rbp-418h]
  _OWORD v40[2]; // [rsp+158h] [rbp-400h] BYREF
  __int128 v41; // [rsp+178h] [rbp-3E0h] BYREF
  float v42; // [rsp+188h] [rbp-3D0h]
  float v43; // [rsp+198h] [rbp-3C0h] BYREF
  float v44[5]; // [rsp+19Ch] [rbp-3BCh] BYREF
  _BYTE v45[16]; // [rsp+1B0h] [rbp-3A8h] BYREF
  _BYTE v46[16]; // [rsp+1C0h] [rbp-398h] BYREF
  _BYTE v47[16]; // [rsp+1D0h] [rbp-388h] BYREF
  _BYTE v48[16]; // [rsp+1E0h] [rbp-378h] BYREF
  __int64 v49; // [rsp+1F0h] [rbp-368h]
  __int64 v50; // [rsp+1F8h] [rbp-360h]
  __int64 v51; // [rsp+200h] [rbp-358h]
  __int64 v52; // [rsp+208h] [rbp-350h]
  __int64 v53; // [rsp+210h] [rbp-348h]
  __int64 v54; // [rsp+218h] [rbp-340h]
  __int64 v55; // [rsp+220h] [rbp-338h]
  __int64 v56; // [rsp+228h] [rbp-330h]
  __int64 v57; // [rsp+230h] [rbp-328h]
  __int64 v58; // [rsp+238h] [rbp-320h]
  __int64 v59; // [rsp+240h] [rbp-318h]
  __int64 v60; // [rsp+248h] [rbp-310h]
  __int64 v61; // [rsp+250h] [rbp-308h]
  __int64 v62; // [rsp+258h] [rbp-300h]
  __int64 v63; // [rsp+260h] [rbp-2F8h]
  __int64 v64; // [rsp+268h] [rbp-2F0h]
  _BYTE v65[16]; // [rsp+270h] [rbp-2E8h] BYREF
  _BYTE v66[16]; // [rsp+280h] [rbp-2D8h] BYREF
  _BYTE v67[16]; // [rsp+290h] [rbp-2C8h] BYREF
  _BYTE v68[16]; // [rsp+2A0h] [rbp-2B8h] BYREF
  __int64 v69; // [rsp+2B0h] [rbp-2A8h]
  __int64 v70; // [rsp+2B8h] [rbp-2A0h]
  __int64 v71; // [rsp+2C0h] [rbp-298h]
  __int64 v72; // [rsp+2C8h] [rbp-290h]
  __int64 v73; // [rsp+2D0h] [rbp-288h]
  __int64 v74; // [rsp+2D8h] [rbp-280h]
  __int64 v75; // [rsp+2E0h] [rbp-278h]
  __int64 v76; // [rsp+2E8h] [rbp-270h]
  __int64 v77; // [rsp+2F0h] [rbp-268h]
  __int64 v78; // [rsp+2F8h] [rbp-260h]
  __int64 v79; // [rsp+300h] [rbp-258h]
  __int64 v80; // [rsp+308h] [rbp-250h]
  __int64 v81; // [rsp+310h] [rbp-248h]
  __int64 v82; // [rsp+318h] [rbp-240h]
  __int64 v83; // [rsp+320h] [rbp-238h]
  __int64 v84; // [rsp+328h] [rbp-230h]
  __int64 v85; // [rsp+330h] [rbp-228h] BYREF
  float v86; // [rsp+340h] [rbp-218h] BYREF
  float v87; // [rsp+348h] [rbp-210h] BYREF
  __int64 v88; // [rsp+350h] [rbp-208h] BYREF
  float v89; // [rsp+360h] [rbp-1F8h] BYREF
  int v90; // [rsp+368h] [rbp-1F0h] BYREF
  int v91; // [rsp+36Ch] [rbp-1ECh] BYREF
  float v92[4]; // [rsp+370h] [rbp-1E8h] BYREF
  __int128 v93; // [rsp+380h] [rbp-1D8h] BYREF
  __int128 v94; // [rsp+390h] [rbp-1C8h] BYREF
  BOOL v95; // [rsp+3A0h] [rbp-1B8h]
  _OWORD *v96; // [rsp+3A8h] [rbp-1B0h]
  _OWORD *v97; // [rsp+3B0h] [rbp-1A8h]
  __int64 v98; // [rsp+3B8h] [rbp-1A0h]
  __int64 v99; // [rsp+3C0h] [rbp-198h]
  __int64 v100; // [rsp+3C8h] [rbp-190h]
  int v101; // [rsp+3D0h] [rbp-188h]
  char v102; // [rsp+3D4h] [rbp-184h]
  __int64 v103; // [rsp+3D8h] [rbp-180h]
  float v104; // [rsp+3E0h] [rbp-178h]
  float v105; // [rsp+3E4h] [rbp-174h]
  _BYTE *v106; // [rsp+3E8h] [rbp-170h]
  __int64 v107; // [rsp+3F0h] [rbp-168h]
  int v108; // [rsp+3F8h] [rbp-160h]
  __int64 v109; // [rsp+400h] [rbp-158h]
  char v110; // [rsp+408h] [rbp-150h]
  int v111; // [rsp+40Ch] [rbp-14Ch]
  int v112; // [rsp+410h] [rbp-148h]
  __int64 v113; // [rsp+418h] [rbp-140h]
  int v114; // [rsp+420h] [rbp-138h]
  __int64 v115; // [rsp+428h] [rbp-130h]
  __int64 v116; // [rsp+430h] [rbp-128h]
  char v117; // [rsp+438h] [rbp-120h]
  int v118; // [rsp+43Ch] [rbp-11Ch]
  __int64 v119; // [rsp+440h] [rbp-118h]
  char v120; // [rsp+448h] [rbp-110h]
  char v121; // [rsp+449h] [rbp-10Fh]
  int v122; // [rsp+44Ch] [rbp-10Ch]
  int v123; // [rsp+450h] [rbp-108h]
  _OWORD *v124; // [rsp+458h] [rbp-100h]
  _OWORD *v125; // [rsp+460h] [rbp-F8h]
  __int64 v126; // [rsp+468h] [rbp-F0h]
  __int64 v127; // [rsp+470h] [rbp-E8h]
  __int64 v128; // [rsp+478h] [rbp-E0h]
  int v129; // [rsp+480h] [rbp-D8h]
  char v130; // [rsp+484h] [rbp-D4h]
  __int64 v131; // [rsp+488h] [rbp-D0h]
  float v132; // [rsp+490h] [rbp-C8h]
  float v133; // [rsp+494h] [rbp-C4h]
  _BYTE *v134; // [rsp+498h] [rbp-C0h]
  __int64 v135; // [rsp+4A0h] [rbp-B8h]
  int v136; // [rsp+4A8h] [rbp-B0h]
  __int64 v137; // [rsp+4B0h] [rbp-A8h]
  char v138; // [rsp+4B8h] [rbp-A0h]
  int v139; // [rsp+4BCh] [rbp-9Ch]
  int v140; // [rsp+4C0h] [rbp-98h]
  __int64 v141; // [rsp+4C8h] [rbp-90h]
  int v142; // [rsp+4D0h] [rbp-88h]
  __int64 v143; // [rsp+4D8h] [rbp-80h]
  __int64 v144; // [rsp+4E0h] [rbp-78h]
  char v145; // [rsp+4E8h] [rbp-70h]
  int v146; // [rsp+4ECh] [rbp-6Ch]
  __int64 v147; // [rsp+4F0h] [rbp-68h]
  char v148; // [rsp+4F8h] [rbp-60h]
  char v149; // [rsp+4F9h] [rbp-5Fh]
  int v150; // [rsp+4FCh] [rbp-5Ch]
  int v151; // [rsp+500h] [rbp-58h]
  float v152; // [rsp+504h] [rbp-54h]
  float v153; // [rsp+508h] [rbp-50h]
  float v154; // [rsp+50Ch] [rbp-4Ch]
  float *v155; // [rsp+510h] [rbp-48h]
  float *v156; // [rsp+518h] [rbp-40h]
  float *v157; // [rsp+520h] [rbp-38h]
  float v158; // [rsp+528h] [rbp-30h]
  float v159; // [rsp+52Ch] [rbp-2Ch]
  float *v160; // [rsp+530h] [rbp-28h]

  v0 = &v18;
  for ( i = 318; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 = (__int64 *)((char *)v0 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v18 = qword_7FF88CE0D2C0;
  v19 = sub_7FF88C7B3380();
  v20 = *(_DWORD *)(v19 + 40);
  v95 = (v20 & 0x20) == 0 && (v20 & 0x40) == 0 && (v20 & 0x40000) == 0;
  v21 = v95;
  if ( v95
    && (unsigned __int8)sub_7FF88C7AF270(1) == 0
    && (unsigned __int8)sub_7FF88C7AF200(1) == 0
    && (unsigned __int8)sub_7FF88C7AF2B0(1) == 0 )
  {
    v22 = v18 + 8;
    v23 = (__int64 *)sub_7FF88C75E320(v18 + 8);
    v24 = sub_7FF88C75E3C0(v22);
    while ( v23 != (__int64 *)v24 )
    {
      v25 = *v23;
      if ( v25 != 0 )
      {
        if ( (unsigned __int8)sub_7FF88C5FE420(v25 + 160) == 0 )
          sub_7FF88C6C8EC0(v25 + 160);
        v26 = v25 + 208;
        sub_7FF88C599DE0(v27, 8);
        sub_7FF88C598C40(v26, v27);
        sub_7FF88C599DE0(v28, 8);
        sub_7FF88C598D60(v26, v28);
        while ( (unsigned __int8)sub_7FF88C593830(v27, v28) != 0 )
        {
          v29 = sub_7FF88C593AF0(v27);
          *(_BYTE *)(v29 + 40) = 0;
          sub_7FF88C593BD0(v27);
        }
      }
      ++v23;
    }
  }
  if ( v20 == 0 || v21 )
  {
    v30 = &unk_7FF88CE0D3C8;
    v31 = sub_7FF88C8033E0(&unk_7FF88CE0D3C8);
    v32 = sub_7FF88C8037D0(v30);
    while ( v31 != v32 )
    {
      v33 = v31;
      if ( *(_BYTE *)(v31 + 94) != 0 )
      {
        v35 = *(_OWORD *)sub_7FF88C7D7120(v45);
        v34[0] = *(_OWORD *)sub_7FF88C7D7800(v46, v33 + 96, &v35);
        v96 = v34;
      }
      else
      {
        if ( *(_BYTE *)(v33 + 93) != 0 )
          v2 = (_OWORD *)sub_7FF88C7D6FB0(v47);
        else
          v2 = (_OWORD *)sub_7FF88C7D7930(v48, v33 + 96);
        v34[0] = *v2;
        v97 = v34;
        v96 = v34;
      }
      v98 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      sub_7FF88C8A3D90(v98, v34);
      v99 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      LOBYTE(v3) = 1;
      sub_7FF88C8A4380(v99, v3);
      if ( *(_DWORD *)v33 != 0 )
      {
        switch ( *(_DWORD *)v33 )
        {
          case 1:
            v107 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v108 = *(_DWORD *)(v33 + 20);
            v57 = *(_QWORD *)(v33 + 12);
            v56 = *(_QWORD *)(v33 + 4);
            sub_7FF88C89D7C0(v107, v56, v57, v108);
            break;
          case 5:
            v109 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v110 = *(_BYTE *)(v33 + 92);
            v111 = *(_DWORD *)(v33 + 20);
            v112 = *(_DWORD *)(v33 + 12);
            v58 = *(_QWORD *)(v33 + 4);
            sub_7FF88C89E800(v109, v58, v4, v111, 32, v110);
            break;
          case 6:
            v113 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v114 = *(_DWORD *)(v33 + 20);
            v60 = *(_QWORD *)(v33 + 12);
            v59 = *(_QWORD *)(v33 + 4);
            v115 = *(_QWORD *)(v33 + 112);
            sub_7FF88C8A4E30(v113, v115, v59, v60, v114);
            break;
          case 2:
            v116 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v117 = *(_BYTE *)(v33 + 92);
            v118 = *(_DWORD *)(v33 + 20);
            v62 = *(_QWORD *)(v33 + 12);
            v61 = *(_QWORD *)(v33 + 4);
            sub_7FF88C89D270(v116, v61, v62, v5, v118);
            break;
          case 3:
            v119 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v120 = *(_BYTE *)(v33 + 92);
            v121 = *(_BYTE *)(v33 + 81);
            v122 = *(_DWORD *)(v33 + 24);
            v123 = *(_DWORD *)(v33 + 20);
            v64 = *(_QWORD *)(v33 + 12);
            v63 = *(_QWORD *)(v33 + 4);
            LOBYTE(v17) = v120;
            sub_7FF88C89DB20(v119, v63, v64, v123, v122, v121, v17);
            break;
          default:
            break;
        }
      }
      else
      {
        v100 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v49 = *(_QWORD *)(v33 + 84);
        v50 = v49;
        v51 = v49;
        v52 = v49;
        v53 = v49;
        v54 = v49;
        v55 = v49;
        v101 = *(_DWORD *)(v33 + 20);
        v102 = *(_BYTE *)(v33 + 80);
        v103 = *(_QWORD *)(v33 + 72);
        v104 = *(float *)(v33 + 8);
        v105 = *(float *)(v33 + 4);
        v106 = (_BYTE *)sub_7FF88C59A420(v33 + 32);
        sub_7FF88C8A0C90(v100, v106, v105, v104, 0, v103, v102, v101, *(float *)&v55);
      }
      v31 += 120;
    }
    sub_7FF88C7D7AD0(0);
    sub_7FF88C808070(&unk_7FF88CE0D3C8);
    sub_7FF88C7D7C30(v7, v6);
    v36 = &unk_7FF88CE0D3C8;
    v37 = sub_7FF88C8033E0(&unk_7FF88CE0D3C8);
    v38 = sub_7FF88C8037D0(v36);
    while ( v37 != v38 )
    {
      v39 = v37;
      if ( *(_BYTE *)(v37 + 94) != 0 )
      {
        v41 = *(_OWORD *)sub_7FF88C7D7120(v65);
        v40[0] = *(_OWORD *)sub_7FF88C7D7800(v66, v39 + 96, &v41);
        v124 = v40;
      }
      else
      {
        if ( *(_BYTE *)(v39 + 93) != 0 )
          v8 = (_OWORD *)sub_7FF88C7D6FB0(v67);
        else
          v8 = (_OWORD *)sub_7FF88C7D7930(v68, v39 + 96);
        v40[0] = *v8;
        v125 = v40;
        v124 = v40;
      }
      v126 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      sub_7FF88C8A3D90(v126, v40);
      v127 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      LOBYTE(v9) = 1;
      sub_7FF88C8A4380(v127, v9);
      if ( *(_DWORD *)v39 != 0 )
      {
        switch ( *(_DWORD *)v39 )
        {
          case 1:
            v135 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v136 = *(_DWORD *)(v39 + 20);
            v77 = *(_QWORD *)(v39 + 12);
            v76 = *(_QWORD *)(v39 + 4);
            sub_7FF88C89D7C0(v135, v76, v77, v136);
            break;
          case 5:
            v137 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v138 = *(_BYTE *)(v39 + 92);
            v139 = *(_DWORD *)(v39 + 20);
            v140 = *(_DWORD *)(v39 + 12);
            v78 = *(_QWORD *)(v39 + 4);
            sub_7FF88C89E800(v137, v78, v10, v139, 32, v138);
            break;
          case 6:
            v141 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v142 = *(_DWORD *)(v39 + 20);
            v80 = *(_QWORD *)(v39 + 12);
            v79 = *(_QWORD *)(v39 + 4);
            v143 = *(_QWORD *)(v39 + 112);
            sub_7FF88C8A4E30(v141, v143, v79, v80, v142);
            break;
          case 2:
            v144 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v145 = *(_BYTE *)(v39 + 92);
            v146 = *(_DWORD *)(v39 + 20);
            v82 = *(_QWORD *)(v39 + 12);
            v81 = *(_QWORD *)(v39 + 4);
            sub_7FF88C89D270(v144, v81, v82, v11, v146);
            break;
          case 3:
            v147 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v148 = *(_BYTE *)(v39 + 92);
            v149 = *(_BYTE *)(v39 + 81);
            v150 = *(_DWORD *)(v39 + 24);
            v151 = *(_DWORD *)(v39 + 20);
            v84 = *(_QWORD *)(v39 + 12);
            v83 = *(_QWORD *)(v39 + 4);
            LOBYTE(v17) = v148;
            sub_7FF88C89DB20(v147, v83, v84, v151, v150, v149, v17);
            break;
          default:
            break;
        }
      }
      else
      {
        v128 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v69 = *(_QWORD *)(v39 + 84);
        v70 = v69;
        v71 = v69;
        v72 = v69;
        v73 = v69;
        v74 = v69;
        v75 = v69;
        v129 = *(_DWORD *)(v39 + 20);
        v130 = *(_BYTE *)(v39 + 80);
        v131 = *(_QWORD *)(v39 + 72);
        v132 = *(float *)(v39 + 8);
        v133 = *(float *)(v39 + 4);
        v134 = (_BYTE *)sub_7FF88C59A420(v39 + 32);
        sub_7FF88C8A0C90(v128, v134, v133, v132, 0, v131, v130, v129, *(float *)&v75);
      }
      v37 += 120;
    }
    sub_7FF88C7D7AD0(0);
    sub_7FF88C808070(&unk_7FF88CE0D3C8);
    *(_DWORD *)(v18 + 660) = 0;
  }
  *(_QWORD *)(v19 + 76) = *(_QWORD *)(v19 + 60);
  result = v21;
  if ( v21 )
  {
    result = *(unsigned __int8 *)(v19 + 203);
    if ( *(_BYTE *)(v19 + 203) == 0 )
    {
      if ( (unsigned __int8)sub_7FF88C6358E0(&unk_7FF88CE164C8) != 0
        && (v13 = sub_7FF88C635DC0(&unk_7FF88CE164C8), sub_7FF88C7FA370(v13) > *(float *)&dword_7FF88CA69F60) )
      {
        v14 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v152 = sub_7FF88C7FA370(v14);
      }
      else
      {
        v152 = *(float *)&dword_7FF88CA57BA4;
      }
      v42 = v152;
      v15 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v153 = *(float *)(v15 + 4) / v42;
      v16 = (float *)sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v154 = *v16 / v42;
      sub_7FF88C6306F0(&v43, v154, v153);
      v155 = sub_7FF88C6306F0(&v87, 0.0 - (float)(*(float *)(v19 + 52) / X), 0.0 - (float)(*(float *)(v19 + 56) / X));
      v156 = sub_7FF88C6306F0(&v86, v43 + (float)(*(float *)(v19 + 52) / X), v44[0] + (float)(*(float *)(v19 + 56) / X));
      v93 = *(_OWORD *)sub_7FF88C7F5BF0(&v85, v155, v156);
      sub_7FF88C7B0DD0(v19, &v93, 0);
      v157 = sub_7FF88C6306F0(v92, *(float *)&dword_7FF88CACAD88, *(float *)&dword_7FF88CACAD84);
      v90 = dword_7FF88CACAD84;
      v158 = *(float *)sub_7FF88C62B030(&v90, v44);
      v91 = dword_7FF88CACAD88;
      v159 = *(float *)sub_7FF88C62B030(&v91, &v43);
      v160 = sub_7FF88C6306F0(&v89, v159, v158);
      v94 = *(_OWORD *)sub_7FF88C7F5BF0(&v88, v157, v160);
      return sub_7FF88C7B12B0(v19, &v94, 0);
    }
  }
  return result;
}
