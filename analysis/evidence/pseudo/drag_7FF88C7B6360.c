// sub_7FF88C7B6360 @ 0x7ff88c7b6360
__int64 sub_7FF88C7B6360()
{
  __int64 *v0; // rdi
  __int64 i; // rcx
  _OWORD *v2; // rax
  __int64 v3; // rdx
  int v4; // r8d
  int v5; // r9d
  int v6; // r8d
  int v7; // r9d
  _OWORD *v8; // rax
  __int64 v9; // rdx
  int v10; // r8d
  int v11; // r9d
  int v12; // r8d
  int v13; // r9d
  __int64 result; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  float *v18; // rax
  int v19; // [rsp+20h] [rbp-538h]
  __int64 v20; // [rsp+28h] [rbp-530h]
  __int64 v21; // [rsp+30h] [rbp-528h]
  __int64 v22; // [rsp+50h] [rbp-508h] BYREF
  __int64 v23; // [rsp+58h] [rbp-500h]
  int v24; // [rsp+60h] [rbp-4F8h]
  bool v25; // [rsp+64h] [rbp-4F4h]
  __int64 v26; // [rsp+68h] [rbp-4F0h]
  __int64 *v27; // [rsp+70h] [rbp-4E8h]
  __int64 v28; // [rsp+78h] [rbp-4E0h]
  __int64 v29; // [rsp+80h] [rbp-4D8h]
  __int64 v30; // [rsp+88h] [rbp-4D0h]
  _BYTE v31[32]; // [rsp+98h] [rbp-4C0h] BYREF
  _BYTE v32[16]; // [rsp+B8h] [rbp-4A0h] BYREF
  __int64 v33; // [rsp+C8h] [rbp-490h]
  void *v34; // [rsp+D0h] [rbp-488h]
  __int64 v35; // [rsp+D8h] [rbp-480h]
  __int64 v36; // [rsp+E0h] [rbp-478h]
  __int64 v37; // [rsp+E8h] [rbp-470h]
  _OWORD v38[2]; // [rsp+F8h] [rbp-460h] BYREF
  __int128 v39; // [rsp+118h] [rbp-440h] BYREF
  void *v40; // [rsp+128h] [rbp-430h]
  __int64 v41; // [rsp+130h] [rbp-428h]
  __int64 v42; // [rsp+138h] [rbp-420h]
  __int64 v43; // [rsp+140h] [rbp-418h]
  _OWORD v44[2]; // [rsp+158h] [rbp-400h] BYREF
  __int128 v45; // [rsp+178h] [rbp-3E0h] BYREF
  float v46; // [rsp+188h] [rbp-3D0h]
  int v47; // [rsp+198h] [rbp-3C0h] BYREF
  _DWORD v48[5]; // [rsp+19Ch] [rbp-3BCh] BYREF
  _BYTE v49[16]; // [rsp+1B0h] [rbp-3A8h] BYREF
  _BYTE v50[16]; // [rsp+1C0h] [rbp-398h] BYREF
  _BYTE v51[16]; // [rsp+1D0h] [rbp-388h] BYREF
  _BYTE v52[16]; // [rsp+1E0h] [rbp-378h] BYREF
  __int64 v53; // [rsp+1F0h] [rbp-368h]
  __int64 v54; // [rsp+1F8h] [rbp-360h]
  __int64 v55; // [rsp+200h] [rbp-358h]
  __int64 v56; // [rsp+208h] [rbp-350h]
  __int64 v57; // [rsp+210h] [rbp-348h]
  __int64 v58; // [rsp+218h] [rbp-340h]
  __int64 v59; // [rsp+220h] [rbp-338h]
  __int64 v60; // [rsp+228h] [rbp-330h]
  __int64 v61; // [rsp+230h] [rbp-328h]
  __int64 v62; // [rsp+238h] [rbp-320h]
  __int64 v63; // [rsp+240h] [rbp-318h]
  __int64 v64; // [rsp+248h] [rbp-310h]
  __int64 v65; // [rsp+250h] [rbp-308h]
  __int64 v66; // [rsp+258h] [rbp-300h]
  __int64 v67; // [rsp+260h] [rbp-2F8h]
  __int64 v68; // [rsp+268h] [rbp-2F0h]
  _BYTE v69[16]; // [rsp+270h] [rbp-2E8h] BYREF
  _BYTE v70[16]; // [rsp+280h] [rbp-2D8h] BYREF
  _BYTE v71[16]; // [rsp+290h] [rbp-2C8h] BYREF
  _BYTE v72[16]; // [rsp+2A0h] [rbp-2B8h] BYREF
  __int64 v73; // [rsp+2B0h] [rbp-2A8h]
  __int64 v74; // [rsp+2B8h] [rbp-2A0h]
  __int64 v75; // [rsp+2C0h] [rbp-298h]
  __int64 v76; // [rsp+2C8h] [rbp-290h]
  __int64 v77; // [rsp+2D0h] [rbp-288h]
  __int64 v78; // [rsp+2D8h] [rbp-280h]
  __int64 v79; // [rsp+2E0h] [rbp-278h]
  __int64 v80; // [rsp+2E8h] [rbp-270h]
  __int64 v81; // [rsp+2F0h] [rbp-268h]
  __int64 v82; // [rsp+2F8h] [rbp-260h]
  __int64 v83; // [rsp+300h] [rbp-258h]
  __int64 v84; // [rsp+308h] [rbp-250h]
  __int64 v85; // [rsp+310h] [rbp-248h]
  __int64 v86; // [rsp+318h] [rbp-240h]
  __int64 v87; // [rsp+320h] [rbp-238h]
  __int64 v88; // [rsp+328h] [rbp-230h]
  _BYTE v89[16]; // [rsp+330h] [rbp-228h] BYREF
  _BYTE v90[8]; // [rsp+340h] [rbp-218h] BYREF
  _BYTE v91[8]; // [rsp+348h] [rbp-210h] BYREF
  _BYTE v92[16]; // [rsp+350h] [rbp-208h] BYREF
  _BYTE v93[8]; // [rsp+360h] [rbp-1F8h] BYREF
  int v94; // [rsp+368h] [rbp-1F0h] BYREF
  int v95; // [rsp+36Ch] [rbp-1ECh] BYREF
  _BYTE v96[16]; // [rsp+370h] [rbp-1E8h] BYREF
  __int128 v97; // [rsp+380h] [rbp-1D8h] BYREF
  __int128 v98; // [rsp+390h] [rbp-1C8h] BYREF
  BOOL v99; // [rsp+3A0h] [rbp-1B8h]
  _OWORD *v100; // [rsp+3A8h] [rbp-1B0h]
  _OWORD *v101; // [rsp+3B0h] [rbp-1A8h]
  __int64 v102; // [rsp+3B8h] [rbp-1A0h]
  __int64 v103; // [rsp+3C0h] [rbp-198h]
  __int64 v104; // [rsp+3C8h] [rbp-190h]
  int v105; // [rsp+3D0h] [rbp-188h]
  char v106; // [rsp+3D4h] [rbp-184h]
  __int64 v107; // [rsp+3D8h] [rbp-180h]
  int v108; // [rsp+3E0h] [rbp-178h]
  int v109; // [rsp+3E4h] [rbp-174h]
  __int64 v110; // [rsp+3E8h] [rbp-170h]
  __int64 v111; // [rsp+3F0h] [rbp-168h]
  unsigned int v112; // [rsp+3F8h] [rbp-160h]
  __int64 v113; // [rsp+400h] [rbp-158h]
  char v114; // [rsp+408h] [rbp-150h]
  int v115; // [rsp+40Ch] [rbp-14Ch]
  int v116; // [rsp+410h] [rbp-148h]
  __int64 v117; // [rsp+418h] [rbp-140h]
  int v118; // [rsp+420h] [rbp-138h]
  __int64 v119; // [rsp+428h] [rbp-130h]
  __int64 v120; // [rsp+430h] [rbp-128h]
  char v121; // [rsp+438h] [rbp-120h]
  int v122; // [rsp+43Ch] [rbp-11Ch]
  __int64 v123; // [rsp+440h] [rbp-118h]
  char v124; // [rsp+448h] [rbp-110h]
  char v125; // [rsp+449h] [rbp-10Fh]
  int v126; // [rsp+44Ch] [rbp-10Ch]
  int v127; // [rsp+450h] [rbp-108h]
  _OWORD *v128; // [rsp+458h] [rbp-100h]
  _OWORD *v129; // [rsp+460h] [rbp-F8h]
  __int64 v130; // [rsp+468h] [rbp-F0h]
  __int64 v131; // [rsp+470h] [rbp-E8h]
  __int64 v132; // [rsp+478h] [rbp-E0h]
  int v133; // [rsp+480h] [rbp-D8h]
  char v134; // [rsp+484h] [rbp-D4h]
  __int64 v135; // [rsp+488h] [rbp-D0h]
  int v136; // [rsp+490h] [rbp-C8h]
  int v137; // [rsp+494h] [rbp-C4h]
  __int64 v138; // [rsp+498h] [rbp-C0h]
  __int64 v139; // [rsp+4A0h] [rbp-B8h]
  unsigned int v140; // [rsp+4A8h] [rbp-B0h]
  __int64 v141; // [rsp+4B0h] [rbp-A8h]
  char v142; // [rsp+4B8h] [rbp-A0h]
  int v143; // [rsp+4BCh] [rbp-9Ch]
  int v144; // [rsp+4C0h] [rbp-98h]
  __int64 v145; // [rsp+4C8h] [rbp-90h]
  int v146; // [rsp+4D0h] [rbp-88h]
  __int64 v147; // [rsp+4D8h] [rbp-80h]
  __int64 v148; // [rsp+4E0h] [rbp-78h]
  char v149; // [rsp+4E8h] [rbp-70h]
  int v150; // [rsp+4ECh] [rbp-6Ch]
  __int64 v151; // [rsp+4F0h] [rbp-68h]
  char v152; // [rsp+4F8h] [rbp-60h]
  char v153; // [rsp+4F9h] [rbp-5Fh]
  int v154; // [rsp+4FCh] [rbp-5Ch]
  int v155; // [rsp+500h] [rbp-58h]
  float v156; // [rsp+504h] [rbp-54h]
  float v157; // [rsp+508h] [rbp-50h]
  float v158; // [rsp+50Ch] [rbp-4Ch]
  __int64 v159; // [rsp+510h] [rbp-48h]
  __int64 v160; // [rsp+518h] [rbp-40h]
  __int64 v161; // [rsp+520h] [rbp-38h]
  int v162; // [rsp+528h] [rbp-30h]
  int v163; // [rsp+52Ch] [rbp-2Ch]
  __int64 v164; // [rsp+530h] [rbp-28h]

  v0 = &v22;
  for ( i = 318; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 = (__int64 *)((char *)v0 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v22 = qword_7FF88CE0D2C0;
  v23 = sub_7FF88C7B3380();
  v24 = *(_DWORD *)(v23 + 40);
  v99 = (v24 & 0x20) == 0 && (v24 & 0x40) == 0 && (v24 & 0x40000) == 0;
  v25 = v99;
  if ( v99
    && (unsigned __int8)sub_7FF88C7AF270(1) == 0
    && (unsigned __int8)sub_7FF88C7AF200(1) == 0
    && (unsigned __int8)sub_7FF88C7AF2B0(1) == 0 )
  {
    v26 = v22 + 8;
    v27 = (__int64 *)sub_7FF88C75E320(v22 + 8);
    v28 = sub_7FF88C75E3C0(v26);
    while ( v27 != (__int64 *)v28 )
    {
      v29 = *v27;
      if ( v29 != 0 )
      {
        if ( (unsigned __int8)sub_7FF88C5FE420(v29 + 160) == 0 )
          sub_7FF88C6C8EC0(v29 + 160);
        v30 = v29 + 208;
        sub_7FF88C599DE0(v31, 8);
        sub_7FF88C598C40(v30, v31);
        sub_7FF88C599DE0(v32, 8);
        sub_7FF88C598D60(v30, v32);
        while ( (unsigned __int8)sub_7FF88C593830(v31, v32) != 0 )
        {
          v33 = sub_7FF88C593AF0(v31);
          *(_BYTE *)(v33 + 40) = 0;
          sub_7FF88C593BD0(v31);
        }
      }
      ++v27;
    }
  }
  if ( v24 == 0 || v25 )
  {
    v34 = &unk_7FF88CE0D3C8;
    v35 = sub_7FF88C8033E0(&unk_7FF88CE0D3C8);
    v36 = sub_7FF88C8037D0(v34);
    while ( v35 != v36 )
    {
      v37 = v35;
      if ( *(_BYTE *)(v35 + 94) != 0 )
      {
        v39 = *(_OWORD *)sub_7FF88C7D7120(v49);
        v38[0] = *(_OWORD *)sub_7FF88C7D7800(v50, v37 + 96, &v39);
        v100 = v38;
      }
      else
      {
        if ( *(_BYTE *)(v37 + 93) != 0 )
          v2 = (_OWORD *)sub_7FF88C7D6FB0(v51);
        else
          v2 = (_OWORD *)sub_7FF88C7D7930(v52, v37 + 96);
        v38[0] = *v2;
        v101 = v38;
        v100 = v38;
      }
      v102 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      sub_7FF88C8A3D90(v102, v38);
      v103 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      LOBYTE(v3) = 1;
      sub_7FF88C8A4380(v103, v3);
      if ( *(_DWORD *)v37 != 0 )
      {
        switch ( *(_DWORD *)v37 )
        {
          case 1:
            v111 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v112 = *(_DWORD *)(v37 + 20);
            v61 = *(_QWORD *)(v37 + 12);
            v60 = *(_QWORD *)(v37 + 4);
            LOBYTE(v19) = 0;
            sub_7FF88C89D7C0(v111, v60, v61, v112, v19, v20);
            break;
          case 5:
            v113 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v114 = *(_BYTE *)(v37 + 92);
            v115 = *(_DWORD *)(v37 + 20);
            v116 = *(_DWORD *)(v37 + 12);
            v62 = *(_QWORD *)(v37 + 4);
            sub_7FF88C89E800(v113, v62, v6, v115, 32, v114);
            break;
          case 6:
            v117 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v118 = *(_DWORD *)(v37 + 20);
            v64 = *(_QWORD *)(v37 + 12);
            v63 = *(_QWORD *)(v37 + 4);
            v119 = *(_QWORD *)(v37 + 112);
            sub_7FF88C8A4E30(v117, v119, v63, v64, v118);
            break;
          case 2:
            v120 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v121 = *(_BYTE *)(v37 + 92);
            v122 = *(_DWORD *)(v37 + 20);
            v66 = *(_QWORD *)(v37 + 12);
            v65 = *(_QWORD *)(v37 + 4);
            LOBYTE(v20) = v121;
            sub_7FF88C89D270(v120, v65, v66, v7, v122);
            break;
          case 3:
            v123 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v124 = *(_BYTE *)(v37 + 92);
            v125 = *(_BYTE *)(v37 + 81);
            v126 = *(_DWORD *)(v37 + 24);
            v127 = *(_DWORD *)(v37 + 20);
            v68 = *(_QWORD *)(v37 + 12);
            v67 = *(_QWORD *)(v37 + 4);
            LOBYTE(v21) = v124;
            LOBYTE(v20) = v125;
            sub_7FF88C89DB20(v123, v67, v68, v127, v126, v20, v21);
            break;
          default:
            break;
        }
      }
      else
      {
        v104 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v53 = *(_QWORD *)(v37 + 84);
        v54 = v53;
        v55 = v53;
        v56 = v53;
        v57 = v53;
        v58 = v53;
        v59 = v53;
        v105 = *(_DWORD *)(v37 + 20);
        v106 = *(_BYTE *)(v37 + 80);
        v107 = *(_QWORD *)(v37 + 72);
        v108 = *(_DWORD *)(v37 + 8);
        v109 = *(_DWORD *)(v37 + 4);
        v110 = sub_7FF88C59A420(v37 + 32);
        sub_7FF88C8A0C90(v104, v110, v4, v5, 0, v107, v106, v105, v59);
      }
      v35 += 120;
    }
    sub_7FF88C7D7AD0(0);
    sub_7FF88C808070(&unk_7FF88CE0D3C8);
    sub_7FF88C7D7C30();
    v40 = &unk_7FF88CE0D3C8;
    v41 = sub_7FF88C8033E0(&unk_7FF88CE0D3C8);
    v42 = sub_7FF88C8037D0(v40);
    while ( v41 != v42 )
    {
      v43 = v41;
      if ( *(_BYTE *)(v41 + 94) != 0 )
      {
        v45 = *(_OWORD *)sub_7FF88C7D7120(v69);
        v44[0] = *(_OWORD *)sub_7FF88C7D7800(v70, v43 + 96, &v45);
        v128 = v44;
      }
      else
      {
        if ( *(_BYTE *)(v43 + 93) != 0 )
          v8 = (_OWORD *)sub_7FF88C7D6FB0(v71);
        else
          v8 = (_OWORD *)sub_7FF88C7D7930(v72, v43 + 96);
        v44[0] = *v8;
        v129 = v44;
        v128 = v44;
      }
      v130 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      sub_7FF88C8A3D90(v130, v44);
      v131 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      LOBYTE(v9) = 1;
      sub_7FF88C8A4380(v131, v9);
      if ( *(_DWORD *)v43 != 0 )
      {
        switch ( *(_DWORD *)v43 )
        {
          case 1:
            v139 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v140 = *(_DWORD *)(v43 + 20);
            v81 = *(_QWORD *)(v43 + 12);
            v80 = *(_QWORD *)(v43 + 4);
            LOBYTE(v19) = 0;
            sub_7FF88C89D7C0(v139, v80, v81, v140, v19, v20);
            break;
          case 5:
            v141 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v142 = *(_BYTE *)(v43 + 92);
            v143 = *(_DWORD *)(v43 + 20);
            v144 = *(_DWORD *)(v43 + 12);
            v82 = *(_QWORD *)(v43 + 4);
            sub_7FF88C89E800(v141, v82, v12, v143, 32, v142);
            break;
          case 6:
            v145 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v146 = *(_DWORD *)(v43 + 20);
            v84 = *(_QWORD *)(v43 + 12);
            v83 = *(_QWORD *)(v43 + 4);
            v147 = *(_QWORD *)(v43 + 112);
            sub_7FF88C8A4E30(v145, v147, v83, v84, v146);
            break;
          case 2:
            v148 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v149 = *(_BYTE *)(v43 + 92);
            v150 = *(_DWORD *)(v43 + 20);
            v86 = *(_QWORD *)(v43 + 12);
            v85 = *(_QWORD *)(v43 + 4);
            LOBYTE(v20) = v149;
            sub_7FF88C89D270(v148, v85, v86, v13, v150);
            break;
          case 3:
            v151 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v152 = *(_BYTE *)(v43 + 92);
            v153 = *(_BYTE *)(v43 + 81);
            v154 = *(_DWORD *)(v43 + 24);
            v155 = *(_DWORD *)(v43 + 20);
            v88 = *(_QWORD *)(v43 + 12);
            v87 = *(_QWORD *)(v43 + 4);
            LOBYTE(v21) = v152;
            LOBYTE(v20) = v153;
            sub_7FF88C89DB20(v151, v87, v88, v155, v154, v20, v21);
            break;
          default:
            break;
        }
      }
      else
      {
        v132 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v73 = *(_QWORD *)(v43 + 84);
        v74 = v73;
        v75 = v73;
        v76 = v73;
        v77 = v73;
        v78 = v73;
        v79 = v73;
        v133 = *(_DWORD *)(v43 + 20);
        v134 = *(_BYTE *)(v43 + 80);
        v135 = *(_QWORD *)(v43 + 72);
        v136 = *(_DWORD *)(v43 + 8);
        v137 = *(_DWORD *)(v43 + 4);
        v138 = sub_7FF88C59A420(v43 + 32);
        sub_7FF88C8A0C90(v132, v138, v10, v11, 0, v135, v134, v133, v79);
      }
      v41 += 120;
    }
    sub_7FF88C7D7AD0(0);
    sub_7FF88C808070(&unk_7FF88CE0D3C8);
    *(_DWORD *)(v22 + 660) = 0;
  }
  *(_QWORD *)(v23 + 76) = *(_QWORD *)(v23 + 60);
  result = v25;
  if ( v25 )
  {
    result = *(unsigned __int8 *)(v23 + 203);
    if ( *(_BYTE *)(v23 + 203) == 0 )
    {
      if ( (unsigned __int8)sub_7FF88C6358E0(&unk_7FF88CE164C8) != 0
        && (v15 = sub_7FF88C635DC0(&unk_7FF88CE164C8), sub_7FF88C7FA370(v15) > *(float *)&dword_7FF88CA69F60) )
      {
        v16 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v156 = sub_7FF88C7FA370(v16);
      }
      else
      {
        v156 = *(float *)&dword_7FF88CA57BA4;
      }
      v46 = v156;
      v17 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v157 = *(float *)(v17 + 4) / v46;
      v18 = (float *)sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v158 = *v18 / v46;
      sub_7FF88C6306F0(&v47);
      v159 = sub_7FF88C6306F0(v91);
      v160 = sub_7FF88C6306F0(v90);
      v97 = *(_OWORD *)sub_7FF88C7F5BF0(v89, v159, v160);
      sub_7FF88C7B0DD0(v23, &v97, 0);
      v161 = sub_7FF88C6306F0(v96);
      v94 = dword_7FF88CACAD84;
      v162 = *(_DWORD *)sub_7FF88C62B030(&v94, v48);
      v95 = dword_7FF88CACAD88;
      v163 = *(_DWORD *)sub_7FF88C62B030(&v95, &v47);
      v164 = sub_7FF88C6306F0(v93);
      v98 = *(_OWORD *)sub_7FF88C7F5BF0(v92, v161, v164);
      return sub_7FF88C7B12B0(v23, &v98, 0);
    }
  }
  return result;
}
