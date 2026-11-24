// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_7FF88C7E3BF0(
        const char *a1,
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
  int v40; // eax
  __int64 *v41; // rax
  __int64 v42; // rax
  __int64 *v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  unsigned __int8 v46; // eax^2
  __int64 v47; // rax
  unsigned __int8 v48; // ah
  __int64 v49; // rax
  unsigned __int8 v50; // al
  __int64 *v51; // rax
  __int64 v52; // rax
  __int64 *v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  int v56; // r9d
  __int64 *v57; // rax
  int v58; // r8d
  int v59; // r9d
  __int64 *v60; // rax
  int v61; // r8d
  int v62; // r9d
  int v64; // [rsp+20h] [rbp-AD8h]
  int v65; // [rsp+20h] [rbp-AD8h]
  int v66; // [rsp+20h] [rbp-AD8h]
  int v67; // [rsp+20h] [rbp-AD8h]
  int v68; // [rsp+20h] [rbp-AD8h]
  int v69; // [rsp+28h] [rbp-AD0h]
  int v70; // [rsp+28h] [rbp-AD0h]
  int v71; // [rsp+28h] [rbp-AD0h]
  int v72; // [rsp+28h] [rbp-AD0h]
  __int64 v73; // [rsp+28h] [rbp-AD0h]
  __int64 v74; // [rsp+28h] [rbp-AD0h]
  __int64 v75; // [rsp+30h] [rbp-AC8h]
  __int64 v76; // [rsp+50h] [rbp-AA8h] BYREF
  __int64 v77; // [rsp+58h] [rbp-AA0h]
  _BYTE v78[136]; // [rsp+70h] [rbp-A88h] BYREF
  _BYTE v79[48]; // [rsp+F8h] [rbp-A00h] BYREF
  const char *v80; // [rsp+128h] [rbp-9D0h]
  char *v81; // [rsp+130h] [rbp-9C8h]
  char v82[4]; // [rsp+148h] [rbp-9B0h] BYREF
  float v83; // [rsp+14Ch] [rbp-9ACh]
  bool v84; // [rsp+154h] [rbp-9A4h]
  float v85[4]; // [rsp+164h] [rbp-994h] BYREF
  float v86; // [rsp+174h] [rbp-984h]
  _OWORD v87[3]; // [rsp+188h] [rbp-970h] BYREF
  _QWORD v88[4]; // [rsp+1B8h] [rbp-940h] BYREF
  unsigned __int8 v89[16]; // [rsp+1E4h] [rbp-914h] BYREF
  float v90; // [rsp+1F4h] [rbp-904h]
  _BYTE v91[48]; // [rsp+208h] [rbp-8F0h] BYREF
  float *v92; // [rsp+238h] [rbp-8C0h]
  DWORD TickCount; // [rsp+240h] [rbp-8B8h]
  float v94; // [rsp+244h] [rbp-8B4h]
  __int128 v95; // [rsp+258h] [rbp-8A0h]
  _BYTE v96[48]; // [rsp+288h] [rbp-870h] BYREF
  _DWORD v97[2]; // [rsp+2B8h] [rbp-840h] BYREF
  char v98[20]; // [rsp+2C0h] [rbp-838h] BYREF
  _BYTE v99[32]; // [rsp+2D4h] [rbp-824h] BYREF
  _BYTE v100[16]; // [rsp+2F4h] [rbp-804h] BYREF
  char v101; // [rsp+304h] [rbp-7F4h]
  _DWORD v102[2]; // [rsp+308h] [rbp-7F0h] BYREF
  char v103[8]; // [rsp+310h] [rbp-7E8h] BYREF
  _DWORD v104[2]; // [rsp+318h] [rbp-7E0h] BYREF
  char v105[8]; // [rsp+320h] [rbp-7D8h] BYREF
  _DWORD v106[2]; // [rsp+328h] [rbp-7D0h] BYREF
  char v107[24]; // [rsp+330h] [rbp-7C8h] BYREF
  _DWORD v108[4]; // [rsp+348h] [rbp-7B0h] BYREF
  float v109; // [rsp+364h] [rbp-794h]
  __int128 v110; // [rsp+378h] [rbp-780h] BYREF
  float v111; // [rsp+394h] [rbp-764h]
  float v112; // [rsp+398h] [rbp-760h]
  float v113[9]; // [rsp+3A8h] [rbp-750h] BYREF
  unsigned int v114; // [rsp+3CCh] [rbp-72Ch]
  float v115[8]; // [rsp+3D4h] [rbp-724h] BYREF
  float v116[6]; // [rsp+3F4h] [rbp-704h] BYREF
  int v117; // [rsp+40Ch] [rbp-6ECh]
  int v118; // [rsp+410h] [rbp-6E8h]
  float v119; // [rsp+414h] [rbp-6E4h]
  float v120; // [rsp+418h] [rbp-6E0h]
  int v121; // [rsp+41Ch] [rbp-6DCh]
  int v122; // [rsp+420h] [rbp-6D8h]
  void *v123; // [rsp+428h] [rbp-6D0h]
  float *v124; // [rsp+430h] [rbp-6C8h]
  float *v125; // [rsp+438h] [rbp-6C0h]
  float *v126; // [rsp+440h] [rbp-6B8h]
  int v127; // [rsp+450h] [rbp-6A8h] BYREF
  int v128; // [rsp+454h] [rbp-6A4h] BYREF
  float v129; // [rsp+458h] [rbp-6A0h] BYREF
  char v130[8]; // [rsp+45Ch] [rbp-69Ch] BYREF
  char v131[8]; // [rsp+464h] [rbp-694h] BYREF
  char v132[8]; // [rsp+46Ch] [rbp-68Ch] BYREF
  char v133[8]; // [rsp+474h] [rbp-684h] BYREF
  char v134[8]; // [rsp+47Ch] [rbp-67Ch] BYREF
  char v135[8]; // [rsp+484h] [rbp-674h] BYREF
  bool v136; // [rsp+48Ch] [rbp-66Ch]
  _BYTE v137[24]; // [rsp+490h] [rbp-668h] BYREF
  _BYTE v138[24]; // [rsp+4A8h] [rbp-650h] BYREF
  int v139; // [rsp+4C0h] [rbp-638h] BYREF
  int v140; // [rsp+4C4h] [rbp-634h] BYREF
  float v141; // [rsp+4C8h] [rbp-630h] BYREF
  char v142[4]; // [rsp+4CCh] [rbp-62Ch] BYREF
  char v143[16]; // [rsp+4D0h] [rbp-628h] BYREF
  __int128 v144; // [rsp+4E0h] [rbp-618h]
  char v145[16]; // [rsp+4F0h] [rbp-608h] BYREF
  __int64 v146; // [rsp+500h] [rbp-5F8h] BYREF
  char v147[8]; // [rsp+510h] [rbp-5E8h] BYREF
  char v148[8]; // [rsp+518h] [rbp-5E0h] BYREF
  char v149[16]; // [rsp+520h] [rbp-5D8h] BYREF
  __int64 v150; // [rsp+530h] [rbp-5C8h] BYREF
  char v151[8]; // [rsp+540h] [rbp-5B8h] BYREF
  char v152[8]; // [rsp+548h] [rbp-5B0h] BYREF
  char v153[16]; // [rsp+550h] [rbp-5A8h] BYREF
  int v154; // [rsp+560h] [rbp-598h] BYREF
  int v155; // [rsp+564h] [rbp-594h] BYREF
  int v156; // [rsp+568h] [rbp-590h] BYREF
  int v157; // [rsp+56Ch] [rbp-58Ch] BYREF
  int v158; // [rsp+570h] [rbp-588h] BYREF
  int v159; // [rsp+574h] [rbp-584h] BYREF
  float v160; // [rsp+578h] [rbp-580h] BYREF
  float v161; // [rsp+57Ch] [rbp-57Ch] BYREF
  int v162; // [rsp+580h] [rbp-578h] BYREF
  char v163[12]; // [rsp+584h] [rbp-574h] BYREF
  __int64 v164; // [rsp+590h] [rbp-568h]
  __int64 v165; // [rsp+598h] [rbp-560h]
  __int64 v166; // [rsp+5A0h] [rbp-558h]
  char v167[8]; // [rsp+5A8h] [rbp-550h] BYREF
  char v168[8]; // [rsp+5B0h] [rbp-548h] BYREF
  __int64 v169; // [rsp+5B8h] [rbp-540h]
  __int64 v170; // [rsp+5C0h] [rbp-538h]
  __int64 v171; // [rsp+5C8h] [rbp-530h]
  __int64 v172; // [rsp+5D0h] [rbp-528h]
  char v173[8]; // [rsp+5D8h] [rbp-520h] BYREF
  char v174[8]; // [rsp+5E0h] [rbp-518h] BYREF
  __int64 v175; // [rsp+5E8h] [rbp-510h]
  __int64 v176; // [rsp+5F0h] [rbp-508h]
  __int64 v177; // [rsp+5F8h] [rbp-500h]
  __int64 v178; // [rsp+600h] [rbp-4F8h]
  char v179[8]; // [rsp+608h] [rbp-4F0h] BYREF
  char v180[8]; // [rsp+610h] [rbp-4E8h] BYREF
  __int64 v181; // [rsp+618h] [rbp-4E0h]
  __int64 v182; // [rsp+620h] [rbp-4D8h]
  __int64 v183; // [rsp+628h] [rbp-4D0h]
  __int64 v184; // [rsp+630h] [rbp-4C8h]
  char v185[8]; // [rsp+638h] [rbp-4C0h] BYREF
  char v186[8]; // [rsp+640h] [rbp-4B8h] BYREF
  __int64 v187; // [rsp+648h] [rbp-4B0h]
  __int64 v188; // [rsp+650h] [rbp-4A8h]
  __int64 v189; // [rsp+658h] [rbp-4A0h]
  __int64 v190; // [rsp+660h] [rbp-498h]
  char v191[8]; // [rsp+668h] [rbp-490h] BYREF
  char v192[8]; // [rsp+670h] [rbp-488h] BYREF
  char v193[8]; // [rsp+678h] [rbp-480h] BYREF
  char v194[8]; // [rsp+680h] [rbp-478h] BYREF
  __int64 v195; // [rsp+688h] [rbp-470h]
  __int64 v196; // [rsp+690h] [rbp-468h]
  __int64 v197; // [rsp+698h] [rbp-460h]
  __int64 v198; // [rsp+6A0h] [rbp-458h]
  __int64 v199; // [rsp+6A8h] [rbp-450h]
  __int64 v200; // [rsp+6B0h] [rbp-448h]
  __int64 v201; // [rsp+6B8h] [rbp-440h]
  __int64 v202; // [rsp+6C0h] [rbp-438h]
  float v203; // [rsp+6C8h] [rbp-430h] BYREF
  int v204; // [rsp+6CCh] [rbp-42Ch] BYREF
  char v205[8]; // [rsp+6D0h] [rbp-428h] BYREF
  char v206[8]; // [rsp+6D8h] [rbp-420h] BYREF
  char v207[8]; // [rsp+6E0h] [rbp-418h] BYREF
  __int64 v208; // [rsp+6E8h] [rbp-410h]
  __int64 v209; // [rsp+6F0h] [rbp-408h]
  __int64 v210; // [rsp+6F8h] [rbp-400h]
  __int64 v211; // [rsp+700h] [rbp-3F8h]
  __int64 v212; // [rsp+708h] [rbp-3F0h]
  __int64 v213; // [rsp+710h] [rbp-3E8h]
  int v214; // [rsp+718h] [rbp-3E0h] BYREF
  int v215; // [rsp+71Ch] [rbp-3DCh] BYREF
  char v216[8]; // [rsp+720h] [rbp-3D8h] BYREF
  char v217[8]; // [rsp+728h] [rbp-3D0h] BYREF
  char v218[8]; // [rsp+730h] [rbp-3C8h] BYREF
  __int64 v219; // [rsp+738h] [rbp-3C0h]
  __int64 v220; // [rsp+740h] [rbp-3B8h]
  __int64 v221; // [rsp+748h] [rbp-3B0h]
  __int64 v222; // [rsp+750h] [rbp-3A8h]
  __int64 v223; // [rsp+758h] [rbp-3A0h]
  __int64 v224; // [rsp+760h] [rbp-398h]
  char v225[8]; // [rsp+768h] [rbp-390h] BYREF
  char v226[8]; // [rsp+770h] [rbp-388h] BYREF
  char v227[8]; // [rsp+778h] [rbp-380h] BYREF
  __int64 v228; // [rsp+780h] [rbp-378h]
  __int64 v229; // [rsp+788h] [rbp-370h]
  __int64 v230; // [rsp+790h] [rbp-368h]
  __int64 v231; // [rsp+798h] [rbp-360h]
  __int64 v232; // [rsp+7A0h] [rbp-358h]
  __int64 v233; // [rsp+7A8h] [rbp-350h]
  int v234; // [rsp+7B0h] [rbp-348h] BYREF
  int v235; // [rsp+7B4h] [rbp-344h] BYREF
  char v236[8]; // [rsp+7B8h] [rbp-340h] BYREF
  char v237[8]; // [rsp+7C0h] [rbp-338h] BYREF
  char v238[8]; // [rsp+7C8h] [rbp-330h] BYREF
  __int64 v239; // [rsp+7D0h] [rbp-328h]
  __int64 v240; // [rsp+7D8h] [rbp-320h]
  __int64 v241; // [rsp+7E0h] [rbp-318h]
  __int64 v242; // [rsp+7E8h] [rbp-310h]
  __int64 v243; // [rsp+7F0h] [rbp-308h]
  __int64 v244; // [rsp+7F8h] [rbp-300h]
  char v245[8]; // [rsp+800h] [rbp-2F8h] BYREF
  char v246[8]; // [rsp+808h] [rbp-2F0h] BYREF
  __int64 v247; // [rsp+810h] [rbp-2E8h]
  __int64 v248; // [rsp+818h] [rbp-2E0h]
  char v249[8]; // [rsp+820h] [rbp-2D8h] BYREF
  __int64 v250; // [rsp+828h] [rbp-2D0h]
  __int64 v251; // [rsp+830h] [rbp-2C8h]
  __int64 v252; // [rsp+838h] [rbp-2C0h]
  __int64 v253; // [rsp+840h] [rbp-2B8h]
  char v254[8]; // [rsp+848h] [rbp-2B0h] BYREF
  __int64 v255; // [rsp+850h] [rbp-2A8h]
  __int64 v256; // [rsp+858h] [rbp-2A0h]
  __int128 v257; // [rsp+860h] [rbp-298h] BYREF
  __int128 v258; // [rsp+870h] [rbp-288h] BYREF
  _OWORD v259[2]; // [rsp+880h] [rbp-278h] BYREF
  _OWORD v260[2]; // [rsp+8A0h] [rbp-258h] BYREF
  _OWORD v261[2]; // [rsp+8C0h] [rbp-238h] BYREF
  __int128 v262; // [rsp+8E0h] [rbp-218h] BYREF
  int v263; // [rsp+8F0h] [rbp-208h]
  __int64 v264; // [rsp+8F8h] [rbp-200h]
  __int64 v265; // [rsp+900h] [rbp-1F8h]
  BOOL v266; // [rsp+908h] [rbp-1F0h]
  float v267; // [rsp+90Ch] [rbp-1ECh]
  float v268; // [rsp+910h] [rbp-1E8h]
  __int64 v269; // [rsp+918h] [rbp-1E0h]
  _QWORD *v270; // [rsp+920h] [rbp-1D8h]
  float v271; // [rsp+928h] [rbp-1D0h]
  int v272; // [rsp+92Ch] [rbp-1CCh]
  _QWORD *v273; // [rsp+930h] [rbp-1C8h]
  _QWORD *v274; // [rsp+938h] [rbp-1C0h]
  _QWORD *v275; // [rsp+940h] [rbp-1B8h]
  __int64 v277; // [rsp+950h] [rbp-1A8h]
  __int64 v278; // [rsp+958h] [rbp-1A0h]
  __int64 v279; // [rsp+960h] [rbp-198h]
  __int64 v280; // [rsp+968h] [rbp-190h]
  __int64 v281; // [rsp+970h] [rbp-188h]
  __int64 v282; // [rsp+978h] [rbp-180h]
  BOOL v283; // [rsp+980h] [rbp-178h]
  __int64 v284; // [rsp+988h] [rbp-170h]
  _QWORD *v285; // [rsp+990h] [rbp-168h]
  _QWORD *v286; // [rsp+998h] [rbp-160h]
  float v287; // [rsp+9A0h] [rbp-158h]
  _QWORD *v288; // [rsp+9A8h] [rbp-150h]
  _QWORD *v289; // [rsp+9B0h] [rbp-148h]
  float v290; // [rsp+9B8h] [rbp-140h]
  __int64 v291; // [rsp+9C0h] [rbp-138h]
  __int64 v292; // [rsp+9C8h] [rbp-130h]
  float v293; // [rsp+9D0h] [rbp-128h]
  __int64 v294; // [rsp+9D8h] [rbp-120h]
  __int64 v295; // [rsp+9E0h] [rbp-118h]
  __int64 v296; // [rsp+9E8h] [rbp-110h]
  int v297; // [rsp+9F0h] [rbp-108h]
  __int64 v298; // [rsp+9F8h] [rbp-100h]
  __int64 v299; // [rsp+A00h] [rbp-F8h]
  __int64 v300; // [rsp+A08h] [rbp-F0h]
  __int64 v301; // [rsp+A10h] [rbp-E8h]
  __int64 v302; // [rsp+A18h] [rbp-E0h]
  __int64 v303; // [rsp+A20h] [rbp-D8h]
  int v304; // [rsp+A28h] [rbp-D0h]
  int v305; // [rsp+A2Ch] [rbp-CCh]
  __int64 v306; // [rsp+A30h] [rbp-C8h]
  float v307; // [rsp+A38h] [rbp-C0h]
  __int64 v308; // [rsp+A40h] [rbp-B8h]
  unsigned int v309; // [rsp+A48h] [rbp-B0h]
  __int64 v310; // [rsp+A50h] [rbp-A8h]
  int v311; // [rsp+A58h] [rbp-A0h]
  __int64 v312; // [rsp+A60h] [rbp-98h]
  int v313; // [rsp+A68h] [rbp-90h]
  int v314; // [rsp+A6Ch] [rbp-8Ch]
  int v315; // [rsp+A70h] [rbp-88h]
  int v316; // [rsp+A74h] [rbp-84h]
  int v317; // [rsp+A78h] [rbp-80h]
  int v318; // [rsp+A7Ch] [rbp-7Ch]
  unsigned int v319; // [rsp+A80h] [rbp-78h]
  __int64 v320; // [rsp+A88h] [rbp-70h]
  int v321; // [rsp+A90h] [rbp-68h]
  __int64 v322; // [rsp+A98h] [rbp-60h]
  int v323; // [rsp+AA0h] [rbp-58h]
  int v324; // [rsp+AA4h] [rbp-54h]
  __int64 v325; // [rsp+AA8h] [rbp-50h]
  __int64 v326; // [rsp+AB0h] [rbp-48h]
  float v327; // [rsp+AB8h] [rbp-40h]
  float v328; // [rsp+ABCh] [rbp-3Ch]
  __int64 v329; // [rsp+AC0h] [rbp-38h]
  __int64 v330; // [rsp+AC8h] [rbp-30h]
  __int64 v331; // [rsp+AD0h] [rbp-28h]
  float v334; // [rsp+B10h] [rbp+18h] BYREF
  float v335; // [rsp+B18h] [rbp+20h] BYREF

  v335 = a4;
  v334 = a3;
  v10 = &v76;
  for ( i = 678; i != 0; --i )
  {
    *(_DWORD *)v10 = -858993460;
    v10 = (__int64 *)((char *)v10 + 4);
  }
  v263 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v76 = qword_7FF88CE0D2C0;
  v77 = sub_7FF88C7B3380();
  sub_7FF88C5915E0(v79);
  v80 = a1;
  v81 = strstr(a1, asc_7FF88CABD138);
  if ( v81 != nullptr )
  {
    if ( v81 == a1 )
    {
      v80 = (const char *)&unk_7FF88CABD0AF;
    }
    else
    {
      v12 = sub_7FF88C6C8BE0(v79, a1, v81 - a1);
      v80 = (const char *)sub_7FF88C59A420(v12);
    }
  }
  v264 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v265 = qword_7FF88CE16360;
  sub_7FF88C8A2610(v264, v82, qword_7FF88CE16360, v80);
  v266 = *v80 == 0;
  v84 = v266;
  if ( a10 <= *(float *)&dword_7FF88CA69F60 )
  {
    v127 = dword_7FF88CACAD50;
    v128 = dword_7FF88CACACF0;
    v129 = *(float *)(v77 + 52) - *(float *)&dword_7FF88CACAD0C;
    v267 = *(float *)sub_7FF88C5D8D30(&v129, &v128, &v127);
  }
  else
  {
    v267 = a10;
  }
  v85[0] = v267;
  if ( v334 > *a2 )
    *a2 = v334;
  if ( v84 )
    v268 = 0.0;
  else
    v268 = v83 + *(float *)&dword_7FF88CA771A4;
  v86 = v268;
  v269 = v77 + 60;
  sub_7FF88C6306F0(v131);
  v270 = (_QWORD *)sub_7FF88C637420(v269, v132, v13);
  if ( v84 )
    v271 = 0.0;
  else
    v271 = v83;
  if ( v84 )
    v272 = dword_7FF88CA771A8;
  else
    v272 = dword_7FF88CA69F94;
  sub_7FF88C6306F0(v130);
  v273 = v14;
  sub_7FF88C7F5BF0(v87, v270, v14);
  sub_7FF88C6306F0(v134);
  v274 = (_QWORD *)sub_7FF88C637480(v87, v135, v15);
  sub_7FF88C6306F0(v133);
  v275 = v16;
  sub_7FF88C7F5BF0(v88, v274, v16);
  v257 = v87[0];
  sub_7FF88C7D6710(v77, a1, &v257);
  *(_DWORD *)v89 = *(_DWORD *)(v76 + 108);
  v17 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  v90 = sub_7FF88C7AA260(v17);
  sub_7FF88C7D6320(v91, a1);
  v92 = (float *)sub_7FF88C5E80A0(v76 + 672, v91);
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
  v277 = sub_7FF88C809380(&unk_7FF88CE15790, v137, v91);
  v278 = v277;
  v263 |= 1u;
  v279 = v277;
  v280 = sub_7FF88C808F00(&unk_7FF88CE15790, v138);
  v281 = v280;
  v263 |= 2u;
  v282 = v280;
  v283 = (unsigned __int8)sub_7FF88C7F83B0(v279, v280) != 0
      || (v18 = (_DWORD *)sub_7FF88C7F8CA0(&unk_7FF88CE15790, v91), TickCount - *v18 > 0xC8);
  v136 = v283;
  if ( (v263 & 2) != 0 )
  {
    v263 &= ~2u;
    sub_7FF88C7F6DA0(v138);
  }
  if ( (v263 & 1) != 0 )
  {
    v263 &= ~1u;
    sub_7FF88C7F6DA0(v137);
  }
  if ( v136 )
    *v92 = 0.0;
  v19 = (DWORD *)sub_7FF88C7F8CA0(&unk_7FF88CE15790, v91);
  *v19 = TickCount;
  v139 = dword_7FF88CA57BA4;
  v140 = 0;
  v141 = *v92 + (float)(v90 * *(float *)&dword_7FF88CA69F90);
  v20 = (float *)sub_7FF88C5D8D30(&v141, &v140, &v139);
  *v92 = *v20;
  v94 = *(float *)&dword_7FF88CA57BA4 - sub_7FF88C657E70();
  v95 = v87[0];
  *((float *)&v95 + 3) = *((float *)v87 + 3) * v94;
  v258 = v95;
  sub_7FF88C7B1960(v77, (__int64)&v258, 0);
  sub_7FF88C8068B0(v96, 32);
  v284 = sub_7FF88C7F4880(v142);
  v97[0] = ((unsigned __int8)*(_DWORD *)(v76 + 108) << 24) | 0x343434;
  v97[1] = ((unsigned __int8)*(_DWORD *)(v76 + 108) << 24) | 0x484848;
  v144 = *(_OWORD *)sub_7FF88C7F4AD0(v143, v97, v98);
  v259[0] = v144;
  sub_7FF88C7F5040(v96, v259, v284);
  v101 = 0;
  if ( (unsigned __int8)sub_7FF88C7AFD60(v77) != 0 && *v92 >= *(float *)&dword_7FF88CA57BA4 )
  {
    qmemcpy(&v259[1], v88, sizeof(_OWORD));
    v101 = sub_7FF88C7E66F0((_DWORD)a1, (unsigned int)&v259[1], (_DWORD)a2, (unsigned int)&v334, (__int64)&v335, a6);
    if ( v101 != 0 )
    {
      v102[0] = ((unsigned __int8)*(_DWORD *)(v76 + 108) << 24) | 0x484848;
      v102[1] = ((unsigned __int8)*(_DWORD *)(v76 + 108) << 24) | 0x5C5C5C;
      v260[0] = *(_OWORD *)sub_7FF88C7F4AD0(v145, v102, v103);
      sub_7FF88C7F8350(v96, v260);
    }
    sub_7FF88C6306F0(v147);
    v285 = v21;
    sub_7FF88C6306F0(v148);
    v286 = v22;
    v260[1] = *(_OWORD *)sub_7FF88C7F5BF0(&v146, v22, v285);
    if ( (unsigned __int8)sub_7FF88C7AF320(
                            v77,
                            (_DWORD)a1,
                            (unsigned int)&v260[1],
                            (unsigned int)v99,
                            (__int64)v100,
                            2048) != 0
      || v101 != 0 && (unsigned __int8)sub_7FF88C7AF200(37) != 0 )
    {
      if ( (float)(*a2 - a7) < v334 )
        v287 = *a2;
      else
        v287 = a7;
      *a2 = *a2 - v287;
    }
    if ( v99[0] != 0 )
    {
      v104[0] = ((unsigned __int8)*(_DWORD *)(v76 + 108) << 24) | 0x484848;
      v104[1] = ((unsigned __int8)*(_DWORD *)(v76 + 108) << 24) | 0x5C5C5C;
      v261[0] = *(_OWORD *)sub_7FF88C7F4AD0(v149, v104, v105);
      sub_7FF88C7F8350(v96, v261);
    }
    sub_7FF88C6306F0(v151);
    v288 = v23;
    sub_7FF88C6306F0(v152);
    v289 = v24;
    v261[1] = *(_OWORD *)sub_7FF88C7F5BF0(&v150, v24, v288);
    if ( (unsigned __int8)sub_7FF88C7AF320(
                            v77,
                            (_DWORD)a1,
                            (unsigned int)&v261[1],
                            (unsigned int)v99,
                            (__int64)v100,
                            2048) != 0
      || v101 != 0 && (unsigned __int8)sub_7FF88C7AF200(39) != 0 )
    {
      if ( v335 <= (float)(*a2 + a7) )
        v290 = v335 - *a2;
      else
        v290 = a7;
      *a2 = *a2 + v290;
    }
    if ( v99[0] != 0 )
    {
      v106[0] = ((unsigned __int8)*(_DWORD *)(v76 + 108) << 24) | 0x484848;
      v106[1] = ((unsigned __int8)*(_DWORD *)(v76 + 108) << 24) | 0x5C5C5C;
      v262 = *(_OWORD *)sub_7FF88C7F4AD0(v153, v106, v107);
      sub_7FF88C7F8350(v96, &v262);
    }
  }
  *(_OWORD *)v108 = *(_OWORD *)(v76 + 840);
  if ( *(float *)&dword_7FF88CA57BA4 > *v92 )
  {
    v109 = v86 + *(float *)&dword_7FF88CA771C0;
    v154 = (int)*(float *)v87;
    LODWORD(v110) = *(_DWORD *)sub_7FF88C7F2230(v108, &v154);
    v155 = (int)*((float *)v87 + 1);
    DWORD1(v110) = *(_DWORD *)sub_7FF88C7F2230(&v108[1], &v155);
    v156 = (int)(float)((float)(*(float *)v87 + *((float *)v87 + 2)) + *(float *)&dword_7FF88CA771C0);
    DWORD2(v110) = *(_DWORD *)sub_7FF88C7F2290(&v108[2], &v156);
    v157 = (int)(float)(*((float *)v87 + 1) + (float)(v109 * v94));
    HIDWORD(v110) = *(_DWORD *)sub_7FF88C7F2290(&v108[3], &v157);
    *(_OWORD *)(v76 + 840) = v110;
    v291 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v291, &v110);
    v292 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v25) = 1;
    sub_7FF88C8A4380(v292, v25);
  }
  if ( v335 <= v334 )
  {
    v293 = 0.0;
  }
  else
  {
    v158 = dword_7FF88CA57BA4;
    v159 = 0;
    v160 = (float)(*a2 - v334) / (float)(v335 - v334);
    v293 = *(float *)sub_7FF88C5D8D30(&v160, &v159, &v158);
  }
  v111 = v293;
  v161 = (float)(v293 * v85[0]) - *(float *)&dword_7FF88CA57BA4;
  v162 = 0;
  v112 = *(float *)sub_7FF88C62B030(&v162, &v161);
  if ( a5 != nullptr || (a6 & 0x800) == 0 )
  {
    if ( a5 != nullptr )
      sub_7FF88C7F22F0(v78, a5, (float)(*a2 - (float)a8));
    else
      sub_7FF88C7F22F0(v78, asc_7FF88CABD140, *a2);
  }
  else
  {
    sub_7FF88C7F22F0(v78, "%d", (int)*a2 - a8);
  }
  v294 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v295 = qword_7FF88CE16368;
  sub_7FF88C8A2610(v294, v113, qword_7FF88CE16368, v78);
  if ( !v84 )
  {
    v296 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C6306F0(v163);
    v164 = *v26;
    v165 = v164;
    v166 = v164;
    v297 = (v89[0] << 24) | 0xCDCDCD;
    v298 = qword_7FF88CE16360;
    sub_7FF88C8A0C90(v296, (_DWORD)v80, v27, v28, 0, qword_7FF88CE16360, 0, v297, v164);
  }
  if ( a9 != 0 )
  {
    LODWORD(v113[3]) = dword_7FF88CA69F88;
    v113[4] = X;
    v113[5] = sub_7FF88C69F2B0();
    v113[6] = sub_7FF88C6583F0();
    v113[7] = (float)(sub_7FF88C69F2B0() - X) - *(float *)&dword_7FF88CA69F88;
    v113[8] = sub_7FF88C69F2B0() + X;
    v114 = (v89[0] << 24) | 0x787878;
    v299 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C6306F0(v167);
    v170 = *v29;
    v172 = v170;
    sub_7FF88C6306F0(v168);
    v169 = *v30;
    v171 = v169;
    LOBYTE(v64) = 0;
    sub_7FF88C89D7C0(v299, v169, v172, v114, v64, v69);
    v300 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C6306F0(v173);
    v176 = *v31;
    v178 = v176;
    sub_7FF88C6306F0(v174);
    v175 = *v32;
    v177 = v175;
    LOBYTE(v65) = 0;
    sub_7FF88C89D7C0(v300, v175, v178, v114, v65, v70);
    v301 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C6306F0(v179);
    v182 = *v33;
    v184 = v182;
    sub_7FF88C6306F0(v180);
    v181 = *v34;
    v183 = v181;
    LOBYTE(v66) = 0;
    sub_7FF88C89D7C0(v301, v181, v184, v114, v66, v71);
    v302 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C6306F0(v185);
    v188 = *v35;
    v190 = v188;
    sub_7FF88C6306F0(v186);
    v187 = *v36;
    v189 = v187;
    LOBYTE(v67) = 0;
    sub_7FF88C89D7C0(v302, v187, v190, v114, v67, v72);
  }
  v303 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v304 = (v89[0] << 24) | 0x484848;
  v305 = (v89[0] << 24) | 0x343434;
  sub_7FF88C6306F0(v191);
  v196 = *(_QWORD *)sub_7FF88C637420(&v88[1], v192, v37);
  v199 = v196;
  v200 = v196;
  v202 = v196;
  sub_7FF88C6306F0(v193);
  v195 = *(_QWORD *)sub_7FF88C637480(v88, v194, v38);
  v197 = v195;
  v198 = v195;
  v201 = v195;
  LOBYTE(v69) = 1;
  sub_7FF88C89DB20(v303, v195, v202, v305, v304);
  if ( (a6 & 0x80000) != 0 )
  {
    v115[0] = v85[0] * *(float *)&dword_7FF88CA69F70;
    v203 = (float)((float)(*a2 - v334) / (float)(v335 - v334)) * v85[0];
    v306 = sub_7FF88C62B0F0(v85, &v203);
    v204 = 0;
    v116[0] = *(float *)sub_7FF88C62B030(&v204, v306);
    v116[4] = *(float *)sub_7FF88C62B0F0(v115, v116);
    if ( v116[0] <= v115[0] )
      v307 = v115[0] - v116[0];
    else
      v307 = v116[0] - v115[0];
    v116[5] = v307;
    if ( v307 > *(float *)&dword_7FF88CA69F70 )
    {
      v39 = sub_7FF88C6689B0();
      sub_7FF88C816360(v39);
      v117 = v40;
      v308 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v309 = (unsigned __int8)v117 | (BYTE1(v117) << 8) | (BYTE2(v117) << 16) | (v89[0] << 24);
      sub_7FF88C6306F0(v205);
      v209 = *v41;
      v211 = v209;
      v213 = v209;
      sub_7FF88C6306F0(v206);
      v208 = *(_QWORD *)sub_7FF88C637480(v88, v207, v42);
      v210 = v208;
      v212 = v208;
      LOBYTE(v68) = 0;
      sub_7FF88C89D7C0(v308, v208, v213, v309, v68, v69);
      v310 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v214 = 0;
      v215 = 120;
      v311 = (unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v215, &v214, v89) << 24;
      sub_7FF88C6306F0(v216);
      v220 = *v43;
      v222 = v220;
      v224 = v220;
      sub_7FF88C6306F0(v217);
      v219 = *(_QWORD *)sub_7FF88C637480(v88, v218, v44);
      v221 = v219;
      v223 = v219;
      LOBYTE(v75) = 0;
      LOBYTE(v73) = 1;
      sub_7FF88C89DB20(v310, v219, v224, 0, v311, v73, v75);
    }
  }
  else
  {
    v312 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v313 = v89[0] << 24;
    v45 = sub_7FF88C6689B0();
    sub_7FF88C816360(v45);
    v314 = v46 << 16;
    v315 = v314 | v313;
    v47 = sub_7FF88C6689B0();
    sub_7FF88C816360(v47);
    v316 = v48 << 8;
    v317 = v316 | v315;
    v49 = sub_7FF88C6689B0();
    sub_7FF88C816360(v49);
    v318 = v50;
    v319 = v50 | v317;
    sub_7FF88C6306F0(v225);
    v229 = *v51;
    v231 = v229;
    v233 = v229;
    sub_7FF88C6306F0(v226);
    v228 = *(_QWORD *)sub_7FF88C637480(v88, v227, v52);
    v230 = v228;
    v232 = v228;
    LOBYTE(v68) = 0;
    sub_7FF88C89D7C0(v312, v228, v233, v319, v68, v69);
    v320 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v234 = 0;
    v235 = 120;
    v321 = (unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v235, &v234, v89) << 24;
    sub_7FF88C6306F0(v236);
    v240 = *v53;
    v242 = v240;
    v244 = v240;
    sub_7FF88C6306F0(v237);
    v239 = *(_QWORD *)sub_7FF88C637480(v88, v238, v54);
    v241 = v239;
    v243 = v239;
    LOBYTE(v75) = 0;
    LOBYTE(v74) = 1;
    sub_7FF88C89DB20(v320, v239, v244, 0, v321, v74, v75);
  }
  v118 = 12;
  v322 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v323 = (v89[0] << 24) | 0xC0C0C;
  sub_7FF88C6306F0(v245);
  v247 = *(_QWORD *)sub_7FF88C637480(&v88[1], v246, v55);
  v248 = v247;
  sub_7FF88C89D270(v322, v88[0], v247, v56, v323);
  v119 = (float)(*(float *)v88 + v112) - (float)(v113[0] * *(float *)&dword_7FF88CA69F70);
  v120 = *((float *)v88 + 1) - *(float *)&dword_7FF88CA57BA4;
  if ( *(int *)v89 <= 200 )
    v324 = *(_DWORD *)v89;
  else
    v324 = 200;
  v121 = v324;
  v122 = ((unsigned __int8)v324 << 24) | 0xF0F0F;
  v123 = &unk_7FF88CACAA80;
  v124 = (float *)&unk_7FF88CACAA80;
  v125 = (float *)&unk_7FF88CACAAA0;
  while ( v124 != v125 )
  {
    v126 = v124;
    v325 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C6306F0(v249);
    v250 = *v57;
    v251 = v250;
    v252 = v250;
    v253 = v250;
    v326 = qword_7FF88CE16368;
    v327 = v120 + v126[1];
    v328 = v119 + *v126;
    sub_7FF88C8A0C90(v325, (unsigned int)v78, v58, v59, 0, qword_7FF88CE16368, 0, v122, v250);
    v124 += 2;
  }
  v329 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C6306F0(v254);
  v255 = *v60;
  v256 = v255;
  v330 = qword_7FF88CE16368;
  sub_7FF88C8A0C90(
    v329,
    (unsigned int)v78,
    v61,
    v62,
    0,
    qword_7FF88CE16368,
    0,
    ((unsigned __int8)v121 << 24) | 0xFFFFFF,
    v255);
  if ( *(float *)&dword_7FF88CA57BA4 > *v92 )
  {
    *(_OWORD *)(v76 + 840) = *(_OWORD *)v108;
    v331 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v331, v108);
  }
  sub_7FF88C7F7B00(v96);
  sub_7FF88C592D60(v91);
  return sub_7FF88C592D60(v79);
}
