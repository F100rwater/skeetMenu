// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_7FF88C7D3DB0(__int64 a1, unsigned int *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 *v5; // rdi
  __int64 i; // rcx
  __int64 v8; // rax
  float v9; // xmm0_4
  __int64 v10; // rax
  float v11; // xmm0_4
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  float *v17; // rax
  int v18; // r8d
  int v19; // r9d
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // r8d
  int v24; // r9d
  __int64 v25; // rdx
  int v26; // [rsp+20h] [rbp-748h]
  int v27; // [rsp+20h] [rbp-748h]
  int v28; // [rsp+20h] [rbp-748h]
  int v29; // [rsp+20h] [rbp-748h]
  int v30; // [rsp+20h] [rbp-748h]
  int v31; // [rsp+20h] [rbp-748h]
  int v32; // [rsp+20h] [rbp-748h]
  __int64 v33; // [rsp+50h] [rbp-718h] BYREF
  float *v34; // [rsp+58h] [rbp-710h]
  __int128 v35; // [rsp+68h] [rbp-700h] BYREF
  float v36; // [rsp+84h] [rbp-6E4h]
  float v37; // [rsp+88h] [rbp-6E0h]
  int v38; // [rsp+8Ch] [rbp-6DCh]
  float v39[8]; // [rsp+94h] [rbp-6D4h] BYREF
  int v40[4]; // [rsp+B4h] [rbp-6B4h] BYREF
  float v41; // [rsp+C4h] [rbp-6A4h]
  float v42; // [rsp+D4h] [rbp-694h] BYREF
  __int64 v43; // [rsp+F8h] [rbp-670h] BYREF
  char v44; // [rsp+104h] [rbp-664h]
  bool v45; // [rsp+105h] [rbp-663h]
  _BYTE v46[20]; // [rsp+114h] [rbp-654h] BYREF
  __int64 v47; // [rsp+128h] [rbp-640h]
  char v48[4]; // [rsp+138h] [rbp-630h] BYREF
  float v49; // [rsp+144h] [rbp-624h]
  __int64 v50; // [rsp+158h] [rbp-610h] BYREF
  unsigned int *v51; // [rsp+178h] [rbp-5F0h] BYREF
  __int64 v52[4]; // [rsp+198h] [rbp-5D0h] BYREF
  _BYTE v53[60]; // [rsp+1B8h] [rbp-5B0h] BYREF
  char v54; // [rsp+1F4h] [rbp-574h] BYREF
  __int64 v55; // [rsp+218h] [rbp-550h] BYREF
  _BYTE *v56; // [rsp+228h] [rbp-540h]
  _BYTE v57[56]; // [rsp+230h] [rbp-538h] BYREF
  int v58[6]; // [rsp+268h] [rbp-500h] BYREF
  unsigned __int8 v59; // [rsp+280h] [rbp-4E8h]
  int v60; // [rsp+284h] [rbp-4E4h] BYREF
  int v61; // [rsp+288h] [rbp-4E0h] BYREF
  char v62[8]; // [rsp+28Ch] [rbp-4DCh] BYREF
  char v63[8]; // [rsp+294h] [rbp-4D4h] BYREF
  char v64[8]; // [rsp+29Ch] [rbp-4CCh] BYREF
  float v65; // [rsp+2A4h] [rbp-4C4h] BYREF
  int v66; // [rsp+2A8h] [rbp-4C0h] BYREF
  char v67[8]; // [rsp+2ACh] [rbp-4BCh] BYREF
  char v68[8]; // [rsp+2B4h] [rbp-4B4h] BYREF
  char v69[8]; // [rsp+2BCh] [rbp-4ACh] BYREF
  char v70[8]; // [rsp+2C4h] [rbp-4A4h] BYREF
  int v71; // [rsp+2CCh] [rbp-49Ch] BYREF
  int v72; // [rsp+2D0h] [rbp-498h] BYREF
  __int64 v73; // [rsp+2D8h] [rbp-490h]
  char v74[8]; // [rsp+2E0h] [rbp-488h] BYREF
  __int64 v75; // [rsp+2E8h] [rbp-480h]
  __int64 v76; // [rsp+2F0h] [rbp-478h]
  __int64 v77; // [rsp+2F8h] [rbp-470h]
  _BYTE v78[88]; // [rsp+300h] [rbp-468h] BYREF
  char v79[8]; // [rsp+358h] [rbp-410h] BYREF
  char v80[8]; // [rsp+360h] [rbp-408h] BYREF
  __int64 v81; // [rsp+368h] [rbp-400h]
  __int64 v82; // [rsp+370h] [rbp-3F8h]
  __int64 v83; // [rsp+378h] [rbp-3F0h]
  __int64 v84; // [rsp+380h] [rbp-3E8h]
  __int64 v85; // [rsp+388h] [rbp-3E0h]
  __int64 v86; // [rsp+390h] [rbp-3D8h]
  bool v87; // [rsp+398h] [rbp-3D0h]
  char v88[12]; // [rsp+39Ch] [rbp-3CCh] BYREF
  __int64 v89; // [rsp+3A8h] [rbp-3C0h]
  __int64 v90; // [rsp+3B0h] [rbp-3B8h]
  __int64 v91; // [rsp+3B8h] [rbp-3B0h]
  char v92[8]; // [rsp+3C0h] [rbp-3A8h] BYREF
  char v93[8]; // [rsp+3C8h] [rbp-3A0h] BYREF
  __int64 v94; // [rsp+3D0h] [rbp-398h]
  __int64 v95; // [rsp+3D8h] [rbp-390h]
  __int64 v96; // [rsp+3E0h] [rbp-388h]
  __int64 v97; // [rsp+3E8h] [rbp-380h]
  __int64 v98; // [rsp+3F0h] [rbp-378h]
  __int64 v99; // [rsp+3F8h] [rbp-370h]
  char v100[8]; // [rsp+400h] [rbp-368h] BYREF
  char v101[8]; // [rsp+408h] [rbp-360h] BYREF
  __int64 v102; // [rsp+410h] [rbp-358h]
  __int64 v103; // [rsp+418h] [rbp-350h]
  __int64 v104; // [rsp+420h] [rbp-348h]
  __int64 v105; // [rsp+428h] [rbp-340h]
  __int64 v106; // [rsp+430h] [rbp-338h]
  __int64 v107; // [rsp+438h] [rbp-330h]
  char v108[8]; // [rsp+440h] [rbp-328h] BYREF
  char v109[8]; // [rsp+448h] [rbp-320h] BYREF
  __int64 v110; // [rsp+450h] [rbp-318h]
  __int64 v111; // [rsp+458h] [rbp-310h]
  __int64 v112; // [rsp+460h] [rbp-308h]
  __int64 v113; // [rsp+468h] [rbp-300h]
  __int64 v114; // [rsp+470h] [rbp-2F8h]
  __int64 v115; // [rsp+478h] [rbp-2F0h]
  char v116[8]; // [rsp+480h] [rbp-2E8h] BYREF
  char v117[8]; // [rsp+488h] [rbp-2E0h] BYREF
  __int64 v118; // [rsp+490h] [rbp-2D8h]
  __int64 v119; // [rsp+498h] [rbp-2D0h]
  __int64 v120; // [rsp+4A0h] [rbp-2C8h]
  __int64 v121; // [rsp+4A8h] [rbp-2C0h]
  __int64 v122; // [rsp+4B0h] [rbp-2B8h]
  __int64 v123; // [rsp+4B8h] [rbp-2B0h]
  char v124[8]; // [rsp+4C0h] [rbp-2A8h] BYREF
  char v125[8]; // [rsp+4C8h] [rbp-2A0h] BYREF
  __int64 v126; // [rsp+4D0h] [rbp-298h]
  __int64 v127; // [rsp+4D8h] [rbp-290h]
  __int64 v128; // [rsp+4E0h] [rbp-288h]
  __int64 v129; // [rsp+4E8h] [rbp-280h]
  __int64 v130; // [rsp+4F0h] [rbp-278h]
  __int64 v131; // [rsp+4F8h] [rbp-270h]
  char v132[8]; // [rsp+500h] [rbp-268h] BYREF
  char v133[8]; // [rsp+508h] [rbp-260h] BYREF
  __int64 v134; // [rsp+510h] [rbp-258h]
  __int64 v135; // [rsp+518h] [rbp-250h]
  __int64 v136; // [rsp+520h] [rbp-248h]
  __int64 v137; // [rsp+528h] [rbp-240h]
  __int64 v138; // [rsp+530h] [rbp-238h]
  __int64 v139; // [rsp+538h] [rbp-230h]
  char v140[8]; // [rsp+540h] [rbp-228h] BYREF
  char v141[8]; // [rsp+548h] [rbp-220h] BYREF
  __int64 v142; // [rsp+550h] [rbp-218h]
  __int64 v143; // [rsp+558h] [rbp-210h]
  __int64 v144; // [rsp+560h] [rbp-208h]
  __int64 v145; // [rsp+568h] [rbp-200h]
  __int64 v146; // [rsp+570h] [rbp-1F8h]
  __int64 v147; // [rsp+578h] [rbp-1F0h]
  char v148[8]; // [rsp+580h] [rbp-1E8h] BYREF
  char v149[8]; // [rsp+588h] [rbp-1E0h] BYREF
  __int64 v150; // [rsp+590h] [rbp-1D8h]
  __int64 v151; // [rsp+598h] [rbp-1D0h]
  __int64 v152; // [rsp+5A0h] [rbp-1C8h]
  __int64 v153; // [rsp+5A8h] [rbp-1C0h]
  __int64 v154; // [rsp+5B0h] [rbp-1B8h]
  __int64 v155; // [rsp+5B8h] [rbp-1B0h]
  unsigned __int8 v156; // [rsp+5C0h] [rbp-1A8h]
  __int128 v157; // [rsp+5D0h] [rbp-198h] BYREF
  float *v158; // [rsp+5E0h] [rbp-188h]
  __int64 v159; // [rsp+5E8h] [rbp-180h]
  __int64 v160; // [rsp+5F0h] [rbp-178h]
  __int64 v162; // [rsp+600h] [rbp-168h]
  __int64 v164; // [rsp+610h] [rbp-158h]
  float *v165; // [rsp+618h] [rbp-150h]
  float v166; // [rsp+620h] [rbp-148h]
  int v167; // [rsp+624h] [rbp-144h]
  bool v169; // [rsp+630h] [rbp-138h]
  __int64 v170; // [rsp+638h] [rbp-130h]
  __int64 v171; // [rsp+640h] [rbp-128h]
  __int64 v172; // [rsp+648h] [rbp-120h]
  int v173; // [rsp+650h] [rbp-118h]
  __int64 v174; // [rsp+658h] [rbp-110h]
  __int64 v175; // [rsp+660h] [rbp-108h]
  __int64 v176; // [rsp+668h] [rbp-100h]
  __int64 v177; // [rsp+670h] [rbp-F8h]
  int v178; // [rsp+678h] [rbp-F0h]
  __int64 v179; // [rsp+680h] [rbp-E8h]
  unsigned int v180; // [rsp+688h] [rbp-E0h]
  BOOL v181; // [rsp+68Ch] [rbp-DCh]
  __int64 v182; // [rsp+690h] [rbp-D8h]
  __int64 v183; // [rsp+698h] [rbp-D0h]
  __int64 v184; // [rsp+6A0h] [rbp-C8h]
  int v185; // [rsp+6A8h] [rbp-C0h]
  __int64 v186; // [rsp+6B0h] [rbp-B8h]
  __int64 v187; // [rsp+6B8h] [rbp-B0h]
  unsigned int v188; // [rsp+6C0h] [rbp-A8h]
  __int64 v189; // [rsp+6C8h] [rbp-A0h]
  unsigned int v190; // [rsp+6D0h] [rbp-98h]
  __int64 v191; // [rsp+6D8h] [rbp-90h]
  unsigned int v192; // [rsp+6E0h] [rbp-88h]
  __int64 v193; // [rsp+6E8h] [rbp-80h]
  unsigned int v194; // [rsp+6F0h] [rbp-78h]
  __int64 v195; // [rsp+6F8h] [rbp-70h]
  unsigned int v196; // [rsp+700h] [rbp-68h]
  __int64 v197; // [rsp+708h] [rbp-60h]
  unsigned int v198; // [rsp+710h] [rbp-58h]
  __int64 v199; // [rsp+718h] [rbp-50h]
  unsigned int v200; // [rsp+720h] [rbp-48h]
  __int64 v201; // [rsp+728h] [rbp-40h]
  unsigned int v202; // [rsp+730h] [rbp-38h]
  __int64 v203; // [rsp+738h] [rbp-30h]

  v5 = &v33;
  for ( i = 450; i != 0; --i )
  {
    *(_DWORD *)v5 = -858993460;
    v5 = (__int64 *)((char *)v5 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  if ( (unsigned __int8)sub_7FF88C808D40(a4) != 0 )
  {
    v59 = 0;
    sub_7FF88C5E5F00(a4);
    return v59;
  }
  else
  {
    v60 = sub_7FF88C80A4B0(a4) - 1;
    v61 = 0;
    *a2 = *(_DWORD *)sub_7FF88C5D8BA0(a2, &v61, &v60);
    v33 = qword_7FF88CE0D2C0;
    v34 = (float *)sub_7FF88C7B3380();
    v158 = v34 + 15;
    v8 = sub_7FF88C6306F0(v63);
    v159 = sub_7FF88C637480(v158, v64, v8);
    v160 = sub_7FF88C6306F0(v62);
    sub_7FF88C7F5BF0(&v35, v159, v160);
    v36 = v34[12] + v34[14];
    v37 = v36 + *(float *)&dword_7FF88CACAD58;
    if ( (unsigned __int8)sub_7FF88C808CE0(v33 + 8) == 0 && *(_QWORD *)sub_7FF88C75E530(v33 + 8, 0) != 0 )
    {
      v162 = v33 + 8;
      v164 = *(_QWORD *)sub_7FF88C75E530(v33 + 8, 0);
      v9 = *(float *)(*(_QWORD *)sub_7FF88C75E530(v162, 0) + 48LL);
      v37 = (float)(v9 + *(float *)(v164 + 56)) - *(float *)&dword_7FF88CA771AC;
    }
    v38 = dword_7FF88CA7D620;
    v10 = sub_7FF88C80A4B0(a4);
    if ( v10 < 0 )
      v11 = (float)(v10 & 1 | ((unsigned __int64)v10 >> 1)) + (float)(v10 & 1 | ((unsigned __int64)v10 >> 1));
    else
      v11 = (float)v10;
    v39[0] = (float)(v11 * *(float *)&dword_7FF88CA8F544) + X;
    v40[0] = dword_7FF88CACAD54;
    v65 = v37 - v36;
    v66 = dword_7FF88CACACEC;
    v12 = sub_7FF88C62B030(&v66, &v65);
    v13 = sub_7FF88C62B0F0(v40, v12);
    v41 = *(float *)sub_7FF88C62B0F0(v39, v13);
    v42 = v39[0] - v41;
    v165 = v34 + 11;
    v14 = sub_7FF88C6306F0(v67);
    v15 = sub_7FF88C637480(v165, v68, v14);
    sub_7FF88C7B3670(v15);
    v16 = sub_7FF88C6306F0(v69);
    sub_7FF88C7B36C0(v16);
    sub_7FF88C7B3710(a1, 1073741888);
    v43 = sub_7FF88C7B3380();
    *(_QWORD *)(v43 + 88) = v34;
    if ( *(float *)(v43 + 312) < *(float *)&dword_7FF88CA69F60 || *(float *)&dword_7FF88CA57BA4 < *(float *)(v43 + 312) )
      *(_DWORD *)(v43 + 312) = 0;
    v71 = dword_7FF88CA57BA4;
    v72 = 0;
    v17 = (float *)sub_7FF88C5D8D30(v43 + 312, &v72, &v71);
    v166 = *(float *)(v43 + 48) - (float)(v42 * *v17);
    v167 = *(_DWORD *)(v43 + 44);
    v73 = *(_QWORD *)sub_7FF88C6306F0(v70);
    *(_QWORD *)(v43 + 60) = v73;
    if ( *(_BYTE *)(v43 + 204) == 0 )
    {
      sub_7FF88C80A090(v34 + 32, &v43);
      *(_BYTE *)(v43 + 204) = 1;
    }
    v44 = sub_7FF88C7AF0B0();
    v169 = (unsigned __int8)sub_7FF88C7AFE20(v34) == 0 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 && v44 != 0;
    v45 = v169;
    if ( v169 && (unsigned __int8)sub_7FF88C7AFD60(v34) != 0 )
    {
      *(_BYTE *)(v43 + 200) = 1;
      *(_DWORD *)(v43 + 312) = 0;
    }
    memset(v46, 0, 1u);
    v47 = *(_QWORD *)sub_7FF88C806E00(a4, (int)*a2);
    v170 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v171 = qword_7FF88CE16368;
    sub_7FF88C8A2610(v170, v48, qword_7FF88CE16368, v47);
    v49 = v34[11] + v34[13];
    v172 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v75 = *(_QWORD *)sub_7FF88C6306F0(v74);
    v76 = v75;
    v77 = v75;
    v173 = ((unsigned __int8)*(_DWORD *)(v33 + 108) << 24) | 0xC0C0C0;
    v174 = qword_7FF88CE16368;
    sub_7FF88C8A0C90(v172, v47, v18, v19, 0, qword_7FF88CE16368, 0, v173, v75);
    if ( *(_BYTE *)(v43 + 200) != 0 )
    {
      v50 = v43;
      v51 = a2;
      v52[0] = a3;
      sub_7FF88C8068D0(v53, 32);
      sub_7FF88C7F52B0(v53, a4);
      v55 = a5;
      v175 = sub_7FF88C7D9A20(
               (unsigned int)v78,
               v33,
               (unsigned int)&v50,
               (unsigned int)&v42,
               (__int64)v53,
               (__int64)v52,
               (unsigned int)&v54,
               (__int64)&v55,
               (__int64)&v51);
      v176 = v175;
      sub_7FF88C7F18F0(&unk_7FF88CE0D3A8, v175);
      sub_7FF88C7D9C60(v78);
      sub_7FF88C5E5F00(v53);
    }
    v56 = (_BYTE *)sub_7FF88C7D87F0(v46, *a2);
    if ( *v56 != 0 )
    {
      v180 = ((unsigned __int8)*(_DWORD *)(v33 + 108) << 24) | 0xC0C0C0;
      sub_7FF88C591570(v57, v56);
      v181 = (unsigned __int8)sub_7FF88C7D8630(v57, v21, v22, v180) == 0;
      v87 = v181;
      sub_7FF88C592D60(v57);
      if ( v87 )
      {
        v182 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v183 = *(_QWORD *)&qword_7FF88CE163B0;
        sub_7FF88C8A2610(v182, v58, *(_QWORD *)&qword_7FF88CE163B0, v56);
        v184 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v89 = *(_QWORD *)sub_7FF88C6306F0(v88);
        v90 = v89;
        v91 = v89;
        v185 = ((unsigned __int8)*(_DWORD *)(v33 + 108) << 24) | 0xC0C0C0;
        v186 = *(_QWORD *)&qword_7FF88CE163B0;
        sub_7FF88C8A0C90(v184, (_DWORD)v56, v23, v24, 0, *(__int64 *)&qword_7FF88CE163B0, 0, v185, v89);
      }
    }
    else if ( a5 != 0 )
    {
      sub_7FF88C7D7AD0(0);
      v177 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v178 = ((unsigned __int8)*(_DWORD *)(v33 + 108) << 24) | 0xFFFFFF;
      v82 = *(_QWORD *)sub_7FF88C6306F0(v79);
      v84 = v82;
      v86 = v82;
      v81 = *(_QWORD *)sub_7FF88C6306F0(v80);
      v83 = v81;
      v85 = v81;
      sub_7FF88C8A4E30(v177, a5, v81, v86, v178);
      v179 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      LOBYTE(v20) = 1;
      sub_7FF88C8A4380(v179, v20);
    }
    sub_7FF88C7D7AD0(0);
    if ( *(_BYTE *)(v43 + 200) != 0 )
    {
      v187 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v188 = (unsigned __int8)*(_DWORD *)(v33 + 108) << 24;
      v95 = *(_QWORD *)sub_7FF88C6306F0(v92);
      v97 = v95;
      v99 = v95;
      v94 = *(_QWORD *)sub_7FF88C6306F0(v93);
      v96 = v94;
      v98 = v94;
      LOBYTE(v26) = 0;
      sub_7FF88C89D7C0(v187, v94, v99, v188, v26);
      v189 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v190 = ((unsigned __int8)*(_DWORD *)(v33 + 108) << 24) | 0x949494;
      v103 = *(_QWORD *)sub_7FF88C6306F0(v100);
      v105 = v103;
      v107 = v103;
      v102 = *(_QWORD *)sub_7FF88C6306F0(v101);
      v104 = v102;
      v106 = v102;
      LOBYTE(v27) = 0;
      sub_7FF88C89D7C0(v189, v102, v107, v190, v27);
      v191 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v192 = ((unsigned __int8)*(_DWORD *)(v33 + 108) << 24) | 0x949494;
      v111 = *(_QWORD *)sub_7FF88C6306F0(v108);
      v113 = v111;
      v115 = v111;
      v110 = *(_QWORD *)sub_7FF88C6306F0(v109);
      v112 = v110;
      v114 = v110;
      LOBYTE(v28) = 0;
      sub_7FF88C89D7C0(v191, v110, v115, v192, v28);
      v193 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v194 = ((unsigned __int8)*(_DWORD *)(v33 + 108) << 24) | 0x949494;
      v119 = *(_QWORD *)sub_7FF88C6306F0(v116);
      v121 = v119;
      v123 = v119;
      v118 = *(_QWORD *)sub_7FF88C6306F0(v117);
      v120 = v118;
      v122 = v118;
      LOBYTE(v29) = 0;
      sub_7FF88C89D7C0(v193, v118, v123, v194, v29);
    }
    else
    {
      v195 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v196 = (unsigned __int8)*(_DWORD *)(v33 + 108) << 24;
      v127 = *(_QWORD *)sub_7FF88C6306F0(v124);
      v129 = v127;
      v131 = v127;
      v126 = *(_QWORD *)sub_7FF88C6306F0(v125);
      v128 = v126;
      v130 = v126;
      LOBYTE(v26) = 0;
      sub_7FF88C89D7C0(v195, v126, v131, v196, v26);
      v197 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v198 = ((unsigned __int8)*(_DWORD *)(v33 + 108) << 24) | 0x949494;
      v135 = *(_QWORD *)sub_7FF88C6306F0(v132);
      v137 = v135;
      v139 = v135;
      v134 = *(_QWORD *)sub_7FF88C6306F0(v133);
      v136 = v134;
      v138 = v134;
      LOBYTE(v30) = 0;
      sub_7FF88C89D7C0(v197, v134, v139, v198, v30);
      v199 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v200 = ((unsigned __int8)*(_DWORD *)(v33 + 108) << 24) | 0x949494;
      v143 = *(_QWORD *)sub_7FF88C6306F0(v140);
      v145 = v143;
      v147 = v143;
      v142 = *(_QWORD *)sub_7FF88C6306F0(v141);
      v144 = v142;
      v146 = v142;
      LOBYTE(v31) = 0;
      sub_7FF88C89D7C0(v199, v142, v147, v200, v31);
      v201 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v202 = ((unsigned __int8)*(_DWORD *)(v33 + 108) << 24) | 0x949494;
      v151 = *(_QWORD *)sub_7FF88C6306F0(v148);
      v153 = v151;
      v155 = v151;
      v150 = *(_QWORD *)sub_7FF88C6306F0(v149);
      v152 = v150;
      v154 = v150;
      LOBYTE(v32) = 0;
      sub_7FF88C89D7C0(v201, v150, v155, v202, v32);
    }
    v203 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v25) = 1;
    sub_7FF88C8A4380(v203, v25);
    v157 = v35;
    sub_7FF88C7B1960(v34, &v157, 0);
    sub_7FF88C7B33C0(*(_QWORD *)(v43 + 88));
    v156 = 1;
    sub_7FF88C5E5F00(a4);
    return v156;
  }
}
