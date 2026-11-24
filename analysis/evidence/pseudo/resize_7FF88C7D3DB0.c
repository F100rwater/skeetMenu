// sub_7FF88C7D3DB0 @ 0x7ff88c7d3db0
// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_7FF88C7D3DB0(__int64 a1, unsigned int *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 *v5; // rdi
  __int64 i; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  float v10; // xmm0_4
  __int64 v11; // rax
  float v12; // xmm0_4
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  float *v18; // rax
  int v19; // r8d
  int v20; // r9d
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // r8d
  int v25; // r9d
  __int64 v26; // rdx
  int v27; // [rsp+20h] [rbp-748h]
  int v28; // [rsp+20h] [rbp-748h]
  int v29; // [rsp+20h] [rbp-748h]
  int v30; // [rsp+20h] [rbp-748h]
  int v31; // [rsp+20h] [rbp-748h]
  int v32; // [rsp+20h] [rbp-748h]
  int v33; // [rsp+20h] [rbp-748h]
  __int64 v34; // [rsp+50h] [rbp-718h] BYREF
  float *v35; // [rsp+58h] [rbp-710h]
  __int128 v36; // [rsp+68h] [rbp-700h] BYREF
  float v37; // [rsp+84h] [rbp-6E4h]
  float v38; // [rsp+88h] [rbp-6E0h]
  int v39; // [rsp+8Ch] [rbp-6DCh]
  float v40[8]; // [rsp+94h] [rbp-6D4h] BYREF
  int v41[4]; // [rsp+B4h] [rbp-6B4h] BYREF
  float v42; // [rsp+C4h] [rbp-6A4h]
  float v43; // [rsp+D4h] [rbp-694h] BYREF
  __int64 v44; // [rsp+F8h] [rbp-670h] BYREF
  char v45; // [rsp+104h] [rbp-664h]
  bool v46; // [rsp+105h] [rbp-663h]
  _BYTE v47[20]; // [rsp+114h] [rbp-654h] BYREF
  __int64 v48; // [rsp+128h] [rbp-640h]
  char v49[4]; // [rsp+138h] [rbp-630h] BYREF
  float v50; // [rsp+144h] [rbp-624h]
  __int64 v51; // [rsp+158h] [rbp-610h] BYREF
  unsigned int *v52; // [rsp+178h] [rbp-5F0h] BYREF
  __int64 v53[4]; // [rsp+198h] [rbp-5D0h] BYREF
  _BYTE v54[60]; // [rsp+1B8h] [rbp-5B0h] BYREF
  char v55; // [rsp+1F4h] [rbp-574h] BYREF
  __int64 v56; // [rsp+218h] [rbp-550h] BYREF
  _BYTE *v57; // [rsp+228h] [rbp-540h]
  _BYTE v58[56]; // [rsp+230h] [rbp-538h] BYREF
  int v59[6]; // [rsp+268h] [rbp-500h] BYREF
  unsigned __int8 v60; // [rsp+280h] [rbp-4E8h]
  int v61; // [rsp+284h] [rbp-4E4h] BYREF
  int v62; // [rsp+288h] [rbp-4E0h] BYREF
  char v63[8]; // [rsp+28Ch] [rbp-4DCh] BYREF
  char v64[8]; // [rsp+294h] [rbp-4D4h] BYREF
  char v65[8]; // [rsp+29Ch] [rbp-4CCh] BYREF
  float v66; // [rsp+2A4h] [rbp-4C4h] BYREF
  int v67; // [rsp+2A8h] [rbp-4C0h] BYREF
  char v68[8]; // [rsp+2ACh] [rbp-4BCh] BYREF
  char v69[8]; // [rsp+2B4h] [rbp-4B4h] BYREF
  char v70[8]; // [rsp+2BCh] [rbp-4ACh] BYREF
  char v71[8]; // [rsp+2C4h] [rbp-4A4h] BYREF
  int v72; // [rsp+2CCh] [rbp-49Ch] BYREF
  int v73; // [rsp+2D0h] [rbp-498h] BYREF
  __int64 v74; // [rsp+2D8h] [rbp-490h]
  char v75[8]; // [rsp+2E0h] [rbp-488h] BYREF
  __int64 v76; // [rsp+2E8h] [rbp-480h]
  __int64 v77; // [rsp+2F0h] [rbp-478h]
  __int64 v78; // [rsp+2F8h] [rbp-470h]
  _BYTE v79[88]; // [rsp+300h] [rbp-468h] BYREF
  char v80[8]; // [rsp+358h] [rbp-410h] BYREF
  char v81[8]; // [rsp+360h] [rbp-408h] BYREF
  __int64 v82; // [rsp+368h] [rbp-400h]
  __int64 v83; // [rsp+370h] [rbp-3F8h]
  __int64 v84; // [rsp+378h] [rbp-3F0h]
  __int64 v85; // [rsp+380h] [rbp-3E8h]
  __int64 v86; // [rsp+388h] [rbp-3E0h]
  __int64 v87; // [rsp+390h] [rbp-3D8h]
  bool v88; // [rsp+398h] [rbp-3D0h]
  char v89[12]; // [rsp+39Ch] [rbp-3CCh] BYREF
  __int64 v90; // [rsp+3A8h] [rbp-3C0h]
  __int64 v91; // [rsp+3B0h] [rbp-3B8h]
  __int64 v92; // [rsp+3B8h] [rbp-3B0h]
  char v93[8]; // [rsp+3C0h] [rbp-3A8h] BYREF
  char v94[8]; // [rsp+3C8h] [rbp-3A0h] BYREF
  __int64 v95; // [rsp+3D0h] [rbp-398h]
  __int64 v96; // [rsp+3D8h] [rbp-390h]
  __int64 v97; // [rsp+3E0h] [rbp-388h]
  __int64 v98; // [rsp+3E8h] [rbp-380h]
  __int64 v99; // [rsp+3F0h] [rbp-378h]
  __int64 v100; // [rsp+3F8h] [rbp-370h]
  char v101[8]; // [rsp+400h] [rbp-368h] BYREF
  char v102[8]; // [rsp+408h] [rbp-360h] BYREF
  __int64 v103; // [rsp+410h] [rbp-358h]
  __int64 v104; // [rsp+418h] [rbp-350h]
  __int64 v105; // [rsp+420h] [rbp-348h]
  __int64 v106; // [rsp+428h] [rbp-340h]
  __int64 v107; // [rsp+430h] [rbp-338h]
  __int64 v108; // [rsp+438h] [rbp-330h]
  char v109[8]; // [rsp+440h] [rbp-328h] BYREF
  char v110[8]; // [rsp+448h] [rbp-320h] BYREF
  __int64 v111; // [rsp+450h] [rbp-318h]
  __int64 v112; // [rsp+458h] [rbp-310h]
  __int64 v113; // [rsp+460h] [rbp-308h]
  __int64 v114; // [rsp+468h] [rbp-300h]
  __int64 v115; // [rsp+470h] [rbp-2F8h]
  __int64 v116; // [rsp+478h] [rbp-2F0h]
  char v117[8]; // [rsp+480h] [rbp-2E8h] BYREF
  char v118[8]; // [rsp+488h] [rbp-2E0h] BYREF
  __int64 v119; // [rsp+490h] [rbp-2D8h]
  __int64 v120; // [rsp+498h] [rbp-2D0h]
  __int64 v121; // [rsp+4A0h] [rbp-2C8h]
  __int64 v122; // [rsp+4A8h] [rbp-2C0h]
  __int64 v123; // [rsp+4B0h] [rbp-2B8h]
  __int64 v124; // [rsp+4B8h] [rbp-2B0h]
  char v125[8]; // [rsp+4C0h] [rbp-2A8h] BYREF
  char v126[8]; // [rsp+4C8h] [rbp-2A0h] BYREF
  __int64 v127; // [rsp+4D0h] [rbp-298h]
  __int64 v128; // [rsp+4D8h] [rbp-290h]
  __int64 v129; // [rsp+4E0h] [rbp-288h]
  __int64 v130; // [rsp+4E8h] [rbp-280h]
  __int64 v131; // [rsp+4F0h] [rbp-278h]
  __int64 v132; // [rsp+4F8h] [rbp-270h]
  char v133[8]; // [rsp+500h] [rbp-268h] BYREF
  char v134[8]; // [rsp+508h] [rbp-260h] BYREF
  __int64 v135; // [rsp+510h] [rbp-258h]
  __int64 v136; // [rsp+518h] [rbp-250h]
  __int64 v137; // [rsp+520h] [rbp-248h]
  __int64 v138; // [rsp+528h] [rbp-240h]
  __int64 v139; // [rsp+530h] [rbp-238h]
  __int64 v140; // [rsp+538h] [rbp-230h]
  char v141[8]; // [rsp+540h] [rbp-228h] BYREF
  char v142[8]; // [rsp+548h] [rbp-220h] BYREF
  __int64 v143; // [rsp+550h] [rbp-218h]
  __int64 v144; // [rsp+558h] [rbp-210h]
  __int64 v145; // [rsp+560h] [rbp-208h]
  __int64 v146; // [rsp+568h] [rbp-200h]
  __int64 v147; // [rsp+570h] [rbp-1F8h]
  __int64 v148; // [rsp+578h] [rbp-1F0h]
  char v149[8]; // [rsp+580h] [rbp-1E8h] BYREF
  char v150[8]; // [rsp+588h] [rbp-1E0h] BYREF
  __int64 v151; // [rsp+590h] [rbp-1D8h]
  __int64 v152; // [rsp+598h] [rbp-1D0h]
  __int64 v153; // [rsp+5A0h] [rbp-1C8h]
  __int64 v154; // [rsp+5A8h] [rbp-1C0h]
  __int64 v155; // [rsp+5B0h] [rbp-1B8h]
  __int64 v156; // [rsp+5B8h] [rbp-1B0h]
  unsigned __int8 v157; // [rsp+5C0h] [rbp-1A8h]
  __int128 v158; // [rsp+5D0h] [rbp-198h] BYREF
  float *v159; // [rsp+5E0h] [rbp-188h]
  __int64 v160; // [rsp+5E8h] [rbp-180h]
  __int64 v161; // [rsp+5F0h] [rbp-178h]
  __int64 v163; // [rsp+600h] [rbp-168h]
  __int64 v165; // [rsp+610h] [rbp-158h]
  float *v166; // [rsp+618h] [rbp-150h]
  float v167; // [rsp+620h] [rbp-148h]
  int v168; // [rsp+624h] [rbp-144h]
  bool v170; // [rsp+630h] [rbp-138h]
  __int64 v171; // [rsp+638h] [rbp-130h]
  __int64 v172; // [rsp+640h] [rbp-128h]
  __int64 v173; // [rsp+648h] [rbp-120h]
  int v174; // [rsp+650h] [rbp-118h]
  __int64 v175; // [rsp+658h] [rbp-110h]
  __int64 v176; // [rsp+660h] [rbp-108h]
  __int64 v177; // [rsp+668h] [rbp-100h]
  __int64 v178; // [rsp+670h] [rbp-F8h]
  int v179; // [rsp+678h] [rbp-F0h]
  __int64 v180; // [rsp+680h] [rbp-E8h]
  unsigned int v181; // [rsp+688h] [rbp-E0h]
  BOOL v182; // [rsp+68Ch] [rbp-DCh]
  __int64 v183; // [rsp+690h] [rbp-D8h]
  __int64 v184; // [rsp+698h] [rbp-D0h]
  __int64 v185; // [rsp+6A0h] [rbp-C8h]
  int v186; // [rsp+6A8h] [rbp-C0h]
  __int64 v187; // [rsp+6B0h] [rbp-B8h]
  __int64 v188; // [rsp+6B8h] [rbp-B0h]
  unsigned int v189; // [rsp+6C0h] [rbp-A8h]
  __int64 v190; // [rsp+6C8h] [rbp-A0h]
  unsigned int v191; // [rsp+6D0h] [rbp-98h]
  __int64 v192; // [rsp+6D8h] [rbp-90h]
  unsigned int v193; // [rsp+6E0h] [rbp-88h]
  __int64 v194; // [rsp+6E8h] [rbp-80h]
  unsigned int v195; // [rsp+6F0h] [rbp-78h]
  __int64 v196; // [rsp+6F8h] [rbp-70h]
  unsigned int v197; // [rsp+700h] [rbp-68h]
  __int64 v198; // [rsp+708h] [rbp-60h]
  unsigned int v199; // [rsp+710h] [rbp-58h]
  __int64 v200; // [rsp+718h] [rbp-50h]
  unsigned int v201; // [rsp+720h] [rbp-48h]
  __int64 v202; // [rsp+728h] [rbp-40h]
  unsigned int v203; // [rsp+730h] [rbp-38h]
  __int64 v204; // [rsp+738h] [rbp-30h]

  v5 = &v34;
  for ( i = 450; i != 0; --i )
  {
    *(_DWORD *)v5 = -858993460;
    v5 = (__int64 *)((char *)v5 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  if ( (unsigned __int8)sub_7FF88C808D40(a4) != 0 )
  {
    v60 = 0;
    sub_7FF88C5E5F00(a4);
    return v60;
  }
  else
  {
    v61 = sub_7FF88C80A4B0(a4) - 1;
    v62 = 0;
    *a2 = *(_DWORD *)sub_7FF88C5D8BA0(a2, &v62, &v61);
    v34 = qword_7FF88CE0D2C0;
    v35 = (float *)sub_7FF88C7B3380();
    v159 = v35 + 15;
    v8 = sub_7FF88C6306F0(v64);
    sub_7FF88C637480(v159, v65, v8);
    v160 = v9;
    v161 = sub_7FF88C6306F0(v63);
    sub_7FF88C7F5BF0(&v36, v160, v161);
    v37 = v35[12] + v35[14];
    v38 = v37 + *(float *)&dword_7FF88CACAD58;
    if ( (unsigned __int8)sub_7FF88C808CE0(v34 + 8) == 0 && *(_QWORD *)sub_7FF88C75E530(v34 + 8, 0) != 0 )
    {
      v163 = v34 + 8;
      v165 = *(_QWORD *)sub_7FF88C75E530(v34 + 8, 0);
      v10 = *(float *)(*(_QWORD *)sub_7FF88C75E530(v163, 0) + 48LL);
      v38 = (float)(v10 + *(float *)(v165 + 56)) - *(float *)&dword_7FF88CA771AC;
    }
    v39 = dword_7FF88CA7D620;
    v11 = sub_7FF88C80A4B0(a4);
    if ( v11 < 0 )
      v12 = (float)(v11 & 1 | ((unsigned __int64)v11 >> 1)) + (float)(v11 & 1 | ((unsigned __int64)v11 >> 1));
    else
      v12 = (float)v11;
    v40[0] = (float)(v12 * *(float *)&dword_7FF88CA8F544) + X;
    v41[0] = dword_7FF88CACAD54;
    v66 = v38 - v37;
    v67 = dword_7FF88CACACEC;
    v13 = sub_7FF88C62B030(&v67, &v66);
    v14 = sub_7FF88C62B0F0(v41, v13);
    v42 = *(float *)sub_7FF88C62B0F0(v40, v14);
    v43 = v40[0] - v42;
    v166 = v35 + 11;
    v15 = sub_7FF88C6306F0(v68);
    sub_7FF88C637480(v166, v69, v15);
    sub_7FF88C7B3670(v16);
    v17 = (_QWORD *)sub_7FF88C6306F0(v70);
    sub_7FF88C7B36C0(v17);
    sub_7FF88C7B3710(a1, 0x40000040u);
    v44 = sub_7FF88C7B3380();
    *(_QWORD *)(v44 + 88) = v35;
    if ( *(float *)(v44 + 312) < *(float *)&dword_7FF88CA69F60 || *(float *)&dword_7FF88CA57BA4 < *(float *)(v44 + 312) )
      *(_DWORD *)(v44 + 312) = 0;
    v72 = dword_7FF88CA57BA4;
    v73 = 0;
    v18 = (float *)sub_7FF88C5D8D30(v44 + 312, &v73, &v72);
    v167 = *(float *)(v44 + 48) - (float)(v43 * *v18);
    v168 = *(_DWORD *)(v44 + 44);
    v74 = *(_QWORD *)sub_7FF88C6306F0(v71);
    *(_QWORD *)(v44 + 60) = v74;
    if ( *(_BYTE *)(v44 + 204) == 0 )
    {
      sub_7FF88C80A090(v35 + 32, &v44);
      *(_BYTE *)(v44 + 204) = 1;
    }
    v45 = sub_7FF88C7AF0B0();
    v170 = (unsigned __int8)sub_7FF88C7AFE20(v35) == 0 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 && v45 != 0;
    v46 = v170;
    if ( v170 && (unsigned __int8)sub_7FF88C7AFD60(v35) != 0 )
    {
      *(_BYTE *)(v44 + 200) = 1;
      *(_DWORD *)(v44 + 312) = 0;
    }
    memset(v47, 0, 1u);
    v48 = *(_QWORD *)sub_7FF88C806E00(a4, (int)*a2);
    v171 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v172 = qword_7FF88CE16368;
    sub_7FF88C8A2610(v171, v49, qword_7FF88CE16368, v48);
    v50 = v35[11] + v35[13];
    v173 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v76 = *(_QWORD *)sub_7FF88C6306F0(v75);
    v77 = v76;
    v78 = v76;
    v174 = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0xC0C0C0;
    v175 = qword_7FF88CE16368;
    sub_7FF88C8A0C90(v173, v48, v19, v20, 0, qword_7FF88CE16368, 0, v174, v76);
    if ( *(_BYTE *)(v44 + 200) != 0 )
    {
      v51 = v44;
      v52 = a2;
      v53[0] = a3;
      sub_7FF88C8068D0(v54, 32);
      sub_7FF88C7F52B0(v54, a4);
      v56 = a5;
      v176 = sub_7FF88C7D9A20(
               (unsigned int)v79,
               v34,
               (unsigned int)&v51,
               (unsigned int)&v43,
               (__int64)v54,
               (__int64)v53,
               (unsigned int)&v55,
               (__int64)&v56,
               (__int64)&v52);
      v177 = v176;
      sub_7FF88C7F18F0(&unk_7FF88CE0D3A8, v176);
      sub_7FF88C7D9C60(v79);
      sub_7FF88C5E5F00(v54);
    }
    v57 = (_BYTE *)sub_7FF88C7D87F0(v47, *a2);
    if ( *v57 != 0 )
    {
      v181 = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0xC0C0C0;
      sub_7FF88C591570(v58, v57);
      v182 = (unsigned __int8)sub_7FF88C7D8630(v58, v22, v23, v181) == 0;
      v88 = v182;
      sub_7FF88C592D60(v58);
      if ( v88 )
      {
        v183 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v184 = *(_QWORD *)&qword_7FF88CE163B0;
        sub_7FF88C8A2610(v183, v59, *(_QWORD *)&qword_7FF88CE163B0, v57);
        v185 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v90 = *(_QWORD *)sub_7FF88C6306F0(v89);
        v91 = v90;
        v92 = v90;
        v186 = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0xC0C0C0;
        v187 = *(_QWORD *)&qword_7FF88CE163B0;
        sub_7FF88C8A0C90(v185, (_DWORD)v57, v24, v25, 0, *(__int64 *)&qword_7FF88CE163B0, 0, v186, v90);
      }
    }
    else if ( a5 != 0 )
    {
      sub_7FF88C7D7AD0(0);
      v178 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v179 = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0xFFFFFF;
      v83 = *(_QWORD *)sub_7FF88C6306F0(v80);
      v85 = v83;
      v87 = v83;
      v82 = *(_QWORD *)sub_7FF88C6306F0(v81);
      v84 = v82;
      v86 = v82;
      sub_7FF88C8A4E30(v178, a5, v82, v87, v179);
      v180 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      LOBYTE(v21) = 1;
      sub_7FF88C8A4380(v180, v21);
    }
    sub_7FF88C7D7AD0(0);
    if ( *(_BYTE *)(v44 + 200) != 0 )
    {
      v188 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v189 = (unsigned __int8)*(_DWORD *)(v34 + 108) << 24;
      v96 = *(_QWORD *)sub_7FF88C6306F0(v93);
      v98 = v96;
      v100 = v96;
      v95 = *(_QWORD *)sub_7FF88C6306F0(v94);
      v97 = v95;
      v99 = v95;
      LOBYTE(v27) = 0;
      sub_7FF88C89D7C0(v188, v95, v100, v189, v27);
      v190 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v191 = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0x949494;
      v104 = *(_QWORD *)sub_7FF88C6306F0(v101);
      v106 = v104;
      v108 = v104;
      v103 = *(_QWORD *)sub_7FF88C6306F0(v102);
      v105 = v103;
      v107 = v103;
      LOBYTE(v28) = 0;
      sub_7FF88C89D7C0(v190, v103, v108, v191, v28);
      v192 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v193 = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0x949494;
      v112 = *(_QWORD *)sub_7FF88C6306F0(v109);
      v114 = v112;
      v116 = v112;
      v111 = *(_QWORD *)sub_7FF88C6306F0(v110);
      v113 = v111;
      v115 = v111;
      LOBYTE(v29) = 0;
      sub_7FF88C89D7C0(v192, v111, v116, v193, v29);
      v194 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v195 = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0x949494;
      v120 = *(_QWORD *)sub_7FF88C6306F0(v117);
      v122 = v120;
      v124 = v120;
      v119 = *(_QWORD *)sub_7FF88C6306F0(v118);
      v121 = v119;
      v123 = v119;
      LOBYTE(v30) = 0;
      sub_7FF88C89D7C0(v194, v119, v124, v195, v30);
    }
    else
    {
      v196 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v197 = (unsigned __int8)*(_DWORD *)(v34 + 108) << 24;
      v128 = *(_QWORD *)sub_7FF88C6306F0(v125);
      v130 = v128;
      v132 = v128;
      v127 = *(_QWORD *)sub_7FF88C6306F0(v126);
      v129 = v127;
      v131 = v127;
      LOBYTE(v27) = 0;
      sub_7FF88C89D7C0(v196, v127, v132, v197, v27);
      v198 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v199 = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0x949494;
      v136 = *(_QWORD *)sub_7FF88C6306F0(v133);
      v138 = v136;
      v140 = v136;
      v135 = *(_QWORD *)sub_7FF88C6306F0(v134);
      v137 = v135;
      v139 = v135;
      LOBYTE(v31) = 0;
      sub_7FF88C89D7C0(v198, v135, v140, v199, v31);
      v200 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v201 = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0x949494;
      v144 = *(_QWORD *)sub_7FF88C6306F0(v141);
      v146 = v144;
      v148 = v144;
      v143 = *(_QWORD *)sub_7FF88C6306F0(v142);
      v145 = v143;
      v147 = v143;
      LOBYTE(v32) = 0;
      sub_7FF88C89D7C0(v200, v143, v148, v201, v32);
      v202 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v203 = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0x949494;
      v152 = *(_QWORD *)sub_7FF88C6306F0(v149);
      v154 = v152;
      v156 = v152;
      v151 = *(_QWORD *)sub_7FF88C6306F0(v150);
      v153 = v151;
      v155 = v151;
      LOBYTE(v33) = 0;
      sub_7FF88C89D7C0(v202, v151, v156, v203, v33);
    }
    v204 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v26) = 1;
    sub_7FF88C8A4380(v204, v26);
    v158 = v36;
    sub_7FF88C7B1960(v35, &v158, 0);
    sub_7FF88C7B33C0(*(_QWORD *)(v44 + 88));
    v157 = 1;
    sub_7FF88C5E5F00(a4);
    return v157;
  }
}
