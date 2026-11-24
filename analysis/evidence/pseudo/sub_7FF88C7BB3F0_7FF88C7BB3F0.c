// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_7FF88C7BB3F0(
        unsigned __int8 *a1,
        unsigned int *a2,
        unsigned int a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  __int64 *v9; // rdi
  __int64 i; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  float *v13; // rax
  __int64 result; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  _QWORD *v17; // rax
  int v18; // edx
  int v19; // r8d
  int v20; // r9d
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 *v25; // rax
  __int64 *v26; // rax
  __int64 *v27; // rax
  __int64 *v28; // rax
  __int64 *v29; // rax
  int v30; // r8d
  int v31; // r9d
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // [rsp+20h] [rbp-948h]
  __int64 v39; // [rsp+50h] [rbp-918h] BYREF
  float *v40; // [rsp+58h] [rbp-910h]
  bool v41; // [rsp+60h] [rbp-908h]
  float v42; // [rsp+64h] [rbp-904h]
  int v43; // [rsp+68h] [rbp-900h]
  int v44; // [rsp+6Ch] [rbp-8FCh]
  float v45[8]; // [rsp+78h] [rbp-8F0h] BYREF
  __int64 v46; // [rsp+98h] [rbp-8D0h] BYREF
  bool v47; // [rsp+A4h] [rbp-8C4h]
  float v48; // [rsp+A8h] [rbp-8C0h]
  bool v49; // [rsp+ACh] [rbp-8BCh]
  float v50; // [rsp+B0h] [rbp-8B8h]
  int v51; // [rsp+B4h] [rbp-8B4h]
  float *v52; // [rsp+B8h] [rbp-8B0h]
  float v53; // [rsp+C0h] [rbp-8A8h]
  float v54[16]; // [rsp+D8h] [rbp-890h] BYREF
  int v55; // [rsp+118h] [rbp-850h] BYREF
  __int128 v56; // [rsp+138h] [rbp-830h] BYREF
  int v57; // [rsp+154h] [rbp-814h]
  char v58; // [rsp+164h] [rbp-804h] BYREF
  char v59[16]; // [rsp+184h] [rbp-7E4h] BYREF
  char v60; // [rsp+194h] [rbp-7D4h]
  int v61; // [rsp+198h] [rbp-7D0h]
  unsigned int v62; // [rsp+19Ch] [rbp-7CCh]
  __int64 v63; // [rsp+1A0h] [rbp-7C8h]
  __int64 v64; // [rsp+1A8h] [rbp-7C0h]
  float *v65; // [rsp+1B0h] [rbp-7B8h]
  float v66; // [rsp+1B8h] [rbp-7B0h]
  __int64 v67; // [rsp+1C8h] [rbp-7A0h] BYREF
  int v68; // [rsp+1D4h] [rbp-794h]
  __int64 v69[4]; // [rsp+1E8h] [rbp-780h] BYREF
  __int64 v70; // [rsp+208h] [rbp-760h] BYREF
  __int64 v71; // [rsp+218h] [rbp-750h]
  float v72[3]; // [rsp+228h] [rbp-740h] BYREF
  float v73; // [rsp+234h] [rbp-734h]
  float v74; // [rsp+238h] [rbp-730h]
  bool v75; // [rsp+23Ch] [rbp-72Ch]
  int v76; // [rsp+240h] [rbp-728h]
  int v77; // [rsp+244h] [rbp-724h]
  _BYTE v78[32]; // [rsp+258h] [rbp-710h] BYREF
  _BYTE v79[28]; // [rsp+278h] [rbp-6F0h] BYREF
  float v80[8]; // [rsp+294h] [rbp-6D4h] BYREF
  float v81[4]; // [rsp+2B4h] [rbp-6B4h] BYREF
  float v82; // [rsp+2C4h] [rbp-6A4h]
  __int64 v83; // [rsp+2D8h] [rbp-690h] BYREF
  _BYTE v84[16]; // [rsp+2F8h] [rbp-670h] BYREF
  __int64 v85; // [rsp+308h] [rbp-660h]
  int v86; // [rsp+310h] [rbp-658h]
  int v87; // [rsp+314h] [rbp-654h]
  _BYTE v88[48]; // [rsp+328h] [rbp-640h] BYREF
  _BYTE v89[48]; // [rsp+358h] [rbp-610h] BYREF
  __int128 v90; // [rsp+388h] [rbp-5E0h]
  __int128 v91; // [rsp+3B8h] [rbp-5B0h]
  __int64 v92[3]; // [rsp+3E8h] [rbp-580h] BYREF
  char v93[8]; // [rsp+400h] [rbp-568h] BYREF
  char v94[8]; // [rsp+408h] [rbp-560h] BYREF
  char v95[8]; // [rsp+410h] [rbp-558h] BYREF
  int v96; // [rsp+418h] [rbp-550h] BYREF
  int v97; // [rsp+41Ch] [rbp-54Ch] BYREF
  float v98; // [rsp+420h] [rbp-548h] BYREF
  char v99[8]; // [rsp+424h] [rbp-544h] BYREF
  char v100[8]; // [rsp+42Ch] [rbp-53Ch] BYREF
  char v101[8]; // [rsp+434h] [rbp-534h] BYREF
  char v102[8]; // [rsp+43Ch] [rbp-52Ch] BYREF
  char v103[8]; // [rsp+444h] [rbp-524h] BYREF
  char v104[8]; // [rsp+44Ch] [rbp-51Ch] BYREF
  char v105[8]; // [rsp+454h] [rbp-514h] BYREF
  char v106[8]; // [rsp+45Ch] [rbp-50Ch] BYREF
  char v107[12]; // [rsp+464h] [rbp-504h] BYREF
  __int64 v108; // [rsp+470h] [rbp-4F8h]
  __int64 v109; // [rsp+478h] [rbp-4F0h]
  __int64 v110; // [rsp+480h] [rbp-4E8h]
  __int64 v111; // [rsp+488h] [rbp-4E0h]
  __int64 v112; // [rsp+490h] [rbp-4D8h]
  __int64 v113; // [rsp+498h] [rbp-4D0h]
  char v114[8]; // [rsp+4A0h] [rbp-4C8h] BYREF
  char v115[8]; // [rsp+4A8h] [rbp-4C0h] BYREF
  __int64 v116; // [rsp+4B0h] [rbp-4B8h]
  __int64 v117; // [rsp+4B8h] [rbp-4B0h]
  __int64 v118; // [rsp+4C0h] [rbp-4A8h]
  __int64 v119; // [rsp+4C8h] [rbp-4A0h]
  __int64 v120; // [rsp+4D0h] [rbp-498h]
  __int64 v121; // [rsp+4D8h] [rbp-490h]
  char v122[8]; // [rsp+4E0h] [rbp-488h] BYREF
  char v123[8]; // [rsp+4E8h] [rbp-480h] BYREF
  char v124[8]; // [rsp+4F0h] [rbp-478h] BYREF
  char v125[8]; // [rsp+4F8h] [rbp-470h] BYREF
  __int64 v126; // [rsp+500h] [rbp-468h]
  __int64 v127; // [rsp+508h] [rbp-460h]
  __int64 v128; // [rsp+510h] [rbp-458h]
  __int64 v129; // [rsp+518h] [rbp-450h]
  __int64 v130; // [rsp+520h] [rbp-448h]
  __int64 v131; // [rsp+528h] [rbp-440h]
  char v132[8]; // [rsp+530h] [rbp-438h] BYREF
  char v133[8]; // [rsp+538h] [rbp-430h] BYREF
  __int64 v134; // [rsp+540h] [rbp-428h]
  __int64 v135; // [rsp+548h] [rbp-420h]
  __int64 v136; // [rsp+550h] [rbp-418h]
  __int64 v137; // [rsp+558h] [rbp-410h]
  __int64 v138; // [rsp+560h] [rbp-408h]
  __int64 v139; // [rsp+568h] [rbp-400h]
  char v140[8]; // [rsp+570h] [rbp-3F8h] BYREF
  char v141[8]; // [rsp+578h] [rbp-3F0h] BYREF
  __int64 v142; // [rsp+580h] [rbp-3E8h]
  __int64 v143; // [rsp+588h] [rbp-3E0h]
  __int64 v144; // [rsp+590h] [rbp-3D8h]
  __int64 v145; // [rsp+598h] [rbp-3D0h]
  __int64 v146; // [rsp+5A0h] [rbp-3C8h]
  __int64 v147; // [rsp+5A8h] [rbp-3C0h]
  char v148[8]; // [rsp+5B0h] [rbp-3B8h] BYREF
  char v149[8]; // [rsp+5B8h] [rbp-3B0h] BYREF
  __int64 v150; // [rsp+5C0h] [rbp-3A8h]
  __int64 v151; // [rsp+5C8h] [rbp-3A0h]
  __int64 v152; // [rsp+5D0h] [rbp-398h]
  __int64 v153; // [rsp+5D8h] [rbp-390h]
  __int64 v154; // [rsp+5E0h] [rbp-388h]
  __int64 v155; // [rsp+5E8h] [rbp-380h]
  char v156[8]; // [rsp+5F0h] [rbp-378h] BYREF
  char v157[8]; // [rsp+5F8h] [rbp-370h] BYREF
  __int64 v158; // [rsp+600h] [rbp-368h]
  __int64 v159; // [rsp+608h] [rbp-360h]
  __int64 v160; // [rsp+610h] [rbp-358h]
  __int64 v161; // [rsp+618h] [rbp-350h]
  __int64 v162; // [rsp+620h] [rbp-348h]
  __int64 v163; // [rsp+628h] [rbp-340h]
  char v164[8]; // [rsp+630h] [rbp-338h] BYREF
  __int64 v165; // [rsp+638h] [rbp-330h]
  __int64 v166; // [rsp+640h] [rbp-328h]
  __int64 v167; // [rsp+648h] [rbp-320h]
  __int64 v168; // [rsp+650h] [rbp-318h]
  float v169; // [rsp+658h] [rbp-310h] BYREF
  float v170; // [rsp+65Ch] [rbp-30Ch] BYREF
  int v171; // [rsp+660h] [rbp-308h] BYREF
  __int64 v172; // [rsp+668h] [rbp-300h]
  __int64 v173; // [rsp+670h] [rbp-2F8h]
  char v174[8]; // [rsp+678h] [rbp-2F0h] BYREF
  char v175[8]; // [rsp+680h] [rbp-2E8h] BYREF
  char v176[8]; // [rsp+688h] [rbp-2E0h] BYREF
  int v177; // [rsp+690h] [rbp-2D8h] BYREF
  char v178[12]; // [rsp+694h] [rbp-2D4h] BYREF
  __int64 v179; // [rsp+6A0h] [rbp-2C8h]
  char v180[8]; // [rsp+6A8h] [rbp-2C0h] BYREF
  __int64 v181; // [rsp+6B0h] [rbp-2B8h]
  __int64 v182; // [rsp+6B8h] [rbp-2B0h]
  __int64 v183; // [rsp+6C0h] [rbp-2A8h]
  __int64 v184; // [rsp+6C8h] [rbp-2A0h]
  char v185[8]; // [rsp+6D0h] [rbp-298h] BYREF
  __int64 v186; // [rsp+6D8h] [rbp-290h]
  char v187[8]; // [rsp+6E0h] [rbp-288h] BYREF
  char v188[8]; // [rsp+6E8h] [rbp-280h] BYREF
  char v189[8]; // [rsp+6F0h] [rbp-278h] BYREF
  char v190[8]; // [rsp+6F8h] [rbp-270h] BYREF
  char v191[8]; // [rsp+700h] [rbp-268h] BYREF
  _QWORD v192[3]; // [rsp+708h] [rbp-260h] BYREF
  bool v193; // [rsp+720h] [rbp-248h]
  float *v194; // [rsp+728h] [rbp-240h]
  __int64 v195; // [rsp+730h] [rbp-238h]
  __int64 v196; // [rsp+738h] [rbp-230h]
  bool v197; // [rsp+740h] [rbp-228h]
  bool v198; // [rsp+741h] [rbp-227h]
  int v199; // [rsp+744h] [rbp-224h]
  float v200; // [rsp+748h] [rbp-220h]
  float v201; // [rsp+74Ch] [rbp-21Ch]
  __int64 v202; // [rsp+750h] [rbp-218h]
  __int64 v203; // [rsp+758h] [rbp-210h]
  float *v204; // [rsp+760h] [rbp-208h]
  __int64 v205; // [rsp+768h] [rbp-200h]
  unsigned __int8 *v206; // [rsp+770h] [rbp-1F8h]
  __int64 v207; // [rsp+778h] [rbp-1F0h]
  int v208; // [rsp+780h] [rbp-1E8h]
  __int64 v209; // [rsp+788h] [rbp-1E0h]
  unsigned int v210; // [rsp+790h] [rbp-1D8h]
  __int64 v211; // [rsp+798h] [rbp-1D0h]
  unsigned int v212; // [rsp+7A0h] [rbp-1C8h]
  __int64 v213; // [rsp+7A8h] [rbp-1C0h]
  unsigned int v214; // [rsp+7B0h] [rbp-1B8h]
  __int64 v215; // [rsp+7B8h] [rbp-1B0h]
  unsigned int v216; // [rsp+7C0h] [rbp-1A8h]
  __int64 v217; // [rsp+7C8h] [rbp-1A0h]
  unsigned int v218; // [rsp+7D0h] [rbp-198h]
  __int64 v219; // [rsp+7D8h] [rbp-190h]
  unsigned int v220; // [rsp+7E0h] [rbp-188h]
  __int64 v221; // [rsp+7E8h] [rbp-180h]
  unsigned int v222; // [rsp+7F0h] [rbp-178h]
  int v223; // [rsp+7F4h] [rbp-174h]
  __int64 v224; // [rsp+7F8h] [rbp-170h]
  float v225; // [rsp+800h] [rbp-168h]
  float v226; // [rsp+804h] [rbp-164h]
  __int64 v227; // [rsp+808h] [rbp-160h]
  __int64 v228; // [rsp+810h] [rbp-158h]
  float v229; // [rsp+818h] [rbp-150h]
  float v230; // [rsp+81Ch] [rbp-14Ch]
  __int64 v231; // [rsp+820h] [rbp-148h]
  __int64 v232; // [rsp+828h] [rbp-140h]
  __int64 v233; // [rsp+830h] [rbp-138h]
  __int64 v234; // [rsp+838h] [rbp-130h]
  __int64 v235; // [rsp+840h] [rbp-128h]
  int v236; // [rsp+848h] [rbp-120h]
  int v237; // [rsp+84Ch] [rbp-11Ch]
  float v238; // [rsp+850h] [rbp-118h]
  int v239; // [rsp+854h] [rbp-114h]
  int v240; // [rsp+858h] [rbp-110h]
  int v241; // [rsp+85Ch] [rbp-10Ch]
  int v242; // [rsp+860h] [rbp-108h]
  int v243; // [rsp+864h] [rbp-104h]
  float v244; // [rsp+868h] [rbp-100h]
  float v245; // [rsp+86Ch] [rbp-FCh]
  int v246; // [rsp+870h] [rbp-F8h]
  int v247; // [rsp+874h] [rbp-F4h]
  int v248; // [rsp+878h] [rbp-F0h]
  int v249; // [rsp+87Ch] [rbp-ECh]
  int v250; // [rsp+880h] [rbp-E8h]
  bool v251; // [rsp+884h] [rbp-E4h]
  float v252; // [rsp+888h] [rbp-E0h]
  float v253; // [rsp+88Ch] [rbp-DCh]
  float v254; // [rsp+890h] [rbp-D8h]
  __int64 v255; // [rsp+898h] [rbp-D0h]
  __int64 v256; // [rsp+8A0h] [rbp-C8h]
  float v257; // [rsp+8A8h] [rbp-C0h]
  float v258; // [rsp+8ACh] [rbp-BCh]
  float v259; // [rsp+8B0h] [rbp-B8h]
  float v260; // [rsp+8B4h] [rbp-B4h]
  __int64 v261; // [rsp+8B8h] [rbp-B0h]
  __int64 v262; // [rsp+8C0h] [rbp-A8h]
  int v263; // [rsp+8C8h] [rbp-A0h]
  int v264; // [rsp+8CCh] [rbp-9Ch]
  int v265; // [rsp+8D0h] [rbp-98h]
  int v266; // [rsp+8D4h] [rbp-94h]
  int v267; // [rsp+8D8h] [rbp-90h]
  int v268; // [rsp+8DCh] [rbp-8Ch]
  int v269; // [rsp+8E0h] [rbp-88h]
  int v270; // [rsp+8E4h] [rbp-84h]
  int v271; // [rsp+8E8h] [rbp-80h]
  int v272; // [rsp+8ECh] [rbp-7Ch]
  int v273; // [rsp+8F0h] [rbp-78h]
  int v274; // [rsp+8F4h] [rbp-74h]
  __int64 v275; // [rsp+8F8h] [rbp-70h]
  __int64 v276; // [rsp+900h] [rbp-68h]
  __int64 v277; // [rsp+908h] [rbp-60h]
  __int64 v279; // [rsp+918h] [rbp-50h]
  BOOL v280; // [rsp+920h] [rbp-48h]
  __int64 v281; // [rsp+928h] [rbp-40h]
  __int64 v282; // [rsp+930h] [rbp-38h]
  __int64 v283; // [rsp+938h] [rbp-30h]

  v9 = &v39;
  for ( i = 578; i != 0; --i )
  {
    *(_DWORD *)v9 = -858993460;
    v9 = (__int64 *)((char *)v9 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v39 = qword_7FF88CE0D2C0;
  v40 = (float *)sub_7FF88C7B3380();
  v193 = (a5 & 0x800000) != 0 && a4 == 7 && a6 == qword_7FF88CE163A8 && a3 <= 6;
  v41 = v193;
  v42 = (float)(v40[13] - X) / *(float *)&dword_7FF88CACAD74;
  v43 = dword_7FF88CACAC98;
  v44 = dword_7FF88CA771DC;
  v194 = v40 + 11;
  v11 = sub_7FF88C6306F0(v93);
  v195 = ((__int64 (__fastcall *)(float *, char *, __int64))sub_7FF88C637480)(v194, v94, v11);
  v196 = sub_7FF88C6306F0(v95);
  sub_7FF88C637480(v195, v45, v196);
  sub_7FF88C6306F0(&v46);
  v197 = (a5 & 0x20000) == 0;
  v47 = v197;
  v48 = v40[12] + v40[14];
  v198 = (float)(v48 + *(float *)&dword_7FF88CA69F70) >= (float)(v45[1] + *((float *)&v46 + 1));
  v49 = v198;
  v50 = *(float *)&dword_7FF88CA57BA4;
  v51 = *(_DWORD *)(v39 + 108);
  if ( (a5 & 0x20000) == 0 )
  {
    if ( a3 >= 0x10 )
      v199 = 15;
    else
      v199 = a3;
    v52 = (float *)((char *)&unk_7FF88CE0D4E0 + 4 * v199);
    if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
    {
      v12 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      v200 = sub_7FF88C7AA260(v12);
    }
    else
    {
      v200 = 0.0;
    }
    v53 = v200;
    v96 = dword_7FF88CA57BA4;
    v97 = 0;
    if ( v49 )
      v201 = v53 * *(float *)&dword_7FF88CA69F88;
    else
      v201 = COERCE_FLOAT(LODWORD(v53) ^ xmmword_7FF88CA77270) * *(float *)&dword_7FF88CA771AC;
    v98 = *v52 + v201;
    v13 = (float *)sub_7FF88C5D8D30(&v98, &v97, &v96);
    *v52 = *v13;
    if ( !v49 )
    {
      result = (__int64)v52;
      if ( *(float *)&dword_7FF88CA69F68 >= *v52 )
        return result;
    }
    v50 = *v52;
    LODWORD(v54[0]) = (int)v40[11];
    LODWORD(v54[1]) = (int)v40[12];
    LODWORD(v54[2]) = (int)(float)(v40[11] + v40[13]);
    LODWORD(v54[3]) = (int)v48;
    v202 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v202, v54);
    v203 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    LOBYTE(v15) = 1;
    sub_7FF88C8A4380(v203, v15);
    *(_DWORD *)(v39 + 108) = (int)(float)((float)v51 * v50);
  }
  if ( (a5 & 0x20000) != 0 )
  {
    if ( v41 )
    {
      v204 = v40 + 11;
      v16 = sub_7FF88C6306F0(v99);
      sub_7FF88C637480(v204, v100, v16);
      *(_QWORD *)v45 = *v17;
      v46 = *(_QWORD *)sub_7FF88C6306F0(v101);
    }
    else if ( a4 < 6 )
    {
      LODWORD(v54[9]) = dword_7FF88CACAD04;
      v54[10] = v40[11] + *(float *)&dword_7FF88CACAC80;
      v46 = *(_QWORD *)sub_7FF88C6306F0(v104);
      *(_QWORD *)v45 = *(_QWORD *)sub_7FF88C6306F0(v105);
    }
    else
    {
      LODWORD(v54[7]) = dword_7FF88CA69F90;
      v54[8] = (float)(v40[13] - *(float *)&dword_7FF88CA771C0) / (float)a4;
      v46 = *(_QWORD *)sub_7FF88C6306F0(v102);
      *(_QWORD *)v45 = *(_QWORD *)sub_7FF88C6306F0(v103);
    }
  }
  v205 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v206 = a1;
  if ( a6 != 0 )
    v207 = a6;
  else
    v207 = *(_QWORD *)&qword_7FF88CE16398;
  sub_7FF88C8A2610(v205, &v55, v207, v206);
  sub_7FF88C7F5C40((unsigned int)&v56, v18, v19, v20, HIDWORD(v46));
  if ( (a5 & 0x20000) == 0 )
  {
    if ( *a2 == a3 )
    {
      v215 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v216 = (unsigned __int8)*(_DWORD *)(v39 + 108) << 24;
      v135 = *(_QWORD *)sub_7FF88C6306F0(v132);
      v137 = v135;
      v139 = v135;
      v134 = *(_QWORD *)sub_7FF88C6306F0(v133);
      v136 = v134;
      v138 = v134;
      sub_7FF88C89C5D0(v215, v134, v139, v216);
      v217 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v218 = ((unsigned __int8)*(_DWORD *)(v39 + 108) << 24) | 0x282828;
      v143 = *(_QWORD *)sub_7FF88C6306F0(v140);
      v145 = v143;
      v147 = v143;
      v142 = *(_QWORD *)sub_7FF88C6306F0(v141);
      v144 = v142;
      v146 = v142;
      sub_7FF88C89C5D0(v217, v142, v147, v218);
      v219 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v220 = ((unsigned __int8)*(_DWORD *)(v39 + 108) << 24) | 0x282828;
      v151 = *(_QWORD *)sub_7FF88C6306F0(v148);
      v153 = v151;
      v155 = v151;
      v150 = *(_QWORD *)sub_7FF88C6306F0(v149);
      v152 = v150;
      v154 = v150;
      sub_7FF88C89C5D0(v219, v150, v155, v220);
      v221 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v222 = (unsigned __int8)*(_DWORD *)(v39 + 108) << 24;
      v159 = *(_QWORD *)sub_7FF88C6306F0(v156);
      v161 = v159;
      v163 = v159;
      v158 = *(_QWORD *)sub_7FF88C6306F0(v157);
      v160 = v158;
      v162 = v158;
      sub_7FF88C89C5D0(v221, v158, v163, v222);
    }
    else
    {
      if ( *a2 == a3 - 1 )
        v208 = dword_7FF88CA57BA4;
      else
        v208 = 0;
      v57 = v208;
      v209 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v210 = ((unsigned __int8)*(_DWORD *)(v39 + 108) << 24) | 0x282828;
      v109 = *(_QWORD *)sub_7FF88C6306F0(v106);
      v111 = v109;
      v113 = v109;
      v108 = *(_QWORD *)sub_7FF88C6306F0(v107);
      v110 = v108;
      v112 = v108;
      sub_7FF88C89C5D0(v209, v108, v113, v210);
      v211 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v212 = (unsigned __int8)*(_DWORD *)(v39 + 108) << 24;
      v117 = *(_QWORD *)sub_7FF88C6306F0(v114);
      v119 = v117;
      v121 = v117;
      v116 = *(_QWORD *)sub_7FF88C6306F0(v115);
      v118 = v116;
      v120 = v116;
      sub_7FF88C89C5D0(v211, v116, v121, v212);
      v213 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v214 = ((unsigned __int8)*(_DWORD *)(v39 + 108) << 24) | 0xC0C0C;
      v21 = sub_7FF88C6306F0(v122);
      v127 = *(_QWORD *)sub_7FF88C637420(&v46, v123, v21);
      v129 = v127;
      v131 = v127;
      v22 = sub_7FF88C6306F0(v124);
      sub_7FF88C637480(v45, v125, v22);
      v126 = *v23;
      v128 = v126;
      v130 = v126;
      LOBYTE(v38) = 0;
      sub_7FF88C89D7C0(v213, v126, v131, v214, v38);
    }
  }
  v58 = 0;
  v59[0] = 0;
  v60 = 0;
  if ( !v47 || v49 && v50 >= *(float *)&dword_7FF88CA57BA4 )
  {
    *(_OWORD *)&v192[1] = v56;
    v60 = sub_7FF88C7AF320((_DWORD)v40, (_DWORD)a1, (unsigned int)&v192[1], (unsigned int)&v58, (__int64)v59, 128);
  }
  if ( v60 != 0 )
    *a2 = a3;
  if ( v41 )
    v223 = 127;
  else
    v223 = 101;
  v61 = v223;
  v62 = (unsigned __int8)v223
      | ((unsigned __int8)v223 << 8)
      | ((unsigned __int8)v223 << 16)
      | ((unsigned __int8)*(_DWORD *)(v39 + 108) << 24);
  if ( v58 != 0 )
    v62 = ((unsigned __int8)*(_DWORD *)(v39 + 108) << 24) | 0xC8C8C8;
  if ( *a2 == a3 )
    v62 = ((unsigned __int8)*(_DWORD *)(v39 + 108) << 24) | 0xFFFFFF;
  if ( v41 )
  {
    v63 = a6;
    if ( a6 != 0 )
      v224 = sub_7FF88C87C030(v63, *a1);
    else
      v224 = 0;
    v64 = v224;
    if ( v224 != 0 )
    {
      v65 = (float *)((char *)&unk_7FF88CACA7F0 + 16 * (int)a3);
      v66 = *(float *)&dword_7FF88CA57BA4
          + (float)((float)((float)(*v65 + (float)(v65[2] * *(float *)&dword_7FF88CA69F70))
                          - *(float *)&dword_7FF88CA57BA4)
                  * v42);
      v225 = v40[12] + v65[1];
      v226 = sub_7FF88C6583F0();
      sub_7FF88C6306F0(&v67);
      v227 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v166 = *(_QWORD *)sub_7FF88C6306F0(v164);
      v168 = v166;
      v165 = v67;
      v167 = v67;
      sub_7FF88C89BC30(v227, v64, v67, v166, v62);
    }
  }
  else if ( (a5 & 0x800000) != 0 )
  {
    if ( a8 != 0 && *(float *)&a9 > *(float *)&dword_7FF88CA69F60 && *((float *)&a9 + 1) > *(float *)&dword_7FF88CA69F60 )
    {
      v169 = (float)(*((float *)&v46 + 1) - *(float *)&dword_7FF88CA771B0) / *((float *)&a9 + 1);
      v170 = (float)(*(float *)&v46 - *(float *)&dword_7FF88CA771B0) / *(float *)&a9;
      v228 = sub_7FF88C62B0F0(&v170, &v169);
      v171 = dword_7FF88CA57BA4;
      v68 = *(_DWORD *)sub_7FF88C62B0F0(&v171, v228);
      sub_7FF88C6306F0(v69);
      v229 = sub_7FF88C6583F0();
      v230 = sub_7FF88C6583F0();
      sub_7FF88C6306F0(&v70);
      v231 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      sub_7FF88C8A3D90(v231, v39 + 840);
      v232 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      LOBYTE(v24) = 1;
      sub_7FF88C8A4380(v232, v24);
      v233 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v173 = v69[0];
      v172 = v70;
      sub_7FF88C8A5660(v233, a8, v70, v69[0], v62);
    }
  }
  else if ( (a5 & 0x20000) != 0 )
  {
    if ( a6 != 0 )
      v234 = a6;
    else
      v234 = qword_7FF88CE163A8;
    v71 = v234;
    if ( a6 != 0 )
    {
      v235 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      sub_7FF88C8A2610(v235, v72, v71, a1);
      if ( a6 == qword_7FF88CE163E8 )
      {
        v236 = dword_7FF88CA771AC;
      }
      else
      {
        if ( a6 == qword_7FF88CE163F0 )
        {
          v237 = dword_7FF88CA57BA4;
        }
        else
        {
          if ( a6 == qword_7FF88CE163F8 )
          {
            v238 = X;
          }
          else
          {
            if ( a6 == qword_7FF88CE163E0 )
            {
              v239 = dword_7FF88CA69FAC;
            }
            else
            {
              if ( a6 == qword_7FF88CE16438 )
              {
                v240 = dword_7FF88CA771A8;
              }
              else
              {
                if ( a6 == qword_7FF88CE16440 )
                {
                  v241 = dword_7FF88CA771A8;
                }
                else
                {
                  if ( a6 == qword_7FF88CE16448 )
                  {
                    v242 = dword_7FF88CA771A8;
                  }
                  else
                  {
                    if ( a6 == *(_QWORD *)&qword_7FF88CE163B0 )
                      v243 = dword_7FF88CA771AC;
                    else
                      v243 = 0;
                    v242 = v243;
                  }
                  v241 = v242;
                }
                v240 = v241;
              }
              v239 = v240;
            }
            v238 = *(float *)&v239;
          }
          *(float *)&v237 = v238;
        }
        v236 = v237;
      }
      v73 = *(float *)&v236;
      if ( a6 == qword_7FF88CE163E8 )
      {
        v244 = *(float *)&dword_7FF88CA77254;
      }
      else
      {
        if ( a6 == qword_7FF88CE163F0 )
        {
          v245 = X;
        }
        else
        {
          if ( a6 == qword_7FF88CE163F8 )
          {
            v246 = dword_7FF88CA771A4;
          }
          else
          {
            if ( a6 == qword_7FF88CE163E0 )
            {
              v247 = 0;
            }
            else
            {
              if ( a6 == qword_7FF88CE16438 )
              {
                v248 = 0;
              }
              else
              {
                if ( a6 != qword_7FF88CE16440 )
                  v250 = 0;
                v249 = 0;
                v248 = 0;
              }
              v247 = v248;
            }
            v246 = v247;
          }
          v245 = *(float *)&v246;
        }
        v244 = v245;
      }
      v74 = v244;
      v251 = (a5 & 0x800000) != 0;
      v75 = v251;
      v76 = (int)(float)((float)((float)(v45[0] + (float)(*(float *)&v46 / X)) - (float)(v72[0] / X)) + v244);
      if ( (a5 & 0x800000) != 0 )
        v252 = *(float *)&dword_7FF88CA69F88;
      else
        v252 = 0.0;
      v77 = (int)(float)((float)((float)((float)(v45[1] + (float)(*((float *)&v46 + 1) / X)) - (float)(v72[1] / X)) + v73)
                       + v252);
      if ( v75 )
      {
        v25 = (__int64 *)sub_7FF88C6306F0(v174);
        sub_7FF88C7AD690((_DWORD)a1, v76, v77, v62, v71, 0, *v25);
      }
      else
      {
        v26 = (__int64 *)sub_7FF88C6306F0(v175);
        sub_7FF88C7ADFE0((_DWORD)a1, v76, v77, v62, v71, 0, *v26);
      }
    }
    else
    {
      v27 = (__int64 *)sub_7FF88C6306F0(v176);
      sub_7FF88C7ADFE0((_DWORD)a1, (int)v45[0], (int)v45[1], v62, v71, 0, *v27);
    }
  }
  else if ( !v47 || (unsigned __int8)sub_7FF88C8686A0(a3, *(_QWORD *)(v40 + 11), v62) == 0 )
  {
    if ( a8 != 0 && *(float *)&a9 > *(float *)&dword_7FF88CA69F60 && *((float *)&a9 + 1) > *(float *)&dword_7FF88CA69F60 )
    {
      sub_7FF88C6306F0(v78);
      v253 = floorf(
               (float)((float)(v45[1] + (float)(*((float *)&v46 + 1) * *(float *)&dword_7FF88CA69F70))
                     - (float)(*((float *)&a9 + 1) * *(float *)&dword_7FF88CA69F70))
             + *(float *)&dword_7FF88CA69F70);
      v254 = floorf(
               (float)((float)(v45[0] + (float)(*(float *)&v46 * *(float *)&dword_7FF88CA69F70))
                     - (float)(*(float *)&a9 * *(float *)&dword_7FF88CA69F70))
             + *(float *)&dword_7FF88CA69F70);
      sub_7FF88C6306F0(v79);
      v80[0] = (float)(*(float *)&v46 - *(float *)&dword_7FF88CA771B0) / *(float *)&a9;
      v81[0] = (float)(*((float *)&v46 + 1) - *(float *)&dword_7FF88CA771B0) / *((float *)&a9 + 1);
      v255 = sub_7FF88C62B0F0(v80, v81);
      v177 = dword_7FF88CA57BA4;
      v82 = *(float *)sub_7FF88C62B0F0(&v177, v255);
      if ( v82 < *(float *)&dword_7FF88CA57BA4 )
      {
        v257 = floorf((float)(*((float *)&a9 + 1) * v82) + *(float *)&dword_7FF88CA69F70);
        v258 = floorf((float)(*(float *)&a9 * v82) + *(float *)&dword_7FF88CA69F70);
        sub_7FF88C6306F0(&v83);
        v259 = floorf(
                 (float)((float)(v45[1] + (float)(*((float *)&v46 + 1) * *(float *)&dword_7FF88CA69F70))
                       - (float)(*((float *)&v83 + 1) * *(float *)&dword_7FF88CA69F70))
               + *(float *)&dword_7FF88CA69F70);
        v260 = floorf(
                 (float)((float)(v45[0] + (float)(*(float *)&v46 * *(float *)&dword_7FF88CA69F70))
                       - (float)(*(float *)&v83 * *(float *)&dword_7FF88CA69F70))
               + *(float *)&dword_7FF88CA69F70);
        sub_7FF88C6306F0(v84);
        v261 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        v182 = v83;
        v184 = v83;
        sub_7FF88C637480(v84, v180, v78);
        v181 = *v29;
        v183 = v181;
        sub_7FF88C8A5660(v261, a8, v181, v184, v62);
      }
      else
      {
        v256 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        sub_7FF88C637480(v79, v178, v78);
        v179 = *v28;
        sub_7FF88C8A5660(v256, a8, v179, a9, v62);
      }
    }
    else
    {
      if ( a6 != 0 )
        v262 = a6;
      else
        v262 = *(_QWORD *)&qword_7FF88CE16398;
      v85 = v262;
      if ( a6 == qword_7FF88CE163B8 )
      {
        v263 = dword_7FF88CACAD94;
      }
      else
      {
        if ( a6 == qword_7FF88CE163C0 )
        {
          v264 = dword_7FF88CACAD8C;
        }
        else
        {
          if ( a6 == qword_7FF88CE163C8 )
          {
            v265 = dword_7FF88CACAD94;
          }
          else
          {
            if ( a6 == qword_7FF88CE163D0 )
            {
              v266 = dword_7FF88CACAD8C;
            }
            else
            {
              if ( a6 == qword_7FF88CE163D8 )
              {
                v267 = dword_7FF88CACAD90;
              }
              else
              {
                if ( a3 == 5 )
                {
                  v268 = dword_7FF88CA69FAC;
                }
                else
                {
                  if ( a3 != 0 )
                    v269 = 0;
                  else
                    v269 = dword_7FF88CA57BA4;
                  v268 = v269;
                }
                v267 = v268;
              }
              v266 = v267;
            }
            v265 = v266;
          }
          v264 = v265;
        }
        v263 = v264;
      }
      v86 = v263;
      if ( a6 == qword_7FF88CE163C8 )
      {
        v270 = dword_7FF88CACAD8C;
      }
      else
      {
        if ( a6 == qword_7FF88CE163D0 )
        {
          v271 = dword_7FF88CA69FAC;
        }
        else
        {
          if ( a6 == qword_7FF88CE163D8 )
          {
            v272 = dword_7FF88CA69FAC;
          }
          else
          {
            if ( a6 == qword_7FF88CE163C0 )
            {
              v273 = dword_7FF88CACAD8C;
            }
            else
            {
              if ( a6 == qword_7FF88CE163B8 )
                v274 = dword_7FF88CA69F88;
              else
                v274 = 0;
              v273 = v274;
            }
            v272 = v273;
          }
          v271 = v272;
        }
        v270 = v271;
      }
      v87 = v270;
      v275 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v186 = *(_QWORD *)sub_7FF88C6306F0(v185);
      sub_7FF88C8A0C90(v275, (_DWORD)a1, v30, v31, 0, v85, 0, v62, v186);
    }
  }
  if ( v47 )
  {
    *(_DWORD *)(v39 + 108) = v51;
    sub_7FF88C7D7AD0(0);
  }
  result = a5 & 0x20000;
  if ( (_DWORD)result == 0 && a3 <= 8 )
  {
    v276 = sub_7FF88C602830(v89, a3);
    v277 = v276;
    sub_7FF88C5CC430(v88, aTabctx, v276);
    sub_7FF88C592D60(v89);
    v32 = sub_7FF88C6306F0(v187);
    sub_7FF88C7B3670(v32);
    v33 = sub_7FF88C6306F0(v188);
    sub_7FF88C7B36C0(v33);
    v90 = *(_OWORD *)(v39 + 840);
    *(_QWORD *)&v91 = 0;
    DWORD2(v91) = (int)*(float *)sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    HIDWORD(v91) = (int)*(float *)(sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8) + 4);
    *(_OWORD *)(v39 + 840) = v91;
    v34 = sub_7FF88C59A420(v88);
    sub_7FF88C7B3710(v34, 64);
    v92[0] = sub_7FF88C7B3380();
    *(_QWORD *)(v92[0] + 88) = v40;
    if ( *(_BYTE *)(v92[0] + 204) == 0 )
    {
      sub_7FF88C80A090(v40 + 32, v92);
      *(_BYTE *)(v92[0] + 204) = 1;
    }
    v279 = sub_7FF88C6306F0(v189);
    sub_7FF88C7F9AB0(v92[0] + 60, v279);
    if ( v58 != 0 && (unsigned __int8)sub_7FF88C7AF2B0(2) != 0 )
    {
      v280 = *(_BYTE *)(v92[0] + 200) == 0;
      *(_BYTE *)(v92[0] + 200) = v280;
    }
    if ( *(_BYTE *)(v92[0] + 200) != 0
      && (unsigned __int8)sub_7FF88C7AF200(1) != 0
      && (unsigned __int8)sub_7FF88C7AF0B0() == 0
      && (unsigned __int8)sub_7FF88C7AF0B0() == 0 )
    {
      *(_BYTE *)(v92[0] + 200) = 0;
    }
    if ( *(_BYTE *)(v92[0] + 200) != 0 )
    {
      v35 = sub_7FF88C6306F0(v190);
      if ( (unsigned __int8)sub_7FF88C7CC3F0((unsigned int)aExportTab, 0, 0, v35, 0) != 0 )
      {
        v281 = sub_7FF88C59B2F0();
        sub_7FF88C5B2320(v281, a3);
        *(_BYTE *)(v92[0] + 200) = 0;
      }
      v36 = sub_7FF88C6306F0(v191);
      if ( (unsigned __int8)sub_7FF88C7CC3F0((unsigned int)aImportTab, 0, 0, v36, 0) != 0 )
      {
        v282 = sub_7FF88C59B2F0();
        sub_7FF88C5B7360(v282, a3);
        *(_BYTE *)(v92[0] + 200) = 0;
      }
      v37 = sub_7FF88C6306F0(v192);
      if ( (unsigned __int8)sub_7FF88C7CC3F0((unsigned int)aResetTab, 0, 0, v37, 0) != 0 )
      {
        v283 = sub_7FF88C59B2F0();
        sub_7FF88C5B1750(v283, a3);
        *(_BYTE *)(v92[0] + 200) = 0;
      }
    }
    *(_OWORD *)(v39 + 840) = v90;
    sub_7FF88C7B33C0(v40);
    return sub_7FF88C592D60(v88);
  }
  return result;
}
