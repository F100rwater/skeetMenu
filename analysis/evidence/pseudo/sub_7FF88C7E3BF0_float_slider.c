// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_7FF88C7E3BF0(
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
  __int64 v14; // rax
  _DWORD *v15; // rax
  DWORD *v16; // rax
  float *v17; // rax
  __int64 v18; // rdx
  float *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int8 v25; // eax^2
  __int64 v26; // rax
  unsigned __int8 v27; // ah
  __int64 v28; // rax
  unsigned __int8 v29; // al
  int v30; // r9d
  __int64 v32; // [rsp+30h] [rbp-AC8h]
  __int64 v33; // [rsp+30h] [rbp-AC8h]
  __int64 v34; // [rsp+50h] [rbp-AA8h] BYREF
  __int64 v35; // [rsp+58h] [rbp-AA0h]
  _BYTE v36[136]; // [rsp+70h] [rbp-A88h] BYREF
  _BYTE v37[48]; // [rsp+F8h] [rbp-A00h] BYREF
  _BYTE *v38; // [rsp+128h] [rbp-9D0h]
  char *v39; // [rsp+130h] [rbp-9C8h]
  char v40[4]; // [rsp+148h] [rbp-9B0h] BYREF
  float v41; // [rsp+14Ch] [rbp-9ACh]
  bool v42; // [rsp+154h] [rbp-9A4h]
  float v43[4]; // [rsp+164h] [rbp-994h] BYREF
  float v44; // [rsp+174h] [rbp-984h]
  _OWORD v45[3]; // [rsp+188h] [rbp-970h] BYREF
  _QWORD v46[4]; // [rsp+1B8h] [rbp-940h] BYREF
  unsigned __int8 v47[16]; // [rsp+1E4h] [rbp-914h] BYREF
  float v48; // [rsp+1F4h] [rbp-904h]
  _BYTE v49[48]; // [rsp+208h] [rbp-8F0h] BYREF
  float *v50; // [rsp+238h] [rbp-8C0h]
  DWORD TickCount; // [rsp+240h] [rbp-8B8h]
  float v52; // [rsp+244h] [rbp-8B4h]
  __int128 v53; // [rsp+258h] [rbp-8A0h]
  _BYTE v54[48]; // [rsp+288h] [rbp-870h] BYREF
  _DWORD v55[2]; // [rsp+2B8h] [rbp-840h] BYREF
  char v56[20]; // [rsp+2C0h] [rbp-838h] BYREF
  _BYTE v57[32]; // [rsp+2D4h] [rbp-824h] BYREF
  _BYTE v58[16]; // [rsp+2F4h] [rbp-804h] BYREF
  char v59; // [rsp+304h] [rbp-7F4h]
  _DWORD v60[2]; // [rsp+308h] [rbp-7F0h] BYREF
  char v61[8]; // [rsp+310h] [rbp-7E8h] BYREF
  _DWORD v62[2]; // [rsp+318h] [rbp-7E0h] BYREF
  char v63[8]; // [rsp+320h] [rbp-7D8h] BYREF
  _DWORD v64[2]; // [rsp+328h] [rbp-7D0h] BYREF
  char v65[24]; // [rsp+330h] [rbp-7C8h] BYREF
  _DWORD v66[4]; // [rsp+348h] [rbp-7B0h] BYREF
  float v67; // [rsp+364h] [rbp-794h]
  __int128 v68; // [rsp+378h] [rbp-780h] BYREF
  float v69; // [rsp+394h] [rbp-764h]
  float v70; // [rsp+398h] [rbp-760h]
  float v71[5]; // [rsp+3A8h] [rbp-750h] BYREF
  float v72; // [rsp+3BCh] [rbp-73Ch]
  float v73; // [rsp+3C0h] [rbp-738h]
  float v74; // [rsp+3C4h] [rbp-734h]
  float v75; // [rsp+3C8h] [rbp-730h]
  int v76; // [rsp+3CCh] [rbp-72Ch]
  float v77[8]; // [rsp+3D4h] [rbp-724h] BYREF
  float v78[4]; // [rsp+3F4h] [rbp-704h] BYREF
  float v79; // [rsp+404h] [rbp-6F4h]
  float v80; // [rsp+408h] [rbp-6F0h]
  int v81; // [rsp+40Ch] [rbp-6ECh]
  int v82; // [rsp+410h] [rbp-6E8h]
  float v83; // [rsp+414h] [rbp-6E4h]
  float v84; // [rsp+418h] [rbp-6E0h]
  int v85; // [rsp+41Ch] [rbp-6DCh]
  int v86; // [rsp+420h] [rbp-6D8h]
  void *v87; // [rsp+428h] [rbp-6D0h]
  float *v88; // [rsp+430h] [rbp-6C8h]
  float *v89; // [rsp+438h] [rbp-6C0h]
  float *v90; // [rsp+440h] [rbp-6B8h]
  int v91; // [rsp+450h] [rbp-6A8h] BYREF
  int v92; // [rsp+454h] [rbp-6A4h] BYREF
  float v93; // [rsp+458h] [rbp-6A0h] BYREF
  float v94[2]; // [rsp+45Ch] [rbp-69Ch] BYREF
  float v95[2]; // [rsp+464h] [rbp-694h] BYREF
  float v96[2]; // [rsp+46Ch] [rbp-68Ch] BYREF
  float v97[2]; // [rsp+474h] [rbp-684h] BYREF
  float v98[2]; // [rsp+47Ch] [rbp-67Ch] BYREF
  char v99[8]; // [rsp+484h] [rbp-674h] BYREF
  bool v100; // [rsp+48Ch] [rbp-66Ch]
  _BYTE v101[24]; // [rsp+490h] [rbp-668h] BYREF
  _BYTE v102[24]; // [rsp+4A8h] [rbp-650h] BYREF
  int v103; // [rsp+4C0h] [rbp-638h] BYREF
  int v104; // [rsp+4C4h] [rbp-634h] BYREF
  float v105; // [rsp+4C8h] [rbp-630h] BYREF
  char v106[4]; // [rsp+4CCh] [rbp-62Ch] BYREF
  char v107[16]; // [rsp+4D0h] [rbp-628h] BYREF
  __int128 v108; // [rsp+4E0h] [rbp-618h]
  char v109[16]; // [rsp+4F0h] [rbp-608h] BYREF
  __int64 v110; // [rsp+500h] [rbp-5F8h] BYREF
  float v111; // [rsp+510h] [rbp-5E8h] BYREF
  float v112; // [rsp+518h] [rbp-5E0h] BYREF
  char v113[16]; // [rsp+520h] [rbp-5D8h] BYREF
  __int64 v114; // [rsp+530h] [rbp-5C8h] BYREF
  float v115; // [rsp+540h] [rbp-5B8h] BYREF
  float v116; // [rsp+548h] [rbp-5B0h] BYREF
  char v117[16]; // [rsp+550h] [rbp-5A8h] BYREF
  int v118; // [rsp+560h] [rbp-598h] BYREF
  int v119; // [rsp+564h] [rbp-594h] BYREF
  int v120; // [rsp+568h] [rbp-590h] BYREF
  int v121; // [rsp+56Ch] [rbp-58Ch] BYREF
  int v122; // [rsp+570h] [rbp-588h] BYREF
  int v123; // [rsp+574h] [rbp-584h] BYREF
  float v124; // [rsp+578h] [rbp-580h] BYREF
  float v125; // [rsp+57Ch] [rbp-57Ch] BYREF
  int v126; // [rsp+580h] [rbp-578h] BYREF
  float v127[3]; // [rsp+584h] [rbp-574h] BYREF
  __int64 v128; // [rsp+590h] [rbp-568h]
  __int64 v129; // [rsp+598h] [rbp-560h]
  __int64 v130; // [rsp+5A0h] [rbp-558h]
  float v131; // [rsp+5A8h] [rbp-550h] BYREF
  float v132; // [rsp+5B0h] [rbp-548h] BYREF
  __int64 v133; // [rsp+5B8h] [rbp-540h]
  __int64 v134; // [rsp+5C0h] [rbp-538h]
  __int64 v135; // [rsp+5C8h] [rbp-530h]
  __int64 v136; // [rsp+5D0h] [rbp-528h]
  float v137; // [rsp+5D8h] [rbp-520h] BYREF
  float v138; // [rsp+5E0h] [rbp-518h] BYREF
  __int64 v139; // [rsp+5E8h] [rbp-510h]
  __int64 v140; // [rsp+5F0h] [rbp-508h]
  __int64 v141; // [rsp+5F8h] [rbp-500h]
  __int64 v142; // [rsp+600h] [rbp-4F8h]
  float v143; // [rsp+608h] [rbp-4F0h] BYREF
  float v144; // [rsp+610h] [rbp-4E8h] BYREF
  __int64 v145; // [rsp+618h] [rbp-4E0h]
  __int64 v146; // [rsp+620h] [rbp-4D8h]
  __int64 v147; // [rsp+628h] [rbp-4D0h]
  __int64 v148; // [rsp+630h] [rbp-4C8h]
  float v149; // [rsp+638h] [rbp-4C0h] BYREF
  float v150; // [rsp+640h] [rbp-4B8h] BYREF
  __int64 v151; // [rsp+648h] [rbp-4B0h]
  __int64 v152; // [rsp+650h] [rbp-4A8h]
  __int64 v153; // [rsp+658h] [rbp-4A0h]
  __int64 v154; // [rsp+660h] [rbp-498h]
  float v155; // [rsp+668h] [rbp-490h] BYREF
  float v156; // [rsp+670h] [rbp-488h] BYREF
  float v157; // [rsp+678h] [rbp-480h] BYREF
  char v158[8]; // [rsp+680h] [rbp-478h] BYREF
  __int64 v159; // [rsp+688h] [rbp-470h]
  __int64 v160; // [rsp+690h] [rbp-468h]
  __int64 v161; // [rsp+698h] [rbp-460h]
  __int64 v162; // [rsp+6A0h] [rbp-458h]
  __int64 v163; // [rsp+6A8h] [rbp-450h]
  __int64 v164; // [rsp+6B0h] [rbp-448h]
  __int64 v165; // [rsp+6B8h] [rbp-440h]
  __int64 v166; // [rsp+6C0h] [rbp-438h]
  float v167; // [rsp+6C8h] [rbp-430h] BYREF
  int v168; // [rsp+6CCh] [rbp-42Ch] BYREF
  float v169; // [rsp+6D0h] [rbp-428h] BYREF
  float v170; // [rsp+6D8h] [rbp-420h] BYREF
  char v171[8]; // [rsp+6E0h] [rbp-418h] BYREF
  __int64 v172; // [rsp+6E8h] [rbp-410h]
  __int64 v173; // [rsp+6F0h] [rbp-408h]
  __int64 v174; // [rsp+6F8h] [rbp-400h]
  __int64 v175; // [rsp+700h] [rbp-3F8h]
  __int64 v176; // [rsp+708h] [rbp-3F0h]
  __int64 v177; // [rsp+710h] [rbp-3E8h]
  int v178; // [rsp+718h] [rbp-3E0h] BYREF
  int v179; // [rsp+71Ch] [rbp-3DCh] BYREF
  float v180; // [rsp+720h] [rbp-3D8h] BYREF
  float v181; // [rsp+728h] [rbp-3D0h] BYREF
  char v182[8]; // [rsp+730h] [rbp-3C8h] BYREF
  __int64 v183; // [rsp+738h] [rbp-3C0h]
  __int64 v184; // [rsp+740h] [rbp-3B8h]
  __int64 v185; // [rsp+748h] [rbp-3B0h]
  __int64 v186; // [rsp+750h] [rbp-3A8h]
  __int64 v187; // [rsp+758h] [rbp-3A0h]
  __int64 v188; // [rsp+760h] [rbp-398h]
  float v189; // [rsp+768h] [rbp-390h] BYREF
  float v190; // [rsp+770h] [rbp-388h] BYREF
  char v191[8]; // [rsp+778h] [rbp-380h] BYREF
  __int64 v192; // [rsp+780h] [rbp-378h]
  __int64 v193; // [rsp+788h] [rbp-370h]
  __int64 v194; // [rsp+790h] [rbp-368h]
  __int64 v195; // [rsp+798h] [rbp-360h]
  __int64 v196; // [rsp+7A0h] [rbp-358h]
  __int64 v197; // [rsp+7A8h] [rbp-350h]
  int v198; // [rsp+7B0h] [rbp-348h] BYREF
  int v199; // [rsp+7B4h] [rbp-344h] BYREF
  float v200; // [rsp+7B8h] [rbp-340h] BYREF
  float v201; // [rsp+7C0h] [rbp-338h] BYREF
  char v202[8]; // [rsp+7C8h] [rbp-330h] BYREF
  __int64 v203; // [rsp+7D0h] [rbp-328h]
  __int64 v204; // [rsp+7D8h] [rbp-320h]
  __int64 v205; // [rsp+7E0h] [rbp-318h]
  __int64 v206; // [rsp+7E8h] [rbp-310h]
  __int64 v207; // [rsp+7F0h] [rbp-308h]
  __int64 v208; // [rsp+7F8h] [rbp-300h]
  float v209; // [rsp+800h] [rbp-2F8h] BYREF
  char v210[8]; // [rsp+808h] [rbp-2F0h] BYREF
  __int64 v211; // [rsp+810h] [rbp-2E8h]
  __int64 v212; // [rsp+818h] [rbp-2E0h]
  float v213; // [rsp+820h] [rbp-2D8h] BYREF
  __int64 v214; // [rsp+828h] [rbp-2D0h]
  __int64 v215; // [rsp+830h] [rbp-2C8h]
  __int64 v216; // [rsp+838h] [rbp-2C0h]
  __int64 v217; // [rsp+840h] [rbp-2B8h]
  float v218; // [rsp+848h] [rbp-2B0h] BYREF
  __int64 v219; // [rsp+850h] [rbp-2A8h]
  __int64 v220; // [rsp+858h] [rbp-2A0h]
  __int128 v221; // [rsp+860h] [rbp-298h] BYREF
  __int128 v222; // [rsp+870h] [rbp-288h] BYREF
  _OWORD v223[2]; // [rsp+880h] [rbp-278h] BYREF
  _OWORD v224[2]; // [rsp+8A0h] [rbp-258h] BYREF
  _OWORD v225[2]; // [rsp+8C0h] [rbp-238h] BYREF
  __int128 v226; // [rsp+8E0h] [rbp-218h] BYREF
  int v227; // [rsp+8F0h] [rbp-208h]
  __int64 v228; // [rsp+8F8h] [rbp-200h]
  __int64 v229; // [rsp+900h] [rbp-1F8h]
  BOOL v230; // [rsp+908h] [rbp-1F0h]
  float v231; // [rsp+90Ch] [rbp-1ECh]
  float v232; // [rsp+910h] [rbp-1E8h]
  float *v233; // [rsp+918h] [rbp-1E0h]
  float *v234; // [rsp+920h] [rbp-1D8h]
  float v235; // [rsp+928h] [rbp-1D0h]
  int v236; // [rsp+92Ch] [rbp-1CCh]
  float *v237; // [rsp+930h] [rbp-1C8h]
  _QWORD *v238; // [rsp+938h] [rbp-1C0h]
  float *v239; // [rsp+940h] [rbp-1B8h]
  __int64 v241; // [rsp+950h] [rbp-1A8h]
  __int64 v242; // [rsp+958h] [rbp-1A0h]
  __int64 v243; // [rsp+960h] [rbp-198h]
  __int64 v244; // [rsp+968h] [rbp-190h]
  __int64 v245; // [rsp+970h] [rbp-188h]
  __int64 v246; // [rsp+978h] [rbp-180h]
  BOOL v247; // [rsp+980h] [rbp-178h]
  __int64 v248; // [rsp+988h] [rbp-170h]
  float *v249; // [rsp+990h] [rbp-168h]
  float *v250; // [rsp+998h] [rbp-160h]
  float v251; // [rsp+9A0h] [rbp-158h]
  float *v252; // [rsp+9A8h] [rbp-150h]
  float *v253; // [rsp+9B0h] [rbp-148h]
  float v254; // [rsp+9B8h] [rbp-140h]
  __int64 v255; // [rsp+9C0h] [rbp-138h]
  __int64 v256; // [rsp+9C8h] [rbp-130h]
  float v257; // [rsp+9D0h] [rbp-128h]
  __int64 v258; // [rsp+9D8h] [rbp-120h]
  __int64 v259; // [rsp+9E0h] [rbp-118h]
  __int64 v260; // [rsp+9E8h] [rbp-110h]
  int v261; // [rsp+9F0h] [rbp-108h]
  __int64 v262; // [rsp+9F8h] [rbp-100h]
  __int64 v263; // [rsp+A00h] [rbp-F8h]
  __int64 v264; // [rsp+A08h] [rbp-F0h]
  __int64 v265; // [rsp+A10h] [rbp-E8h]
  __int64 v266; // [rsp+A18h] [rbp-E0h]
  __int64 v267; // [rsp+A20h] [rbp-D8h]
  int v268; // [rsp+A28h] [rbp-D0h]
  int v269; // [rsp+A2Ch] [rbp-CCh]
  __int64 v270; // [rsp+A30h] [rbp-C8h]
  float v271; // [rsp+A38h] [rbp-C0h]
  __int64 v272; // [rsp+A40h] [rbp-B8h]
  int v273; // [rsp+A48h] [rbp-B0h]
  __int64 v274; // [rsp+A50h] [rbp-A8h]
  int v275; // [rsp+A58h] [rbp-A0h]
  __int64 v276; // [rsp+A60h] [rbp-98h]
  int v277; // [rsp+A68h] [rbp-90h]
  int v278; // [rsp+A6Ch] [rbp-8Ch]
  int v279; // [rsp+A70h] [rbp-88h]
  int v280; // [rsp+A74h] [rbp-84h]
  int v281; // [rsp+A78h] [rbp-80h]
  int v282; // [rsp+A7Ch] [rbp-7Ch]
  int v283; // [rsp+A80h] [rbp-78h]
  __int64 v284; // [rsp+A88h] [rbp-70h]
  int v285; // [rsp+A90h] [rbp-68h]
  __int64 v286; // [rsp+A98h] [rbp-60h]
  int v287; // [rsp+AA0h] [rbp-58h]
  int v288; // [rsp+AA4h] [rbp-54h]
  __int64 v289; // [rsp+AA8h] [rbp-50h]
  __int64 v290; // [rsp+AB0h] [rbp-48h]
  float v291; // [rsp+AB8h] [rbp-40h]
  float v292; // [rsp+ABCh] [rbp-3Ch]
  __int64 v293; // [rsp+AC0h] [rbp-38h]
  __int64 v294; // [rsp+AC8h] [rbp-30h]
  __int64 v295; // [rsp+AD0h] [rbp-28h]
  float v298; // [rsp+B10h] [rbp+18h] BYREF
  float v299; // [rsp+B18h] [rbp+20h] BYREF

  v299 = a4;
  v298 = a3;
  v10 = &v34;
  for ( i = 678; i != 0; --i )
  {
    *(_DWORD *)v10 = -858993460;
    v10 = (__int64 *)((char *)v10 + 4);
  }
  v227 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v34 = qword_7FF88CE0D2C0;
  v35 = sub_7FF88C7B3380();
  sub_7FF88C5915E0(v37);
  v38 = a1;
  v39 = strstr(a1, asc_7FF88CABD138);
  if ( v39 != nullptr )
  {
    if ( v39 == a1 )
    {
      v38 = &unk_7FF88CABD0AF;
    }
    else
    {
      v12 = sub_7FF88C6C8BE0(v37, a1, v39 - a1);
      v38 = (_BYTE *)sub_7FF88C59A420(v12);
    }
  }
  v228 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v229 = qword_7FF88CE16360;
  sub_7FF88C8A2610(v228, v40, qword_7FF88CE16360, v38);
  v230 = *v38 == 0;
  v42 = v230;
  if ( a10 <= *(float *)&dword_7FF88CA69F60 )
  {
    v91 = dword_7FF88CACAD50;
    v92 = dword_7FF88CACACF0;
    v93 = *(float *)(v35 + 52) - *(float *)&dword_7FF88CACAD0C;
    v231 = *(float *)sub_7FF88C5D8D30(&v93, &v92, &v91);
  }
  else
  {
    v231 = a10;
  }
  v43[0] = v231;
  if ( v298 > *a2 )
    *a2 = v298;
  if ( v42 )
    v232 = 0.0;
  else
    v232 = v41 + *(float *)&dword_7FF88CA771A4;
  v44 = v232;
  v233 = (float *)(v35 + 60);
  v13 = sub_7FF88C6306F0(v95, *(float *)&dword_7FF88CACADA4, *(float *)&dword_7FF88CACAC78);
  v234 = sub_7FF88C637420(v233, v96, v13);
  if ( v42 )
    v235 = 0.0;
  else
    v235 = v41;
  if ( v42 )
    v236 = dword_7FF88CA771A8;
  else
    v236 = dword_7FF88CA69F94;
  v237 = sub_7FF88C6306F0(v94, v43[0], v235 + *(float *)&v236);
  sub_7FF88C7F5BF0(v45, v234, v237);
  sub_7FF88C6306F0(v98, 0.0, v44);
  v238 = (_QWORD *)sub_7FF88C637480((__int64)v45, (__int64)v99);
  v239 = sub_7FF88C6306F0(v97, *((float *)v45 + 2), *(float *)&dword_7FF88CA771A8);
  sub_7FF88C7F5BF0(v46, v238, v239);
  v221 = v45[0];
  sub_7FF88C7D6710(v35, a1, &v221);
  *(_DWORD *)v47 = *(_DWORD *)(v34 + 108);
  v14 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  v48 = sub_7FF88C7AA260(v14);
  sub_7FF88C7D6320(v49, a1);
  v50 = (float *)sub_7FF88C5E80A0(v34 + 672, (__int64)v49);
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
  v241 = sub_7FF88C809380(&unk_7FF88CE15790, v101, v49);
  v242 = v241;
  v227 |= 1u;
  v243 = v241;
  v244 = sub_7FF88C808F00(&unk_7FF88CE15790, v102);
  v245 = v244;
  v227 |= 2u;
  v246 = v244;
  v247 = (unsigned __int8)sub_7FF88C7F83B0(v243, v244) != 0
      || (v15 = (_DWORD *)sub_7FF88C7F8CA0(&unk_7FF88CE15790, v49), TickCount - *v15 > 0xC8);
  v100 = v247;
  if ( (v227 & 2) != 0 )
  {
    v227 &= ~2u;
    sub_7FF88C7F6DA0(v102);
  }
  if ( (v227 & 1) != 0 )
  {
    v227 &= ~1u;
    sub_7FF88C7F6DA0(v101);
  }
  if ( v100 )
    *v50 = 0.0;
  v16 = (DWORD *)sub_7FF88C7F8CA0(&unk_7FF88CE15790, v49);
  *v16 = TickCount;
  v103 = dword_7FF88CA57BA4;
  v104 = 0;
  v105 = *v50 + (float)(v48 * *(float *)&dword_7FF88CA69F90);
  v17 = (float *)sub_7FF88C5D8D30(&v105, &v104, &v103);
  *v50 = *v17;
  v52 = *(float *)&dword_7FF88CA57BA4 - sub_7FF88C657E70();
  v53 = v45[0];
  *((float *)&v53 + 3) = *((float *)v45 + 3) * v52;
  v222 = v53;
  sub_7FF88C7B1960(v35, (__int64)&v222, 0);
  sub_7FF88C8068B0(v54, 32);
  v248 = sub_7FF88C7F4880(v106);
  v55[0] = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0x343434;
  v55[1] = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0x484848;
  v108 = *(_OWORD *)sub_7FF88C7F4AD0(v107, v55, v56);
  v223[0] = v108;
  sub_7FF88C7F5040(v54, v223, v248);
  v59 = 0;
  if ( (unsigned __int8)sub_7FF88C7AFD60(v35) != 0 && *v50 >= *(float *)&dword_7FF88CA57BA4 )
  {
    qmemcpy(&v223[1], v46, sizeof(_OWORD));
    v59 = sub_7FF88C7E66F0((_DWORD)a1, (unsigned int)&v223[1], (_DWORD)a2, (unsigned int)&v298, (__int64)&v299, a6);
    if ( v59 != 0 )
    {
      v60[0] = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0x484848;
      v60[1] = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0x5C5C5C;
      v224[0] = *(_OWORD *)sub_7FF88C7F4AD0(v109, v60, v61);
      sub_7FF88C7F8350(v54, v224);
    }
    v249 = sub_7FF88C6306F0(&v111, *(float *)&dword_7FF88CA69F94, *(float *)&dword_7FF88CA69F94);
    v250 = sub_7FF88C6306F0(
             &v112,
             *(float *)v46 - *(float *)&dword_7FF88CA69F94,
             *((float *)v46 + 1) - *(float *)&dword_7FF88CA69F88);
    v224[1] = *(_OWORD *)sub_7FF88C7F5BF0(&v110, v250, v249);
    if ( (unsigned __int8)sub_7FF88C7AF320(
                            v35,
                            (_DWORD)a1,
                            (unsigned int)&v224[1],
                            (unsigned int)v57,
                            (__int64)v58,
                            2048) != 0
      || v59 != 0 && (unsigned __int8)sub_7FF88C7AF200(37) != 0 )
    {
      if ( (float)(*a2 - a7) < v298 )
        v251 = *a2;
      else
        v251 = a7;
      *a2 = *a2 - v251;
    }
    if ( v57[0] != 0 )
    {
      v62[0] = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0x484848;
      v62[1] = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0x5C5C5C;
      v225[0] = *(_OWORD *)sub_7FF88C7F4AD0(v113, v62, v63);
      sub_7FF88C7F8350(v54, v225);
    }
    v252 = sub_7FF88C6306F0(&v115, *(float *)&dword_7FF88CA69F94, *(float *)&dword_7FF88CA69F94);
    v253 = sub_7FF88C6306F0(
             &v116,
             (float)(*(float *)v46 + *(float *)&v46[1]) + *(float *)&dword_7FF88CA57BA4,
             *((float *)v46 + 1) - *(float *)&dword_7FF88CA69F88);
    v225[1] = *(_OWORD *)sub_7FF88C7F5BF0(&v114, v253, v252);
    if ( (unsigned __int8)sub_7FF88C7AF320(
                            v35,
                            (_DWORD)a1,
                            (unsigned int)&v225[1],
                            (unsigned int)v57,
                            (__int64)v58,
                            2048) != 0
      || v59 != 0 && (unsigned __int8)sub_7FF88C7AF200(39) != 0 )
    {
      if ( v299 <= (float)(*a2 + a7) )
        v254 = v299 - *a2;
      else
        v254 = a7;
      *a2 = *a2 + v254;
    }
    if ( v57[0] != 0 )
    {
      v64[0] = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0x484848;
      v64[1] = ((unsigned __int8)*(_DWORD *)(v34 + 108) << 24) | 0x5C5C5C;
      v226 = *(_OWORD *)sub_7FF88C7F4AD0(v117, v64, v65);
      sub_7FF88C7F8350(v54, &v226);
    }
  }
  *(_OWORD *)v66 = *(_OWORD *)(v34 + 840);
  if ( *(float *)&dword_7FF88CA57BA4 > *v50 )
  {
    v67 = v44 + *(float *)&dword_7FF88CA771C0;
    v118 = (int)*(float *)v45;
    LODWORD(v68) = *(_DWORD *)sub_7FF88C7F2230(v66, &v118);
    v119 = (int)*((float *)v45 + 1);
    DWORD1(v68) = *(_DWORD *)sub_7FF88C7F2230(&v66[1], &v119);
    v120 = (int)(float)((float)(*(float *)v45 + *((float *)v45 + 2)) + *(float *)&dword_7FF88CA771C0);
    DWORD2(v68) = *(_DWORD *)sub_7FF88C7F2290(&v66[2], &v120);
    v121 = (int)(float)(*((float *)v45 + 1) + (float)(v67 * v52));
    HIDWORD(v68) = *(_DWORD *)sub_7FF88C7F2290(&v66[3], &v121);
    *(_OWORD *)(v34 + 840) = v68;
    v255 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v255, &v68);
    v256 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v18) = 1;
    sub_7FF88C8A4380(v256, v18);
  }
  if ( v299 <= v298 )
  {
    v257 = 0.0;
  }
  else
  {
    v122 = dword_7FF88CA57BA4;
    v123 = 0;
    v124 = (float)(*a2 - v298) / (float)(v299 - v298);
    v257 = *(float *)sub_7FF88C5D8D30(&v124, &v123, &v122);
  }
  v69 = v257;
  v125 = (float)(v257 * v43[0]) - *(float *)&dword_7FF88CA57BA4;
  v126 = 0;
  v70 = *(float *)sub_7FF88C62B030(&v126, &v125);
  if ( a5 != nullptr || (a6 & 0x800) == 0 )
  {
    if ( a5 != nullptr )
      sub_7FF88C7F22F0(v36, a5, (float)(*a2 - (float)a8));
    else
      sub_7FF88C7F22F0(v36, asc_7FF88CABD140, *a2);
  }
  else
  {
    sub_7FF88C7F22F0(v36, "%d", (int)*a2 - a8);
  }
  v258 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v259 = qword_7FF88CE16368;
  sub_7FF88C8A2610(v258, v71, qword_7FF88CE16368, v36);
  if ( !v42 )
  {
    v260 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v128 = *(_QWORD *)sub_7FF88C6306F0(v127, 0.0, 0.0);
    v129 = v128;
    v130 = v128;
    v261 = (v47[0] << 24) | 0xCDCDCD;
    v262 = qword_7FF88CE16360;
    sub_7FF88C8A0C90(v260, v38, *(float *)v45, *((float *)v45 + 1), 0, qword_7FF88CE16360, 0, v261, *(float *)&v128);
  }
  if ( a9 != 0 )
  {
    LODWORD(v71[3]) = dword_7FF88CA69F88;
    v71[4] = X;
    v72 = sub_7FF88C69F2B0();
    v73 = sub_7FF88C6583F0();
    v74 = (float)(sub_7FF88C69F2B0() - X) - *(float *)&dword_7FF88CA69F88;
    v75 = sub_7FF88C69F2B0() + X;
    v76 = (v47[0] << 24) | 0x787878;
    v263 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v134 = *(_QWORD *)sub_7FF88C6306F0(&v131, *(float *)&dword_7FF88CA69F88, *(float *)&dword_7FF88CA57BA4);
    v136 = v134;
    v133 = *(_QWORD *)sub_7FF88C6306F0(&v132, v74, v72);
    v135 = v133;
    sub_7FF88C89D7C0(v263, v133, v136, v76);
    v264 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v140 = *(_QWORD *)sub_7FF88C6306F0(&v137, *(float *)&dword_7FF88CA69F88, *(float *)&dword_7FF88CA57BA4);
    v142 = v140;
    v139 = *(_QWORD *)sub_7FF88C6306F0(&v138, v75, v73);
    v141 = v139;
    sub_7FF88C89D7C0(v264, v139, v142, v76);
    v265 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v146 = *(_QWORD *)sub_7FF88C6306F0(&v143, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v148 = v146;
    v145 = *(_QWORD *)sub_7FF88C6306F0(&v144, v75 + *(float *)&dword_7FF88CA57BA4, v73 - *(float *)&dword_7FF88CA57BA4);
    v147 = v145;
    sub_7FF88C89D7C0(v265, v145, v148, v76);
    v266 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v152 = *(_QWORD *)sub_7FF88C6306F0(&v149, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v154 = v152;
    v151 = *(_QWORD *)sub_7FF88C6306F0(&v150, v75 + *(float *)&dword_7FF88CA57BA4, v73 + *(float *)&dword_7FF88CA57BA4);
    v153 = v151;
    sub_7FF88C89D7C0(v266, v151, v154, v76);
  }
  v267 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v268 = (v47[0] << 24) | 0x484848;
  v269 = (v47[0] << 24) | 0x343434;
  v19 = sub_7FF88C6306F0(&v155, 0.0, *(float *)&dword_7FF88CA57BA4);
  v160 = *(_QWORD *)sub_7FF88C637420((float *)&v46[1], &v156, v19);
  v163 = v160;
  v164 = v160;
  v166 = v160;
  sub_7FF88C6306F0(&v157, 0.0, *(float *)&dword_7FF88CA57BA4);
  v159 = *(_QWORD *)sub_7FF88C637480((__int64)v46, (__int64)v158);
  v161 = v159;
  v162 = v159;
  v165 = v159;
  LOBYTE(v32) = 0;
  sub_7FF88C89DB20(v267, v159, v166, v269, v268, 1, v32);
  if ( (a6 & 0x80000) != 0 )
  {
    v77[0] = v43[0] * *(float *)&dword_7FF88CA69F70;
    v167 = (float)((float)(*a2 - v298) / (float)(v299 - v298)) * v43[0];
    v270 = sub_7FF88C62B0F0(v43, &v167);
    v168 = 0;
    v78[0] = *(float *)sub_7FF88C62B030(&v168, v270);
    v79 = *(float *)sub_7FF88C62B0F0(v77, v78);
    if ( v78[0] <= v77[0] )
      v271 = v77[0] - v78[0];
    else
      v271 = v78[0] - v77[0];
    v80 = v271;
    if ( v271 > *(float *)&dword_7FF88CA69F70 )
    {
      v21 = sub_7FF88C6689B0(v20);
      sub_7FF88C816360(v21);
      v81 = v22;
      v272 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v273 = (unsigned __int8)v81 | (BYTE1(v81) << 8) | (BYTE2(v81) << 16) | (v47[0] << 24);
      v173 = *(_QWORD *)sub_7FF88C6306F0(&v169, v80, *((float *)&v46[1] + 1));
      v175 = v173;
      v177 = v173;
      sub_7FF88C6306F0(&v170, v79, *(float *)&dword_7FF88CA57BA4);
      v172 = *(_QWORD *)sub_7FF88C637480((__int64)v46, (__int64)v171);
      v174 = v172;
      v176 = v172;
      sub_7FF88C89D7C0(v272, v172, v177, v273);
      v274 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v178 = 0;
      v179 = 120;
      v275 = (unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v179, &v178, v47) << 24;
      v184 = *(_QWORD *)sub_7FF88C6306F0(&v180, v80, *((float *)&v46[1] + 1));
      v186 = v184;
      v188 = v184;
      sub_7FF88C6306F0(&v181, v79, *(float *)&dword_7FF88CA57BA4);
      v183 = *(_QWORD *)sub_7FF88C637480((__int64)v46, (__int64)v182);
      v185 = v183;
      v187 = v183;
      LOBYTE(v33) = 0;
      sub_7FF88C89DB20(v274, v183, v188, 0, v275, 1, v33);
    }
  }
  else
  {
    v276 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v277 = v47[0] << 24;
    v24 = sub_7FF88C6689B0(v23);
    sub_7FF88C816360(v24);
    v278 = v25 << 16;
    v279 = v278 | v277;
    v26 = sub_7FF88C6689B0(v278 | (unsigned int)v277);
    sub_7FF88C816360(v26);
    v280 = v27 << 8;
    v281 = v280 | v279;
    v28 = sub_7FF88C6689B0(v280 | (unsigned int)v279);
    sub_7FF88C816360(v28);
    v282 = v29;
    v283 = v29 | v281;
    v193 = *(_QWORD *)sub_7FF88C6306F0(&v189, v70, *((float *)&v46[1] + 1));
    v195 = v193;
    v197 = v193;
    sub_7FF88C6306F0(&v190, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v192 = *(_QWORD *)sub_7FF88C637480((__int64)v46, (__int64)v191);
    v194 = v192;
    v196 = v192;
    sub_7FF88C89D7C0(v276, v192, v197, v283);
    v284 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v198 = 0;
    v199 = 120;
    v285 = (unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v199, &v198, v47) << 24;
    v204 = *(_QWORD *)sub_7FF88C6306F0(&v200, v70, *((float *)&v46[1] + 1));
    v206 = v204;
    v208 = v204;
    sub_7FF88C6306F0(&v201, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v203 = *(_QWORD *)sub_7FF88C637480((__int64)v46, (__int64)v202);
    v205 = v203;
    v207 = v203;
    LOBYTE(v33) = 0;
    sub_7FF88C89DB20(v284, v203, v208, 0, v285, 1, v33);
  }
  v82 = 12;
  v286 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v287 = (v47[0] << 24) | 0xC0C0C;
  sub_7FF88C6306F0(&v209, 0.0, *(float *)&dword_7FF88CA57BA4);
  v211 = *(_QWORD *)sub_7FF88C637480((__int64)&v46[1], (__int64)v210);
  v212 = v211;
  sub_7FF88C89D270(v286, v46[0], v211, v30, v287);
  v83 = (float)(*(float *)v46 + v70) - (float)(v71[0] * *(float *)&dword_7FF88CA69F70);
  v84 = *((float *)v46 + 1) - *(float *)&dword_7FF88CA57BA4;
  if ( *(int *)v47 <= 200 )
    v288 = *(_DWORD *)v47;
  else
    v288 = 200;
  v85 = v288;
  v86 = ((unsigned __int8)v288 << 24) | 0xF0F0F;
  v87 = &unk_7FF88CACAA80;
  v88 = (float *)&unk_7FF88CACAA80;
  v89 = (float *)&unk_7FF88CACAAA0;
  while ( v88 != v89 )
  {
    v90 = v88;
    v289 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v214 = *(_QWORD *)sub_7FF88C6306F0(&v213, 0.0, 0.0);
    v215 = v214;
    v216 = v214;
    v217 = v214;
    v290 = qword_7FF88CE16368;
    v291 = v84 + v90[1];
    v292 = v83 + *v90;
    sub_7FF88C8A0C90(v289, v36, v292, v291, 0, qword_7FF88CE16368, 0, v86, *(float *)&v214);
    v88 += 2;
  }
  v293 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v219 = *(_QWORD *)sub_7FF88C6306F0(&v218, 0.0, 0.0);
  v220 = v219;
  v294 = qword_7FF88CE16368;
  sub_7FF88C8A0C90(
    v293,
    v36,
    v83,
    v84,
    0,
    qword_7FF88CE16368,
    0,
    ((unsigned __int8)v85 << 24) | 0xFFFFFF,
    *(float *)&v219);
  if ( *(float *)&dword_7FF88CA57BA4 > *v50 )
  {
    *(_OWORD *)(v34 + 840) = *(_OWORD *)v66;
    v295 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v295, v66);
  }
  sub_7FF88C7F7B00(v54);
  sub_7FF88C592D60(v49);
  return sub_7FF88C592D60(v37);
}
