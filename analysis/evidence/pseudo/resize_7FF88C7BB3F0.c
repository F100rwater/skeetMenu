// sub_7FF88C7BB3F0 @ 0x7ff88c7bb3f0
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
  __int64 v13; // rax
  float *v14; // rax
  __int64 result; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  _QWORD *v18; // rax
  int v19; // edx
  int v20; // r8d
  int v21; // r9d
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 *v24; // rax
  __int64 v25; // rdx
  __int64 *v26; // rax
  __int64 *v27; // rax
  __int64 *v28; // rax
  __int64 *v29; // rax
  __int64 *v30; // rax
  int v31; // r8d
  int v32; // r9d
  _QWORD *v33; // rax
  _QWORD *v34; // rax
  __int64 v35; // rax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // [rsp+20h] [rbp-948h]
  __int64 v40; // [rsp+50h] [rbp-918h] BYREF
  float *v41; // [rsp+58h] [rbp-910h]
  bool v42; // [rsp+60h] [rbp-908h]
  float v43; // [rsp+64h] [rbp-904h]
  int v44; // [rsp+68h] [rbp-900h]
  int v45; // [rsp+6Ch] [rbp-8FCh]
  float v46[8]; // [rsp+78h] [rbp-8F0h] BYREF
  __int64 v47; // [rsp+98h] [rbp-8D0h] BYREF
  bool v48; // [rsp+A4h] [rbp-8C4h]
  float v49; // [rsp+A8h] [rbp-8C0h]
  bool v50; // [rsp+ACh] [rbp-8BCh]
  float v51; // [rsp+B0h] [rbp-8B8h]
  int v52; // [rsp+B4h] [rbp-8B4h]
  float *v53; // [rsp+B8h] [rbp-8B0h]
  float v54; // [rsp+C0h] [rbp-8A8h]
  float v55[16]; // [rsp+D8h] [rbp-890h] BYREF
  int v56; // [rsp+118h] [rbp-850h] BYREF
  __int128 v57; // [rsp+138h] [rbp-830h] BYREF
  int v58; // [rsp+154h] [rbp-814h]
  char v59; // [rsp+164h] [rbp-804h] BYREF
  char v60[16]; // [rsp+184h] [rbp-7E4h] BYREF
  char v61; // [rsp+194h] [rbp-7D4h]
  int v62; // [rsp+198h] [rbp-7D0h]
  unsigned int v63; // [rsp+19Ch] [rbp-7CCh]
  __int64 v64; // [rsp+1A0h] [rbp-7C8h]
  __int64 v65; // [rsp+1A8h] [rbp-7C0h]
  float *v66; // [rsp+1B0h] [rbp-7B8h]
  float v67; // [rsp+1B8h] [rbp-7B0h]
  __int64 v68; // [rsp+1C8h] [rbp-7A0h] BYREF
  int v69; // [rsp+1D4h] [rbp-794h]
  __int64 v70[4]; // [rsp+1E8h] [rbp-780h] BYREF
  __int64 v71; // [rsp+208h] [rbp-760h] BYREF
  __int64 v72; // [rsp+218h] [rbp-750h]
  float v73[3]; // [rsp+228h] [rbp-740h] BYREF
  float v74; // [rsp+234h] [rbp-734h]
  float v75; // [rsp+238h] [rbp-730h]
  bool v76; // [rsp+23Ch] [rbp-72Ch]
  int v77; // [rsp+240h] [rbp-728h]
  int v78; // [rsp+244h] [rbp-724h]
  _BYTE v79[32]; // [rsp+258h] [rbp-710h] BYREF
  _BYTE v80[28]; // [rsp+278h] [rbp-6F0h] BYREF
  float v81[8]; // [rsp+294h] [rbp-6D4h] BYREF
  float v82[4]; // [rsp+2B4h] [rbp-6B4h] BYREF
  float v83; // [rsp+2C4h] [rbp-6A4h]
  __int64 v84; // [rsp+2D8h] [rbp-690h] BYREF
  _BYTE v85[16]; // [rsp+2F8h] [rbp-670h] BYREF
  __int64 v86; // [rsp+308h] [rbp-660h]
  int v87; // [rsp+310h] [rbp-658h]
  int v88; // [rsp+314h] [rbp-654h]
  _BYTE v89[48]; // [rsp+328h] [rbp-640h] BYREF
  _BYTE v90[48]; // [rsp+358h] [rbp-610h] BYREF
  __int128 v91; // [rsp+388h] [rbp-5E0h]
  __int128 v92; // [rsp+3B8h] [rbp-5B0h]
  __int64 v93[3]; // [rsp+3E8h] [rbp-580h] BYREF
  char v94[8]; // [rsp+400h] [rbp-568h] BYREF
  char v95[8]; // [rsp+408h] [rbp-560h] BYREF
  char v96[8]; // [rsp+410h] [rbp-558h] BYREF
  int v97; // [rsp+418h] [rbp-550h] BYREF
  int v98; // [rsp+41Ch] [rbp-54Ch] BYREF
  float v99; // [rsp+420h] [rbp-548h] BYREF
  char v100[8]; // [rsp+424h] [rbp-544h] BYREF
  char v101[8]; // [rsp+42Ch] [rbp-53Ch] BYREF
  char v102[8]; // [rsp+434h] [rbp-534h] BYREF
  char v103[8]; // [rsp+43Ch] [rbp-52Ch] BYREF
  char v104[8]; // [rsp+444h] [rbp-524h] BYREF
  char v105[8]; // [rsp+44Ch] [rbp-51Ch] BYREF
  char v106[8]; // [rsp+454h] [rbp-514h] BYREF
  char v107[8]; // [rsp+45Ch] [rbp-50Ch] BYREF
  char v108[12]; // [rsp+464h] [rbp-504h] BYREF
  __int64 v109; // [rsp+470h] [rbp-4F8h]
  __int64 v110; // [rsp+478h] [rbp-4F0h]
  __int64 v111; // [rsp+480h] [rbp-4E8h]
  __int64 v112; // [rsp+488h] [rbp-4E0h]
  __int64 v113; // [rsp+490h] [rbp-4D8h]
  __int64 v114; // [rsp+498h] [rbp-4D0h]
  char v115[8]; // [rsp+4A0h] [rbp-4C8h] BYREF
  char v116[8]; // [rsp+4A8h] [rbp-4C0h] BYREF
  __int64 v117; // [rsp+4B0h] [rbp-4B8h]
  __int64 v118; // [rsp+4B8h] [rbp-4B0h]
  __int64 v119; // [rsp+4C0h] [rbp-4A8h]
  __int64 v120; // [rsp+4C8h] [rbp-4A0h]
  __int64 v121; // [rsp+4D0h] [rbp-498h]
  __int64 v122; // [rsp+4D8h] [rbp-490h]
  char v123[8]; // [rsp+4E0h] [rbp-488h] BYREF
  char v124[8]; // [rsp+4E8h] [rbp-480h] BYREF
  char v125[8]; // [rsp+4F0h] [rbp-478h] BYREF
  char v126[8]; // [rsp+4F8h] [rbp-470h] BYREF
  __int64 v127; // [rsp+500h] [rbp-468h]
  __int64 v128; // [rsp+508h] [rbp-460h]
  __int64 v129; // [rsp+510h] [rbp-458h]
  __int64 v130; // [rsp+518h] [rbp-450h]
  __int64 v131; // [rsp+520h] [rbp-448h]
  __int64 v132; // [rsp+528h] [rbp-440h]
  char v133[8]; // [rsp+530h] [rbp-438h] BYREF
  char v134[8]; // [rsp+538h] [rbp-430h] BYREF
  __int64 v135; // [rsp+540h] [rbp-428h]
  __int64 v136; // [rsp+548h] [rbp-420h]
  __int64 v137; // [rsp+550h] [rbp-418h]
  __int64 v138; // [rsp+558h] [rbp-410h]
  __int64 v139; // [rsp+560h] [rbp-408h]
  __int64 v140; // [rsp+568h] [rbp-400h]
  char v141[8]; // [rsp+570h] [rbp-3F8h] BYREF
  char v142[8]; // [rsp+578h] [rbp-3F0h] BYREF
  __int64 v143; // [rsp+580h] [rbp-3E8h]
  __int64 v144; // [rsp+588h] [rbp-3E0h]
  __int64 v145; // [rsp+590h] [rbp-3D8h]
  __int64 v146; // [rsp+598h] [rbp-3D0h]
  __int64 v147; // [rsp+5A0h] [rbp-3C8h]
  __int64 v148; // [rsp+5A8h] [rbp-3C0h]
  char v149[8]; // [rsp+5B0h] [rbp-3B8h] BYREF
  char v150[8]; // [rsp+5B8h] [rbp-3B0h] BYREF
  __int64 v151; // [rsp+5C0h] [rbp-3A8h]
  __int64 v152; // [rsp+5C8h] [rbp-3A0h]
  __int64 v153; // [rsp+5D0h] [rbp-398h]
  __int64 v154; // [rsp+5D8h] [rbp-390h]
  __int64 v155; // [rsp+5E0h] [rbp-388h]
  __int64 v156; // [rsp+5E8h] [rbp-380h]
  char v157[8]; // [rsp+5F0h] [rbp-378h] BYREF
  char v158[8]; // [rsp+5F8h] [rbp-370h] BYREF
  __int64 v159; // [rsp+600h] [rbp-368h]
  __int64 v160; // [rsp+608h] [rbp-360h]
  __int64 v161; // [rsp+610h] [rbp-358h]
  __int64 v162; // [rsp+618h] [rbp-350h]
  __int64 v163; // [rsp+620h] [rbp-348h]
  __int64 v164; // [rsp+628h] [rbp-340h]
  char v165[8]; // [rsp+630h] [rbp-338h] BYREF
  __int64 v166; // [rsp+638h] [rbp-330h]
  __int64 v167; // [rsp+640h] [rbp-328h]
  __int64 v168; // [rsp+648h] [rbp-320h]
  __int64 v169; // [rsp+650h] [rbp-318h]
  float v170; // [rsp+658h] [rbp-310h] BYREF
  float v171; // [rsp+65Ch] [rbp-30Ch] BYREF
  int v172; // [rsp+660h] [rbp-308h] BYREF
  __int64 v173; // [rsp+668h] [rbp-300h]
  __int64 v174; // [rsp+670h] [rbp-2F8h]
  char v175[8]; // [rsp+678h] [rbp-2F0h] BYREF
  char v176[8]; // [rsp+680h] [rbp-2E8h] BYREF
  char v177[8]; // [rsp+688h] [rbp-2E0h] BYREF
  int v178; // [rsp+690h] [rbp-2D8h] BYREF
  char v179[12]; // [rsp+694h] [rbp-2D4h] BYREF
  __int64 v180; // [rsp+6A0h] [rbp-2C8h]
  char v181[8]; // [rsp+6A8h] [rbp-2C0h] BYREF
  __int64 v182; // [rsp+6B0h] [rbp-2B8h]
  __int64 v183; // [rsp+6B8h] [rbp-2B0h]
  __int64 v184; // [rsp+6C0h] [rbp-2A8h]
  __int64 v185; // [rsp+6C8h] [rbp-2A0h]
  char v186[8]; // [rsp+6D0h] [rbp-298h] BYREF
  __int64 v187; // [rsp+6D8h] [rbp-290h]
  char v188[8]; // [rsp+6E0h] [rbp-288h] BYREF
  char v189[8]; // [rsp+6E8h] [rbp-280h] BYREF
  char v190[8]; // [rsp+6F0h] [rbp-278h] BYREF
  char v191[8]; // [rsp+6F8h] [rbp-270h] BYREF
  char v192[8]; // [rsp+700h] [rbp-268h] BYREF
  _QWORD v193[3]; // [rsp+708h] [rbp-260h] BYREF
  bool v194; // [rsp+720h] [rbp-248h]
  float *v195; // [rsp+728h] [rbp-240h]
  __int64 v196; // [rsp+730h] [rbp-238h]
  __int64 v197; // [rsp+738h] [rbp-230h]
  bool v198; // [rsp+740h] [rbp-228h]
  bool v199; // [rsp+741h] [rbp-227h]
  int v200; // [rsp+744h] [rbp-224h]
  float v201; // [rsp+748h] [rbp-220h]
  float v202; // [rsp+74Ch] [rbp-21Ch]
  __int64 v203; // [rsp+750h] [rbp-218h]
  __int64 v204; // [rsp+758h] [rbp-210h]
  float *v205; // [rsp+760h] [rbp-208h]
  __int64 v206; // [rsp+768h] [rbp-200h]
  unsigned __int8 *v207; // [rsp+770h] [rbp-1F8h]
  __int64 v208; // [rsp+778h] [rbp-1F0h]
  int v209; // [rsp+780h] [rbp-1E8h]
  __int64 v210; // [rsp+788h] [rbp-1E0h]
  unsigned int v211; // [rsp+790h] [rbp-1D8h]
  __int64 v212; // [rsp+798h] [rbp-1D0h]
  unsigned int v213; // [rsp+7A0h] [rbp-1C8h]
  __int64 v214; // [rsp+7A8h] [rbp-1C0h]
  unsigned int v215; // [rsp+7B0h] [rbp-1B8h]
  __int64 v216; // [rsp+7B8h] [rbp-1B0h]
  unsigned int v217; // [rsp+7C0h] [rbp-1A8h]
  __int64 v218; // [rsp+7C8h] [rbp-1A0h]
  unsigned int v219; // [rsp+7D0h] [rbp-198h]
  __int64 v220; // [rsp+7D8h] [rbp-190h]
  unsigned int v221; // [rsp+7E0h] [rbp-188h]
  __int64 v222; // [rsp+7E8h] [rbp-180h]
  unsigned int v223; // [rsp+7F0h] [rbp-178h]
  int v224; // [rsp+7F4h] [rbp-174h]
  __int64 v225; // [rsp+7F8h] [rbp-170h]
  float v226; // [rsp+800h] [rbp-168h]
  float v227; // [rsp+804h] [rbp-164h]
  __int64 v228; // [rsp+808h] [rbp-160h]
  __int64 v229; // [rsp+810h] [rbp-158h]
  float v230; // [rsp+818h] [rbp-150h]
  float v231; // [rsp+81Ch] [rbp-14Ch]
  __int64 v232; // [rsp+820h] [rbp-148h]
  __int64 v233; // [rsp+828h] [rbp-140h]
  __int64 v234; // [rsp+830h] [rbp-138h]
  __int64 v235; // [rsp+838h] [rbp-130h]
  __int64 v236; // [rsp+840h] [rbp-128h]
  int v237; // [rsp+848h] [rbp-120h]
  int v238; // [rsp+84Ch] [rbp-11Ch]
  float v239; // [rsp+850h] [rbp-118h]
  int v240; // [rsp+854h] [rbp-114h]
  int v241; // [rsp+858h] [rbp-110h]
  int v242; // [rsp+85Ch] [rbp-10Ch]
  int v243; // [rsp+860h] [rbp-108h]
  int v244; // [rsp+864h] [rbp-104h]
  float v245; // [rsp+868h] [rbp-100h]
  float v246; // [rsp+86Ch] [rbp-FCh]
  int v247; // [rsp+870h] [rbp-F8h]
  int v248; // [rsp+874h] [rbp-F4h]
  int v249; // [rsp+878h] [rbp-F0h]
  int v250; // [rsp+87Ch] [rbp-ECh]
  int v251; // [rsp+880h] [rbp-E8h]
  bool v252; // [rsp+884h] [rbp-E4h]
  float v253; // [rsp+888h] [rbp-E0h]
  float v254; // [rsp+88Ch] [rbp-DCh]
  float v255; // [rsp+890h] [rbp-D8h]
  __int64 v256; // [rsp+898h] [rbp-D0h]
  __int64 v257; // [rsp+8A0h] [rbp-C8h]
  float v258; // [rsp+8A8h] [rbp-C0h]
  float v259; // [rsp+8ACh] [rbp-BCh]
  float v260; // [rsp+8B0h] [rbp-B8h]
  float v261; // [rsp+8B4h] [rbp-B4h]
  __int64 v262; // [rsp+8B8h] [rbp-B0h]
  __int64 v263; // [rsp+8C0h] [rbp-A8h]
  int v264; // [rsp+8C8h] [rbp-A0h]
  int v265; // [rsp+8CCh] [rbp-9Ch]
  int v266; // [rsp+8D0h] [rbp-98h]
  int v267; // [rsp+8D4h] [rbp-94h]
  int v268; // [rsp+8D8h] [rbp-90h]
  int v269; // [rsp+8DCh] [rbp-8Ch]
  int v270; // [rsp+8E0h] [rbp-88h]
  int v271; // [rsp+8E4h] [rbp-84h]
  int v272; // [rsp+8E8h] [rbp-80h]
  int v273; // [rsp+8ECh] [rbp-7Ch]
  int v274; // [rsp+8F0h] [rbp-78h]
  int v275; // [rsp+8F4h] [rbp-74h]
  __int64 v276; // [rsp+8F8h] [rbp-70h]
  __int64 v277; // [rsp+900h] [rbp-68h]
  __int64 v278; // [rsp+908h] [rbp-60h]
  __int64 v280; // [rsp+918h] [rbp-50h]
  BOOL v281; // [rsp+920h] [rbp-48h]
  __int64 v282; // [rsp+928h] [rbp-40h]
  __int64 v283; // [rsp+930h] [rbp-38h]
  __int64 v284; // [rsp+938h] [rbp-30h]

  v9 = &v40;
  for ( i = 578; i != 0; --i )
  {
    *(_DWORD *)v9 = -858993460;
    v9 = (__int64 *)((char *)v9 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v40 = qword_7FF88CE0D2C0;
  v41 = (float *)sub_7FF88C7B3380();
  v194 = (a5 & 0x800000) != 0 && a4 == 7 && a6 == qword_7FF88CE163A8 && a3 <= 6;
  v42 = v194;
  v43 = (float)(v41[13] - X) / *(float *)&dword_7FF88CACAD74;
  v44 = dword_7FF88CACAC98;
  v45 = dword_7FF88CA771DC;
  v195 = v41 + 11;
  v11 = sub_7FF88C6306F0(v94);
  sub_7FF88C637480(v195, v95, v11);
  v196 = v12;
  v197 = sub_7FF88C6306F0(v96);
  sub_7FF88C637480(v196, v46, v197);
  sub_7FF88C6306F0(&v47);
  v198 = (a5 & 0x20000) == 0;
  v48 = v198;
  v49 = v41[12] + v41[14];
  v199 = (float)(v49 + *(float *)&dword_7FF88CA69F70) >= (float)(v46[1] + *((float *)&v47 + 1));
  v50 = v199;
  v51 = *(float *)&dword_7FF88CA57BA4;
  v52 = *(_DWORD *)(v40 + 108);
  if ( (a5 & 0x20000) == 0 )
  {
    if ( a3 >= 0x10 )
      v200 = 15;
    else
      v200 = a3;
    v53 = (float *)((char *)&unk_7FF88CE0D4E0 + 4 * v200);
    if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
    {
      v13 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      v201 = sub_7FF88C7AA260(v13);
    }
    else
    {
      v201 = 0.0;
    }
    v54 = v201;
    v97 = dword_7FF88CA57BA4;
    v98 = 0;
    if ( v50 )
      v202 = v54 * *(float *)&dword_7FF88CA69F88;
    else
      v202 = COERCE_FLOAT(LODWORD(v54) ^ xmmword_7FF88CA77270) * *(float *)&dword_7FF88CA771AC;
    v99 = *v53 + v202;
    v14 = (float *)sub_7FF88C5D8D30(&v99, &v98, &v97);
    *v53 = *v14;
    if ( !v50 )
    {
      result = (__int64)v53;
      if ( *(float *)&dword_7FF88CA69F68 >= *v53 )
        return result;
    }
    v51 = *v53;
    LODWORD(v55[0]) = (int)v41[11];
    LODWORD(v55[1]) = (int)v41[12];
    LODWORD(v55[2]) = (int)(float)(v41[11] + v41[13]);
    LODWORD(v55[3]) = (int)v49;
    v203 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v203, v55);
    v204 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v16) = 1;
    sub_7FF88C8A4380(v204, v16);
    *(_DWORD *)(v40 + 108) = (int)(float)((float)v52 * v51);
  }
  if ( (a5 & 0x20000) != 0 )
  {
    if ( v42 )
    {
      v205 = v41 + 11;
      v17 = sub_7FF88C6306F0(v100);
      sub_7FF88C637480(v205, v101, v17);
      *(_QWORD *)v46 = *v18;
      v47 = *(_QWORD *)sub_7FF88C6306F0(v102);
    }
    else if ( a4 < 6 )
    {
      LODWORD(v55[9]) = dword_7FF88CACAD04;
      v55[10] = v41[11] + *(float *)&dword_7FF88CACAC80;
      v47 = *(_QWORD *)sub_7FF88C6306F0(v105);
      *(_QWORD *)v46 = *(_QWORD *)sub_7FF88C6306F0(v106);
    }
    else
    {
      LODWORD(v55[7]) = dword_7FF88CA69F90;
      v55[8] = (float)(v41[13] - *(float *)&dword_7FF88CA771C0) / (float)a4;
      v47 = *(_QWORD *)sub_7FF88C6306F0(v103);
      *(_QWORD *)v46 = *(_QWORD *)sub_7FF88C6306F0(v104);
    }
  }
  v206 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v207 = a1;
  if ( a6 != 0 )
    v208 = a6;
  else
    v208 = *(_QWORD *)&qword_7FF88CE16398;
  sub_7FF88C8A2610(v206, &v56, v208, v207);
  sub_7FF88C7F5C40((unsigned int)&v57, v19, v20, v21, HIDWORD(v47));
  if ( (a5 & 0x20000) == 0 )
  {
    if ( *a2 == a3 )
    {
      v216 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v217 = (unsigned __int8)*(_DWORD *)(v40 + 108) << 24;
      v136 = *(_QWORD *)sub_7FF88C6306F0(v133);
      v138 = v136;
      v140 = v136;
      v135 = *(_QWORD *)sub_7FF88C6306F0(v134);
      v137 = v135;
      v139 = v135;
      sub_7FF88C89C5D0(v216, v135, v140, v217);
      v218 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v219 = ((unsigned __int8)*(_DWORD *)(v40 + 108) << 24) | 0x282828;
      v144 = *(_QWORD *)sub_7FF88C6306F0(v141);
      v146 = v144;
      v148 = v144;
      v143 = *(_QWORD *)sub_7FF88C6306F0(v142);
      v145 = v143;
      v147 = v143;
      sub_7FF88C89C5D0(v218, v143, v148, v219);
      v220 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v221 = ((unsigned __int8)*(_DWORD *)(v40 + 108) << 24) | 0x282828;
      v152 = *(_QWORD *)sub_7FF88C6306F0(v149);
      v154 = v152;
      v156 = v152;
      v151 = *(_QWORD *)sub_7FF88C6306F0(v150);
      v153 = v151;
      v155 = v151;
      sub_7FF88C89C5D0(v220, v151, v156, v221);
      v222 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v223 = (unsigned __int8)*(_DWORD *)(v40 + 108) << 24;
      v160 = *(_QWORD *)sub_7FF88C6306F0(v157);
      v162 = v160;
      v164 = v160;
      v159 = *(_QWORD *)sub_7FF88C6306F0(v158);
      v161 = v159;
      v163 = v159;
      sub_7FF88C89C5D0(v222, v159, v164, v223);
    }
    else
    {
      if ( *a2 == a3 - 1 )
        v209 = dword_7FF88CA57BA4;
      else
        v209 = 0;
      v58 = v209;
      v210 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v211 = ((unsigned __int8)*(_DWORD *)(v40 + 108) << 24) | 0x282828;
      v110 = *(_QWORD *)sub_7FF88C6306F0(v107);
      v112 = v110;
      v114 = v110;
      v109 = *(_QWORD *)sub_7FF88C6306F0(v108);
      v111 = v109;
      v113 = v109;
      sub_7FF88C89C5D0(v210, v109, v114, v211);
      v212 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v213 = (unsigned __int8)*(_DWORD *)(v40 + 108) << 24;
      v118 = *(_QWORD *)sub_7FF88C6306F0(v115);
      v120 = v118;
      v122 = v118;
      v117 = *(_QWORD *)sub_7FF88C6306F0(v116);
      v119 = v117;
      v121 = v117;
      sub_7FF88C89C5D0(v212, v117, v122, v213);
      v214 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v215 = ((unsigned __int8)*(_DWORD *)(v40 + 108) << 24) | 0xC0C0C;
      v22 = sub_7FF88C6306F0(v123);
      v128 = *(_QWORD *)sub_7FF88C637420(&v47, v124, v22);
      v130 = v128;
      v132 = v128;
      v23 = sub_7FF88C6306F0(v125);
      sub_7FF88C637480(v46, v126, v23);
      v127 = *v24;
      v129 = v127;
      v131 = v127;
      LOBYTE(v39) = 0;
      sub_7FF88C89D7C0(v214, v127, v132, v215, v39);
    }
  }
  v59 = 0;
  v60[0] = 0;
  v61 = 0;
  if ( !v48 || v50 && v51 >= *(float *)&dword_7FF88CA57BA4 )
  {
    *(_OWORD *)&v193[1] = v57;
    v61 = sub_7FF88C7AF320((_DWORD)v41, (_DWORD)a1, (unsigned int)&v193[1], (unsigned int)&v59, (__int64)v60, 128);
  }
  if ( v61 != 0 )
    *a2 = a3;
  if ( v42 )
    v224 = 127;
  else
    v224 = 101;
  v62 = v224;
  v63 = (unsigned __int8)v224
      | ((unsigned __int8)v224 << 8)
      | ((unsigned __int8)v224 << 16)
      | ((unsigned __int8)*(_DWORD *)(v40 + 108) << 24);
  if ( v59 != 0 )
    v63 = ((unsigned __int8)*(_DWORD *)(v40 + 108) << 24) | 0xC8C8C8;
  if ( *a2 == a3 )
    v63 = ((unsigned __int8)*(_DWORD *)(v40 + 108) << 24) | 0xFFFFFF;
  if ( v42 )
  {
    v64 = a6;
    if ( a6 != 0 )
      v225 = sub_7FF88C87C030(v64, *a1);
    else
      v225 = 0;
    v65 = v225;
    if ( v225 != 0 )
    {
      v66 = (float *)((char *)&unk_7FF88CACA7F0 + 16 * (int)a3);
      v67 = *(float *)&dword_7FF88CA57BA4
          + (float)((float)((float)(*v66 + (float)(v66[2] * *(float *)&dword_7FF88CA69F70))
                          - *(float *)&dword_7FF88CA57BA4)
                  * v43);
      v226 = v41[12] + v66[1];
      v227 = sub_7FF88C6583F0();
      sub_7FF88C6306F0(&v68);
      v228 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v167 = *(_QWORD *)sub_7FF88C6306F0(v165);
      v169 = v167;
      v166 = v68;
      v168 = v68;
      sub_7FF88C89BC30(v228, v65, v68, v167, v63);
    }
  }
  else if ( (a5 & 0x800000) != 0 )
  {
    if ( a8 != 0 && *(float *)&a9 > *(float *)&dword_7FF88CA69F60 && *((float *)&a9 + 1) > *(float *)&dword_7FF88CA69F60 )
    {
      v170 = (float)(*((float *)&v47 + 1) - *(float *)&dword_7FF88CA771B0) / *((float *)&a9 + 1);
      v171 = (float)(*(float *)&v47 - *(float *)&dword_7FF88CA771B0) / *(float *)&a9;
      v229 = sub_7FF88C62B0F0(&v171, &v170);
      v172 = dword_7FF88CA57BA4;
      v69 = *(_DWORD *)sub_7FF88C62B0F0(&v172, v229);
      sub_7FF88C6306F0(v70);
      v230 = sub_7FF88C6583F0();
      v231 = sub_7FF88C6583F0();
      sub_7FF88C6306F0(&v71);
      v232 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      sub_7FF88C8A3D90(v232, v40 + 840);
      v233 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      LOBYTE(v25) = 1;
      sub_7FF88C8A4380(v233, v25);
      v234 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v174 = v70[0];
      v173 = v71;
      sub_7FF88C8A5660(v234, a8, v71, v70[0], v63);
    }
  }
  else if ( (a5 & 0x20000) != 0 )
  {
    if ( a6 != 0 )
      v235 = a6;
    else
      v235 = qword_7FF88CE163A8;
    v72 = v235;
    if ( a6 != 0 )
    {
      v236 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      sub_7FF88C8A2610(v236, v73, v72, a1);
      if ( a6 == qword_7FF88CE163E8 )
      {
        v237 = dword_7FF88CA771AC;
      }
      else
      {
        if ( a6 == qword_7FF88CE163F0 )
        {
          v238 = dword_7FF88CA57BA4;
        }
        else
        {
          if ( a6 == qword_7FF88CE163F8 )
          {
            v239 = X;
          }
          else
          {
            if ( a6 == qword_7FF88CE163E0 )
            {
              v240 = dword_7FF88CA69FAC;
            }
            else
            {
              if ( a6 == qword_7FF88CE16438 )
              {
                v241 = dword_7FF88CA771A8;
              }
              else
              {
                if ( a6 == qword_7FF88CE16440 )
                {
                  v242 = dword_7FF88CA771A8;
                }
                else
                {
                  if ( a6 == qword_7FF88CE16448 )
                  {
                    v243 = dword_7FF88CA771A8;
                  }
                  else
                  {
                    if ( a6 == *(_QWORD *)&qword_7FF88CE163B0 )
                      v244 = dword_7FF88CA771AC;
                    else
                      v244 = 0;
                    v243 = v244;
                  }
                  v242 = v243;
                }
                v241 = v242;
              }
              v240 = v241;
            }
            v239 = *(float *)&v240;
          }
          *(float *)&v238 = v239;
        }
        v237 = v238;
      }
      v74 = *(float *)&v237;
      if ( a6 == qword_7FF88CE163E8 )
      {
        v245 = *(float *)&dword_7FF88CA77254;
      }
      else
      {
        if ( a6 == qword_7FF88CE163F0 )
        {
          v246 = X;
        }
        else
        {
          if ( a6 == qword_7FF88CE163F8 )
          {
            v247 = dword_7FF88CA771A4;
          }
          else
          {
            if ( a6 == qword_7FF88CE163E0 )
            {
              v248 = 0;
            }
            else
            {
              if ( a6 == qword_7FF88CE16438 )
              {
                v249 = 0;
              }
              else
              {
                if ( a6 != qword_7FF88CE16440 )
                  v251 = 0;
                v250 = 0;
                v249 = 0;
              }
              v248 = v249;
            }
            v247 = v248;
          }
          v246 = *(float *)&v247;
        }
        v245 = v246;
      }
      v75 = v245;
      v252 = (a5 & 0x800000) != 0;
      v76 = v252;
      v77 = (int)(float)((float)((float)(v46[0] + (float)(*(float *)&v47 / X)) - (float)(v73[0] / X)) + v245);
      if ( (a5 & 0x800000) != 0 )
        v253 = *(float *)&dword_7FF88CA69F88;
      else
        v253 = 0.0;
      v78 = (int)(float)((float)((float)((float)(v46[1] + (float)(*((float *)&v47 + 1) / X)) - (float)(v73[1] / X)) + v74)
                       + v253);
      if ( v76 )
      {
        v26 = (__int64 *)sub_7FF88C6306F0(v175);
        sub_7FF88C7AD690((_DWORD)a1, v77, v78, v63, v72, 0, *v26);
      }
      else
      {
        v27 = (__int64 *)sub_7FF88C6306F0(v176);
        sub_7FF88C7ADFE0((_DWORD)a1, v77, v78, v63, v72, 0, *v27);
      }
    }
    else
    {
      v28 = (__int64 *)sub_7FF88C6306F0(v177);
      sub_7FF88C7ADFE0((_DWORD)a1, (int)v46[0], (int)v46[1], v63, v72, 0, *v28);
    }
  }
  else if ( !v48 || (unsigned __int8)sub_7FF88C8686A0(a3, *(_QWORD *)(v41 + 11), v63) == 0 )
  {
    if ( a8 != 0 && *(float *)&a9 > *(float *)&dword_7FF88CA69F60 && *((float *)&a9 + 1) > *(float *)&dword_7FF88CA69F60 )
    {
      sub_7FF88C6306F0(v79);
      v254 = floorf(
               (float)((float)(v46[1] + (float)(*((float *)&v47 + 1) * *(float *)&dword_7FF88CA69F70))
                     - (float)(*((float *)&a9 + 1) * *(float *)&dword_7FF88CA69F70))
             + *(float *)&dword_7FF88CA69F70);
      v255 = floorf(
               (float)((float)(v46[0] + (float)(*(float *)&v47 * *(float *)&dword_7FF88CA69F70))
                     - (float)(*(float *)&a9 * *(float *)&dword_7FF88CA69F70))
             + *(float *)&dword_7FF88CA69F70);
      sub_7FF88C6306F0(v80);
      v81[0] = (float)(*(float *)&v47 - *(float *)&dword_7FF88CA771B0) / *(float *)&a9;
      v82[0] = (float)(*((float *)&v47 + 1) - *(float *)&dword_7FF88CA771B0) / *((float *)&a9 + 1);
      v256 = sub_7FF88C62B0F0(v81, v82);
      v178 = dword_7FF88CA57BA4;
      v83 = *(float *)sub_7FF88C62B0F0(&v178, v256);
      if ( v83 < *(float *)&dword_7FF88CA57BA4 )
      {
        v258 = floorf((float)(*((float *)&a9 + 1) * v83) + *(float *)&dword_7FF88CA69F70);
        v259 = floorf((float)(*(float *)&a9 * v83) + *(float *)&dword_7FF88CA69F70);
        sub_7FF88C6306F0(&v84);
        v260 = floorf(
                 (float)((float)(v46[1] + (float)(*((float *)&v47 + 1) * *(float *)&dword_7FF88CA69F70))
                       - (float)(*((float *)&v84 + 1) * *(float *)&dword_7FF88CA69F70))
               + *(float *)&dword_7FF88CA69F70);
        v261 = floorf(
                 (float)((float)(v46[0] + (float)(*(float *)&v47 * *(float *)&dword_7FF88CA69F70))
                       - (float)(*(float *)&v84 * *(float *)&dword_7FF88CA69F70))
               + *(float *)&dword_7FF88CA69F70);
        sub_7FF88C6306F0(v85);
        v262 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v183 = v84;
        v185 = v84;
        sub_7FF88C637480(v85, v181, v79);
        v182 = *v30;
        v184 = v182;
        sub_7FF88C8A5660(v262, a8, v182, v185, v63);
      }
      else
      {
        v257 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        sub_7FF88C637480(v80, v179, v79);
        v180 = *v29;
        sub_7FF88C8A5660(v257, a8, v180, a9, v63);
      }
    }
    else
    {
      if ( a6 != 0 )
        v263 = a6;
      else
        v263 = *(_QWORD *)&qword_7FF88CE16398;
      v86 = v263;
      if ( a6 == qword_7FF88CE163B8 )
      {
        v264 = dword_7FF88CACAD94;
      }
      else
      {
        if ( a6 == qword_7FF88CE163C0 )
        {
          v265 = dword_7FF88CACAD8C;
        }
        else
        {
          if ( a6 == qword_7FF88CE163C8 )
          {
            v266 = dword_7FF88CACAD94;
          }
          else
          {
            if ( a6 == qword_7FF88CE163D0 )
            {
              v267 = dword_7FF88CACAD8C;
            }
            else
            {
              if ( a6 == qword_7FF88CE163D8 )
              {
                v268 = dword_7FF88CACAD90;
              }
              else
              {
                if ( a3 == 5 )
                {
                  v269 = dword_7FF88CA69FAC;
                }
                else
                {
                  if ( a3 != 0 )
                    v270 = 0;
                  else
                    v270 = dword_7FF88CA57BA4;
                  v269 = v270;
                }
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
      v87 = v264;
      if ( a6 == qword_7FF88CE163C8 )
      {
        v271 = dword_7FF88CACAD8C;
      }
      else
      {
        if ( a6 == qword_7FF88CE163D0 )
        {
          v272 = dword_7FF88CA69FAC;
        }
        else
        {
          if ( a6 == qword_7FF88CE163D8 )
          {
            v273 = dword_7FF88CA69FAC;
          }
          else
          {
            if ( a6 == qword_7FF88CE163C0 )
            {
              v274 = dword_7FF88CACAD8C;
            }
            else
            {
              if ( a6 == qword_7FF88CE163B8 )
                v275 = dword_7FF88CA69F88;
              else
                v275 = 0;
              v274 = v275;
            }
            v273 = v274;
          }
          v272 = v273;
        }
        v271 = v272;
      }
      v88 = v271;
      v276 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v187 = *(_QWORD *)sub_7FF88C6306F0(v186);
      sub_7FF88C8A0C90(v276, (_DWORD)a1, v31, v32, 0, v86, 0, v63, v187);
    }
  }
  if ( v48 )
  {
    *(_DWORD *)(v40 + 108) = v52;
    sub_7FF88C7D7AD0(0);
  }
  result = a5 & 0x20000;
  if ( (_DWORD)result == 0 && a3 <= 8 )
  {
    v277 = sub_7FF88C602830(v90, a3);
    v278 = v277;
    sub_7FF88C5CC430(v89, aTabctx, v277);
    sub_7FF88C592D60(v90);
    v33 = (_QWORD *)sub_7FF88C6306F0(v188);
    sub_7FF88C7B3670(v33);
    v34 = (_QWORD *)sub_7FF88C6306F0(v189);
    sub_7FF88C7B36C0(v34);
    v91 = *(_OWORD *)(v40 + 840);
    *(_QWORD *)&v92 = 0;
    DWORD2(v92) = (int)*(float *)sub_7FF88C635DC0(&unk_7FF88CE164C8);
    HIDWORD(v92) = (int)*(float *)(sub_7FF88C635DC0(&unk_7FF88CE164C8) + 4);
    *(_OWORD *)(v40 + 840) = v92;
    v35 = sub_7FF88C59A420(v89);
    sub_7FF88C7B3710(v35, 0x40u);
    v93[0] = sub_7FF88C7B3380();
    *(_QWORD *)(v93[0] + 88) = v41;
    if ( *(_BYTE *)(v93[0] + 204) == 0 )
    {
      sub_7FF88C80A090(v41 + 32, v93);
      *(_BYTE *)(v93[0] + 204) = 1;
    }
    v280 = sub_7FF88C6306F0(v190);
    sub_7FF88C7F9AB0(v93[0] + 60, v280);
    if ( v59 != 0 && (unsigned __int8)sub_7FF88C7AF2B0(2) != 0 )
    {
      v281 = *(_BYTE *)(v93[0] + 200) == 0;
      *(_BYTE *)(v93[0] + 200) = v281;
    }
    if ( *(_BYTE *)(v93[0] + 200) != 0
      && (unsigned __int8)sub_7FF88C7AF200(1) != 0
      && (unsigned __int8)sub_7FF88C7AF0B0() == 0
      && (unsigned __int8)sub_7FF88C7AF0B0() == 0 )
    {
      *(_BYTE *)(v93[0] + 200) = 0;
    }
    if ( *(_BYTE *)(v93[0] + 200) != 0 )
    {
      v36 = sub_7FF88C6306F0(v191);
      if ( (unsigned __int8)sub_7FF88C7CC3F0((unsigned int)aExportTab, 0, 0, v36, 0) != 0 )
      {
        v282 = sub_7FF88C59B2F0();
        sub_7FF88C5B2320(v282, a3);
        *(_BYTE *)(v93[0] + 200) = 0;
      }
      v37 = sub_7FF88C6306F0(v192);
      if ( (unsigned __int8)sub_7FF88C7CC3F0((unsigned int)aImportTab, 0, 0, v37, 0) != 0 )
      {
        v283 = sub_7FF88C59B2F0();
        sub_7FF88C5B7360(v283, a3);
        *(_BYTE *)(v93[0] + 200) = 0;
      }
      v38 = sub_7FF88C6306F0(v193);
      if ( (unsigned __int8)sub_7FF88C7CC3F0((unsigned int)aResetTab, 0, 0, v38, 0) != 0 )
      {
        v284 = sub_7FF88C59B2F0();
        sub_7FF88C5B1750(v284, a3);
        *(_BYTE *)(v93[0] + 200) = 0;
      }
    }
    *(_OWORD *)(v40 + 840) = v91;
    sub_7FF88C7B33C0(v41);
    return sub_7FF88C592D60(v89);
  }
  return result;
}
