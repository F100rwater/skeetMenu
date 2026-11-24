// Hidden C++ exception states: #wind=6
double __fastcall sub_7FF88C7E18A0(
        _BYTE *a1,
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
  float *v13; // rax
  float *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rax
  _DWORD *v17; // rax
  DWORD *v18; // rax
  float *v19; // rax
  __int64 v20; // rdx
  float *v21; // rax
  float *v22; // rax
  __int64 *v23; // rax
  __int64 v24; // rax
  float *v25; // rax
  __int64 *v26; // rax
  float *v27; // rax
  __int64 *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned __int8 v32; // al
  float *v33; // rax
  __int64 *v34; // rax
  float *v35; // rax
  __int64 *v36; // rax
  float *v37; // rax
  __int64 *v38; // rax
  int v40; // [rsp+20h] [rbp-AD8h]
  int v41; // [rsp+20h] [rbp-AD8h]
  int v42; // [rsp+20h] [rbp-AD8h]
  int v43; // [rsp+20h] [rbp-AD8h]
  int v44; // [rsp+20h] [rbp-AD8h]
  __int64 v45; // [rsp+30h] [rbp-AC8h]
  __int64 v46; // [rsp+30h] [rbp-AC8h]
  __int64 v47; // [rsp+50h] [rbp-AA8h] BYREF
  __int64 v48; // [rsp+58h] [rbp-AA0h]
  _BYTE v49[136]; // [rsp+70h] [rbp-A88h] BYREF
  _BYTE v50[48]; // [rsp+F8h] [rbp-A00h] BYREF
  _BYTE *v51; // [rsp+128h] [rbp-9D0h]
  char *v52; // [rsp+130h] [rbp-9C8h]
  float v53; // [rsp+148h] [rbp-9B0h] BYREF
  float v54; // [rsp+14Ch] [rbp-9ACh]
  bool v55; // [rsp+154h] [rbp-9A4h]
  float v56[4]; // [rsp+164h] [rbp-994h] BYREF
  float v57; // [rsp+174h] [rbp-984h]
  _OWORD v58[3]; // [rsp+188h] [rbp-970h] BYREF
  __int64 v59[4]; // [rsp+1B8h] [rbp-940h] BYREF
  unsigned __int8 v60[16]; // [rsp+1E4h] [rbp-914h] BYREF
  float v61; // [rsp+1F4h] [rbp-904h]
  _BYTE v62[48]; // [rsp+208h] [rbp-8F0h] BYREF
  float *v63; // [rsp+238h] [rbp-8C0h]
  DWORD TickCount; // [rsp+240h] [rbp-8B8h]
  float v65; // [rsp+244h] [rbp-8B4h]
  __int128 v66; // [rsp+258h] [rbp-8A0h]
  _BYTE v67[48]; // [rsp+288h] [rbp-870h] BYREF
  _DWORD v68[2]; // [rsp+2B8h] [rbp-840h] BYREF
  char v69[20]; // [rsp+2C0h] [rbp-838h] BYREF
  _BYTE v70[32]; // [rsp+2D4h] [rbp-824h] BYREF
  char v71[16]; // [rsp+2F4h] [rbp-804h] BYREF
  char v72; // [rsp+304h] [rbp-7F4h]
  _DWORD v73[2]; // [rsp+308h] [rbp-7F0h] BYREF
  char v74[8]; // [rsp+310h] [rbp-7E8h] BYREF
  _DWORD v75[2]; // [rsp+318h] [rbp-7E0h] BYREF
  char v76[8]; // [rsp+320h] [rbp-7D8h] BYREF
  _DWORD v77[2]; // [rsp+328h] [rbp-7D0h] BYREF
  char v78[24]; // [rsp+330h] [rbp-7C8h] BYREF
  _DWORD v79[4]; // [rsp+348h] [rbp-7B0h] BYREF
  float v80; // [rsp+364h] [rbp-794h]
  __int128 v81; // [rsp+378h] [rbp-780h] BYREF
  float v82; // [rsp+394h] [rbp-764h]
  float v83; // [rsp+398h] [rbp-760h]
  float v84[5]; // [rsp+3A8h] [rbp-750h] BYREF
  float v85; // [rsp+3BCh] [rbp-73Ch]
  float v86; // [rsp+3C0h] [rbp-738h]
  float v87; // [rsp+3C4h] [rbp-734h]
  float v88; // [rsp+3C8h] [rbp-730h]
  unsigned int v89; // [rsp+3CCh] [rbp-72Ch]
  float v90[8]; // [rsp+3D4h] [rbp-724h] BYREF
  float v91[4]; // [rsp+3F4h] [rbp-704h] BYREF
  float v92; // [rsp+404h] [rbp-6F4h]
  float v93; // [rsp+408h] [rbp-6F0h]
  int v94; // [rsp+40Ch] [rbp-6ECh]
  int v95; // [rsp+410h] [rbp-6E8h]
  float v96; // [rsp+414h] [rbp-6E4h]
  float v97; // [rsp+418h] [rbp-6E0h]
  int v98; // [rsp+41Ch] [rbp-6DCh]
  int v99; // [rsp+420h] [rbp-6D8h]
  void *v100; // [rsp+428h] [rbp-6D0h]
  float *v101; // [rsp+430h] [rbp-6C8h]
  char *v102; // [rsp+438h] [rbp-6C0h]
  float *v103; // [rsp+440h] [rbp-6B8h]
  int v104; // [rsp+450h] [rbp-6A8h] BYREF
  int v105; // [rsp+454h] [rbp-6A4h] BYREF
  float v106; // [rsp+458h] [rbp-6A0h] BYREF
  float v107[2]; // [rsp+45Ch] [rbp-69Ch] BYREF
  float v108[2]; // [rsp+464h] [rbp-694h] BYREF
  char v109[8]; // [rsp+46Ch] [rbp-68Ch] BYREF
  float v110[2]; // [rsp+474h] [rbp-684h] BYREF
  float v111[2]; // [rsp+47Ch] [rbp-67Ch] BYREF
  char v112[8]; // [rsp+484h] [rbp-674h] BYREF
  bool v113; // [rsp+48Ch] [rbp-66Ch]
  _BYTE v114[24]; // [rsp+490h] [rbp-668h] BYREF
  _BYTE v115[24]; // [rsp+4A8h] [rbp-650h] BYREF
  int v116; // [rsp+4C0h] [rbp-638h] BYREF
  int v117; // [rsp+4C4h] [rbp-634h] BYREF
  float v118; // [rsp+4C8h] [rbp-630h] BYREF
  char v119[4]; // [rsp+4CCh] [rbp-62Ch] BYREF
  char v120[16]; // [rsp+4D0h] [rbp-628h] BYREF
  __int128 v121; // [rsp+4E0h] [rbp-618h]
  char v122[16]; // [rsp+4F0h] [rbp-608h] BYREF
  __int64 v123; // [rsp+500h] [rbp-5F8h] BYREF
  float v124; // [rsp+510h] [rbp-5E8h] BYREF
  float v125; // [rsp+518h] [rbp-5E0h] BYREF
  char v126[16]; // [rsp+520h] [rbp-5D8h] BYREF
  __int64 v127; // [rsp+530h] [rbp-5C8h] BYREF
  float v128; // [rsp+540h] [rbp-5B8h] BYREF
  float v129; // [rsp+548h] [rbp-5B0h] BYREF
  char v130[16]; // [rsp+550h] [rbp-5A8h] BYREF
  int v131; // [rsp+560h] [rbp-598h] BYREF
  int v132; // [rsp+564h] [rbp-594h] BYREF
  int v133; // [rsp+568h] [rbp-590h] BYREF
  int v134; // [rsp+56Ch] [rbp-58Ch] BYREF
  int v135; // [rsp+570h] [rbp-588h] BYREF
  int v136; // [rsp+574h] [rbp-584h] BYREF
  float v137; // [rsp+578h] [rbp-580h] BYREF
  float v138; // [rsp+57Ch] [rbp-57Ch] BYREF
  int v139; // [rsp+580h] [rbp-578h] BYREF
  float v140[3]; // [rsp+584h] [rbp-574h] BYREF
  __int64 v141; // [rsp+590h] [rbp-568h]
  __int64 v142; // [rsp+598h] [rbp-560h]
  __int64 v143; // [rsp+5A0h] [rbp-558h]
  float v144; // [rsp+5A8h] [rbp-550h] BYREF
  float v145; // [rsp+5B0h] [rbp-548h] BYREF
  __int64 v146; // [rsp+5B8h] [rbp-540h]
  __int64 v147; // [rsp+5C0h] [rbp-538h]
  __int64 v148; // [rsp+5C8h] [rbp-530h]
  __int64 v149; // [rsp+5D0h] [rbp-528h]
  float v150; // [rsp+5D8h] [rbp-520h] BYREF
  float v151; // [rsp+5E0h] [rbp-518h] BYREF
  __int64 v152; // [rsp+5E8h] [rbp-510h]
  __int64 v153; // [rsp+5F0h] [rbp-508h]
  __int64 v154; // [rsp+5F8h] [rbp-500h]
  __int64 v155; // [rsp+600h] [rbp-4F8h]
  float v156; // [rsp+608h] [rbp-4F0h] BYREF
  float v157; // [rsp+610h] [rbp-4E8h] BYREF
  __int64 v158; // [rsp+618h] [rbp-4E0h]
  __int64 v159; // [rsp+620h] [rbp-4D8h]
  __int64 v160; // [rsp+628h] [rbp-4D0h]
  __int64 v161; // [rsp+630h] [rbp-4C8h]
  float v162; // [rsp+638h] [rbp-4C0h] BYREF
  float v163; // [rsp+640h] [rbp-4B8h] BYREF
  __int64 v164; // [rsp+648h] [rbp-4B0h]
  __int64 v165; // [rsp+650h] [rbp-4A8h]
  __int64 v166; // [rsp+658h] [rbp-4A0h]
  __int64 v167; // [rsp+660h] [rbp-498h]
  float v168; // [rsp+668h] [rbp-490h] BYREF
  char v169[8]; // [rsp+670h] [rbp-488h] BYREF
  float v170; // [rsp+678h] [rbp-480h] BYREF
  char v171[8]; // [rsp+680h] [rbp-478h] BYREF
  __int64 v172; // [rsp+688h] [rbp-470h]
  __int64 v173; // [rsp+690h] [rbp-468h]
  __int64 v174; // [rsp+698h] [rbp-460h]
  __int64 v175; // [rsp+6A0h] [rbp-458h]
  __int64 v176; // [rsp+6A8h] [rbp-450h]
  __int64 v177; // [rsp+6B0h] [rbp-448h]
  __int64 v178; // [rsp+6B8h] [rbp-440h]
  __int64 v179; // [rsp+6C0h] [rbp-438h]
  float v180; // [rsp+6C8h] [rbp-430h] BYREF
  int v181; // [rsp+6CCh] [rbp-42Ch] BYREF
  float v182; // [rsp+6D0h] [rbp-428h] BYREF
  float v183; // [rsp+6D8h] [rbp-420h] BYREF
  char v184[8]; // [rsp+6E0h] [rbp-418h] BYREF
  __int64 v185; // [rsp+6E8h] [rbp-410h]
  __int64 v186; // [rsp+6F0h] [rbp-408h]
  __int64 v187; // [rsp+6F8h] [rbp-400h]
  __int64 v188; // [rsp+700h] [rbp-3F8h]
  __int64 v189; // [rsp+708h] [rbp-3F0h]
  __int64 v190; // [rsp+710h] [rbp-3E8h]
  int v191; // [rsp+718h] [rbp-3E0h] BYREF
  int v192; // [rsp+71Ch] [rbp-3DCh] BYREF
  float v193; // [rsp+720h] [rbp-3D8h] BYREF
  float v194; // [rsp+728h] [rbp-3D0h] BYREF
  char v195[8]; // [rsp+730h] [rbp-3C8h] BYREF
  __int64 v196; // [rsp+738h] [rbp-3C0h]
  __int64 v197; // [rsp+740h] [rbp-3B8h]
  __int64 v198; // [rsp+748h] [rbp-3B0h]
  __int64 v199; // [rsp+750h] [rbp-3A8h]
  __int64 v200; // [rsp+758h] [rbp-3A0h]
  __int64 v201; // [rsp+760h] [rbp-398h]
  float v202; // [rsp+768h] [rbp-390h] BYREF
  float v203; // [rsp+770h] [rbp-388h] BYREF
  char v204[8]; // [rsp+778h] [rbp-380h] BYREF
  __int64 v205; // [rsp+780h] [rbp-378h]
  __int64 v206; // [rsp+788h] [rbp-370h]
  __int64 v207; // [rsp+790h] [rbp-368h]
  __int64 v208; // [rsp+798h] [rbp-360h]
  __int64 v209; // [rsp+7A0h] [rbp-358h]
  __int64 v210; // [rsp+7A8h] [rbp-350h]
  int v211; // [rsp+7B0h] [rbp-348h] BYREF
  int v212; // [rsp+7B4h] [rbp-344h] BYREF
  float v213; // [rsp+7B8h] [rbp-340h] BYREF
  float v214; // [rsp+7C0h] [rbp-338h] BYREF
  char v215[8]; // [rsp+7C8h] [rbp-330h] BYREF
  __int64 v216; // [rsp+7D0h] [rbp-328h]
  __int64 v217; // [rsp+7D8h] [rbp-320h]
  __int64 v218; // [rsp+7E0h] [rbp-318h]
  __int64 v219; // [rsp+7E8h] [rbp-310h]
  __int64 v220; // [rsp+7F0h] [rbp-308h]
  __int64 v221; // [rsp+7F8h] [rbp-300h]
  float v222; // [rsp+800h] [rbp-2F8h] BYREF
  char v223[8]; // [rsp+808h] [rbp-2F0h] BYREF
  __int64 v224; // [rsp+810h] [rbp-2E8h]
  __int64 v225; // [rsp+818h] [rbp-2E0h]
  float v226; // [rsp+820h] [rbp-2D8h] BYREF
  __int64 v227; // [rsp+828h] [rbp-2D0h]
  __int64 v228; // [rsp+830h] [rbp-2C8h]
  __int64 v229; // [rsp+838h] [rbp-2C0h]
  __int64 v230; // [rsp+840h] [rbp-2B8h]
  float v231; // [rsp+848h] [rbp-2B0h] BYREF
  __int64 v232; // [rsp+850h] [rbp-2A8h]
  __int64 v233; // [rsp+858h] [rbp-2A0h]
  __int128 v234; // [rsp+860h] [rbp-298h] BYREF
  __int128 v235; // [rsp+870h] [rbp-288h] BYREF
  _OWORD v236[2]; // [rsp+880h] [rbp-278h] BYREF
  __int128 v237; // [rsp+8A0h] [rbp-258h] BYREF
  __int128 v238; // [rsp+8B0h] [rbp-248h] BYREF
  __int128 v239; // [rsp+8C0h] [rbp-238h] BYREF
  __int128 v240; // [rsp+8D0h] [rbp-228h] BYREF
  __int128 v241; // [rsp+8E0h] [rbp-218h] BYREF
  int v242; // [rsp+8F0h] [rbp-208h]
  __int64 v243; // [rsp+8F8h] [rbp-200h]
  __int64 v244; // [rsp+900h] [rbp-1F8h]
  BOOL v245; // [rsp+908h] [rbp-1F0h]
  float v246; // [rsp+90Ch] [rbp-1ECh]
  float v247; // [rsp+910h] [rbp-1E8h]
  __int64 v248; // [rsp+918h] [rbp-1E0h]
  _QWORD *v249; // [rsp+920h] [rbp-1D8h]
  float v250; // [rsp+928h] [rbp-1D0h]
  int v251; // [rsp+92Ch] [rbp-1CCh]
  float *v252; // [rsp+930h] [rbp-1C8h]
  _QWORD *v253; // [rsp+938h] [rbp-1C0h]
  float *v254; // [rsp+940h] [rbp-1B8h]
  __int64 v256; // [rsp+950h] [rbp-1A8h]
  __int64 v257; // [rsp+958h] [rbp-1A0h]
  __int64 v258; // [rsp+960h] [rbp-198h]
  __int64 v259; // [rsp+968h] [rbp-190h]
  __int64 v260; // [rsp+970h] [rbp-188h]
  __int64 v261; // [rsp+978h] [rbp-180h]
  BOOL v262; // [rsp+980h] [rbp-178h]
  __int64 v263; // [rsp+988h] [rbp-170h]
  float *v264; // [rsp+990h] [rbp-168h]
  float *v265; // [rsp+998h] [rbp-160h]
  float v266; // [rsp+9A0h] [rbp-158h]
  float *v267; // [rsp+9A8h] [rbp-150h]
  float *v268; // [rsp+9B0h] [rbp-148h]
  float v269; // [rsp+9B8h] [rbp-140h]
  __int64 v270; // [rsp+9C0h] [rbp-138h]
  __int64 v271; // [rsp+9C8h] [rbp-130h]
  float v272; // [rsp+9D0h] [rbp-128h]
  __int64 v273; // [rsp+9D8h] [rbp-120h]
  __int64 v274; // [rsp+9E0h] [rbp-118h]
  __int64 v275; // [rsp+9E8h] [rbp-110h]
  int v276; // [rsp+9F0h] [rbp-108h]
  __int64 v277; // [rsp+9F8h] [rbp-100h]
  __int64 v278; // [rsp+A00h] [rbp-F8h]
  __int64 v279; // [rsp+A08h] [rbp-F0h]
  __int64 v280; // [rsp+A10h] [rbp-E8h]
  __int64 v281; // [rsp+A18h] [rbp-E0h]
  __int64 v282; // [rsp+A20h] [rbp-D8h]
  int v283; // [rsp+A28h] [rbp-D0h]
  int v284; // [rsp+A2Ch] [rbp-CCh]
  __int64 v285; // [rsp+A30h] [rbp-C8h]
  float v286; // [rsp+A38h] [rbp-C0h]
  __int64 v287; // [rsp+A40h] [rbp-B8h]
  unsigned int v288; // [rsp+A48h] [rbp-B0h]
  __int64 v289; // [rsp+A50h] [rbp-A8h]
  int v290; // [rsp+A58h] [rbp-A0h]
  __int64 v291; // [rsp+A60h] [rbp-98h]
  int v292; // [rsp+A68h] [rbp-90h]
  int v293; // [rsp+A6Ch] [rbp-8Ch]
  int v294; // [rsp+A70h] [rbp-88h]
  int v295; // [rsp+A74h] [rbp-84h]
  int v296; // [rsp+A78h] [rbp-80h]
  int v297; // [rsp+A7Ch] [rbp-7Ch]
  unsigned int v298; // [rsp+A80h] [rbp-78h]
  __int64 v299; // [rsp+A88h] [rbp-70h]
  int v300; // [rsp+A90h] [rbp-68h]
  __int64 v301; // [rsp+A98h] [rbp-60h]
  unsigned int v302; // [rsp+AA0h] [rbp-58h]
  int v303; // [rsp+AA4h] [rbp-54h]
  __int64 v304; // [rsp+AA8h] [rbp-50h]
  __int64 v305; // [rsp+AB0h] [rbp-48h]
  float v306; // [rsp+AB8h] [rbp-40h]
  float v307; // [rsp+ABCh] [rbp-3Ch]
  __int64 v308; // [rsp+AC0h] [rbp-38h]
  __int64 v309; // [rsp+AC8h] [rbp-30h]
  __int64 v310; // [rsp+AD0h] [rbp-28h]
  int v313; // [rsp+B10h] [rbp+18h] BYREF
  int v314; // [rsp+B18h] [rbp+20h] BYREF

  v314 = a4;
  v313 = a3;
  v10 = &v47;
  for ( i = 678; i != 0; --i )
  {
    *(_DWORD *)v10 = -858993460;
    v10 = (__int64 *)((char *)v10 + 4);
  }
  v242 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v47 = qword_7FF88CE0D2C0;
  v48 = sub_7FF88C7B3380();
  sub_7FF88C5915E0(v50);
  v51 = a1;
  v52 = strstr(a1, asc_7FF88CABD144);
  if ( v52 != nullptr )
  {
    if ( v52 == a1 )
    {
      v51 = &unk_7FF88CABD0BD;
    }
    else
    {
      v12 = sub_7FF88C6C8BE0(v50, a1, v52 - a1);
      v51 = (_BYTE *)sub_7FF88C59A420(v12);
    }
  }
  v243 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v244 = qword_7FF88CE16360;
  sub_7FF88C8A2610(v243, &v53, qword_7FF88CE16360, v51);
  v245 = *v51 == 0;
  v55 = v245;
  if ( a10 <= *(float *)&dword_7FF88CA69F60 )
  {
    v104 = dword_7FF88CACAD50;
    v105 = dword_7FF88CACACF0;
    v106 = *(float *)(v48 + 52) - *(float *)&dword_7FF88CACAD0C;
    v246 = *(float *)sub_7FF88C5D8D30(&v106, &v105, &v104);
  }
  else
  {
    v246 = a10;
  }
  v56[0] = v246;
  if ( *a2 < v313 )
    *a2 = v313;
  if ( v55 )
    v247 = 0.0;
  else
    v247 = v54 + *(float *)&dword_7FF88CA771A4;
  v57 = v247;
  v248 = v48 + 60;
  v13 = sub_7FF88C6306F0(v108, *(float *)&dword_7FF88CACADA4, *(float *)&dword_7FF88CACAC78);
  v249 = (_QWORD *)sub_7FF88C637420(v248, v109, v13);
  if ( v55 )
    v250 = 0.0;
  else
    v250 = v54;
  if ( v55 )
    v251 = dword_7FF88CA771A8;
  else
    v251 = dword_7FF88CA69F94;
  v252 = sub_7FF88C6306F0(v107, v56[0], v250 + *(float *)&v251);
  sub_7FF88C7F5BF0(v58, v249, v252);
  v14 = sub_7FF88C6306F0(v111, 0.0, v57);
  sub_7FF88C637480(v58, v112, v14);
  v253 = v15;
  v254 = sub_7FF88C6306F0(v110, *((float *)v58 + 2), *(float *)&dword_7FF88CA771A8);
  sub_7FF88C7F5BF0(v59, v253, v254);
  v234 = v58[0];
  sub_7FF88C7D6710(v48, a1, &v234);
  *(_DWORD *)v60 = *(_DWORD *)(v47 + 108);
  v16 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  v61 = sub_7FF88C7AA260(v16);
  sub_7FF88C7D6320(v62, a1);
  v63 = (float *)sub_7FF88C5E80A0(v47 + 672, v62);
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
  v256 = sub_7FF88C809380(&unk_7FF88CE157F0, v114, v62);
  v257 = v256;
  v242 |= 1u;
  v258 = v256;
  v259 = sub_7FF88C808F00(&unk_7FF88CE157F0, v115);
  v260 = v259;
  v242 |= 2u;
  v261 = v259;
  v262 = (unsigned __int8)sub_7FF88C7F83B0(v258, v259) != 0
      || (v17 = (_DWORD *)sub_7FF88C7F8CA0(&unk_7FF88CE157F0, v62), TickCount - *v17 > 0xC8);
  v113 = v262;
  if ( (v242 & 2) != 0 )
  {
    v242 &= ~2u;
    sub_7FF88C7F6DA0(v115);
  }
  if ( (v242 & 1) != 0 )
  {
    v242 &= ~1u;
    sub_7FF88C7F6DA0(v114);
  }
  if ( v113 )
    *v63 = 0.0;
  v18 = (DWORD *)sub_7FF88C7F8CA0(&unk_7FF88CE157F0, v62);
  *v18 = TickCount;
  v116 = dword_7FF88CA57BA4;
  v117 = 0;
  v118 = *v63 + (float)(v61 * *(float *)&dword_7FF88CA69F90);
  v19 = (float *)sub_7FF88C5D8D30(&v118, &v117, &v116);
  *v63 = *v19;
  v65 = *(float *)&dword_7FF88CA57BA4 - sub_7FF88C657E70();
  v66 = v58[0];
  *((float *)&v66 + 3) = *((float *)v58 + 3) * v65;
  v235 = v66;
  sub_7FF88C7B1960(v48, (__int64)&v235, 0);
  sub_7FF88C8068B0(v67, 32);
  v263 = sub_7FF88C7F4880(v119);
  v68[0] = ((unsigned __int8)*(_DWORD *)(v47 + 108) << 24) | 0x343434;
  v68[1] = ((unsigned __int8)*(_DWORD *)(v47 + 108) << 24) | 0x484848;
  v121 = *(_OWORD *)sub_7FF88C7F4AD0(v120, v68, v69);
  v236[0] = v121;
  sub_7FF88C7F5040(v67, v236, v263);
  v72 = 0;
  if ( (unsigned __int8)sub_7FF88C7AFD60(v48) != 0 && *v63 >= *(float *)&dword_7FF88CA57BA4 )
  {
    qmemcpy(&v236[1], v59, sizeof(_OWORD));
    v72 = sub_7FF88C7E5F40((_DWORD)a1, (unsigned int)&v236[1], (_DWORD)a2, (unsigned int)&v313, (__int64)&v314, a6);
    if ( v72 != 0 )
    {
      v73[0] = ((unsigned __int8)*(_DWORD *)(v47 + 108) << 24) | 0x484848;
      v73[1] = ((unsigned __int8)*(_DWORD *)(v47 + 108) << 24) | 0x5C5C5C;
      v237 = *(_OWORD *)sub_7FF88C7F4AD0(v122, v73, v74);
      sub_7FF88C7F8350(v67, &v237);
    }
    v264 = sub_7FF88C6306F0(&v124, *(float *)&dword_7FF88CA69F94, *(float *)&dword_7FF88CA69F94);
    v265 = sub_7FF88C6306F0(
             &v125,
             *(float *)v59 - *(float *)&dword_7FF88CA69F94,
             *((float *)v59 + 1) - *(float *)&dword_7FF88CA69F88);
    v238 = *(_OWORD *)sub_7FF88C7F5BF0(&v123, v265, v264);
    if ( sub_7FF88C7AF320(v48, (__int64)a1, &v238, v70, v71, 2048)
      || v72 != 0 && (unsigned __int8)sub_7FF88C7AF200(37) != 0 )
    {
      if ( (float)((float)*a2 - a7) < (float)v313 )
        v266 = (float)*a2;
      else
        v266 = a7;
      *a2 = (int)(float)((float)*a2 - v266);
    }
    if ( v70[0] != 0 )
    {
      v75[0] = ((unsigned __int8)*(_DWORD *)(v47 + 108) << 24) | 0x484848;
      v75[1] = ((unsigned __int8)*(_DWORD *)(v47 + 108) << 24) | 0x5C5C5C;
      v239 = *(_OWORD *)sub_7FF88C7F4AD0(v126, v75, v76);
      sub_7FF88C7F8350(v67, &v239);
    }
    v267 = sub_7FF88C6306F0(&v128, *(float *)&dword_7FF88CA69F94, *(float *)&dword_7FF88CA69F94);
    v268 = sub_7FF88C6306F0(
             &v129,
             (float)(*(float *)v59 + *(float *)&v59[1]) + *(float *)&dword_7FF88CA57BA4,
             *((float *)v59 + 1) - *(float *)&dword_7FF88CA69F88);
    v240 = *(_OWORD *)sub_7FF88C7F5BF0(&v127, v268, v267);
    if ( sub_7FF88C7AF320(v48, (__int64)a1, &v240, v70, v71, 2048)
      || v72 != 0 && (unsigned __int8)sub_7FF88C7AF200(39) != 0 )
    {
      if ( (float)v314 <= (float)((float)*a2 + a7) )
        v269 = (float)(v314 - *a2);
      else
        v269 = a7;
      *a2 = (int)(float)((float)*a2 + v269);
    }
    if ( v70[0] != 0 )
    {
      v77[0] = ((unsigned __int8)*(_DWORD *)(v47 + 108) << 24) | 0x484848;
      v77[1] = ((unsigned __int8)*(_DWORD *)(v47 + 108) << 24) | 0x5C5C5C;
      v241 = *(_OWORD *)sub_7FF88C7F4AD0(v130, v77, v78);
      sub_7FF88C7F8350(v67, &v241);
    }
  }
  *(_OWORD *)v79 = *(_OWORD *)(v47 + 840);
  if ( *(float *)&dword_7FF88CA57BA4 > *v63 )
  {
    v80 = v57 + *(float *)&dword_7FF88CA771C0;
    v131 = (int)*(float *)v58;
    LODWORD(v81) = *(_DWORD *)sub_7FF88C7F2230(v79, &v131);
    v132 = (int)*((float *)v58 + 1);
    DWORD1(v81) = *(_DWORD *)sub_7FF88C7F2230(&v79[1], &v132);
    v133 = (int)(float)((float)(*(float *)v58 + *((float *)v58 + 2)) + *(float *)&dword_7FF88CA771C0);
    DWORD2(v81) = *(_DWORD *)sub_7FF88C7F2290(&v79[2], &v133);
    v134 = (int)(float)(*((float *)v58 + 1) + (float)(v80 * v65));
    HIDWORD(v81) = *(_DWORD *)sub_7FF88C7F2290(&v79[3], &v134);
    *(_OWORD *)(v47 + 840) = v81;
    v270 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v270, &v81);
    v271 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    LOBYTE(v20) = 1;
    sub_7FF88C8A4380(v271, v20);
  }
  if ( v314 <= v313 )
  {
    v272 = 0.0;
  }
  else
  {
    v135 = dword_7FF88CA57BA4;
    v136 = 0;
    v137 = (float)((float)*a2 - (float)v313) / (float)(v314 - v313);
    v272 = *(float *)sub_7FF88C5D8D30(&v137, &v136, &v135);
  }
  v82 = v272;
  v138 = (float)(v272 * v56[0]) - *(float *)&dword_7FF88CA57BA4;
  v139 = 0;
  v83 = *(float *)sub_7FF88C62B030(&v139, &v138);
  if ( a5 != nullptr || (a6 & 0x800) == 0 )
  {
    if ( a5 != nullptr )
      sub_7FF88C7F22F0(v49, a5, (unsigned int)(*a2 - a8));
    else
      sub_7FF88C7F22F0(v49, asc_7FF88CABD150, (float)*a2);
  }
  else
  {
    sub_7FF88C7F22F0(v49, "%d", *a2 - a8);
  }
  v273 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v274 = qword_7FF88CE16368;
  sub_7FF88C8A2610(v273, v84, qword_7FF88CE16368, v49);
  if ( !v55 )
  {
    v275 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v141 = *(_QWORD *)sub_7FF88C6306F0(v140, 0.0, 0.0);
    v142 = v141;
    v143 = v141;
    v276 = (v60[0] << 24) | 0xCDCDCD;
    v277 = qword_7FF88CE16360;
    sub_7FF88C8A0C90(v275, v51, *(float *)v58, *((float *)v58 + 1), 0, qword_7FF88CE16360, 0, v276, *(float *)&v141);
  }
  if ( a9 != 0 )
  {
    LODWORD(v84[3]) = dword_7FF88CA69F88;
    v84[4] = X;
    v85 = sub_7FF88C69F2B0(*((float *)v59 + 1) + (float)(*((float *)&v59[1] + 1) * *(float *)&dword_7FF88CA69F70));
    v86 = sub_7FF88C6583F0();
    v87 = (float)(sub_7FF88C69F2B0(*(float *)v59) - X) - *(float *)&dword_7FF88CA69F88;
    v88 = sub_7FF88C69F2B0(*(float *)v59 + *(float *)&v59[1]) + X;
    v89 = (v60[0] << 24) | 0x787878;
    v278 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v147 = *(_QWORD *)sub_7FF88C6306F0(&v144, *(float *)&dword_7FF88CA69F88, *(float *)&dword_7FF88CA57BA4);
    v149 = v147;
    v146 = *(_QWORD *)sub_7FF88C6306F0(&v145, v87, v85);
    v148 = v146;
    LOBYTE(v40) = 0;
    sub_7FF88C89D7C0(v278, v146, v149, v89, v40);
    v279 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v153 = *(_QWORD *)sub_7FF88C6306F0(&v150, *(float *)&dword_7FF88CA69F88, *(float *)&dword_7FF88CA57BA4);
    v155 = v153;
    v152 = *(_QWORD *)sub_7FF88C6306F0(&v151, v88, v86);
    v154 = v152;
    LOBYTE(v41) = 0;
    sub_7FF88C89D7C0(v279, v152, v155, v89, v41);
    v280 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v159 = *(_QWORD *)sub_7FF88C6306F0(&v156, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v161 = v159;
    v158 = *(_QWORD *)sub_7FF88C6306F0(&v157, v88 + *(float *)&dword_7FF88CA57BA4, v86 - *(float *)&dword_7FF88CA57BA4);
    v160 = v158;
    LOBYTE(v42) = 0;
    sub_7FF88C89D7C0(v280, v158, v161, v89, v42);
    v281 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v165 = *(_QWORD *)sub_7FF88C6306F0(&v162, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v167 = v165;
    v164 = *(_QWORD *)sub_7FF88C6306F0(&v163, v88 + *(float *)&dword_7FF88CA57BA4, v86 + *(float *)&dword_7FF88CA57BA4);
    v166 = v164;
    LOBYTE(v43) = 0;
    sub_7FF88C89D7C0(v281, v164, v167, v89, v43);
  }
  v282 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v283 = (v60[0] << 24) | 0x484848;
  v284 = (v60[0] << 24) | 0x343434;
  v21 = sub_7FF88C6306F0(&v168, 0.0, *(float *)&dword_7FF88CA57BA4);
  v173 = *(_QWORD *)sub_7FF88C637420(&v59[1], v169, v21);
  v176 = v173;
  v177 = v173;
  v179 = v173;
  v22 = sub_7FF88C6306F0(&v170, 0.0, *(float *)&dword_7FF88CA57BA4);
  sub_7FF88C637480(v59, v171, v22);
  v172 = *v23;
  v174 = v172;
  v175 = v172;
  v178 = v172;
  LOBYTE(v45) = 0;
  sub_7FF88C89DB20(v282, v172, v179, v284, v283, 1, v45);
  if ( (a6 & 0x80000) != 0 )
  {
    v90[0] = v56[0] * *(float *)&dword_7FF88CA69F70;
    v180 = (float)((float)((float)*a2 - (float)v313) / (float)(v314 - v313)) * v56[0];
    v285 = sub_7FF88C62B0F0(v56, &v180);
    v181 = 0;
    v91[0] = *(float *)sub_7FF88C62B030(&v181, v285);
    v92 = *(float *)sub_7FF88C62B0F0(v90, v91);
    if ( v91[0] <= v90[0] )
      v286 = v90[0] - v91[0];
    else
      v286 = v91[0] - v90[0];
    v93 = v286;
    if ( v286 > *(float *)&dword_7FF88CA69F70 )
    {
      v24 = sub_7FF88C6689B0();
      v94 = ((__int64 (__fastcall *)(__int64))sub_7FF88C816360)(v24);
      v287 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v288 = (unsigned __int8)v94 | (BYTE1(v94) << 8) | (BYTE2(v94) << 16) | (v60[0] << 24);
      v186 = *(_QWORD *)sub_7FF88C6306F0(&v182, v93, *((float *)&v59[1] + 1));
      v188 = v186;
      v190 = v186;
      v25 = sub_7FF88C6306F0(&v183, v92, *(float *)&dword_7FF88CA57BA4);
      sub_7FF88C637480(v59, v184, v25);
      v185 = *v26;
      v187 = v185;
      v189 = v185;
      LOBYTE(v44) = 0;
      sub_7FF88C89D7C0(v287, v185, v190, v288, v44);
      v289 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v191 = 0;
      v192 = 120;
      v290 = (unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v192, &v191, v60) << 24;
      v197 = *(_QWORD *)sub_7FF88C6306F0(&v193, v93, *((float *)&v59[1] + 1));
      v199 = v197;
      v201 = v197;
      v27 = sub_7FF88C6306F0(&v194, v92, *(float *)&dword_7FF88CA57BA4);
      sub_7FF88C637480(v59, v195, v27);
      v196 = *v28;
      v198 = v196;
      v200 = v196;
      LOBYTE(v46) = 0;
      sub_7FF88C89DB20(v289, v196, v201, 0, v290, 1, v46);
    }
  }
  else
  {
    v291 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v292 = v60[0] << 24;
    v29 = sub_7FF88C6689B0();
    v293 = (unsigned __int8)((unsigned int)((__int64 (__fastcall *)(__int64))sub_7FF88C816360)(v29) >> 16) << 16;
    v294 = v293 | v292;
    v30 = sub_7FF88C6689B0();
    v295 = (unsigned __int8)((unsigned __int16)((__int64 (__fastcall *)(__int64))sub_7FF88C816360)(v30) >> 8) << 8;
    v296 = v295 | v294;
    v31 = sub_7FF88C6689B0();
    sub_7FF88C816360(v31);
    v297 = v32;
    v298 = v32 | v296;
    v206 = *(_QWORD *)sub_7FF88C6306F0(&v202, v83, *((float *)&v59[1] + 1));
    v208 = v206;
    v210 = v206;
    v33 = sub_7FF88C6306F0(&v203, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    sub_7FF88C637480(v59, v204, v33);
    v205 = *v34;
    v207 = v205;
    v209 = v205;
    LOBYTE(v44) = 0;
    sub_7FF88C89D7C0(v291, v205, v210, v298, v44);
    v299 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v211 = 0;
    v212 = 120;
    v300 = (unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v212, &v211, v60) << 24;
    v217 = *(_QWORD *)sub_7FF88C6306F0(&v213, v83, *((float *)&v59[1] + 1));
    v219 = v217;
    v221 = v217;
    v35 = sub_7FF88C6306F0(&v214, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    sub_7FF88C637480(v59, v215, v35);
    v216 = *v36;
    v218 = v216;
    v220 = v216;
    LOBYTE(v46) = 0;
    sub_7FF88C89DB20(v299, v216, v221, 0, v300, 1, v46);
  }
  v95 = 12;
  v301 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v302 = (v60[0] << 24) | 0xC0C0C;
  v37 = sub_7FF88C6306F0(&v222, 0.0, *(float *)&dword_7FF88CA57BA4);
  sub_7FF88C637480(&v59[1], v223, v37);
  v224 = *v38;
  v225 = v224;
  sub_7FF88C89D270(v301, v59[0], v224, *(float *)&dword_7FF88CA57BA4, v302);
  v96 = (float)(*(float *)v59 + v83) - (float)(v84[0] * *(float *)&dword_7FF88CA69F70);
  v97 = *((float *)v59 + 1) - *(float *)&dword_7FF88CA57BA4;
  if ( *(int *)v60 <= 200 )
    v303 = *(_DWORD *)v60;
  else
    v303 = 200;
  v98 = v303;
  v99 = ((unsigned __int8)v303 << 24) | 0xF0F0F;
  v100 = &unk_7FF88CACAAA0;
  v101 = (float *)&unk_7FF88CACAAA0;
  v102 = aBackCalledOnEm_2;
  while ( v101 != (float *)v102 )
  {
    v103 = v101;
    v304 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v227 = *(_QWORD *)sub_7FF88C6306F0(&v226, 0.0, 0.0);
    v228 = v227;
    v229 = v227;
    v230 = v227;
    v305 = qword_7FF88CE16368;
    v306 = v97 + v103[1];
    v307 = v96 + *v103;
    sub_7FF88C8A0C90(v304, v49, v307, v306, 0, qword_7FF88CE16368, 0, v99, *(float *)&v227);
    v101 += 2;
  }
  v308 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v232 = *(_QWORD *)sub_7FF88C6306F0(&v231, 0.0, 0.0);
  v233 = v232;
  v309 = qword_7FF88CE16368;
  sub_7FF88C8A0C90(
    v308,
    v49,
    v96,
    v97,
    0,
    qword_7FF88CE16368,
    0,
    ((unsigned __int8)v98 << 24) | 0xFFFFFF,
    *(float *)&v232);
  if ( *(float *)&dword_7FF88CA57BA4 > *v63 )
  {
    *(_OWORD *)(v47 + 840) = *(_OWORD *)v79;
    v310 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v310, v79);
  }
  sub_7FF88C7F7B00(v67);
  sub_7FF88C592D60(v62);
  return sub_7FF88C592D60(v50);
}
