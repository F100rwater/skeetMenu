// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_7FF88C7D3DB0(__int64 a1, unsigned int *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 *v5; // rdi
  __int64 i; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  float v10; // xmm0_4
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  float *v14; // rax
  float *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // [rsp+50h] [rbp-718h] BYREF
  float *v21; // [rsp+58h] [rbp-710h]
  __int128 v22; // [rsp+68h] [rbp-700h] BYREF
  float v23; // [rsp+84h] [rbp-6E4h]
  float v24; // [rsp+88h] [rbp-6E0h]
  int v25; // [rsp+8Ch] [rbp-6DCh]
  float v26[8]; // [rsp+94h] [rbp-6D4h] BYREF
  int v27[4]; // [rsp+B4h] [rbp-6B4h] BYREF
  float v28; // [rsp+C4h] [rbp-6A4h]
  float v29; // [rsp+D4h] [rbp-694h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-670h] BYREF
  char v31; // [rsp+104h] [rbp-664h]
  bool v32; // [rsp+105h] [rbp-663h]
  _BYTE v33[20]; // [rsp+114h] [rbp-654h] BYREF
  _BYTE *v34; // [rsp+128h] [rbp-640h]
  char v35[4]; // [rsp+138h] [rbp-630h] BYREF
  float v36; // [rsp+13Ch] [rbp-62Ch]
  float v37; // [rsp+144h] [rbp-624h]
  __int64 v38; // [rsp+158h] [rbp-610h] BYREF
  unsigned int *v39; // [rsp+178h] [rbp-5F0h] BYREF
  __int64 v40[4]; // [rsp+198h] [rbp-5D0h] BYREF
  _BYTE v41[60]; // [rsp+1B8h] [rbp-5B0h] BYREF
  char v42; // [rsp+1F4h] [rbp-574h] BYREF
  __int64 v43; // [rsp+218h] [rbp-550h] BYREF
  _BYTE *v44; // [rsp+228h] [rbp-540h]
  _BYTE v45[56]; // [rsp+230h] [rbp-538h] BYREF
  float v46[6]; // [rsp+268h] [rbp-500h] BYREF
  unsigned __int8 v47; // [rsp+280h] [rbp-4E8h]
  int v48; // [rsp+284h] [rbp-4E4h] BYREF
  int v49; // [rsp+288h] [rbp-4E0h] BYREF
  float v50[2]; // [rsp+28Ch] [rbp-4DCh] BYREF
  float v51[2]; // [rsp+294h] [rbp-4D4h] BYREF
  char v52[8]; // [rsp+29Ch] [rbp-4CCh] BYREF
  float v53; // [rsp+2A4h] [rbp-4C4h] BYREF
  int v54; // [rsp+2A8h] [rbp-4C0h] BYREF
  float v55[2]; // [rsp+2ACh] [rbp-4BCh] BYREF
  char v56[8]; // [rsp+2B4h] [rbp-4B4h] BYREF
  float v57[2]; // [rsp+2BCh] [rbp-4ACh] BYREF
  float v58[2]; // [rsp+2C4h] [rbp-4A4h] BYREF
  int v59; // [rsp+2CCh] [rbp-49Ch] BYREF
  int v60; // [rsp+2D0h] [rbp-498h] BYREF
  __int64 v61; // [rsp+2D8h] [rbp-490h]
  float v62; // [rsp+2E0h] [rbp-488h] BYREF
  __int64 v63; // [rsp+2E8h] [rbp-480h]
  __int64 v64; // [rsp+2F0h] [rbp-478h]
  __int64 v65; // [rsp+2F8h] [rbp-470h]
  _BYTE v66[88]; // [rsp+300h] [rbp-468h] BYREF
  float v67; // [rsp+358h] [rbp-410h] BYREF
  float v68; // [rsp+360h] [rbp-408h] BYREF
  __int64 v69; // [rsp+368h] [rbp-400h]
  __int64 v70; // [rsp+370h] [rbp-3F8h]
  __int64 v71; // [rsp+378h] [rbp-3F0h]
  __int64 v72; // [rsp+380h] [rbp-3E8h]
  __int64 v73; // [rsp+388h] [rbp-3E0h]
  __int64 v74; // [rsp+390h] [rbp-3D8h]
  bool v75; // [rsp+398h] [rbp-3D0h]
  float v76[3]; // [rsp+39Ch] [rbp-3CCh] BYREF
  __int64 v77; // [rsp+3A8h] [rbp-3C0h]
  __int64 v78; // [rsp+3B0h] [rbp-3B8h]
  __int64 v79; // [rsp+3B8h] [rbp-3B0h]
  float v80; // [rsp+3C0h] [rbp-3A8h] BYREF
  float v81; // [rsp+3C8h] [rbp-3A0h] BYREF
  __int64 v82; // [rsp+3D0h] [rbp-398h]
  __int64 v83; // [rsp+3D8h] [rbp-390h]
  __int64 v84; // [rsp+3E0h] [rbp-388h]
  __int64 v85; // [rsp+3E8h] [rbp-380h]
  __int64 v86; // [rsp+3F0h] [rbp-378h]
  __int64 v87; // [rsp+3F8h] [rbp-370h]
  float v88; // [rsp+400h] [rbp-368h] BYREF
  float v89; // [rsp+408h] [rbp-360h] BYREF
  __int64 v90; // [rsp+410h] [rbp-358h]
  __int64 v91; // [rsp+418h] [rbp-350h]
  __int64 v92; // [rsp+420h] [rbp-348h]
  __int64 v93; // [rsp+428h] [rbp-340h]
  __int64 v94; // [rsp+430h] [rbp-338h]
  __int64 v95; // [rsp+438h] [rbp-330h]
  float v96; // [rsp+440h] [rbp-328h] BYREF
  float v97; // [rsp+448h] [rbp-320h] BYREF
  __int64 v98; // [rsp+450h] [rbp-318h]
  __int64 v99; // [rsp+458h] [rbp-310h]
  __int64 v100; // [rsp+460h] [rbp-308h]
  __int64 v101; // [rsp+468h] [rbp-300h]
  __int64 v102; // [rsp+470h] [rbp-2F8h]
  __int64 v103; // [rsp+478h] [rbp-2F0h]
  float v104; // [rsp+480h] [rbp-2E8h] BYREF
  float v105; // [rsp+488h] [rbp-2E0h] BYREF
  __int64 v106; // [rsp+490h] [rbp-2D8h]
  __int64 v107; // [rsp+498h] [rbp-2D0h]
  __int64 v108; // [rsp+4A0h] [rbp-2C8h]
  __int64 v109; // [rsp+4A8h] [rbp-2C0h]
  __int64 v110; // [rsp+4B0h] [rbp-2B8h]
  __int64 v111; // [rsp+4B8h] [rbp-2B0h]
  float v112; // [rsp+4C0h] [rbp-2A8h] BYREF
  float v113; // [rsp+4C8h] [rbp-2A0h] BYREF
  __int64 v114; // [rsp+4D0h] [rbp-298h]
  __int64 v115; // [rsp+4D8h] [rbp-290h]
  __int64 v116; // [rsp+4E0h] [rbp-288h]
  __int64 v117; // [rsp+4E8h] [rbp-280h]
  __int64 v118; // [rsp+4F0h] [rbp-278h]
  __int64 v119; // [rsp+4F8h] [rbp-270h]
  float v120; // [rsp+500h] [rbp-268h] BYREF
  float v121; // [rsp+508h] [rbp-260h] BYREF
  __int64 v122; // [rsp+510h] [rbp-258h]
  __int64 v123; // [rsp+518h] [rbp-250h]
  __int64 v124; // [rsp+520h] [rbp-248h]
  __int64 v125; // [rsp+528h] [rbp-240h]
  __int64 v126; // [rsp+530h] [rbp-238h]
  __int64 v127; // [rsp+538h] [rbp-230h]
  float v128; // [rsp+540h] [rbp-228h] BYREF
  float v129; // [rsp+548h] [rbp-220h] BYREF
  __int64 v130; // [rsp+550h] [rbp-218h]
  __int64 v131; // [rsp+558h] [rbp-210h]
  __int64 v132; // [rsp+560h] [rbp-208h]
  __int64 v133; // [rsp+568h] [rbp-200h]
  __int64 v134; // [rsp+570h] [rbp-1F8h]
  __int64 v135; // [rsp+578h] [rbp-1F0h]
  float v136; // [rsp+580h] [rbp-1E8h] BYREF
  float v137; // [rsp+588h] [rbp-1E0h] BYREF
  __int64 v138; // [rsp+590h] [rbp-1D8h]
  __int64 v139; // [rsp+598h] [rbp-1D0h]
  __int64 v140; // [rsp+5A0h] [rbp-1C8h]
  __int64 v141; // [rsp+5A8h] [rbp-1C0h]
  __int64 v142; // [rsp+5B0h] [rbp-1B8h]
  __int64 v143; // [rsp+5B8h] [rbp-1B0h]
  unsigned __int8 v144; // [rsp+5C0h] [rbp-1A8h]
  __int128 v145; // [rsp+5D0h] [rbp-198h] BYREF
  float *v146; // [rsp+5E0h] [rbp-188h]
  _QWORD *v147; // [rsp+5E8h] [rbp-180h]
  float *v148; // [rsp+5F0h] [rbp-178h]
  __int64 v150; // [rsp+600h] [rbp-168h]
  __int64 v152; // [rsp+610h] [rbp-158h]
  float *v153; // [rsp+618h] [rbp-150h]
  float v154; // [rsp+620h] [rbp-148h]
  float v155; // [rsp+624h] [rbp-144h]
  bool v157; // [rsp+630h] [rbp-138h]
  __int64 v158; // [rsp+638h] [rbp-130h]
  __int64 v159; // [rsp+640h] [rbp-128h]
  __int64 v160; // [rsp+648h] [rbp-120h]
  int v161; // [rsp+650h] [rbp-118h]
  __int64 v162; // [rsp+658h] [rbp-110h]
  __int64 v163; // [rsp+660h] [rbp-108h]
  __int64 v164; // [rsp+668h] [rbp-100h]
  __int64 v165; // [rsp+670h] [rbp-F8h]
  int v166; // [rsp+678h] [rbp-F0h]
  __int64 v167; // [rsp+680h] [rbp-E8h]
  unsigned int v168; // [rsp+688h] [rbp-E0h]
  BOOL v169; // [rsp+68Ch] [rbp-DCh]
  __int64 v170; // [rsp+690h] [rbp-D8h]
  __int64 v171; // [rsp+698h] [rbp-D0h]
  __int64 v172; // [rsp+6A0h] [rbp-C8h]
  int v173; // [rsp+6A8h] [rbp-C0h]
  __int64 v174; // [rsp+6B0h] [rbp-B8h]
  __int64 v175; // [rsp+6B8h] [rbp-B0h]
  int v176; // [rsp+6C0h] [rbp-A8h]
  __int64 v177; // [rsp+6C8h] [rbp-A0h]
  int v178; // [rsp+6D0h] [rbp-98h]
  __int64 v179; // [rsp+6D8h] [rbp-90h]
  int v180; // [rsp+6E0h] [rbp-88h]
  __int64 v181; // [rsp+6E8h] [rbp-80h]
  int v182; // [rsp+6F0h] [rbp-78h]
  __int64 v183; // [rsp+6F8h] [rbp-70h]
  int v184; // [rsp+700h] [rbp-68h]
  __int64 v185; // [rsp+708h] [rbp-60h]
  int v186; // [rsp+710h] [rbp-58h]
  __int64 v187; // [rsp+718h] [rbp-50h]
  int v188; // [rsp+720h] [rbp-48h]
  __int64 v189; // [rsp+728h] [rbp-40h]
  int v190; // [rsp+730h] [rbp-38h]
  __int64 v191; // [rsp+738h] [rbp-30h]

  v5 = &v20;
  for ( i = 450; i != 0; --i )
  {
    *(_DWORD *)v5 = -858993460;
    v5 = (__int64 *)((char *)v5 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  if ( (unsigned __int8)sub_7FF88C808D40(a4) != 0 )
  {
    v47 = 0;
    sub_7FF88C5E5F00(a4);
    return v47;
  }
  else
  {
    v48 = sub_7FF88C80A4B0(a4) - 1;
    v49 = 0;
    *a2 = *(_DWORD *)sub_7FF88C5D8BA0(a2, &v49, &v48);
    v20 = qword_7FF88CE0D2C0;
    v21 = (float *)sub_7FF88C7B3380();
    v146 = v21 + 15;
    sub_7FF88C6306F0(v51, *(float *)&dword_7FF88CA771C0, *(float *)&dword_7FF88CACAD98);
    v147 = (_QWORD *)sub_7FF88C637480((__int64)v146, (__int64)v52);
    v148 = sub_7FF88C6306F0(v50, v21[13] - *(float *)&dword_7FF88CA7BBD4, *(float *)&dword_7FF88CA771C0);
    sub_7FF88C7F5BF0(&v22, v147, v148);
    v23 = v21[12] + v21[14];
    v24 = v23 + *(float *)&dword_7FF88CACAD58;
    if ( (unsigned __int8)sub_7FF88C808CE0(v20 + 8) == 0 && *(_QWORD *)sub_7FF88C75E530(v20 + 8, 0) != 0 )
    {
      v150 = v20 + 8;
      v152 = *(_QWORD *)sub_7FF88C75E530(v20 + 8, 0);
      v8 = sub_7FF88C75E530(v150, 0);
      v24 = (float)(*(float *)(*(_QWORD *)v8 + 48LL) + *(float *)(v152 + 56)) - *(float *)&dword_7FF88CA771AC;
    }
    v25 = dword_7FF88CA7D620;
    v9 = sub_7FF88C80A4B0(a4);
    if ( v9 < 0 )
      v10 = (float)(v9 & 1 | ((unsigned __int64)v9 >> 1)) + (float)(v9 & 1 | ((unsigned __int64)v9 >> 1));
    else
      v10 = (float)v9;
    v26[0] = (float)(v10 * *(float *)&dword_7FF88CA8F544) + X;
    v27[0] = dword_7FF88CACAD54;
    v53 = v24 - v23;
    v54 = dword_7FF88CACACEC;
    v11 = sub_7FF88C62B030(&v54, &v53);
    v12 = sub_7FF88C62B0F0(v27, v11);
    v28 = *(float *)sub_7FF88C62B0F0(v26, v12);
    v29 = v26[0] - v28;
    v153 = v21 + 11;
    sub_7FF88C6306F0(v55, 0.0, v21[14]);
    v13 = sub_7FF88C637480((__int64)v153, (__int64)v56);
    sub_7FF88C7B3670(v13);
    v14 = sub_7FF88C6306F0(v57, v21[13], v28);
    sub_7FF88C7B36C0(v14);
    sub_7FF88C7B3710(a1, 1073741888);
    v30 = sub_7FF88C7B3380();
    *(_QWORD *)(v30 + 88) = v21;
    if ( *(float *)(v30 + 312) < *(float *)&dword_7FF88CA69F60 || *(float *)&dword_7FF88CA57BA4 < *(float *)(v30 + 312) )
      *(_DWORD *)(v30 + 312) = 0;
    v59 = dword_7FF88CA57BA4;
    v60 = 0;
    v15 = (float *)sub_7FF88C5D8D30(v30 + 312, &v60, &v59);
    v154 = *(float *)(v30 + 48) - (float)(v29 * *v15);
    v155 = *(float *)(v30 + 44);
    v61 = *(_QWORD *)sub_7FF88C6306F0(v58, v155, v154);
    *(_QWORD *)(v30 + 60) = v61;
    if ( *(_BYTE *)(v30 + 204) == 0 )
    {
      sub_7FF88C80A090((__int64)(v21 + 32), (__int64)&v30);
      *(_BYTE *)(v30 + 204) = 1;
    }
    v31 = sub_7FF88C7AF0B0();
    v157 = (unsigned __int8)sub_7FF88C7AFE20(v21) == 0 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 && v31 != 0;
    v32 = v157;
    if ( v157 && (unsigned __int8)sub_7FF88C7AFD60(v21) != 0 )
    {
      *(_BYTE *)(v30 + 200) = 1;
      *(_DWORD *)(v30 + 312) = 0;
    }
    memset(v33, 0, 1u);
    v34 = *(_BYTE **)sub_7FF88C806E00(a4, (int)*a2);
    v158 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v159 = qword_7FF88CE16368;
    sub_7FF88C8A2610(v158, v35, qword_7FF88CE16368, v34);
    v37 = v21[11] + v21[13];
    v160 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v63 = *(_QWORD *)sub_7FF88C6306F0(&v62, 0.0, 0.0);
    v64 = v63;
    v65 = v63;
    v161 = ((unsigned __int8)*(_DWORD *)(v20 + 108) << 24) | 0xC0C0C0;
    v162 = qword_7FF88CE16368;
    sub_7FF88C8A0C90(
      v160,
      v34,
      *(float *)&v22,
      (float)(*((float *)&v22 + 1) + (float)(*((float *)&v22 + 3) * *(float *)&dword_7FF88CA69F70))
    - (float)(v36 * *(float *)&dword_7FF88CA69F70),
      0,
      qword_7FF88CE16368,
      0,
      v161,
      *(float *)&v63);
    if ( *(_BYTE *)(v30 + 200) != 0 )
    {
      v38 = v30;
      v39 = a2;
      v40[0] = a3;
      sub_7FF88C8068D0(v41, 32);
      sub_7FF88C7F52B0(v41, a4);
      v43 = a5;
      v163 = sub_7FF88C7D9A20(
               (unsigned int)v66,
               v20,
               (unsigned int)&v38,
               (unsigned int)&v29,
               (__int64)v41,
               (__int64)v40,
               (unsigned int)&v42,
               (__int64)&v43,
               (__int64)&v39);
      v164 = v163;
      sub_7FF88C7F18F0(&unk_7FF88CE0D3A8, v163);
      sub_7FF88C7D9C60(v66);
      sub_7FF88C5E5F00(v41);
    }
    v44 = (_BYTE *)sub_7FF88C7D87F0(v33, *a2);
    if ( *v44 != 0 )
    {
      v168 = ((unsigned __int8)*(_DWORD *)(v20 + 108) << 24) | 0xC0C0C0;
      sub_7FF88C591570(v45, v44);
      v169 = (unsigned __int8)sub_7FF88C7D8630(v45, v17, v18, v168) == 0;
      v75 = v169;
      sub_7FF88C592D60(v45);
      if ( v75 )
      {
        v170 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v171 = *(_QWORD *)&qword_7FF88CE163B0;
        sub_7FF88C8A2610(v170, v46, *(_QWORD *)&qword_7FF88CE163B0, v44);
        v172 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v77 = *(_QWORD *)sub_7FF88C6306F0(v76, 0.0, 0.0);
        v78 = v77;
        v79 = v77;
        v173 = ((unsigned __int8)*(_DWORD *)(v20 + 108) << 24) | 0xC0C0C0;
        v174 = *(_QWORD *)&qword_7FF88CE163B0;
        sub_7FF88C8A0C90(
          v172,
          v44,
          (float)(v37 - *(float *)&dword_7FF88CA7BBD4) - v46[0],
          *((float *)&v22 + 1),
          0,
          *(__int64 *)&qword_7FF88CE163B0,
          0,
          v173,
          *(float *)&v77);
      }
    }
    else if ( a5 != 0 )
    {
      sub_7FF88C7D7AD0(0);
      v165 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v166 = ((unsigned __int8)*(_DWORD *)(v20 + 108) << 24) | 0xFFFFFF;
      v70 = *(_QWORD *)sub_7FF88C6306F0(&v67, *(float *)&dword_7FF88CACACDC, *(float *)&dword_7FF88CACACBC);
      v72 = v70;
      v74 = v70;
      v69 = *(_QWORD *)sub_7FF88C6306F0(
                         &v68,
                         v37 - *(float *)&dword_7FF88CACACF4,
                         *((float *)&v22 + 1) - *(float *)&dword_7FF88CA69F90);
      v71 = v69;
      v73 = v69;
      sub_7FF88C8A4E30(v165, a5, v69, v74, v166);
      v167 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      LOBYTE(v16) = 1;
      sub_7FF88C8A4380(v167, v16);
    }
    sub_7FF88C7D7AD0(0);
    if ( *(_BYTE *)(v30 + 200) != 0 )
    {
      v175 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v176 = (unsigned __int8)*(_DWORD *)(v20 + 108) << 24;
      v83 = *(_QWORD *)sub_7FF88C6306F0(&v80, *(float *)&dword_7FF88CA69F8C, *(float *)&dword_7FF88CA57BA4);
      v85 = v83;
      v87 = v83;
      v82 = *(_QWORD *)sub_7FF88C6306F0(
                         &v81,
                         v37 - *(float *)&dword_7FF88CACAC8C,
                         *((float *)&v22 + 1) + *(float *)&dword_7FF88CACAC80);
      v84 = v82;
      v86 = v82;
      sub_7FF88C89D7C0(v175, v82, v87, v176);
      v177 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v178 = ((unsigned __int8)*(_DWORD *)(v20 + 108) << 24) | 0x949494;
      v91 = *(_QWORD *)sub_7FF88C6306F0(&v88, *(float *)&dword_7FF88CA69F8C, *(float *)&dword_7FF88CA57BA4);
      v93 = v91;
      v95 = v91;
      v90 = *(_QWORD *)sub_7FF88C6306F0(
                         &v89,
                         v37 - *(float *)&dword_7FF88CACAC8C,
                         *((float *)&v22 + 1) + *(float *)&dword_7FF88CA69F90);
      v92 = v90;
      v94 = v90;
      sub_7FF88C89D7C0(v177, v90, v95, v178);
      v179 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v180 = ((unsigned __int8)*(_DWORD *)(v20 + 108) << 24) | 0x949494;
      v99 = *(_QWORD *)sub_7FF88C6306F0(&v96, *(float *)&dword_7FF88CA69F88, *(float *)&dword_7FF88CA57BA4);
      v101 = v99;
      v103 = v99;
      v98 = *(_QWORD *)sub_7FF88C6306F0(
                         &v97,
                         v37 - *(float *)&dword_7FF88CA69F94,
                         *((float *)&v22 + 1) + *(float *)&dword_7FF88CACAC7C);
      v100 = v98;
      v102 = v98;
      sub_7FF88C89D7C0(v179, v98, v103, v180);
      v181 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v182 = ((unsigned __int8)*(_DWORD *)(v20 + 108) << 24) | 0x949494;
      v107 = *(_QWORD *)sub_7FF88C6306F0(&v104, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
      v109 = v107;
      v111 = v107;
      v106 = *(_QWORD *)sub_7FF88C6306F0(
                          &v105,
                          v37 - *(float *)&dword_7FF88CACAC80,
                          *((float *)&v22 + 1) + *(float *)&dword_7FF88CA771AC);
      v108 = v106;
      v110 = v106;
      sub_7FF88C89D7C0(v181, v106, v111, v182);
    }
    else
    {
      v183 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v184 = (unsigned __int8)*(_DWORD *)(v20 + 108) << 24;
      v115 = *(_QWORD *)sub_7FF88C6306F0(&v112, *(float *)&dword_7FF88CA69F8C, *(float *)&dword_7FF88CA57BA4);
      v117 = v115;
      v119 = v115;
      v114 = *(_QWORD *)sub_7FF88C6306F0(
                          &v113,
                          v37 - *(float *)&dword_7FF88CACAC8C,
                          *((float *)&v22 + 1) + *(float *)&dword_7FF88CA771AC);
      v116 = v114;
      v118 = v114;
      sub_7FF88C89D7C0(v183, v114, v119, v184);
      v185 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v186 = ((unsigned __int8)*(_DWORD *)(v20 + 108) << 24) | 0x949494;
      v123 = *(_QWORD *)sub_7FF88C6306F0(&v120, *(float *)&dword_7FF88CA69F8C, *(float *)&dword_7FF88CA57BA4);
      v125 = v123;
      v127 = v123;
      v122 = *(_QWORD *)sub_7FF88C6306F0(
                          &v121,
                          v37 - *(float *)&dword_7FF88CACAC8C,
                          *((float *)&v22 + 1) + *(float *)&dword_7FF88CACAC7C);
      v124 = v122;
      v126 = v122;
      sub_7FF88C89D7C0(v185, v122, v127, v186);
      v187 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v188 = ((unsigned __int8)*(_DWORD *)(v20 + 108) << 24) | 0x949494;
      v131 = *(_QWORD *)sub_7FF88C6306F0(&v128, *(float *)&dword_7FF88CA69F88, *(float *)&dword_7FF88CA57BA4);
      v133 = v131;
      v135 = v131;
      v130 = *(_QWORD *)sub_7FF88C6306F0(
                          &v129,
                          v37 - *(float *)&dword_7FF88CA69F94,
                          *((float *)&v22 + 1) + *(float *)&dword_7FF88CA69F90);
      v132 = v130;
      v134 = v130;
      sub_7FF88C89D7C0(v187, v130, v135, v188);
      v189 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v190 = ((unsigned __int8)*(_DWORD *)(v20 + 108) << 24) | 0x949494;
      v139 = *(_QWORD *)sub_7FF88C6306F0(&v136, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
      v141 = v139;
      v143 = v139;
      v138 = *(_QWORD *)sub_7FF88C6306F0(
                          &v137,
                          v37 - *(float *)&dword_7FF88CACAC80,
                          *((float *)&v22 + 1) + *(float *)&dword_7FF88CACAC80);
      v140 = v138;
      v142 = v138;
      sub_7FF88C89D7C0(v189, v138, v143, v190);
    }
    v191 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v19) = 1;
    sub_7FF88C8A4380(v191, v19);
    v145 = v22;
    sub_7FF88C7B1960((__int64)v21, (__int64)&v145, 0);
    sub_7FF88C7B33C0(*(_QWORD *)(v30 + 88));
    v144 = 1;
    sub_7FF88C5E5F00(a4);
    return v144;
  }
}
