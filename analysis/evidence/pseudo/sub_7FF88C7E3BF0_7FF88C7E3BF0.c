// Hidden C++ exception states: #wind=6
double __fastcall sub_7FF88C7E3BF0(
        _BYTE *a1,
        float *a2,
        float a3,
        float a4,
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
  int v25; // eax
  float *v26; // rax
  __int64 *v27; // rax
  float *v28; // rax
  __int64 *v29; // rax
  __int64 v30; // rax
  unsigned __int8 v31; // eax^2
  __int64 v32; // rax
  unsigned __int8 v33; // ah
  __int64 v34; // rax
  unsigned __int8 v35; // al
  float *v36; // rax
  __int64 *v37; // rax
  float *v38; // rax
  __int64 *v39; // rax
  float *v40; // rax
  __int64 *v41; // rax
  int v43; // [rsp+20h] [rbp-AD8h]
  int v44; // [rsp+20h] [rbp-AD8h]
  int v45; // [rsp+20h] [rbp-AD8h]
  int v46; // [rsp+20h] [rbp-AD8h]
  int v47; // [rsp+20h] [rbp-AD8h]
  __int64 v48; // [rsp+30h] [rbp-AC8h]
  __int64 v49; // [rsp+30h] [rbp-AC8h]
  __int64 v50; // [rsp+50h] [rbp-AA8h] BYREF
  __int64 v51; // [rsp+58h] [rbp-AA0h]
  _BYTE v52[136]; // [rsp+70h] [rbp-A88h] BYREF
  _BYTE v53[48]; // [rsp+F8h] [rbp-A00h] BYREF
  _BYTE *v54; // [rsp+128h] [rbp-9D0h]
  char *v55; // [rsp+130h] [rbp-9C8h]
  float v56; // [rsp+148h] [rbp-9B0h] BYREF
  float v57; // [rsp+14Ch] [rbp-9ACh]
  bool v58; // [rsp+154h] [rbp-9A4h]
  float v59[4]; // [rsp+164h] [rbp-994h] BYREF
  float v60; // [rsp+174h] [rbp-984h]
  _OWORD v61[3]; // [rsp+188h] [rbp-970h] BYREF
  __int64 v62[4]; // [rsp+1B8h] [rbp-940h] BYREF
  unsigned __int8 v63[16]; // [rsp+1E4h] [rbp-914h] BYREF
  float v64; // [rsp+1F4h] [rbp-904h]
  _BYTE v65[48]; // [rsp+208h] [rbp-8F0h] BYREF
  float *v66; // [rsp+238h] [rbp-8C0h]
  DWORD TickCount; // [rsp+240h] [rbp-8B8h]
  float v68; // [rsp+244h] [rbp-8B4h]
  __int128 v69; // [rsp+258h] [rbp-8A0h]
  _BYTE v70[48]; // [rsp+288h] [rbp-870h] BYREF
  _DWORD v71[2]; // [rsp+2B8h] [rbp-840h] BYREF
  char v72[20]; // [rsp+2C0h] [rbp-838h] BYREF
  _BYTE v73[32]; // [rsp+2D4h] [rbp-824h] BYREF
  char v74[16]; // [rsp+2F4h] [rbp-804h] BYREF
  char v75; // [rsp+304h] [rbp-7F4h]
  _DWORD v76[2]; // [rsp+308h] [rbp-7F0h] BYREF
  char v77[8]; // [rsp+310h] [rbp-7E8h] BYREF
  _DWORD v78[2]; // [rsp+318h] [rbp-7E0h] BYREF
  char v79[8]; // [rsp+320h] [rbp-7D8h] BYREF
  _DWORD v80[2]; // [rsp+328h] [rbp-7D0h] BYREF
  char v81[24]; // [rsp+330h] [rbp-7C8h] BYREF
  _DWORD v82[4]; // [rsp+348h] [rbp-7B0h] BYREF
  float v83; // [rsp+364h] [rbp-794h]
  __int128 v84; // [rsp+378h] [rbp-780h] BYREF
  float v85; // [rsp+394h] [rbp-764h]
  float v86; // [rsp+398h] [rbp-760h]
  float v87[5]; // [rsp+3A8h] [rbp-750h] BYREF
  float v88; // [rsp+3BCh] [rbp-73Ch]
  float v89; // [rsp+3C0h] [rbp-738h]
  float v90; // [rsp+3C4h] [rbp-734h]
  float v91; // [rsp+3C8h] [rbp-730h]
  unsigned int v92; // [rsp+3CCh] [rbp-72Ch]
  float v93[8]; // [rsp+3D4h] [rbp-724h] BYREF
  float v94[4]; // [rsp+3F4h] [rbp-704h] BYREF
  float v95; // [rsp+404h] [rbp-6F4h]
  float v96; // [rsp+408h] [rbp-6F0h]
  int v97; // [rsp+40Ch] [rbp-6ECh]
  int v98; // [rsp+410h] [rbp-6E8h]
  float v99; // [rsp+414h] [rbp-6E4h]
  float v100; // [rsp+418h] [rbp-6E0h]
  int v101; // [rsp+41Ch] [rbp-6DCh]
  int v102; // [rsp+420h] [rbp-6D8h]
  void *v103; // [rsp+428h] [rbp-6D0h]
  float *v104; // [rsp+430h] [rbp-6C8h]
  float *v105; // [rsp+438h] [rbp-6C0h]
  float *v106; // [rsp+440h] [rbp-6B8h]
  int v107; // [rsp+450h] [rbp-6A8h] BYREF
  int v108; // [rsp+454h] [rbp-6A4h] BYREF
  float v109; // [rsp+458h] [rbp-6A0h] BYREF
  float v110[2]; // [rsp+45Ch] [rbp-69Ch] BYREF
  float v111[2]; // [rsp+464h] [rbp-694h] BYREF
  char v112[8]; // [rsp+46Ch] [rbp-68Ch] BYREF
  float v113[2]; // [rsp+474h] [rbp-684h] BYREF
  float v114[2]; // [rsp+47Ch] [rbp-67Ch] BYREF
  char v115[8]; // [rsp+484h] [rbp-674h] BYREF
  bool v116; // [rsp+48Ch] [rbp-66Ch]
  _BYTE v117[24]; // [rsp+490h] [rbp-668h] BYREF
  _BYTE v118[24]; // [rsp+4A8h] [rbp-650h] BYREF
  int v119; // [rsp+4C0h] [rbp-638h] BYREF
  int v120; // [rsp+4C4h] [rbp-634h] BYREF
  float v121; // [rsp+4C8h] [rbp-630h] BYREF
  char v122[4]; // [rsp+4CCh] [rbp-62Ch] BYREF
  char v123[16]; // [rsp+4D0h] [rbp-628h] BYREF
  __int128 v124; // [rsp+4E0h] [rbp-618h]
  char v125[16]; // [rsp+4F0h] [rbp-608h] BYREF
  __int64 v126; // [rsp+500h] [rbp-5F8h] BYREF
  float v127; // [rsp+510h] [rbp-5E8h] BYREF
  float v128; // [rsp+518h] [rbp-5E0h] BYREF
  char v129[16]; // [rsp+520h] [rbp-5D8h] BYREF
  __int64 v130; // [rsp+530h] [rbp-5C8h] BYREF
  float v131; // [rsp+540h] [rbp-5B8h] BYREF
  float v132; // [rsp+548h] [rbp-5B0h] BYREF
  char v133[16]; // [rsp+550h] [rbp-5A8h] BYREF
  int v134; // [rsp+560h] [rbp-598h] BYREF
  int v135; // [rsp+564h] [rbp-594h] BYREF
  int v136; // [rsp+568h] [rbp-590h] BYREF
  int v137; // [rsp+56Ch] [rbp-58Ch] BYREF
  int v138; // [rsp+570h] [rbp-588h] BYREF
  int v139; // [rsp+574h] [rbp-584h] BYREF
  float v140; // [rsp+578h] [rbp-580h] BYREF
  float v141; // [rsp+57Ch] [rbp-57Ch] BYREF
  int v142; // [rsp+580h] [rbp-578h] BYREF
  float v143[3]; // [rsp+584h] [rbp-574h] BYREF
  __int64 v144; // [rsp+590h] [rbp-568h]
  __int64 v145; // [rsp+598h] [rbp-560h]
  __int64 v146; // [rsp+5A0h] [rbp-558h]
  float v147; // [rsp+5A8h] [rbp-550h] BYREF
  float v148; // [rsp+5B0h] [rbp-548h] BYREF
  __int64 v149; // [rsp+5B8h] [rbp-540h]
  __int64 v150; // [rsp+5C0h] [rbp-538h]
  __int64 v151; // [rsp+5C8h] [rbp-530h]
  __int64 v152; // [rsp+5D0h] [rbp-528h]
  float v153; // [rsp+5D8h] [rbp-520h] BYREF
  float v154; // [rsp+5E0h] [rbp-518h] BYREF
  __int64 v155; // [rsp+5E8h] [rbp-510h]
  __int64 v156; // [rsp+5F0h] [rbp-508h]
  __int64 v157; // [rsp+5F8h] [rbp-500h]
  __int64 v158; // [rsp+600h] [rbp-4F8h]
  float v159; // [rsp+608h] [rbp-4F0h] BYREF
  float v160; // [rsp+610h] [rbp-4E8h] BYREF
  __int64 v161; // [rsp+618h] [rbp-4E0h]
  __int64 v162; // [rsp+620h] [rbp-4D8h]
  __int64 v163; // [rsp+628h] [rbp-4D0h]
  __int64 v164; // [rsp+630h] [rbp-4C8h]
  float v165; // [rsp+638h] [rbp-4C0h] BYREF
  float v166; // [rsp+640h] [rbp-4B8h] BYREF
  __int64 v167; // [rsp+648h] [rbp-4B0h]
  __int64 v168; // [rsp+650h] [rbp-4A8h]
  __int64 v169; // [rsp+658h] [rbp-4A0h]
  __int64 v170; // [rsp+660h] [rbp-498h]
  float v171; // [rsp+668h] [rbp-490h] BYREF
  char v172[8]; // [rsp+670h] [rbp-488h] BYREF
  float v173; // [rsp+678h] [rbp-480h] BYREF
  char v174[8]; // [rsp+680h] [rbp-478h] BYREF
  __int64 v175; // [rsp+688h] [rbp-470h]
  __int64 v176; // [rsp+690h] [rbp-468h]
  __int64 v177; // [rsp+698h] [rbp-460h]
  __int64 v178; // [rsp+6A0h] [rbp-458h]
  __int64 v179; // [rsp+6A8h] [rbp-450h]
  __int64 v180; // [rsp+6B0h] [rbp-448h]
  __int64 v181; // [rsp+6B8h] [rbp-440h]
  __int64 v182; // [rsp+6C0h] [rbp-438h]
  float v183; // [rsp+6C8h] [rbp-430h] BYREF
  int v184; // [rsp+6CCh] [rbp-42Ch] BYREF
  float v185; // [rsp+6D0h] [rbp-428h] BYREF
  float v186; // [rsp+6D8h] [rbp-420h] BYREF
  char v187[8]; // [rsp+6E0h] [rbp-418h] BYREF
  __int64 v188; // [rsp+6E8h] [rbp-410h]
  __int64 v189; // [rsp+6F0h] [rbp-408h]
  __int64 v190; // [rsp+6F8h] [rbp-400h]
  __int64 v191; // [rsp+700h] [rbp-3F8h]
  __int64 v192; // [rsp+708h] [rbp-3F0h]
  __int64 v193; // [rsp+710h] [rbp-3E8h]
  int v194; // [rsp+718h] [rbp-3E0h] BYREF
  int v195; // [rsp+71Ch] [rbp-3DCh] BYREF
  float v196; // [rsp+720h] [rbp-3D8h] BYREF
  float v197; // [rsp+728h] [rbp-3D0h] BYREF
  char v198[8]; // [rsp+730h] [rbp-3C8h] BYREF
  __int64 v199; // [rsp+738h] [rbp-3C0h]
  __int64 v200; // [rsp+740h] [rbp-3B8h]
  __int64 v201; // [rsp+748h] [rbp-3B0h]
  __int64 v202; // [rsp+750h] [rbp-3A8h]
  __int64 v203; // [rsp+758h] [rbp-3A0h]
  __int64 v204; // [rsp+760h] [rbp-398h]
  float v205; // [rsp+768h] [rbp-390h] BYREF
  float v206; // [rsp+770h] [rbp-388h] BYREF
  char v207[8]; // [rsp+778h] [rbp-380h] BYREF
  __int64 v208; // [rsp+780h] [rbp-378h]
  __int64 v209; // [rsp+788h] [rbp-370h]
  __int64 v210; // [rsp+790h] [rbp-368h]
  __int64 v211; // [rsp+798h] [rbp-360h]
  __int64 v212; // [rsp+7A0h] [rbp-358h]
  __int64 v213; // [rsp+7A8h] [rbp-350h]
  int v214; // [rsp+7B0h] [rbp-348h] BYREF
  int v215; // [rsp+7B4h] [rbp-344h] BYREF
  float v216; // [rsp+7B8h] [rbp-340h] BYREF
  float v217; // [rsp+7C0h] [rbp-338h] BYREF
  char v218[8]; // [rsp+7C8h] [rbp-330h] BYREF
  __int64 v219; // [rsp+7D0h] [rbp-328h]
  __int64 v220; // [rsp+7D8h] [rbp-320h]
  __int64 v221; // [rsp+7E0h] [rbp-318h]
  __int64 v222; // [rsp+7E8h] [rbp-310h]
  __int64 v223; // [rsp+7F0h] [rbp-308h]
  __int64 v224; // [rsp+7F8h] [rbp-300h]
  float v225; // [rsp+800h] [rbp-2F8h] BYREF
  char v226[8]; // [rsp+808h] [rbp-2F0h] BYREF
  __int64 v227; // [rsp+810h] [rbp-2E8h]
  __int64 v228; // [rsp+818h] [rbp-2E0h]
  float v229; // [rsp+820h] [rbp-2D8h] BYREF
  __int64 v230; // [rsp+828h] [rbp-2D0h]
  __int64 v231; // [rsp+830h] [rbp-2C8h]
  __int64 v232; // [rsp+838h] [rbp-2C0h]
  __int64 v233; // [rsp+840h] [rbp-2B8h]
  float v234; // [rsp+848h] [rbp-2B0h] BYREF
  __int64 v235; // [rsp+850h] [rbp-2A8h]
  __int64 v236; // [rsp+858h] [rbp-2A0h]
  __int128 v237; // [rsp+860h] [rbp-298h] BYREF
  __int128 v238; // [rsp+870h] [rbp-288h] BYREF
  _OWORD v239[2]; // [rsp+880h] [rbp-278h] BYREF
  __int128 v240; // [rsp+8A0h] [rbp-258h] BYREF
  __int128 v241; // [rsp+8B0h] [rbp-248h] BYREF
  __int128 v242; // [rsp+8C0h] [rbp-238h] BYREF
  __int128 v243; // [rsp+8D0h] [rbp-228h] BYREF
  __int128 v244; // [rsp+8E0h] [rbp-218h] BYREF
  int v245; // [rsp+8F0h] [rbp-208h]
  __int64 v246; // [rsp+8F8h] [rbp-200h]
  __int64 v247; // [rsp+900h] [rbp-1F8h]
  BOOL v248; // [rsp+908h] [rbp-1F0h]
  float v249; // [rsp+90Ch] [rbp-1ECh]
  float v250; // [rsp+910h] [rbp-1E8h]
  __int64 v251; // [rsp+918h] [rbp-1E0h]
  _QWORD *v252; // [rsp+920h] [rbp-1D8h]
  float v253; // [rsp+928h] [rbp-1D0h]
  int v254; // [rsp+92Ch] [rbp-1CCh]
  float *v255; // [rsp+930h] [rbp-1C8h]
  _QWORD *v256; // [rsp+938h] [rbp-1C0h]
  float *v257; // [rsp+940h] [rbp-1B8h]
  __int64 v259; // [rsp+950h] [rbp-1A8h]
  __int64 v260; // [rsp+958h] [rbp-1A0h]
  __int64 v261; // [rsp+960h] [rbp-198h]
  __int64 v262; // [rsp+968h] [rbp-190h]
  __int64 v263; // [rsp+970h] [rbp-188h]
  __int64 v264; // [rsp+978h] [rbp-180h]
  BOOL v265; // [rsp+980h] [rbp-178h]
  __int64 v266; // [rsp+988h] [rbp-170h]
  float *v267; // [rsp+990h] [rbp-168h]
  float *v268; // [rsp+998h] [rbp-160h]
  float v269; // [rsp+9A0h] [rbp-158h]
  float *v270; // [rsp+9A8h] [rbp-150h]
  float *v271; // [rsp+9B0h] [rbp-148h]
  float v272; // [rsp+9B8h] [rbp-140h]
  __int64 v273; // [rsp+9C0h] [rbp-138h]
  __int64 v274; // [rsp+9C8h] [rbp-130h]
  float v275; // [rsp+9D0h] [rbp-128h]
  __int64 v276; // [rsp+9D8h] [rbp-120h]
  __int64 v277; // [rsp+9E0h] [rbp-118h]
  __int64 v278; // [rsp+9E8h] [rbp-110h]
  int v279; // [rsp+9F0h] [rbp-108h]
  __int64 v280; // [rsp+9F8h] [rbp-100h]
  __int64 v281; // [rsp+A00h] [rbp-F8h]
  __int64 v282; // [rsp+A08h] [rbp-F0h]
  __int64 v283; // [rsp+A10h] [rbp-E8h]
  __int64 v284; // [rsp+A18h] [rbp-E0h]
  __int64 v285; // [rsp+A20h] [rbp-D8h]
  int v286; // [rsp+A28h] [rbp-D0h]
  int v287; // [rsp+A2Ch] [rbp-CCh]
  __int64 v288; // [rsp+A30h] [rbp-C8h]
  float v289; // [rsp+A38h] [rbp-C0h]
  __int64 v290; // [rsp+A40h] [rbp-B8h]
  unsigned int v291; // [rsp+A48h] [rbp-B0h]
  __int64 v292; // [rsp+A50h] [rbp-A8h]
  int v293; // [rsp+A58h] [rbp-A0h]
  __int64 v294; // [rsp+A60h] [rbp-98h]
  int v295; // [rsp+A68h] [rbp-90h]
  int v296; // [rsp+A6Ch] [rbp-8Ch]
  int v297; // [rsp+A70h] [rbp-88h]
  int v298; // [rsp+A74h] [rbp-84h]
  int v299; // [rsp+A78h] [rbp-80h]
  int v300; // [rsp+A7Ch] [rbp-7Ch]
  unsigned int v301; // [rsp+A80h] [rbp-78h]
  __int64 v302; // [rsp+A88h] [rbp-70h]
  int v303; // [rsp+A90h] [rbp-68h]
  __int64 v304; // [rsp+A98h] [rbp-60h]
  unsigned int v305; // [rsp+AA0h] [rbp-58h]
  int v306; // [rsp+AA4h] [rbp-54h]
  __int64 v307; // [rsp+AA8h] [rbp-50h]
  __int64 v308; // [rsp+AB0h] [rbp-48h]
  float v309; // [rsp+AB8h] [rbp-40h]
  float v310; // [rsp+ABCh] [rbp-3Ch]
  __int64 v311; // [rsp+AC0h] [rbp-38h]
  __int64 v312; // [rsp+AC8h] [rbp-30h]
  __int64 v313; // [rsp+AD0h] [rbp-28h]
  float v316; // [rsp+B10h] [rbp+18h] BYREF
  float v317; // [rsp+B18h] [rbp+20h] BYREF

  v317 = a4;
  v316 = a3;
  v10 = &v50;
  for ( i = 678; i != 0; --i )
  {
    *(_DWORD *)v10 = -858993460;
    v10 = (__int64 *)((char *)v10 + 4);
  }
  v245 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v50 = qword_7FF88CE0D2C0;
  v51 = sub_7FF88C7B3380();
  sub_7FF88C5915E0(v53);
  v54 = a1;
  v55 = strstr(a1, asc_7FF88CABD138);
  if ( v55 != nullptr )
  {
    if ( v55 == a1 )
    {
      v54 = &unk_7FF88CABD0AF;
    }
    else
    {
      v12 = sub_7FF88C6C8BE0(v53, a1, v55 - a1);
      v54 = (_BYTE *)sub_7FF88C59A420(v12);
    }
  }
  v246 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v247 = qword_7FF88CE16360;
  sub_7FF88C8A2610(v246, &v56, qword_7FF88CE16360, v54);
  v248 = *v54 == 0;
  v58 = v248;
  if ( a10 <= *(float *)&dword_7FF88CA69F60 )
  {
    v107 = dword_7FF88CACAD50;
    v108 = dword_7FF88CACACF0;
    v109 = *(float *)(v51 + 52) - *(float *)&dword_7FF88CACAD0C;
    v249 = *(float *)sub_7FF88C5D8D30(&v109, &v108, &v107);
  }
  else
  {
    v249 = a10;
  }
  v59[0] = v249;
  if ( v316 > *a2 )
    *a2 = v316;
  if ( v58 )
    v250 = 0.0;
  else
    v250 = v57 + *(float *)&dword_7FF88CA771A4;
  v60 = v250;
  v251 = v51 + 60;
  v13 = sub_7FF88C6306F0(v111, *(float *)&dword_7FF88CACADA4, *(float *)&dword_7FF88CACAC78);
  v252 = (_QWORD *)sub_7FF88C637420(v251, v112, v13);
  if ( v58 )
    v253 = 0.0;
  else
    v253 = v57;
  if ( v58 )
    v254 = dword_7FF88CA771A8;
  else
    v254 = dword_7FF88CA69F94;
  v255 = sub_7FF88C6306F0(v110, v59[0], v253 + *(float *)&v254);
  sub_7FF88C7F5BF0(v61, v252, v255);
  v14 = sub_7FF88C6306F0(v114, 0.0, v60);
  sub_7FF88C637480(v61, v115, v14);
  v256 = v15;
  v257 = sub_7FF88C6306F0(v113, *((float *)v61 + 2), *(float *)&dword_7FF88CA771A8);
  sub_7FF88C7F5BF0(v62, v256, v257);
  v237 = v61[0];
  sub_7FF88C7D6710(v51, a1, &v237);
  *(_DWORD *)v63 = *(_DWORD *)(v50 + 108);
  v16 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  v64 = sub_7FF88C7AA260(v16);
  sub_7FF88C7D6320(v65, a1);
  v66 = (float *)sub_7FF88C5E80A0(v50 + 672, v65);
  if ( dword_7FF88CE157E0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE157E0);
    if ( dword_7FF88CE157E0 == -1 )
    {
      sub_7FF88C806850(&unk_7FF88CE15790, 80);
      sub_7FF88C7F4EC0(&unk_7FF88CE15790);
      atexit(sub_7FF88CA4FDA0);
      Init_thread_footer(&dword_7FF88CE157E0);
    }
  }
  TickCount = GetTickCount();
  v259 = sub_7FF88C809380(&unk_7FF88CE15790, v117, v65);
  v260 = v259;
  v245 |= 1u;
  v261 = v259;
  v262 = sub_7FF88C808F00(&unk_7FF88CE15790, v118);
  v263 = v262;
  v245 |= 2u;
  v264 = v262;
  v265 = (unsigned __int8)sub_7FF88C7F83B0(v261, v262) != 0
      || (v17 = (_DWORD *)sub_7FF88C7F8CA0(&unk_7FF88CE15790, v65), TickCount - *v17 > 0xC8);
  v116 = v265;
  if ( (v245 & 2) != 0 )
  {
    v245 &= ~2u;
    sub_7FF88C7F6DA0(v118);
  }
  if ( (v245 & 1) != 0 )
  {
    v245 &= ~1u;
    sub_7FF88C7F6DA0(v117);
  }
  if ( v116 )
    *v66 = 0.0;
  v18 = (DWORD *)sub_7FF88C7F8CA0(&unk_7FF88CE15790, v65);
  *v18 = TickCount;
  v119 = dword_7FF88CA57BA4;
  v120 = 0;
  v121 = *v66 + (float)(v64 * *(float *)&dword_7FF88CA69F90);
  v19 = (float *)sub_7FF88C5D8D30(&v121, &v120, &v119);
  *v66 = *v19;
  v68 = *(float *)&dword_7FF88CA57BA4 - sub_7FF88C657E70();
  v69 = v61[0];
  *((float *)&v69 + 3) = *((float *)v61 + 3) * v68;
  v238 = v69;
  sub_7FF88C7B1960(v51, (__int64)&v238, 0);
  sub_7FF88C8068B0(v70, 32);
  v266 = sub_7FF88C7F4880(v122);
  v71[0] = ((unsigned __int8)*(_DWORD *)(v50 + 108) << 24) | 0x343434;
  v71[1] = ((unsigned __int8)*(_DWORD *)(v50 + 108) << 24) | 0x484848;
  v124 = *(_OWORD *)sub_7FF88C7F4AD0(v123, v71, v72);
  v239[0] = v124;
  sub_7FF88C7F5040(v70, v239, v266);
  v75 = 0;
  if ( (unsigned __int8)sub_7FF88C7AFD60(v51) != 0 && *v66 >= *(float *)&dword_7FF88CA57BA4 )
  {
    qmemcpy(&v239[1], v62, sizeof(_OWORD));
    v75 = sub_7FF88C7E66F0((_DWORD)a1, (unsigned int)&v239[1], (_DWORD)a2, (unsigned int)&v316, (__int64)&v317, a6);
    if ( v75 != 0 )
    {
      v76[0] = ((unsigned __int8)*(_DWORD *)(v50 + 108) << 24) | 0x484848;
      v76[1] = ((unsigned __int8)*(_DWORD *)(v50 + 108) << 24) | 0x5C5C5C;
      v240 = *(_OWORD *)sub_7FF88C7F4AD0(v125, v76, v77);
      sub_7FF88C7F8350(v70, &v240);
    }
    v267 = sub_7FF88C6306F0(&v127, *(float *)&dword_7FF88CA69F94, *(float *)&dword_7FF88CA69F94);
    v268 = sub_7FF88C6306F0(
             &v128,
             *(float *)v62 - *(float *)&dword_7FF88CA69F94,
             *((float *)v62 + 1) - *(float *)&dword_7FF88CA69F88);
    v241 = *(_OWORD *)sub_7FF88C7F5BF0(&v126, v268, v267);
    if ( sub_7FF88C7AF320(v51, (__int64)a1, &v241, v73, v74, 2048)
      || v75 != 0 && (unsigned __int8)sub_7FF88C7AF200(37) != 0 )
    {
      if ( (float)(*a2 - a7) < v316 )
        v269 = *a2;
      else
        v269 = a7;
      *a2 = *a2 - v269;
    }
    if ( v73[0] != 0 )
    {
      v78[0] = ((unsigned __int8)*(_DWORD *)(v50 + 108) << 24) | 0x484848;
      v78[1] = ((unsigned __int8)*(_DWORD *)(v50 + 108) << 24) | 0x5C5C5C;
      v242 = *(_OWORD *)sub_7FF88C7F4AD0(v129, v78, v79);
      sub_7FF88C7F8350(v70, &v242);
    }
    v270 = sub_7FF88C6306F0(&v131, *(float *)&dword_7FF88CA69F94, *(float *)&dword_7FF88CA69F94);
    v271 = sub_7FF88C6306F0(
             &v132,
             (float)(*(float *)v62 + *(float *)&v62[1]) + *(float *)&dword_7FF88CA57BA4,
             *((float *)v62 + 1) - *(float *)&dword_7FF88CA69F88);
    v243 = *(_OWORD *)sub_7FF88C7F5BF0(&v130, v271, v270);
    if ( sub_7FF88C7AF320(v51, (__int64)a1, &v243, v73, v74, 2048)
      || v75 != 0 && (unsigned __int8)sub_7FF88C7AF200(39) != 0 )
    {
      if ( v317 <= (float)(*a2 + a7) )
        v272 = v317 - *a2;
      else
        v272 = a7;
      *a2 = *a2 + v272;
    }
    if ( v73[0] != 0 )
    {
      v80[0] = ((unsigned __int8)*(_DWORD *)(v50 + 108) << 24) | 0x484848;
      v80[1] = ((unsigned __int8)*(_DWORD *)(v50 + 108) << 24) | 0x5C5C5C;
      v244 = *(_OWORD *)sub_7FF88C7F4AD0(v133, v80, v81);
      sub_7FF88C7F8350(v70, &v244);
    }
  }
  *(_OWORD *)v82 = *(_OWORD *)(v50 + 840);
  if ( *(float *)&dword_7FF88CA57BA4 > *v66 )
  {
    v83 = v60 + *(float *)&dword_7FF88CA771C0;
    v134 = (int)*(float *)v61;
    LODWORD(v84) = *(_DWORD *)sub_7FF88C7F2230(v82, &v134);
    v135 = (int)*((float *)v61 + 1);
    DWORD1(v84) = *(_DWORD *)sub_7FF88C7F2230(&v82[1], &v135);
    v136 = (int)(float)((float)(*(float *)v61 + *((float *)v61 + 2)) + *(float *)&dword_7FF88CA771C0);
    DWORD2(v84) = *(_DWORD *)sub_7FF88C7F2290(&v82[2], &v136);
    v137 = (int)(float)(*((float *)v61 + 1) + (float)(v83 * v68));
    HIDWORD(v84) = *(_DWORD *)sub_7FF88C7F2290(&v82[3], &v137);
    *(_OWORD *)(v50 + 840) = v84;
    v273 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v273, &v84);
    v274 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    LOBYTE(v20) = 1;
    sub_7FF88C8A4380(v274, v20);
  }
  if ( v317 <= v316 )
  {
    v275 = 0.0;
  }
  else
  {
    v138 = dword_7FF88CA57BA4;
    v139 = 0;
    v140 = (float)(*a2 - v316) / (float)(v317 - v316);
    v275 = *(float *)sub_7FF88C5D8D30(&v140, &v139, &v138);
  }
  v85 = v275;
  v141 = (float)(v275 * v59[0]) - *(float *)&dword_7FF88CA57BA4;
  v142 = 0;
  v86 = *(float *)sub_7FF88C62B030(&v142, &v141);
  if ( a5 != nullptr || (a6 & 0x800) == 0 )
  {
    if ( a5 != nullptr )
      sub_7FF88C7F22F0(v52, a5, (float)(*a2 - (float)a8));
    else
      sub_7FF88C7F22F0(v52, asc_7FF88CABD140, *a2);
  }
  else
  {
    sub_7FF88C7F22F0(v52, "%d", (int)*a2 - a8);
  }
  v276 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v277 = qword_7FF88CE16368;
  sub_7FF88C8A2610(v276, v87, qword_7FF88CE16368, v52);
  if ( !v58 )
  {
    v278 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v144 = *(_QWORD *)sub_7FF88C6306F0(v143, 0.0, 0.0);
    v145 = v144;
    v146 = v144;
    v279 = (v63[0] << 24) | 0xCDCDCD;
    v280 = qword_7FF88CE16360;
    sub_7FF88C8A0C90(v278, v54, *(float *)v61, *((float *)v61 + 1), 0, qword_7FF88CE16360, 0, v279, *(float *)&v144);
  }
  if ( a9 != 0 )
  {
    LODWORD(v87[3]) = dword_7FF88CA69F88;
    v87[4] = X;
    v88 = sub_7FF88C69F2B0(*((float *)v62 + 1) + (float)(*((float *)&v62[1] + 1) * *(float *)&dword_7FF88CA69F70));
    v89 = sub_7FF88C6583F0();
    v90 = (float)(sub_7FF88C69F2B0(*(float *)v62) - X) - *(float *)&dword_7FF88CA69F88;
    v91 = sub_7FF88C69F2B0(*(float *)v62 + *(float *)&v62[1]) + X;
    v92 = (v63[0] << 24) | 0x787878;
    v281 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v150 = *(_QWORD *)sub_7FF88C6306F0(&v147, *(float *)&dword_7FF88CA69F88, *(float *)&dword_7FF88CA57BA4);
    v152 = v150;
    v149 = *(_QWORD *)sub_7FF88C6306F0(&v148, v90, v88);
    v151 = v149;
    LOBYTE(v43) = 0;
    sub_7FF88C89D7C0(v281, v149, v152, v92, v43);
    v282 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v156 = *(_QWORD *)sub_7FF88C6306F0(&v153, *(float *)&dword_7FF88CA69F88, *(float *)&dword_7FF88CA57BA4);
    v158 = v156;
    v155 = *(_QWORD *)sub_7FF88C6306F0(&v154, v91, v89);
    v157 = v155;
    LOBYTE(v44) = 0;
    sub_7FF88C89D7C0(v282, v155, v158, v92, v44);
    v283 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v162 = *(_QWORD *)sub_7FF88C6306F0(&v159, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v164 = v162;
    v161 = *(_QWORD *)sub_7FF88C6306F0(&v160, v91 + *(float *)&dword_7FF88CA57BA4, v89 - *(float *)&dword_7FF88CA57BA4);
    v163 = v161;
    LOBYTE(v45) = 0;
    sub_7FF88C89D7C0(v283, v161, v164, v92, v45);
    v284 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v168 = *(_QWORD *)sub_7FF88C6306F0(&v165, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v170 = v168;
    v167 = *(_QWORD *)sub_7FF88C6306F0(&v166, v91 + *(float *)&dword_7FF88CA57BA4, v89 + *(float *)&dword_7FF88CA57BA4);
    v169 = v167;
    LOBYTE(v46) = 0;
    sub_7FF88C89D7C0(v284, v167, v170, v92, v46);
  }
  v285 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v286 = (v63[0] << 24) | 0x484848;
  v287 = (v63[0] << 24) | 0x343434;
  v21 = sub_7FF88C6306F0(&v171, 0.0, *(float *)&dword_7FF88CA57BA4);
  v176 = *(_QWORD *)sub_7FF88C637420(&v62[1], v172, v21);
  v179 = v176;
  v180 = v176;
  v182 = v176;
  v22 = sub_7FF88C6306F0(&v173, 0.0, *(float *)&dword_7FF88CA57BA4);
  sub_7FF88C637480(v62, v174, v22);
  v175 = *v23;
  v177 = v175;
  v178 = v175;
  v181 = v175;
  LOBYTE(v48) = 0;
  sub_7FF88C89DB20(v285, v175, v182, v287, v286, 1, v48);
  if ( (a6 & 0x80000) != 0 )
  {
    v93[0] = v59[0] * *(float *)&dword_7FF88CA69F70;
    v183 = (float)((float)(*a2 - v316) / (float)(v317 - v316)) * v59[0];
    v288 = sub_7FF88C62B0F0(v59, &v183);
    v184 = 0;
    v94[0] = *(float *)sub_7FF88C62B030(&v184, v288);
    v95 = *(float *)sub_7FF88C62B0F0(v93, v94);
    if ( v94[0] <= v93[0] )
      v289 = v93[0] - v94[0];
    else
      v289 = v94[0] - v93[0];
    v96 = v289;
    if ( v289 > *(float *)&dword_7FF88CA69F70 )
    {
      v24 = sub_7FF88C6689B0();
      sub_7FF88C816360(v24);
      v97 = v25;
      v290 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v291 = (unsigned __int8)v97 | (BYTE1(v97) << 8) | (BYTE2(v97) << 16) | (v63[0] << 24);
      v189 = *(_QWORD *)sub_7FF88C6306F0(&v185, v96, *((float *)&v62[1] + 1));
      v191 = v189;
      v193 = v189;
      v26 = sub_7FF88C6306F0(&v186, v95, *(float *)&dword_7FF88CA57BA4);
      sub_7FF88C637480(v62, v187, v26);
      v188 = *v27;
      v190 = v188;
      v192 = v188;
      LOBYTE(v47) = 0;
      sub_7FF88C89D7C0(v290, v188, v193, v291, v47);
      v292 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v194 = 0;
      v195 = 120;
      v293 = (unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v195, &v194, v63) << 24;
      v200 = *(_QWORD *)sub_7FF88C6306F0(&v196, v96, *((float *)&v62[1] + 1));
      v202 = v200;
      v204 = v200;
      v28 = sub_7FF88C6306F0(&v197, v95, *(float *)&dword_7FF88CA57BA4);
      sub_7FF88C637480(v62, v198, v28);
      v199 = *v29;
      v201 = v199;
      v203 = v199;
      LOBYTE(v49) = 0;
      sub_7FF88C89DB20(v292, v199, v204, 0, v293, 1, v49);
    }
  }
  else
  {
    v294 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v295 = v63[0] << 24;
    v30 = sub_7FF88C6689B0();
    sub_7FF88C816360(v30);
    v296 = v31 << 16;
    v297 = v296 | v295;
    v32 = sub_7FF88C6689B0();
    sub_7FF88C816360(v32);
    v298 = v33 << 8;
    v299 = v298 | v297;
    v34 = sub_7FF88C6689B0();
    sub_7FF88C816360(v34);
    v300 = v35;
    v301 = v35 | v299;
    v209 = *(_QWORD *)sub_7FF88C6306F0(&v205, v86, *((float *)&v62[1] + 1));
    v211 = v209;
    v213 = v209;
    v36 = sub_7FF88C6306F0(&v206, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    sub_7FF88C637480(v62, v207, v36);
    v208 = *v37;
    v210 = v208;
    v212 = v208;
    LOBYTE(v47) = 0;
    sub_7FF88C89D7C0(v294, v208, v213, v301, v47);
    v302 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v214 = 0;
    v215 = 120;
    v303 = (unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v215, &v214, v63) << 24;
    v220 = *(_QWORD *)sub_7FF88C6306F0(&v216, v86, *((float *)&v62[1] + 1));
    v222 = v220;
    v224 = v220;
    v38 = sub_7FF88C6306F0(&v217, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    sub_7FF88C637480(v62, v218, v38);
    v219 = *v39;
    v221 = v219;
    v223 = v219;
    LOBYTE(v49) = 0;
    sub_7FF88C89DB20(v302, v219, v224, 0, v303, 1, v49);
  }
  v98 = 12;
  v304 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v305 = (v63[0] << 24) | 0xC0C0C;
  v40 = sub_7FF88C6306F0(&v225, 0.0, *(float *)&dword_7FF88CA57BA4);
  sub_7FF88C637480(&v62[1], v226, v40);
  v227 = *v41;
  v228 = v227;
  sub_7FF88C89D270(v304, v62[0], v227, *(float *)&dword_7FF88CA57BA4, v305);
  v99 = (float)(*(float *)v62 + v86) - (float)(v87[0] * *(float *)&dword_7FF88CA69F70);
  v100 = *((float *)v62 + 1) - *(float *)&dword_7FF88CA57BA4;
  if ( *(int *)v63 <= 200 )
    v306 = *(_DWORD *)v63;
  else
    v306 = 200;
  v101 = v306;
  v102 = ((unsigned __int8)v306 << 24) | 0xF0F0F;
  v103 = &unk_7FF88CACAA80;
  v104 = (float *)&unk_7FF88CACAA80;
  v105 = (float *)&unk_7FF88CACAAA0;
  while ( v104 != v105 )
  {
    v106 = v104;
    v307 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v230 = *(_QWORD *)sub_7FF88C6306F0(&v229, 0.0, 0.0);
    v231 = v230;
    v232 = v230;
    v233 = v230;
    v308 = qword_7FF88CE16368;
    v309 = v100 + v106[1];
    v310 = v99 + *v106;
    sub_7FF88C8A0C90(v307, v52, v310, v309, 0, qword_7FF88CE16368, 0, v102, *(float *)&v230);
    v104 += 2;
  }
  v311 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v235 = *(_QWORD *)sub_7FF88C6306F0(&v234, 0.0, 0.0);
  v236 = v235;
  v312 = qword_7FF88CE16368;
  sub_7FF88C8A0C90(
    v311,
    v52,
    v99,
    v100,
    0,
    qword_7FF88CE16368,
    0,
    ((unsigned __int8)v101 << 24) | 0xFFFFFF,
    *(float *)&v235);
  if ( *(float *)&dword_7FF88CA57BA4 > *v66 )
  {
    *(_OWORD *)(v50 + 840) = *(_OWORD *)v82;
    v313 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v313, v82);
  }
  sub_7FF88C7F7B00(v70);
  sub_7FF88C592D60(v65);
  return sub_7FF88C592D60(v53);
}
