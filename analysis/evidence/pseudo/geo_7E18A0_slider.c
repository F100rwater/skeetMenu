// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_7FF88C7E18A0(
        const char *a1,
        int *a2,
        int a3,
        int a4,
        const char *a5,
        int a6,
        float a7,
        int a8,
        char a9,
        float a10)
{
  __int64 *v10; // rdi
  __int64 i; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rax
  _DWORD *v18; // rax
  DWORD *v19; // rax
  float *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // rdx
  __int64 *v26; // rax
  int v27; // r8d
  int v28; // r9d
  __int64 *v29; // rax
  __int64 *v30; // rax
  __int64 *v31; // rax
  __int64 *v32; // rax
  __int64 *v33; // rax
  __int64 *v34; // rax
  __int64 *v35; // rax
  __int64 *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 *v40; // rax
  __int64 v41; // rax
  __int64 *v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  unsigned __int8 v47; // al
  __int64 *v48; // rax
  __int64 v49; // rax
  __int64 *v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  int v53; // r9d
  __int64 *v54; // rax
  int v55; // r8d
  int v56; // r9d
  __int64 *v57; // rax
  int v58; // r8d
  int v59; // r9d
  int v61; // [rsp+20h] [rbp-AD8h]
  int v62; // [rsp+20h] [rbp-AD8h]
  int v63; // [rsp+20h] [rbp-AD8h]
  int v64; // [rsp+20h] [rbp-AD8h]
  int v65; // [rsp+20h] [rbp-AD8h]
  int v66; // [rsp+28h] [rbp-AD0h]
  int v67; // [rsp+28h] [rbp-AD0h]
  int v68; // [rsp+28h] [rbp-AD0h]
  int v69; // [rsp+28h] [rbp-AD0h]
  __int64 v70; // [rsp+28h] [rbp-AD0h]
  __int64 v71; // [rsp+28h] [rbp-AD0h]
  __int64 v72; // [rsp+30h] [rbp-AC8h]
  __int64 v73; // [rsp+50h] [rbp-AA8h] BYREF
  __int64 v74; // [rsp+58h] [rbp-AA0h]
  _BYTE v75[136]; // [rsp+70h] [rbp-A88h] BYREF
  _BYTE v76[48]; // [rsp+F8h] [rbp-A00h] BYREF
  const char *v77; // [rsp+128h] [rbp-9D0h]
  char *v78; // [rsp+130h] [rbp-9C8h]
  char v79[4]; // [rsp+148h] [rbp-9B0h] BYREF
  float v80; // [rsp+14Ch] [rbp-9ACh]
  bool v81; // [rsp+154h] [rbp-9A4h]
  float v82[4]; // [rsp+164h] [rbp-994h] BYREF
  float v83; // [rsp+174h] [rbp-984h]
  _OWORD v84[3]; // [rsp+188h] [rbp-970h] BYREF
  _QWORD v85[4]; // [rsp+1B8h] [rbp-940h] BYREF
  unsigned __int8 v86[16]; // [rsp+1E4h] [rbp-914h] BYREF
  float v87; // [rsp+1F4h] [rbp-904h]
  _BYTE v88[48]; // [rsp+208h] [rbp-8F0h] BYREF
  float *v89; // [rsp+238h] [rbp-8C0h]
  DWORD TickCount; // [rsp+240h] [rbp-8B8h]
  float v91; // [rsp+244h] [rbp-8B4h]
  __int128 v92; // [rsp+258h] [rbp-8A0h]
  _BYTE v93[48]; // [rsp+288h] [rbp-870h] BYREF
  _DWORD v94[2]; // [rsp+2B8h] [rbp-840h] BYREF
  char v95[20]; // [rsp+2C0h] [rbp-838h] BYREF
  _BYTE v96[32]; // [rsp+2D4h] [rbp-824h] BYREF
  _BYTE v97[16]; // [rsp+2F4h] [rbp-804h] BYREF
  char v98; // [rsp+304h] [rbp-7F4h]
  _DWORD v99[2]; // [rsp+308h] [rbp-7F0h] BYREF
  char v100[8]; // [rsp+310h] [rbp-7E8h] BYREF
  _DWORD v101[2]; // [rsp+318h] [rbp-7E0h] BYREF
  char v102[8]; // [rsp+320h] [rbp-7D8h] BYREF
  _DWORD v103[2]; // [rsp+328h] [rbp-7D0h] BYREF
  char v104[24]; // [rsp+330h] [rbp-7C8h] BYREF
  _DWORD v105[4]; // [rsp+348h] [rbp-7B0h] BYREF
  float v106; // [rsp+364h] [rbp-794h]
  __int128 v107; // [rsp+378h] [rbp-780h] BYREF
  float v108; // [rsp+394h] [rbp-764h]
  float v109; // [rsp+398h] [rbp-760h]
  float v110[9]; // [rsp+3A8h] [rbp-750h] BYREF
  unsigned int v111; // [rsp+3CCh] [rbp-72Ch]
  float v112[8]; // [rsp+3D4h] [rbp-724h] BYREF
  float v113[6]; // [rsp+3F4h] [rbp-704h] BYREF
  int v114; // [rsp+40Ch] [rbp-6ECh]
  int v115; // [rsp+410h] [rbp-6E8h]
  float v116; // [rsp+414h] [rbp-6E4h]
  float v117; // [rsp+418h] [rbp-6E0h]
  int v118; // [rsp+41Ch] [rbp-6DCh]
  int v119; // [rsp+420h] [rbp-6D8h]
  void *v120; // [rsp+428h] [rbp-6D0h]
  float *v121; // [rsp+430h] [rbp-6C8h]
  char *v122; // [rsp+438h] [rbp-6C0h]
  float *v123; // [rsp+440h] [rbp-6B8h]
  int v124; // [rsp+450h] [rbp-6A8h] BYREF
  int v125; // [rsp+454h] [rbp-6A4h] BYREF
  float v126; // [rsp+458h] [rbp-6A0h] BYREF
  char v127[8]; // [rsp+45Ch] [rbp-69Ch] BYREF
  char v128[8]; // [rsp+464h] [rbp-694h] BYREF
  char v129[8]; // [rsp+46Ch] [rbp-68Ch] BYREF
  char v130[8]; // [rsp+474h] [rbp-684h] BYREF
  char v131[8]; // [rsp+47Ch] [rbp-67Ch] BYREF
  char v132[8]; // [rsp+484h] [rbp-674h] BYREF
  bool v133; // [rsp+48Ch] [rbp-66Ch]
  _BYTE v134[24]; // [rsp+490h] [rbp-668h] BYREF
  _BYTE v135[24]; // [rsp+4A8h] [rbp-650h] BYREF
  int v136; // [rsp+4C0h] [rbp-638h] BYREF
  int v137; // [rsp+4C4h] [rbp-634h] BYREF
  float v138; // [rsp+4C8h] [rbp-630h] BYREF
  char v139[4]; // [rsp+4CCh] [rbp-62Ch] BYREF
  char v140[16]; // [rsp+4D0h] [rbp-628h] BYREF
  __int128 v141; // [rsp+4E0h] [rbp-618h]
  char v142[16]; // [rsp+4F0h] [rbp-608h] BYREF
  __int64 v143; // [rsp+500h] [rbp-5F8h] BYREF
  char v144[8]; // [rsp+510h] [rbp-5E8h] BYREF
  char v145[8]; // [rsp+518h] [rbp-5E0h] BYREF
  char v146[16]; // [rsp+520h] [rbp-5D8h] BYREF
  __int64 v147; // [rsp+530h] [rbp-5C8h] BYREF
  char v148[8]; // [rsp+540h] [rbp-5B8h] BYREF
  char v149[8]; // [rsp+548h] [rbp-5B0h] BYREF
  char v150[16]; // [rsp+550h] [rbp-5A8h] BYREF
  int v151; // [rsp+560h] [rbp-598h] BYREF
  int v152; // [rsp+564h] [rbp-594h] BYREF
  int v153; // [rsp+568h] [rbp-590h] BYREF
  int v154; // [rsp+56Ch] [rbp-58Ch] BYREF
  int v155; // [rsp+570h] [rbp-588h] BYREF
  int v156; // [rsp+574h] [rbp-584h] BYREF
  float v157; // [rsp+578h] [rbp-580h] BYREF
  float v158; // [rsp+57Ch] [rbp-57Ch] BYREF
  int v159; // [rsp+580h] [rbp-578h] BYREF
  char v160[12]; // [rsp+584h] [rbp-574h] BYREF
  __int64 v161; // [rsp+590h] [rbp-568h]
  __int64 v162; // [rsp+598h] [rbp-560h]
  __int64 v163; // [rsp+5A0h] [rbp-558h]
  char v164[8]; // [rsp+5A8h] [rbp-550h] BYREF
  char v165[8]; // [rsp+5B0h] [rbp-548h] BYREF
  __int64 v166; // [rsp+5B8h] [rbp-540h]
  __int64 v167; // [rsp+5C0h] [rbp-538h]
  __int64 v168; // [rsp+5C8h] [rbp-530h]
  __int64 v169; // [rsp+5D0h] [rbp-528h]
  char v170[8]; // [rsp+5D8h] [rbp-520h] BYREF
  char v171[8]; // [rsp+5E0h] [rbp-518h] BYREF
  __int64 v172; // [rsp+5E8h] [rbp-510h]
  __int64 v173; // [rsp+5F0h] [rbp-508h]
  __int64 v174; // [rsp+5F8h] [rbp-500h]
  __int64 v175; // [rsp+600h] [rbp-4F8h]
  char v176[8]; // [rsp+608h] [rbp-4F0h] BYREF
  char v177[8]; // [rsp+610h] [rbp-4E8h] BYREF
  __int64 v178; // [rsp+618h] [rbp-4E0h]
  __int64 v179; // [rsp+620h] [rbp-4D8h]
  __int64 v180; // [rsp+628h] [rbp-4D0h]
  __int64 v181; // [rsp+630h] [rbp-4C8h]
  char v182[8]; // [rsp+638h] [rbp-4C0h] BYREF
  char v183[8]; // [rsp+640h] [rbp-4B8h] BYREF
  __int64 v184; // [rsp+648h] [rbp-4B0h]
  __int64 v185; // [rsp+650h] [rbp-4A8h]
  __int64 v186; // [rsp+658h] [rbp-4A0h]
  __int64 v187; // [rsp+660h] [rbp-498h]
  char v188[8]; // [rsp+668h] [rbp-490h] BYREF
  char v189[8]; // [rsp+670h] [rbp-488h] BYREF
  char v190[8]; // [rsp+678h] [rbp-480h] BYREF
  char v191[8]; // [rsp+680h] [rbp-478h] BYREF
  __int64 v192; // [rsp+688h] [rbp-470h]
  __int64 v193; // [rsp+690h] [rbp-468h]
  __int64 v194; // [rsp+698h] [rbp-460h]
  __int64 v195; // [rsp+6A0h] [rbp-458h]
  __int64 v196; // [rsp+6A8h] [rbp-450h]
  __int64 v197; // [rsp+6B0h] [rbp-448h]
  __int64 v198; // [rsp+6B8h] [rbp-440h]
  __int64 v199; // [rsp+6C0h] [rbp-438h]
  float v200; // [rsp+6C8h] [rbp-430h] BYREF
  int v201; // [rsp+6CCh] [rbp-42Ch] BYREF
  char v202[8]; // [rsp+6D0h] [rbp-428h] BYREF
  char v203[8]; // [rsp+6D8h] [rbp-420h] BYREF
  char v204[8]; // [rsp+6E0h] [rbp-418h] BYREF
  __int64 v205; // [rsp+6E8h] [rbp-410h]
  __int64 v206; // [rsp+6F0h] [rbp-408h]
  __int64 v207; // [rsp+6F8h] [rbp-400h]
  __int64 v208; // [rsp+700h] [rbp-3F8h]
  __int64 v209; // [rsp+708h] [rbp-3F0h]
  __int64 v210; // [rsp+710h] [rbp-3E8h]
  int v211; // [rsp+718h] [rbp-3E0h] BYREF
  int v212; // [rsp+71Ch] [rbp-3DCh] BYREF
  char v213[8]; // [rsp+720h] [rbp-3D8h] BYREF
  char v214[8]; // [rsp+728h] [rbp-3D0h] BYREF
  char v215[8]; // [rsp+730h] [rbp-3C8h] BYREF
  __int64 v216; // [rsp+738h] [rbp-3C0h]
  __int64 v217; // [rsp+740h] [rbp-3B8h]
  __int64 v218; // [rsp+748h] [rbp-3B0h]
  __int64 v219; // [rsp+750h] [rbp-3A8h]
  __int64 v220; // [rsp+758h] [rbp-3A0h]
  __int64 v221; // [rsp+760h] [rbp-398h]
  char v222[8]; // [rsp+768h] [rbp-390h] BYREF
  char v223[8]; // [rsp+770h] [rbp-388h] BYREF
  char v224[8]; // [rsp+778h] [rbp-380h] BYREF
  __int64 v225; // [rsp+780h] [rbp-378h]
  __int64 v226; // [rsp+788h] [rbp-370h]
  __int64 v227; // [rsp+790h] [rbp-368h]
  __int64 v228; // [rsp+798h] [rbp-360h]
  __int64 v229; // [rsp+7A0h] [rbp-358h]
  __int64 v230; // [rsp+7A8h] [rbp-350h]
  int v231; // [rsp+7B0h] [rbp-348h] BYREF
  int v232; // [rsp+7B4h] [rbp-344h] BYREF
  char v233[8]; // [rsp+7B8h] [rbp-340h] BYREF
  char v234[8]; // [rsp+7C0h] [rbp-338h] BYREF
  char v235[8]; // [rsp+7C8h] [rbp-330h] BYREF
  __int64 v236; // [rsp+7D0h] [rbp-328h]
  __int64 v237; // [rsp+7D8h] [rbp-320h]
  __int64 v238; // [rsp+7E0h] [rbp-318h]
  __int64 v239; // [rsp+7E8h] [rbp-310h]
  __int64 v240; // [rsp+7F0h] [rbp-308h]
  __int64 v241; // [rsp+7F8h] [rbp-300h]
  char v242[8]; // [rsp+800h] [rbp-2F8h] BYREF
  char v243[8]; // [rsp+808h] [rbp-2F0h] BYREF
  __int64 v244; // [rsp+810h] [rbp-2E8h]
  __int64 v245; // [rsp+818h] [rbp-2E0h]
  char v246[8]; // [rsp+820h] [rbp-2D8h] BYREF
  __int64 v247; // [rsp+828h] [rbp-2D0h]
  __int64 v248; // [rsp+830h] [rbp-2C8h]
  __int64 v249; // [rsp+838h] [rbp-2C0h]
  __int64 v250; // [rsp+840h] [rbp-2B8h]
  char v251[8]; // [rsp+848h] [rbp-2B0h] BYREF
  __int64 v252; // [rsp+850h] [rbp-2A8h]
  __int64 v253; // [rsp+858h] [rbp-2A0h]
  __int128 v254; // [rsp+860h] [rbp-298h] BYREF
  __int128 v255; // [rsp+870h] [rbp-288h] BYREF
  _OWORD v256[2]; // [rsp+880h] [rbp-278h] BYREF
  _OWORD v257[2]; // [rsp+8A0h] [rbp-258h] BYREF
  _OWORD v258[2]; // [rsp+8C0h] [rbp-238h] BYREF
  __int128 v259; // [rsp+8E0h] [rbp-218h] BYREF
  int v260; // [rsp+8F0h] [rbp-208h]
  __int64 v261; // [rsp+8F8h] [rbp-200h]
  __int64 v262; // [rsp+900h] [rbp-1F8h]
  BOOL v263; // [rsp+908h] [rbp-1F0h]
  float v264; // [rsp+90Ch] [rbp-1ECh]
  float v265; // [rsp+910h] [rbp-1E8h]
  __int64 v266; // [rsp+918h] [rbp-1E0h]
  _QWORD *v267; // [rsp+920h] [rbp-1D8h]
  float v268; // [rsp+928h] [rbp-1D0h]
  int v269; // [rsp+92Ch] [rbp-1CCh]
  _QWORD *v270; // [rsp+930h] [rbp-1C8h]
  _QWORD *v271; // [rsp+938h] [rbp-1C0h]
  _QWORD *v272; // [rsp+940h] [rbp-1B8h]
  __int64 v274; // [rsp+950h] [rbp-1A8h]
  __int64 v275; // [rsp+958h] [rbp-1A0h]
  __int64 v276; // [rsp+960h] [rbp-198h]
  __int64 v277; // [rsp+968h] [rbp-190h]
  __int64 v278; // [rsp+970h] [rbp-188h]
  __int64 v279; // [rsp+978h] [rbp-180h]
  BOOL v280; // [rsp+980h] [rbp-178h]
  __int64 v281; // [rsp+988h] [rbp-170h]
  _QWORD *v282; // [rsp+990h] [rbp-168h]
  _QWORD *v283; // [rsp+998h] [rbp-160h]
  float v284; // [rsp+9A0h] [rbp-158h]
  _QWORD *v285; // [rsp+9A8h] [rbp-150h]
  _QWORD *v286; // [rsp+9B0h] [rbp-148h]
  float v287; // [rsp+9B8h] [rbp-140h]
  __int64 v288; // [rsp+9C0h] [rbp-138h]
  __int64 v289; // [rsp+9C8h] [rbp-130h]
  float v290; // [rsp+9D0h] [rbp-128h]
  __int64 v291; // [rsp+9D8h] [rbp-120h]
  __int64 v292; // [rsp+9E0h] [rbp-118h]
  __int64 v293; // [rsp+9E8h] [rbp-110h]
  int v294; // [rsp+9F0h] [rbp-108h]
  __int64 v295; // [rsp+9F8h] [rbp-100h]
  __int64 v296; // [rsp+A00h] [rbp-F8h]
  __int64 v297; // [rsp+A08h] [rbp-F0h]
  __int64 v298; // [rsp+A10h] [rbp-E8h]
  __int64 v299; // [rsp+A18h] [rbp-E0h]
  __int64 v300; // [rsp+A20h] [rbp-D8h]
  int v301; // [rsp+A28h] [rbp-D0h]
  int v302; // [rsp+A2Ch] [rbp-CCh]
  __int64 v303; // [rsp+A30h] [rbp-C8h]
  float v304; // [rsp+A38h] [rbp-C0h]
  __int64 v305; // [rsp+A40h] [rbp-B8h]
  unsigned int v306; // [rsp+A48h] [rbp-B0h]
  __int64 v307; // [rsp+A50h] [rbp-A8h]
  int v308; // [rsp+A58h] [rbp-A0h]
  __int64 v309; // [rsp+A60h] [rbp-98h]
  int v310; // [rsp+A68h] [rbp-90h]
  int v311; // [rsp+A6Ch] [rbp-8Ch]
  int v312; // [rsp+A70h] [rbp-88h]
  int v313; // [rsp+A74h] [rbp-84h]
  int v314; // [rsp+A78h] [rbp-80h]
  int v315; // [rsp+A7Ch] [rbp-7Ch]
  unsigned int v316; // [rsp+A80h] [rbp-78h]
  __int64 v317; // [rsp+A88h] [rbp-70h]
  int v318; // [rsp+A90h] [rbp-68h]
  __int64 v319; // [rsp+A98h] [rbp-60h]
  int v320; // [rsp+AA0h] [rbp-58h]
  int v321; // [rsp+AA4h] [rbp-54h]
  __int64 v322; // [rsp+AA8h] [rbp-50h]
  __int64 v323; // [rsp+AB0h] [rbp-48h]
  float v324; // [rsp+AB8h] [rbp-40h]
  float v325; // [rsp+ABCh] [rbp-3Ch]
  __int64 v326; // [rsp+AC0h] [rbp-38h]
  __int64 v327; // [rsp+AC8h] [rbp-30h]
  __int64 v328; // [rsp+AD0h] [rbp-28h]
  int v331; // [rsp+B10h] [rbp+18h] BYREF
  int v332; // [rsp+B18h] [rbp+20h] BYREF

  v332 = a4;
  v331 = a3;
  v10 = &v73;
  for ( i = 678; i != 0; --i )
  {
    *(_DWORD *)v10 = -858993460;
    v10 = (__int64 *)((char *)v10 + 4);
  }
  v260 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v73 = qword_7FF88CE0D2C0;
  v74 = sub_7FF88C7B3380();
  sub_7FF88C5915E0(v76);
  v77 = a1;
  v78 = strstr(a1, asc_7FF88CABD144);
  if ( v78 != nullptr )
  {
    if ( v78 == a1 )
    {
      v77 = (const char *)&unk_7FF88CABD0BD;
    }
    else
    {
      v12 = sub_7FF88C6C8BE0(v76, a1, v78 - a1);
      v77 = (const char *)sub_7FF88C59A420(v12);
    }
  }
  v261 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v262 = qword_7FF88CE16360;
  sub_7FF88C8A2610(v261, v79, qword_7FF88CE16360, v77);
  v263 = *v77 == 0;
  v81 = v263;
  if ( a10 <= *(float *)&dword_7FF88CA69F60 )
  {
    v124 = dword_7FF88CACAD50;
    v125 = dword_7FF88CACACF0;
    v126 = *(float *)(v74 + 52) - *(float *)&dword_7FF88CACAD0C;
    v264 = *(float *)sub_7FF88C5D8D30(&v126, &v125, &v124);
  }
  else
  {
    v264 = a10;
  }
  v82[0] = v264;
  if ( *a2 < v331 )
    *a2 = v331;
  if ( v81 )
    v265 = 0.0;
  else
    v265 = v80 + *(float *)&dword_7FF88CA771A4;
  v83 = v265;
  v266 = v74 + 60;
  sub_7FF88C6306F0(v128);
  v267 = (_QWORD *)sub_7FF88C637420(v266, v129, v13);
  if ( v81 )
    v268 = 0.0;
  else
    v268 = v80;
  if ( v81 )
    v269 = dword_7FF88CA771A8;
  else
    v269 = dword_7FF88CA69F94;
  sub_7FF88C6306F0(v127);
  v270 = v14;
  sub_7FF88C7F5BF0(v84, v267, v14);
  sub_7FF88C6306F0(v131);
  v271 = (_QWORD *)sub_7FF88C637480(v84, v132, v15);
  sub_7FF88C6306F0(v130);
  v272 = v16;
  sub_7FF88C7F5BF0(v85, v271, v16);
  v254 = v84[0];
  sub_7FF88C7D6710(v74, a1, &v254);
  *(_DWORD *)v86 = *(_DWORD *)(v73 + 108);
  v17 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  v87 = sub_7FF88C7AA260(v17);
  sub_7FF88C7D6320(v88, a1);
  v89 = (float *)sub_7FF88C5E80A0(v73 + 672, v88);
  if ( dword_7FF88CE15840 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE15840);
    if ( dword_7FF88CE15840 == -1 )
    {
      sub_7FF88C806850(&unk_7FF88CE157F0, 80);
      sub_7FF88C7F4EC0(&unk_7FF88CE157F0);
      atexit(sub_7FF88CA4FD80);
      Init_thread_footer(&dword_7FF88CE15840);
    }
  }
  TickCount = GetTickCount();
  v274 = sub_7FF88C809380(&unk_7FF88CE157F0, v134, v88);
  v275 = v274;
  v260 |= 1u;
  v276 = v274;
  v277 = sub_7FF88C808F00(&unk_7FF88CE157F0, v135);
  v278 = v277;
  v260 |= 2u;
  v279 = v277;
  v280 = (unsigned __int8)sub_7FF88C7F83B0(v276, v277) != 0
      || (v18 = (_DWORD *)sub_7FF88C7F8CA0(&unk_7FF88CE157F0, v88), TickCount - *v18 > 0xC8);
  v133 = v280;
  if ( (v260 & 2) != 0 )
  {
    v260 &= ~2u;
    sub_7FF88C7F6DA0(v135);
  }
  if ( (v260 & 1) != 0 )
  {
    v260 &= ~1u;
    sub_7FF88C7F6DA0(v134);
  }
  if ( v133 )
    *v89 = 0.0;
  v19 = (DWORD *)sub_7FF88C7F8CA0(&unk_7FF88CE157F0, v88);
  *v19 = TickCount;
  v136 = dword_7FF88CA57BA4;
  v137 = 0;
  v138 = *v89 + (float)(v87 * *(float *)&dword_7FF88CA69F90);
  v20 = (float *)sub_7FF88C5D8D30(&v138, &v137, &v136);
  *v89 = *v20;
  v91 = *(float *)&dword_7FF88CA57BA4 - sub_7FF88C657E70();
  v92 = v84[0];
  *((float *)&v92 + 3) = *((float *)v84 + 3) * v91;
  v255 = v92;
  sub_7FF88C7B1960(v74, (__int64)&v255, 0);
  sub_7FF88C8068B0(v93, 32);
  v281 = sub_7FF88C7F4880(v139);
  v94[0] = ((unsigned __int8)*(_DWORD *)(v73 + 108) << 24) | 0x343434;
  v94[1] = ((unsigned __int8)*(_DWORD *)(v73 + 108) << 24) | 0x484848;
  v141 = *(_OWORD *)sub_7FF88C7F4AD0(v140, v94, v95);
  v256[0] = v141;
  sub_7FF88C7F5040(v93, v256, v281);
  v98 = 0;
  if ( (unsigned __int8)sub_7FF88C7AFD60(v74) != 0 && *v89 >= *(float *)&dword_7FF88CA57BA4 )
  {
    qmemcpy(&v256[1], v85, sizeof(_OWORD));
    v98 = sub_7FF88C7E5F40((_DWORD)a1, (unsigned int)&v256[1], (_DWORD)a2, (unsigned int)&v331, (__int64)&v332, a6);
    if ( v98 != 0 )
    {
      v99[0] = ((unsigned __int8)*(_DWORD *)(v73 + 108) << 24) | 0x484848;
      v99[1] = ((unsigned __int8)*(_DWORD *)(v73 + 108) << 24) | 0x5C5C5C;
      v257[0] = *(_OWORD *)sub_7FF88C7F4AD0(v142, v99, v100);
      sub_7FF88C7F8350(v93, v257);
    }
    sub_7FF88C6306F0(v144);
    v282 = v21;
    sub_7FF88C6306F0(v145);
    v283 = v22;
    v257[1] = *(_OWORD *)sub_7FF88C7F5BF0(&v143, v22, v282);
    if ( (unsigned __int8)sub_7FF88C7AF320(
                            v74,
                            (_DWORD)a1,
                            (unsigned int)&v257[1],
                            (unsigned int)v96,
                            (__int64)v97,
                            2048) != 0
      || v98 != 0 && (unsigned __int8)sub_7FF88C7AF200(37) != 0 )
    {
      if ( (float)((float)*a2 - a7) < (float)v331 )
        v284 = (float)*a2;
      else
        v284 = a7;
      *a2 = (int)(float)((float)*a2 - v284);
    }
    if ( v96[0] != 0 )
    {
      v101[0] = ((unsigned __int8)*(_DWORD *)(v73 + 108) << 24) | 0x484848;
      v101[1] = ((unsigned __int8)*(_DWORD *)(v73 + 108) << 24) | 0x5C5C5C;
      v258[0] = *(_OWORD *)sub_7FF88C7F4AD0(v146, v101, v102);
      sub_7FF88C7F8350(v93, v258);
    }
    sub_7FF88C6306F0(v148);
    v285 = v23;
    sub_7FF88C6306F0(v149);
    v286 = v24;
    v258[1] = *(_OWORD *)sub_7FF88C7F5BF0(&v147, v24, v285);
    if ( (unsigned __int8)sub_7FF88C7AF320(
                            v74,
                            (_DWORD)a1,
                            (unsigned int)&v258[1],
                            (unsigned int)v96,
                            (__int64)v97,
                            2048) != 0
      || v98 != 0 && (unsigned __int8)sub_7FF88C7AF200(39) != 0 )
    {
      if ( (float)v332 <= (float)((float)*a2 + a7) )
        v287 = (float)(v332 - *a2);
      else
        v287 = a7;
      *a2 = (int)(float)((float)*a2 + v287);
    }
    if ( v96[0] != 0 )
    {
      v103[0] = ((unsigned __int8)*(_DWORD *)(v73 + 108) << 24) | 0x484848;
      v103[1] = ((unsigned __int8)*(_DWORD *)(v73 + 108) << 24) | 0x5C5C5C;
      v259 = *(_OWORD *)sub_7FF88C7F4AD0(v150, v103, v104);
      sub_7FF88C7F8350(v93, &v259);
    }
  }
  *(_OWORD *)v105 = *(_OWORD *)(v73 + 840);
  if ( *(float *)&dword_7FF88CA57BA4 > *v89 )
  {
    v106 = v83 + *(float *)&dword_7FF88CA771C0;
    v151 = (int)*(float *)v84;
    LODWORD(v107) = *(_DWORD *)sub_7FF88C7F2230(v105, &v151);
    v152 = (int)*((float *)v84 + 1);
    DWORD1(v107) = *(_DWORD *)sub_7FF88C7F2230(&v105[1], &v152);
    v153 = (int)(float)((float)(*(float *)v84 + *((float *)v84 + 2)) + *(float *)&dword_7FF88CA771C0);
    DWORD2(v107) = *(_DWORD *)sub_7FF88C7F2290(&v105[2], &v153);
    v154 = (int)(float)(*((float *)v84 + 1) + (float)(v106 * v91));
    HIDWORD(v107) = *(_DWORD *)sub_7FF88C7F2290(&v105[3], &v154);
    *(_OWORD *)(v73 + 840) = v107;
    v288 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v288, &v107);
    v289 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v25) = 1;
    sub_7FF88C8A4380(v289, v25);
  }
  if ( v332 <= v331 )
  {
    v290 = 0.0;
  }
  else
  {
    v155 = dword_7FF88CA57BA4;
    v156 = 0;
    v157 = (float)((float)*a2 - (float)v331) / (float)(v332 - v331);
    v290 = *(float *)sub_7FF88C5D8D30(&v157, &v156, &v155);
  }
  v108 = v290;
  v158 = (float)(v290 * v82[0]) - *(float *)&dword_7FF88CA57BA4;
  v159 = 0;
  v109 = *(float *)sub_7FF88C62B030(&v159, &v158);
  if ( a5 != nullptr || (a6 & 0x800) == 0 )
  {
    if ( a5 != nullptr )
      sub_7FF88C7F22F0(v75, a5, (unsigned int)(*a2 - a8));
    else
      sub_7FF88C7F22F0(v75, asc_7FF88CABD150, (float)*a2);
  }
  else
  {
    sub_7FF88C7F22F0(v75, "%d", *a2 - a8);
  }
  v291 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v292 = qword_7FF88CE16368;
  sub_7FF88C8A2610(v291, v110, qword_7FF88CE16368, v75);
  if ( !v81 )
  {
    v293 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C6306F0(v160);
    v161 = *v26;
    v162 = v161;
    v163 = v161;
    v294 = (v86[0] << 24) | 0xCDCDCD;
    v295 = qword_7FF88CE16360;
    sub_7FF88C8A0C90(v293, (_DWORD)v77, v27, v28, 0, qword_7FF88CE16360, 0, v294, v161);
  }
  if ( a9 != 0 )
  {
    LODWORD(v110[3]) = dword_7FF88CA69F88;
    v110[4] = X;
    v110[5] = sub_7FF88C69F2B0();
    v110[6] = sub_7FF88C6583F0();
    v110[7] = (float)(sub_7FF88C69F2B0() - X) - *(float *)&dword_7FF88CA69F88;
    v110[8] = sub_7FF88C69F2B0() + X;
    v111 = (v86[0] << 24) | 0x787878;
    v296 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C6306F0(v164);
    v167 = *v29;
    v169 = v167;
    sub_7FF88C6306F0(v165);
    v166 = *v30;
    v168 = v166;
    LOBYTE(v61) = 0;
    sub_7FF88C89D7C0(v296, v166, v169, v111, v61, v66);
    v297 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C6306F0(v170);
    v173 = *v31;
    v175 = v173;
    sub_7FF88C6306F0(v171);
    v172 = *v32;
    v174 = v172;
    LOBYTE(v62) = 0;
    sub_7FF88C89D7C0(v297, v172, v175, v111, v62, v67);
    v298 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C6306F0(v176);
    v179 = *v33;
    v181 = v179;
    sub_7FF88C6306F0(v177);
    v178 = *v34;
    v180 = v178;
    LOBYTE(v63) = 0;
    sub_7FF88C89D7C0(v298, v178, v181, v111, v63, v68);
    v299 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C6306F0(v182);
    v185 = *v35;
    v187 = v185;
    sub_7FF88C6306F0(v183);
    v184 = *v36;
    v186 = v184;
    LOBYTE(v64) = 0;
    sub_7FF88C89D7C0(v299, v184, v187, v111, v64, v69);
  }
  v300 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v301 = (v86[0] << 24) | 0x484848;
  v302 = (v86[0] << 24) | 0x343434;
  sub_7FF88C6306F0(v188);
  v193 = *(_QWORD *)sub_7FF88C637420(&v85[1], v189, v37);
  v196 = v193;
  v197 = v193;
  v199 = v193;
  sub_7FF88C6306F0(v190);
  v192 = *(_QWORD *)sub_7FF88C637480(v85, v191, v38);
  v194 = v192;
  v195 = v192;
  v198 = v192;
  LOBYTE(v66) = 1;
  sub_7FF88C89DB20(v300, v192, v199, v302, v301);
  if ( (a6 & 0x80000) != 0 )
  {
    v112[0] = v82[0] * *(float *)&dword_7FF88CA69F70;
    v200 = (float)((float)((float)*a2 - (float)v331) / (float)(v332 - v331)) * v82[0];
    v303 = sub_7FF88C62B0F0(v82, &v200);
    v201 = 0;
    v113[0] = *(float *)sub_7FF88C62B030(&v201, v303);
    v113[4] = *(float *)sub_7FF88C62B0F0(v112, v113);
    if ( v113[0] <= v112[0] )
      v304 = v112[0] - v113[0];
    else
      v304 = v113[0] - v112[0];
    v113[5] = v304;
    if ( v304 > *(float *)&dword_7FF88CA69F70 )
    {
      v39 = sub_7FF88C6689B0();
      v114 = ((__int64 (__fastcall *)(__int64))sub_7FF88C816360)(v39);
      v305 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v306 = (unsigned __int8)v114 | (BYTE1(v114) << 8) | (BYTE2(v114) << 16) | (v86[0] << 24);
      sub_7FF88C6306F0(v202);
      v206 = *v40;
      v208 = v206;
      v210 = v206;
      sub_7FF88C6306F0(v203);
      v205 = *(_QWORD *)sub_7FF88C637480(v85, v204, v41);
      v207 = v205;
      v209 = v205;
      LOBYTE(v65) = 0;
      sub_7FF88C89D7C0(v305, v205, v210, v306, v65, v66);
      v307 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v211 = 0;
      v212 = 120;
      v308 = (unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v212, &v211, v86) << 24;
      sub_7FF88C6306F0(v213);
      v217 = *v42;
      v219 = v217;
      v221 = v217;
      sub_7FF88C6306F0(v214);
      v216 = *(_QWORD *)sub_7FF88C637480(v85, v215, v43);
      v218 = v216;
      v220 = v216;
      LOBYTE(v72) = 0;
      LOBYTE(v70) = 1;
      sub_7FF88C89DB20(v307, v216, v221, 0, v308, v70, v72);
    }
  }
  else
  {
    v309 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v310 = v86[0] << 24;
    v44 = sub_7FF88C6689B0();
    v311 = (unsigned __int8)((unsigned int)((__int64 (__fastcall *)(__int64))sub_7FF88C816360)(v44) >> 16) << 16;
    v312 = v311 | v310;
    v45 = sub_7FF88C6689B0();
    v313 = (unsigned __int8)((unsigned __int16)((__int64 (__fastcall *)(__int64))sub_7FF88C816360)(v45) >> 8) << 8;
    v314 = v313 | v312;
    v46 = sub_7FF88C6689B0();
    sub_7FF88C816360(v46);
    v315 = v47;
    v316 = v47 | v314;
    sub_7FF88C6306F0(v222);
    v226 = *v48;
    v228 = v226;
    v230 = v226;
    sub_7FF88C6306F0(v223);
    v225 = *(_QWORD *)sub_7FF88C637480(v85, v224, v49);
    v227 = v225;
    v229 = v225;
    LOBYTE(v65) = 0;
    sub_7FF88C89D7C0(v309, v225, v230, v316, v65, v66);
    v317 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v231 = 0;
    v232 = 120;
    v318 = (unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v232, &v231, v86) << 24;
    sub_7FF88C6306F0(v233);
    v237 = *v50;
    v239 = v237;
    v241 = v237;
    sub_7FF88C6306F0(v234);
    v236 = *(_QWORD *)sub_7FF88C637480(v85, v235, v51);
    v238 = v236;
    v240 = v236;
    LOBYTE(v72) = 0;
    LOBYTE(v71) = 1;
    sub_7FF88C89DB20(v317, v236, v241, 0, v318, v71, v72);
  }
  v115 = 12;
  v319 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v320 = (v86[0] << 24) | 0xC0C0C;
  sub_7FF88C6306F0(v242);
  v244 = *(_QWORD *)sub_7FF88C637480(&v85[1], v243, v52);
  v245 = v244;
  sub_7FF88C89D270(v319, v85[0], v244, v53, v320);
  v116 = (float)(*(float *)v85 + v109) - (float)(v110[0] * *(float *)&dword_7FF88CA69F70);
  v117 = *((float *)v85 + 1) - *(float *)&dword_7FF88CA57BA4;
  if ( *(int *)v86 <= 200 )
    v321 = *(_DWORD *)v86;
  else
    v321 = 200;
  v118 = v321;
  v119 = ((unsigned __int8)v321 << 24) | 0xF0F0F;
  v120 = &unk_7FF88CACAAA0;
  v121 = (float *)&unk_7FF88CACAAA0;
  v122 = aBackCalledOnEm_2;
  while ( v121 != (float *)v122 )
  {
    v123 = v121;
    v322 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C6306F0(v246);
    v247 = *v54;
    v248 = v247;
    v249 = v247;
    v250 = v247;
    v323 = qword_7FF88CE16368;
    v324 = v117 + v123[1];
    v325 = v116 + *v123;
    sub_7FF88C8A0C90(v322, (unsigned int)v75, v55, v56, 0, qword_7FF88CE16368, 0, v119, v247);
    v121 += 2;
  }
  v326 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C6306F0(v251);
  v252 = *v57;
  v253 = v252;
  v327 = qword_7FF88CE16368;
  sub_7FF88C8A0C90(
    v326,
    (unsigned int)v75,
    v58,
    v59,
    0,
    qword_7FF88CE16368,
    0,
    ((unsigned __int8)v118 << 24) | 0xFFFFFF,
    v252);
  if ( *(float *)&dword_7FF88CA57BA4 > *v89 )
  {
    *(_OWORD *)(v73 + 840) = *(_OWORD *)v105;
    v328 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v328, v105);
  }
  sub_7FF88C7F7B00(v93);
  sub_7FF88C592D60(v88);
  return sub_7FF88C592D60(v76);
}
