// Hidden C++ exception states: #wind=6
__m128 __fastcall sub_7FF88C8A0C90(
        __int64 a1,
        _BYTE *a2,
        float a3,
        float a4,
        int a5,
        __int64 a6,
        char a7,
        int a8,
        float a9)
{
  _DWORD *v9; // rdi
  __int64 i; // rcx
  __m128 result; // xmm0
  __m128 v12; // xmm1
  __m128 v13; // xmm1
  int v14; // r9d
  int v15; // r9d
  int v16; // r9d
  int v17; // r9d
  int v18; // r9d
  int v19; // r9d
  int v20; // r9d
  int v21; // r9d
  int v22; // r9d
  __m128 v23; // xmm1
  _BYTE *v24; // [rsp+60h] [rbp-768h] BYREF
  float v25[3]; // [rsp+78h] [rbp-750h] BYREF
  float v26; // [rsp+84h] [rbp-744h]
  float v27; // [rsp+88h] [rbp-740h]
  float v28; // [rsp+8Ch] [rbp-73Ch]
  float v29; // [rsp+90h] [rbp-738h]
  _BYTE *v30; // [rsp+A8h] [rbp-720h] BYREF
  unsigned int v31; // [rsp+B4h] [rbp-714h]
  __int64 v32; // [rsp+B8h] [rbp-710h]
  float v33; // [rsp+C0h] [rbp-708h]
  float v34; // [rsp+C4h] [rbp-704h]
  float v35; // [rsp+C8h] [rbp-700h]
  float v36; // [rsp+CCh] [rbp-6FCh]
  __int64 v37; // [rsp+D0h] [rbp-6F8h]
  int v38; // [rsp+D8h] [rbp-6F0h]
  _BYTE v39[40]; // [rsp+E0h] [rbp-6E8h] BYREF
  _BYTE v40[40]; // [rsp+108h] [rbp-6C0h] BYREF
  _BYTE v41[40]; // [rsp+130h] [rbp-698h] BYREF
  _BYTE v42[40]; // [rsp+158h] [rbp-670h] BYREF
  _BYTE v43[40]; // [rsp+180h] [rbp-648h] BYREF
  _BYTE v44[40]; // [rsp+1A8h] [rbp-620h] BYREF
  int v45; // [rsp+1D0h] [rbp-5F8h]
  int v46; // [rsp+1D4h] [rbp-5F4h]
  float v47; // [rsp+1E0h] [rbp-5E8h] BYREF
  float *v48; // [rsp+1E8h] [rbp-5E0h]
  float v49; // [rsp+1F0h] [rbp-5D8h] BYREF
  float *v50; // [rsp+1F8h] [rbp-5D0h]
  __int64 v51; // [rsp+200h] [rbp-5C8h]
  __int64 v52; // [rsp+208h] [rbp-5C0h]
  __int64 v53; // [rsp+210h] [rbp-5B8h]
  __int64 v54; // [rsp+218h] [rbp-5B0h]
  __int64 v55; // [rsp+220h] [rbp-5A8h]
  __int64 v56; // [rsp+228h] [rbp-5A0h]
  __int64 v57; // [rsp+230h] [rbp-598h]
  __int64 v58; // [rsp+238h] [rbp-590h]
  __int64 v59; // [rsp+240h] [rbp-588h]
  __int64 v60; // [rsp+248h] [rbp-580h]
  __int64 v61; // [rsp+250h] [rbp-578h]
  __int64 v62; // [rsp+258h] [rbp-570h]
  float v63; // [rsp+260h] [rbp-568h] BYREF
  float *v64; // [rsp+268h] [rbp-560h]
  float v65; // [rsp+270h] [rbp-558h] BYREF
  float *v66; // [rsp+278h] [rbp-550h]
  __int64 v67; // [rsp+280h] [rbp-548h]
  __int64 v68; // [rsp+288h] [rbp-540h]
  __int64 v69; // [rsp+290h] [rbp-538h]
  __int64 v70; // [rsp+298h] [rbp-530h]
  __int64 v71; // [rsp+2A0h] [rbp-528h]
  __int64 v72; // [rsp+2A8h] [rbp-520h]
  __int64 v73; // [rsp+2B0h] [rbp-518h]
  __int64 v74; // [rsp+2B8h] [rbp-510h]
  __int64 v75; // [rsp+2C0h] [rbp-508h]
  __int64 v76; // [rsp+2C8h] [rbp-500h]
  __int64 v77; // [rsp+2D0h] [rbp-4F8h]
  __int64 v78; // [rsp+2D8h] [rbp-4F0h]
  float v79; // [rsp+2E0h] [rbp-4E8h] BYREF
  float *v80; // [rsp+2E8h] [rbp-4E0h]
  float v81; // [rsp+2F0h] [rbp-4D8h] BYREF
  float *v82; // [rsp+2F8h] [rbp-4D0h]
  __int64 v83; // [rsp+300h] [rbp-4C8h]
  __int64 v84; // [rsp+308h] [rbp-4C0h]
  __int64 v85; // [rsp+310h] [rbp-4B8h]
  __int64 v86; // [rsp+318h] [rbp-4B0h]
  __int64 v87; // [rsp+320h] [rbp-4A8h]
  __int64 v88; // [rsp+328h] [rbp-4A0h]
  __int64 v89; // [rsp+330h] [rbp-498h]
  __int64 v90; // [rsp+338h] [rbp-490h]
  __int64 v91; // [rsp+340h] [rbp-488h]
  __int64 v92; // [rsp+348h] [rbp-480h]
  __int64 v93; // [rsp+350h] [rbp-478h]
  __int64 v94; // [rsp+358h] [rbp-470h]
  float v95; // [rsp+360h] [rbp-468h] BYREF
  float *v96; // [rsp+368h] [rbp-460h]
  float v97; // [rsp+370h] [rbp-458h] BYREF
  float *v98; // [rsp+378h] [rbp-450h]
  __int64 v99; // [rsp+380h] [rbp-448h]
  __int64 v100; // [rsp+388h] [rbp-440h]
  __int64 v101; // [rsp+390h] [rbp-438h]
  __int64 v102; // [rsp+398h] [rbp-430h]
  __int64 v103; // [rsp+3A0h] [rbp-428h]
  __int64 v104; // [rsp+3A8h] [rbp-420h]
  __int64 v105; // [rsp+3B0h] [rbp-418h]
  __int64 v106; // [rsp+3B8h] [rbp-410h]
  __int64 v107; // [rsp+3C0h] [rbp-408h]
  __int64 v108; // [rsp+3C8h] [rbp-400h]
  __int64 v109; // [rsp+3D0h] [rbp-3F8h]
  __int64 v110; // [rsp+3D8h] [rbp-3F0h]
  float v111; // [rsp+3E0h] [rbp-3E8h] BYREF
  float *v112; // [rsp+3E8h] [rbp-3E0h]
  float v113; // [rsp+3F0h] [rbp-3D8h] BYREF
  float *v114; // [rsp+3F8h] [rbp-3D0h]
  __int64 v115; // [rsp+400h] [rbp-3C8h]
  __int64 v116; // [rsp+408h] [rbp-3C0h]
  __int64 v117; // [rsp+410h] [rbp-3B8h]
  __int64 v118; // [rsp+418h] [rbp-3B0h]
  __int64 v119; // [rsp+420h] [rbp-3A8h]
  __int64 v120; // [rsp+428h] [rbp-3A0h]
  __int64 v121; // [rsp+430h] [rbp-398h]
  __int64 v122; // [rsp+438h] [rbp-390h]
  __int64 v123; // [rsp+440h] [rbp-388h]
  __int64 v124; // [rsp+448h] [rbp-380h]
  __int64 v125; // [rsp+450h] [rbp-378h]
  __int64 v126; // [rsp+458h] [rbp-370h]
  float v127; // [rsp+460h] [rbp-368h] BYREF
  float *v128; // [rsp+468h] [rbp-360h]
  float v129; // [rsp+470h] [rbp-358h] BYREF
  float *v130; // [rsp+478h] [rbp-350h]
  __int64 v131; // [rsp+480h] [rbp-348h]
  __int64 v132; // [rsp+488h] [rbp-340h]
  __int64 v133; // [rsp+490h] [rbp-338h]
  __int64 v134; // [rsp+498h] [rbp-330h]
  __int64 v135; // [rsp+4A0h] [rbp-328h]
  __int64 v136; // [rsp+4A8h] [rbp-320h]
  __int64 v137; // [rsp+4B0h] [rbp-318h]
  __int64 v138; // [rsp+4B8h] [rbp-310h]
  __int64 v139; // [rsp+4C0h] [rbp-308h]
  __int64 v140; // [rsp+4C8h] [rbp-300h]
  __int64 v141; // [rsp+4D0h] [rbp-2F8h]
  __int64 v142; // [rsp+4D8h] [rbp-2F0h]
  float v143; // [rsp+4E0h] [rbp-2E8h] BYREF
  float *v144; // [rsp+4E8h] [rbp-2E0h]
  float v145; // [rsp+4F0h] [rbp-2D8h] BYREF
  float *v146; // [rsp+4F8h] [rbp-2D0h]
  __int64 v147; // [rsp+500h] [rbp-2C8h]
  __int64 v148; // [rsp+508h] [rbp-2C0h]
  __int64 v149; // [rsp+510h] [rbp-2B8h]
  __int64 v150; // [rsp+518h] [rbp-2B0h]
  __int64 v151; // [rsp+520h] [rbp-2A8h]
  __int64 v152; // [rsp+528h] [rbp-2A0h]
  __int64 v153; // [rsp+530h] [rbp-298h]
  __int64 v154; // [rsp+538h] [rbp-290h]
  __int64 v155; // [rsp+540h] [rbp-288h]
  __int64 v156; // [rsp+548h] [rbp-280h]
  __int64 v157; // [rsp+550h] [rbp-278h]
  __int64 v158; // [rsp+558h] [rbp-270h]
  float v159; // [rsp+560h] [rbp-268h] BYREF
  float *v160; // [rsp+568h] [rbp-260h]
  float v161; // [rsp+570h] [rbp-258h] BYREF
  float *v162; // [rsp+578h] [rbp-250h]
  __int64 v163; // [rsp+580h] [rbp-248h]
  __int64 v164; // [rsp+588h] [rbp-240h]
  __int64 v165; // [rsp+590h] [rbp-238h]
  __int64 v166; // [rsp+598h] [rbp-230h]
  __int64 v167; // [rsp+5A0h] [rbp-228h]
  __int64 v168; // [rsp+5A8h] [rbp-220h]
  __int64 v169; // [rsp+5B0h] [rbp-218h]
  __int64 v170; // [rsp+5B8h] [rbp-210h]
  __int64 v171; // [rsp+5C0h] [rbp-208h]
  __int64 v172; // [rsp+5C8h] [rbp-200h]
  __int64 v173; // [rsp+5D0h] [rbp-1F8h]
  __int64 v174; // [rsp+5D8h] [rbp-1F0h]
  float v175; // [rsp+5E0h] [rbp-1E8h] BYREF
  float *v176; // [rsp+5E8h] [rbp-1E0h]
  float v177; // [rsp+5F0h] [rbp-1D8h] BYREF
  float *v178; // [rsp+5F8h] [rbp-1D0h]
  __int64 v179; // [rsp+600h] [rbp-1C8h]
  __int64 v180; // [rsp+608h] [rbp-1C0h]
  __int64 v181; // [rsp+610h] [rbp-1B8h]
  __int64 v182; // [rsp+618h] [rbp-1B0h]
  __int64 v183; // [rsp+620h] [rbp-1A8h]
  __int64 v184; // [rsp+628h] [rbp-1A0h]
  __int64 v185; // [rsp+630h] [rbp-198h]
  __int64 v186; // [rsp+638h] [rbp-190h]
  __int64 v187; // [rsp+640h] [rbp-188h]
  __int64 v188; // [rsp+648h] [rbp-180h]
  __int64 v189; // [rsp+650h] [rbp-178h]
  __int64 v190; // [rsp+658h] [rbp-170h]
  __int64 v191; // [rsp+660h] [rbp-168h]
  __int64 v192; // [rsp+668h] [rbp-160h]
  __int64 v193; // [rsp+670h] [rbp-158h]
  __int64 v194; // [rsp+678h] [rbp-150h]
  int v195; // [rsp+680h] [rbp-148h]
  __int64 v196; // [rsp+688h] [rbp-140h]
  __int64 v197; // [rsp+690h] [rbp-138h]
  int v198; // [rsp+698h] [rbp-130h]
  __int64 v199; // [rsp+6A0h] [rbp-128h]
  __int64 v200; // [rsp+6A8h] [rbp-120h]
  int v201; // [rsp+6B0h] [rbp-118h]
  __int64 v202; // [rsp+6B8h] [rbp-110h]
  __int64 v203; // [rsp+6C0h] [rbp-108h]
  int v204; // [rsp+6C8h] [rbp-100h]
  __int64 v205; // [rsp+6D0h] [rbp-F8h]
  int v206; // [rsp+6D8h] [rbp-F0h]
  int v207; // [rsp+6DCh] [rbp-ECh]
  int v208; // [rsp+6E0h] [rbp-E8h]
  int v209; // [rsp+6E4h] [rbp-E4h]
  __int64 v210; // [rsp+6E8h] [rbp-E0h]
  int v211; // [rsp+6F0h] [rbp-D8h]
  int v212; // [rsp+6F4h] [rbp-D4h]
  int v213; // [rsp+6F8h] [rbp-D0h]
  int v214; // [rsp+6FCh] [rbp-CCh]
  __int64 v215; // [rsp+700h] [rbp-C8h]
  int v216; // [rsp+708h] [rbp-C0h]
  int v217; // [rsp+70Ch] [rbp-BCh]
  int v218; // [rsp+710h] [rbp-B8h]
  int v219; // [rsp+714h] [rbp-B4h]
  __int64 v220; // [rsp+718h] [rbp-B0h]
  int v221; // [rsp+720h] [rbp-A8h]
  int v222; // [rsp+724h] [rbp-A4h]
  int v223; // [rsp+728h] [rbp-A0h]
  int v224; // [rsp+72Ch] [rbp-9Ch]
  __int64 v225; // [rsp+730h] [rbp-98h]
  int v226; // [rsp+738h] [rbp-90h]
  int v227; // [rsp+73Ch] [rbp-8Ch]
  int v228; // [rsp+740h] [rbp-88h]
  int v229; // [rsp+744h] [rbp-84h]
  __int64 v230; // [rsp+748h] [rbp-80h]
  int v231; // [rsp+750h] [rbp-78h]
  int v232; // [rsp+754h] [rbp-74h]
  int v233; // [rsp+758h] [rbp-70h]
  int v234; // [rsp+75Ch] [rbp-6Ch]
  __int64 v235; // [rsp+760h] [rbp-68h]
  int v236; // [rsp+768h] [rbp-60h]
  int v237; // [rsp+76Ch] [rbp-5Ch]
  int v238; // [rsp+770h] [rbp-58h]
  int v239; // [rsp+774h] [rbp-54h]
  __int64 v240; // [rsp+778h] [rbp-50h]
  int v241; // [rsp+780h] [rbp-48h]
  int v242; // [rsp+784h] [rbp-44h]
  int v243; // [rsp+788h] [rbp-40h]
  int v244; // [rsp+78Ch] [rbp-3Ch]
  char v245; // [rsp+790h] [rbp-38h]
  char v246; // [rsp+791h] [rbp-37h]
  __int64 v247; // [rsp+798h] [rbp-30h]
  int v248; // [rsp+7A0h] [rbp-28h]
  int v249; // [rsp+7A4h] [rbp-24h]
  int v250; // [rsp+7A8h] [rbp-20h]
  int v251; // [rsp+7ACh] [rbp-1Ch]

  v9 = &v24;
  for ( i = 472; i != 0; --i )
    *v9++ = -858993460;
  v195 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  if ( a2 != nullptr && a6 != 0 )
  {
    v24 = (_BYTE *)a6;
    if ( *(_QWORD *)(a6 + 24) != 0 )
    {
      sub_7FF88C8A2610(a1, v25, a6, a2);
      if ( a5 == 1 )
      {
        a3 = a3 - (float)(v25[0] / X);
      }
      else if ( a5 == 2 )
      {
        a3 = a3 - v25[0];
      }
      v26 = floorf(a3);
      v27 = floorf(a4);
      v28 = (float)HIBYTE(a8) / *(float *)&dword_7FF88CA771FC;
      result = (__m128)*(unsigned int *)(a1 + 412);
      v29 = *(float *)(a1 + 412);
      v30 = a2;
      while ( *v30 != 0 )
      {
        v31 = sub_7FF88C8AA7A0(&v30);
        v32 = sub_7FF88C87C030(v24, v31);
        if ( v32 != 0 )
        {
          if ( a9 > *(float *)&dword_7FF88CA69F60 )
          {
            v13 = (__m128)LODWORD(v26);
            v13.m128_f32[0] = v26 + (float)((float)*(int *)(v32 + 24) * v29);
            result = v13;
            if ( v13.m128_f32[0] > a9 )
              return result;
          }
          if ( *(int *)(v32 + 16) > 0 && *(int *)(v32 + 20) > 0 && *(_QWORD *)(v32 + 40) != 0 )
          {
            v33 = (float)*(int *)(v32 + 16) * v29;
            v34 = (float)*(int *)(v32 + 20) * v29;
            v35 = v26 + (float)((float)*(int *)(v32 + 28) * v29);
            v36 = v27 + (float)((float)*(int *)(v32 + 32) * v29);
            if ( a7 != 0 )
            {
              v37 = sub_7FF88C59B2F0();
              if ( v24[44] != 0 )
              {
                if ( v24[45] != 0 )
                {
                  v199 = v37 + 80;
                  sub_7FF88C591570(v41, aBoldShadowStre_1);
                  if ( sub_7FF88C5FCD90(v199, v41) != 0 )
                  {
                    v200 = v37 + 80;
                    sub_7FF88C591570(v42, aBoldShadowStre_2);
                    v195 |= 2u;
                    v201 = *(_DWORD *)sub_7FF88C8B6570(v200, v42);
                  }
                  else
                  {
                    v201 = 5;
                  }
                  v38 = v201;
                  if ( (v195 & 2) != 0 )
                  {
                    v195 &= ~2u;
                    sub_7FF88C592D60(v42);
                  }
                  sub_7FF88C592D60(v41);
                }
                else
                {
                  v202 = v37 + 80;
                  sub_7FF88C591570(v43, aVerdanaShadowS_1);
                  if ( sub_7FF88C5FCD90(v202, v43) != 0 )
                  {
                    v203 = v37 + 80;
                    sub_7FF88C591570(v44, aVerdanaShadowS_2);
                    v195 |= 4u;
                    v204 = *(_DWORD *)sub_7FF88C8B6570(v203, v44);
                  }
                  else
                  {
                    v204 = 0;
                  }
                  v38 = v204;
                  if ( (v195 & 4) != 0 )
                  {
                    v195 &= ~4u;
                    sub_7FF88C592D60(v44);
                  }
                  sub_7FF88C592D60(v43);
                }
              }
              else
              {
                v196 = v37 + 80;
                sub_7FF88C591570(v39, aShadowStrength_1);
                if ( sub_7FF88C5FCD90(v196, v39) != 0 )
                {
                  v197 = v37 + 80;
                  sub_7FF88C591570(v40, aShadowStrength_2);
                  v195 |= 1u;
                  v198 = *(_DWORD *)sub_7FF88C8B6570(v197, v40);
                }
                else
                {
                  v198 = 8;
                }
                v38 = v198;
                if ( (v195 & 1) != 0 )
                {
                  v195 &= ~1u;
                  sub_7FF88C592D60(v40);
                }
                sub_7FF88C592D60(v39);
              }
              if ( v38 > 0 )
              {
                v45 = (int)(float)((float)((float)v38 / *(float *)&dword_7FF88CA69F90) * *(float *)&dword_7FF88CA771F8);
                v46 = ((unsigned __int8)(int)(float)(v28 * (float)v45) << 24) | 0xF0F0F;
                v205 = *(_QWORD *)(v32 + 40);
                v206 = *(_DWORD *)(v32 + 12);
                v207 = *(_DWORD *)(v32 + 8);
                v208 = *(_DWORD *)(v32 + 4);
                v209 = *(_DWORD *)v32;
                v48 = &v47;
                v52 = *(_QWORD *)sub_7FF88C6306F0(&v47, v33, v34);
                v58 = v52;
                v59 = v52;
                v60 = v52;
                v61 = v52;
                v62 = v52;
                v50 = &v49;
                v51 = *(_QWORD *)sub_7FF88C6306F0(&v49, v35 - v29, v36);
                v53 = v51;
                v54 = v51;
                v55 = v51;
                v56 = v51;
                v57 = v51;
                sub_7FF88C8A7C30(a1, v51, v62, v14, v208, v207, v206, v46, v205, 0, 0);
                v210 = *(_QWORD *)(v32 + 40);
                v211 = *(_DWORD *)(v32 + 12);
                v212 = *(_DWORD *)(v32 + 8);
                v213 = *(_DWORD *)(v32 + 4);
                v214 = *(_DWORD *)v32;
                v64 = &v63;
                v68 = *(_QWORD *)sub_7FF88C6306F0(&v63, v33, v34);
                v74 = v68;
                v75 = v68;
                v76 = v68;
                v77 = v68;
                v78 = v68;
                v66 = &v65;
                v67 = *(_QWORD *)sub_7FF88C6306F0(&v65, v35 + v29, v36);
                v69 = v67;
                v70 = v67;
                v71 = v67;
                v72 = v67;
                v73 = v67;
                sub_7FF88C8A7C30(a1, v67, v78, v15, v213, v212, v211, v46, v210, 0, 0);
                v215 = *(_QWORD *)(v32 + 40);
                v216 = *(_DWORD *)(v32 + 12);
                v217 = *(_DWORD *)(v32 + 8);
                v218 = *(_DWORD *)(v32 + 4);
                v219 = *(_DWORD *)v32;
                v80 = &v79;
                v84 = *(_QWORD *)sub_7FF88C6306F0(&v79, v33, v34);
                v90 = v84;
                v91 = v84;
                v92 = v84;
                v93 = v84;
                v94 = v84;
                v82 = &v81;
                v83 = *(_QWORD *)sub_7FF88C6306F0(&v81, v35, v36 - v29);
                v85 = v83;
                v86 = v83;
                v87 = v83;
                v88 = v83;
                v89 = v83;
                sub_7FF88C8A7C30(a1, v83, v94, v16, v218, v217, v216, v46, v215, 0, 0);
                v220 = *(_QWORD *)(v32 + 40);
                v221 = *(_DWORD *)(v32 + 12);
                v222 = *(_DWORD *)(v32 + 8);
                v223 = *(_DWORD *)(v32 + 4);
                v224 = *(_DWORD *)v32;
                v96 = &v95;
                v100 = *(_QWORD *)sub_7FF88C6306F0(&v95, v33, v34);
                v106 = v100;
                v107 = v100;
                v108 = v100;
                v109 = v100;
                v110 = v100;
                v98 = &v97;
                v99 = *(_QWORD *)sub_7FF88C6306F0(&v97, v35, v36 + v29);
                v101 = v99;
                v102 = v99;
                v103 = v99;
                v104 = v99;
                v105 = v99;
                sub_7FF88C8A7C30(a1, v99, v110, v17, v223, v222, v221, v46, v220, 0, 0);
                v225 = *(_QWORD *)(v32 + 40);
                v226 = *(_DWORD *)(v32 + 12);
                v227 = *(_DWORD *)(v32 + 8);
                v228 = *(_DWORD *)(v32 + 4);
                v229 = *(_DWORD *)v32;
                v112 = &v111;
                v116 = *(_QWORD *)sub_7FF88C6306F0(&v111, v33, v34);
                v122 = v116;
                v123 = v116;
                v124 = v116;
                v125 = v116;
                v126 = v116;
                v114 = &v113;
                v115 = *(_QWORD *)sub_7FF88C6306F0(&v113, v35 - v29, v36 - v29);
                v117 = v115;
                v118 = v115;
                v119 = v115;
                v120 = v115;
                v121 = v115;
                sub_7FF88C8A7C30(a1, v115, v126, v18, v228, v227, v226, v46, v225, 0, 0);
                v230 = *(_QWORD *)(v32 + 40);
                v231 = *(_DWORD *)(v32 + 12);
                v232 = *(_DWORD *)(v32 + 8);
                v233 = *(_DWORD *)(v32 + 4);
                v234 = *(_DWORD *)v32;
                v128 = &v127;
                v132 = *(_QWORD *)sub_7FF88C6306F0(&v127, v33, v34);
                v138 = v132;
                v139 = v132;
                v140 = v132;
                v141 = v132;
                v142 = v132;
                v130 = &v129;
                v131 = *(_QWORD *)sub_7FF88C6306F0(&v129, v35 + v29, v36 - v29);
                v133 = v131;
                v134 = v131;
                v135 = v131;
                v136 = v131;
                v137 = v131;
                sub_7FF88C8A7C30(a1, v131, v142, v19, v233, v232, v231, v46, v230, 0, 0);
                v235 = *(_QWORD *)(v32 + 40);
                v236 = *(_DWORD *)(v32 + 12);
                v237 = *(_DWORD *)(v32 + 8);
                v238 = *(_DWORD *)(v32 + 4);
                v239 = *(_DWORD *)v32;
                v144 = &v143;
                v148 = *(_QWORD *)sub_7FF88C6306F0(&v143, v33, v34);
                v154 = v148;
                v155 = v148;
                v156 = v148;
                v157 = v148;
                v158 = v148;
                v146 = &v145;
                v147 = *(_QWORD *)sub_7FF88C6306F0(&v145, v35 - v29, v36 + v29);
                v149 = v147;
                v150 = v147;
                v151 = v147;
                v152 = v147;
                v153 = v147;
                sub_7FF88C8A7C30(a1, v147, v158, v20, v238, v237, v236, v46, v235, 0, 0);
                v240 = *(_QWORD *)(v32 + 40);
                v241 = *(_DWORD *)(v32 + 12);
                v242 = *(_DWORD *)(v32 + 8);
                v243 = *(_DWORD *)(v32 + 4);
                v244 = *(_DWORD *)v32;
                v160 = &v159;
                v164 = *(_QWORD *)sub_7FF88C6306F0(&v159, v33, v34);
                v170 = v164;
                v171 = v164;
                v172 = v164;
                v173 = v164;
                v174 = v164;
                v162 = &v161;
                v163 = *(_QWORD *)sub_7FF88C6306F0(&v161, v35 + v29, v36 + v29);
                v165 = v163;
                v166 = v163;
                v167 = v163;
                v168 = v163;
                v169 = v163;
                sub_7FF88C8A7C30(a1, v163, v174, v21, v243, v242, v241, v46, v240, 0, 0);
              }
            }
            v245 = v24[46];
            v246 = v24[44];
            v247 = *(_QWORD *)(v32 + 40);
            v248 = *(_DWORD *)(v32 + 12);
            v249 = *(_DWORD *)(v32 + 8);
            v250 = *(_DWORD *)(v32 + 4);
            v251 = *(_DWORD *)v32;
            v176 = &v175;
            v180 = *(_QWORD *)sub_7FF88C6306F0(&v175, v33, v34);
            v188 = v180;
            v189 = v180;
            v190 = v180;
            v191 = v180;
            v192 = v180;
            v193 = v180;
            v194 = v180;
            v178 = &v177;
            v179 = *(_QWORD *)sub_7FF88C6306F0(&v177, v35, v36);
            v181 = v179;
            v182 = v179;
            v183 = v179;
            v184 = v179;
            v185 = v179;
            v186 = v179;
            v187 = v179;
            sub_7FF88C8A7C30(a1, v179, v194, v22, v250, v249, v248, a8, v247, v246, v245);
          }
          v23 = (__m128)LODWORD(v26);
          v23.m128_f32[0] = v26 + (float)((float)*(int *)(v32 + 24) * v29);
          result = v23;
          v26 = v23.m128_f32[0];
        }
        else
        {
          v12 = (__m128)LODWORD(v26);
          v12.m128_f32[0] = v26 + (float)(*(float *)&dword_7FF88CA771A4 * v29);
          result = v12;
          v26 = v12.m128_f32[0];
        }
      }
    }
  }
  return result;
}
