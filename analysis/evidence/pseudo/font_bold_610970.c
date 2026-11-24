// Hidden C++ exception states: #wind=9
__int64 sub_7FF88C610970()
{
  __int64 *v0; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  signed __int64 TickCount64; // rax
  float v4; // xmm0_4
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // rax
  __int64 *v15; // rax
  __int64 v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rax
  int v19; // r8d
  int v20; // r9d
  __int64 *v21; // rax
  __int64 v22; // rax
  int v23; // r8d
  int v24; // r9d
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // [rsp+20h] [rbp-538h]
  int v35; // [rsp+20h] [rbp-538h]
  int v36; // [rsp+20h] [rbp-538h]
  __int64 v37; // [rsp+50h] [rbp-508h] BYREF
  _BYTE v38[40]; // [rsp+58h] [rbp-500h] BYREF
  _BYTE v39[56]; // [rsp+80h] [rbp-4D8h] BYREF
  _BYTE v40[32]; // [rsp+B8h] [rbp-4A0h] BYREF
  __int64 v41; // [rsp+D8h] [rbp-480h] BYREF
  float v42; // [rsp+E4h] [rbp-474h]
  float v43; // [rsp+E8h] [rbp-470h]
  float v44; // [rsp+ECh] [rbp-46Ch]
  float v45; // [rsp+F0h] [rbp-468h]
  _BYTE v46[28]; // [rsp+108h] [rbp-450h] BYREF
  float v47; // [rsp+124h] [rbp-434h]
  float v48; // [rsp+128h] [rbp-430h]
  int v49; // [rsp+12Ch] [rbp-42Ch]
  unsigned int v50; // [rsp+130h] [rbp-428h]
  int v51[9]; // [rsp+144h] [rbp-414h] BYREF
  float v52[3]; // [rsp+168h] [rbp-3F0h] BYREF
  float v53; // [rsp+174h] [rbp-3E4h]
  float v54; // [rsp+178h] [rbp-3E0h]
  float v55; // [rsp+17Ch] [rbp-3DCh]
  float v56; // [rsp+180h] [rbp-3D8h]
  float v57; // [rsp+184h] [rbp-3D4h]
  float v58; // [rsp+188h] [rbp-3D0h]
  int v59; // [rsp+18Ch] [rbp-3CCh]
  int v60; // [rsp+190h] [rbp-3C8h]
  unsigned int v61; // [rsp+194h] [rbp-3C4h]
  unsigned int v62; // [rsp+198h] [rbp-3C0h]
  int v63; // [rsp+19Ch] [rbp-3BCh]
  int j; // [rsp+1A0h] [rbp-3B8h]
  int v65; // [rsp+1A4h] [rbp-3B4h]
  unsigned int v66; // [rsp+1A8h] [rbp-3B0h]
  float v67; // [rsp+1ACh] [rbp-3ACh]
  float v68; // [rsp+1B4h] [rbp-3A4h] BYREF
  unsigned int v69; // [rsp+1C4h] [rbp-394h]
  __int64 v70; // [rsp+1C8h] [rbp-390h]
  float v71; // [rsp+1D4h] [rbp-384h] BYREF
  _BYTE v72[48]; // [rsp+1F8h] [rbp-360h] BYREF
  __int64 v73; // [rsp+228h] [rbp-330h]
  __int64 v74; // [rsp+230h] [rbp-328h]
  __int64 v75; // [rsp+238h] [rbp-320h]
  __int64 v76; // [rsp+240h] [rbp-318h]
  __int64 v77; // [rsp+248h] [rbp-310h]
  float v78; // [rsp+250h] [rbp-308h]
  bool v79; // [rsp+260h] [rbp-2F8h]
  char v80; // [rsp+261h] [rbp-2F7h]
  _BYTE v81[24]; // [rsp+268h] [rbp-2F0h] BYREF
  _BYTE v82[24]; // [rsp+280h] [rbp-2D8h] BYREF
  _BYTE *v83; // [rsp+298h] [rbp-2C0h]
  _BYTE v84[24]; // [rsp+2A0h] [rbp-2B8h] BYREF
  _BYTE v85[24]; // [rsp+2B8h] [rbp-2A0h] BYREF
  _BYTE *v86; // [rsp+2D0h] [rbp-288h]
  _BYTE v87[24]; // [rsp+2D8h] [rbp-280h] BYREF
  char v88[8]; // [rsp+2F0h] [rbp-268h] BYREF
  char v89[8]; // [rsp+2F8h] [rbp-260h] BYREF
  __int64 v90; // [rsp+300h] [rbp-258h]
  __int64 v91; // [rsp+308h] [rbp-250h]
  __int64 v92; // [rsp+310h] [rbp-248h]
  __int64 v93; // [rsp+318h] [rbp-240h]
  char v94[8]; // [rsp+320h] [rbp-238h] BYREF
  char v95[8]; // [rsp+328h] [rbp-230h] BYREF
  __int64 v96; // [rsp+330h] [rbp-228h]
  __int64 v97; // [rsp+338h] [rbp-220h]
  __int64 v98; // [rsp+340h] [rbp-218h]
  __int64 v99; // [rsp+348h] [rbp-210h]
  char v100[8]; // [rsp+350h] [rbp-208h] BYREF
  char v101[8]; // [rsp+358h] [rbp-200h] BYREF
  __int64 v102; // [rsp+360h] [rbp-1F8h]
  __int64 v103; // [rsp+368h] [rbp-1F0h]
  __int64 v104; // [rsp+370h] [rbp-1E8h]
  __int64 v105; // [rsp+378h] [rbp-1E0h]
  char v106[8]; // [rsp+380h] [rbp-1D8h] BYREF
  char v107[8]; // [rsp+388h] [rbp-1D0h] BYREF
  __int64 v108; // [rsp+390h] [rbp-1C8h]
  __int64 v109; // [rsp+398h] [rbp-1C0h]
  __int64 v110; // [rsp+3A0h] [rbp-1B8h]
  __int64 v111; // [rsp+3A8h] [rbp-1B0h]
  char v112[8]; // [rsp+3B0h] [rbp-1A8h] BYREF
  __int64 v113; // [rsp+3B8h] [rbp-1A0h]
  __int64 v114; // [rsp+3C0h] [rbp-198h]
  __int64 v115; // [rsp+3C8h] [rbp-190h]
  __int64 v116; // [rsp+3D0h] [rbp-188h]
  __int64 v117; // [rsp+3D8h] [rbp-180h]
  char v118[8]; // [rsp+3E0h] [rbp-178h] BYREF
  __int64 v119; // [rsp+3E8h] [rbp-170h]
  __int64 v120; // [rsp+3F0h] [rbp-168h]
  __int64 v121; // [rsp+3F8h] [rbp-160h]
  __int64 v122; // [rsp+400h] [rbp-158h]
  int v123; // [rsp+408h] [rbp-150h]
  __int64 v124; // [rsp+410h] [rbp-148h]
  __int64 v125; // [rsp+418h] [rbp-140h]
  BOOL v126; // [rsp+420h] [rbp-138h]
  __int64 v127; // [rsp+428h] [rbp-130h]
  __int64 v128; // [rsp+430h] [rbp-128h]
  __int64 v129; // [rsp+438h] [rbp-120h]
  __int64 v130; // [rsp+440h] [rbp-118h]
  __int64 v131; // [rsp+448h] [rbp-110h]
  __int64 v132; // [rsp+450h] [rbp-108h]
  __int64 v133; // [rsp+458h] [rbp-100h]
  __int64 v134; // [rsp+460h] [rbp-F8h]
  __int64 v135; // [rsp+468h] [rbp-F0h]
  __int64 v136; // [rsp+470h] [rbp-E8h]
  __int64 v137; // [rsp+478h] [rbp-E0h]
  int v138; // [rsp+480h] [rbp-D8h]
  int v139; // [rsp+484h] [rbp-D4h]
  int v140; // [rsp+488h] [rbp-D0h]
  int v141; // [rsp+48Ch] [rbp-CCh]
  int v142; // [rsp+490h] [rbp-C8h]
  int v143; // [rsp+494h] [rbp-C4h]
  __int64 v144; // [rsp+498h] [rbp-C0h]
  __int64 v145; // [rsp+4A0h] [rbp-B8h]
  __int64 v146; // [rsp+4A8h] [rbp-B0h]
  __int64 v147; // [rsp+4B0h] [rbp-A8h]
  __int64 v148; // [rsp+4B8h] [rbp-A0h]
  __int64 v149; // [rsp+4C0h] [rbp-98h]
  __int64 v150; // [rsp+4C8h] [rbp-90h]
  __int64 v151; // [rsp+4D0h] [rbp-88h]
  int v152; // [rsp+4D8h] [rbp-80h]
  __int64 v153; // [rsp+4E0h] [rbp-78h]
  float v154; // [rsp+4E8h] [rbp-70h]
  __int64 v155; // [rsp+4F0h] [rbp-68h]
  __int64 v156; // [rsp+4F8h] [rbp-60h]
  __int64 v157; // [rsp+500h] [rbp-58h]
  float v158; // [rsp+508h] [rbp-50h]
  __int64 v159; // [rsp+510h] [rbp-48h]
  __int64 v160; // [rsp+518h] [rbp-40h]
  __int64 v161; // [rsp+520h] [rbp-38h]
  __int64 v162; // [rsp+528h] [rbp-30h]
  __int64 v163; // [rsp+530h] [rbp-28h]
  __int64 v164; // [rsp+538h] [rbp-20h]
  __int64 v165; // [rsp+540h] [rbp-18h]

  v0 = &v37;
  for ( i = 320; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 = (__int64 *)((char *)v0 + 4);
  }
  v123 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEAD4E5);
  v37 = sub_7FF88C59B2F0();
  v126 = v37 == 0
      || (v124 = v37, sub_7FF88C591570(v38, aMiscDrawLogs), v123 |= 1u, *(_BYTE *)sub_7FF88C5938C0(v124, v38) == 0)
      || (v125 = v37, sub_7FF88C591570(v39, aStreamerMode_2), v123 |= 2u, *(_BYTE *)sub_7FF88C5938C0(v125, v39) != 0);
  v79 = v126;
  if ( (v123 & 2) != 0 )
  {
    v123 &= ~2u;
    sub_7FF88C592D60(v39);
  }
  if ( (v123 & 1) != 0 )
  {
    v123 &= ~1u;
    sub_7FF88C592D60(v38);
  }
  result = v79;
  if ( !v79 )
  {
    result = (unsigned __int8)sub_7FF88C6358E0(&unk_7FF88CE164C8);
    if ( (_BYTE)result != 0 )
    {
      sub_7FF88C62F6F0(v40, &unk_7FF88CC4D4D0);
      if ( qword_7FF88CE16368 != 0 )
        v127 = qword_7FF88CE16368;
      else
        v127 = qword_7FF88CE16388;
      v41 = v127;
      TickCount64 = GetTickCount64();
      if ( TickCount64 < 0 )
        v4 = (float)(TickCount64 & 1 | ((unsigned __int64)TickCount64 >> 1))
           + (float)(TickCount64 & 1 | ((unsigned __int64)TickCount64 >> 1));
      else
        v4 = (float)TickCount64;
      v42 = v4 / *(float *)&dword_7FF88CA77220;
      v43 = *(float *)&dword_7FF88CA69F8C;
      v44 = *(float *)&dword_7FF88CA69F90;
      v45 = *(float *)&dword_7FF88CA69F90;
      sub_7FF88C650030(v46, 24);
      sub_7FF88C650B10(&unk_7FF88CE34E18, v46);
      while ( 1 )
      {
        v128 = sub_7FF88C654220(&unk_7FF88CE34E18, v81);
        v129 = v128;
        v80 = sub_7FF88C635270(v46, v128);
        sub_7FF88C6327B0(v81);
        if ( v80 == 0 )
          break;
        v5 = sub_7FF88C635B10(v46);
        v47 = v42 - *(float *)(v5 + 40);
        if ( v47 <= v43 && v47 >= 0.0 )
        {
          v48 = *(float *)&dword_7FF88CA57BA4;
          if ( v47 > (float)(v43 - *(float *)&dword_7FF88CA69F70) )
            v48 = *(float *)&dword_7FF88CA57BA4
                - (float)((float)(v47 - (float)(v43 - *(float *)&dword_7FF88CA69F70)) / *(float *)&dword_7FF88CA69F70);
          v49 = (int)(float)(v48 * *(float *)&dword_7FF88CA771FC);
          if ( v49 > 0 )
          {
            v6 = sub_7FF88C635B10(v46);
            v138 = (unsigned __int8)(v49 * *(_DWORD *)(v6 + 56) / 255) << 24;
            v139 = (unsigned __int8)*(_DWORD *)(sub_7FF88C635B10(v46) + 44) << 16;
            v140 = v139 | v138;
            v141 = (unsigned __int8)*(_DWORD *)(sub_7FF88C635B10(v46) + 48) << 8;
            v142 = v141 | v140;
            v143 = (unsigned __int8)*(_DWORD *)(sub_7FF88C635B10(v46) + 52);
            v50 = v143 | v142;
            v51[0] = (unsigned __int8)(200 * v49 / 255) << 24;
            v144 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v7 = sub_7FF88C635B10(v46);
            v145 = sub_7FF88C59A420(v7);
            v146 = v41;
            sub_7FF88C8A2610(v144, v52, v41, v145);
            v53 = *(float *)&dword_7FF88CA771AC;
            v54 = *(float *)&dword_7FF88CA771A4;
            v55 = v52[0] + (float)(*(float *)&dword_7FF88CA771AC * X);
            v56 = v52[1] + (float)(*(float *)&dword_7FF88CA771A4 * X);
            v57 = v44;
            if ( *(float *)&dword_7FF88CA77180 > v47 )
              v57 = v57
                  - (float)((float)(*(float *)&dword_7FF88CA57BA4 - (float)(v47 / *(float *)&dword_7FF88CA77180))
                          * *(float *)&dword_7FF88CA69F90);
            if ( v47 > (float)(v43 - *(float *)&dword_7FF88CA69F70) )
            {
              v58 = (float)(v47 - (float)(v43 - *(float *)&dword_7FF88CA69F70)) / *(float *)&dword_7FF88CA69F70;
              v57 = v57 - (float)(v58 * *(float *)&dword_7FF88CA771B4);
            }
            v59 = 107 * v49 / 255;
            v60 = 134 * v49 / 255;
            v61 = ((unsigned __int8)v59 << 24) | 0xB0B0B;
            v62 = ((unsigned __int8)v60 << 24) | 0x1F1F25;
            v147 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            sub_7FF88C6306F0(v88);
            v91 = *v8;
            v93 = v91;
            sub_7FF88C6306F0(v89);
            v90 = *v9;
            v92 = v90;
            LOBYTE(v34) = 0;
            sub_7FF88C89D7C0(v147, v90, v93, v61, v34);
            v63 = 25;
            for ( j = 1; j <= 25; ++j )
            {
              v65 = (int)(float)((float)v59
                               * (float)(*(float *)&dword_7FF88CA57BA4
                                       - (float)((float)j / *(float *)&dword_7FF88CA771C8)));
              v66 = ((unsigned __int8)v65 << 24) | 0xB0B0B;
              v148 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
              sub_7FF88C6306F0(v94);
              v97 = *v10;
              v99 = v97;
              sub_7FF88C6306F0(v95);
              v96 = *v11;
              v98 = v96;
              LOBYTE(v35) = 0;
              sub_7FF88C89D7C0(v148, v96, v99, v66, v35);
            }
            v149 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            sub_7FF88C6306F0(v100);
            v103 = *v12;
            v105 = v103;
            sub_7FF88C6306F0(v101);
            v102 = *v13;
            v104 = v102;
            LOBYTE(v35) = 0;
            sub_7FF88C89D7C0(v149, v102, v105, v62, v35);
            v150 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            sub_7FF88C6306F0(v106);
            v109 = *v14;
            v111 = v109;
            sub_7FF88C6306F0(v107);
            v108 = *v15;
            v110 = v108;
            LOBYTE(v36) = 0;
            sub_7FF88C89D7C0(v150, v108, v111, v62, v36);
            v67 = v45 + v53;
            v68 = v57 + v54;
            v69 = ((unsigned __int8)v49 << 24) | 0xFFFFFF;
            v16 = sub_7FF88C635B10(v46);
            if ( (unsigned __int8)sub_7FF88C653A70(v16 + 64) != 0 )
            {
              v151 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
              sub_7FF88C6306F0(v112);
              v113 = *v17;
              v114 = v113;
              v115 = v113;
              v116 = v113;
              v117 = v113;
              v152 = v51[0];
              v153 = v41;
              v154 = v68 + *(float *)&dword_7FF88CA57BA4;
              v18 = sub_7FF88C635B10(v46);
              v155 = sub_7FF88C59A420(v18);
              sub_7FF88C8A0C90(v151, v155, v19, v20, 0, v153, 0, v152, v117);
              v156 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
              sub_7FF88C6306F0(v118);
              v119 = *v21;
              v120 = v119;
              v121 = v119;
              v122 = v119;
              v157 = v41;
              v158 = v68;
              v22 = sub_7FF88C635B10(v46);
              v159 = sub_7FF88C59A420(v22);
              sub_7FF88C8A0C90(v156, v159, v23, v24, 0, v157, 0, v50, v122);
            }
            else
            {
              v70 = 0;
              v71 = v67;
              sub_7FF88C618F10(
                (unsigned int)v72,
                (unsigned int)&v71,
                (unsigned int)&v68,
                (unsigned int)&v41,
                (__int64)v51);
              v73 = sub_7FF88C635B10(v46) + 64;
              v74 = sub_7FF88C64AAD0(v73);
              v75 = sub_7FF88C64B150(v73);
              while ( v74 != v75 )
              {
                v76 = v74;
                if ( (unsigned __int8)sub_7FF88C5FE420(v74) == 0 )
                {
                  v160 = sub_7FF88C635B10(v46);
                  v77 = sub_7FF88C6555E0(v160, v76, v70);
                  if ( v77 != -1 )
                  {
                    v161 = v77 - v70;
                    v25 = sub_7FF88C635B10(v46);
                    v26 = sub_7FF88C59A420(v25);
                    sub_7FF88C618B20(v72, v70 + v26, v161, v69);
                    v162 = sub_7FF88C59B9D0(v76);
                    v27 = sub_7FF88C635B10(v46);
                    v28 = sub_7FF88C59A420(v27);
                    v163 = v77 + v28;
                    sub_7FF88C618B20(v72, v77 + v28, v162, v50);
                    v29 = sub_7FF88C59B9D0(v76);
                    v70 = v29 + v77;
                  }
                }
                v74 += 40;
              }
              v30 = sub_7FF88C635B10(v46);
              v31 = sub_7FF88C59B9D0(v30);
              v164 = v31 - v70;
              v32 = sub_7FF88C635B10(v46);
              v33 = sub_7FF88C59A420(v32);
              v165 = v70 + v33;
              sub_7FF88C618B20(v72, v70 + v33, v164, v69);
            }
            v78 = v56 + *(float *)&dword_7FF88CA771A4;
            if ( v47 > (float)(v43 - *(float *)&dword_7FF88CA69F70) )
              v78 = v78
                  * (float)(*(float *)&dword_7FF88CA57BA4
                          - (float)((float)(v47 - (float)(v43 - *(float *)&dword_7FF88CA69F70))
                                  / *(float *)&dword_7FF88CA69F70));
            v44 = v44 + v78;
            sub_7FF88C637140(v46);
          }
          else
          {
            v86 = v85;
            v134 = sub_7FF88C62E5D0(v85, v46);
            v135 = v134;
            v136 = sub_7FF88C6544A0(&unk_7FF88CE34E18, v87, v134);
            v137 = v136;
            sub_7FF88C634050(v46, v136);
            sub_7FF88C6327B0(v87);
          }
        }
        else
        {
          v83 = v82;
          v130 = sub_7FF88C62E5D0(v82, v46);
          v131 = v130;
          v132 = sub_7FF88C6544A0(&unk_7FF88CE34E18, v84, v130);
          v133 = v132;
          sub_7FF88C634050(v46, v132);
          sub_7FF88C6327B0(v84);
        }
      }
      sub_7FF88C6327B0(v46);
      return sub_7FF88C632DB0(v40);
    }
  }
  return result;
}
