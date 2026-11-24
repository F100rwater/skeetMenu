// Hidden C++ exception states: #wind=16
_BOOL8 __fastcall sub_7FF88C7CD440(__int64 a1, char *a2, int a3, int a4, int a5, float a6, int a7, float a8, float a9)
{
  __int64 *v9; // rdi
  __int64 i; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  float *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rax
  _DWORD *v16; // rax
  DWORD *v17; // rax
  float *v18; // rax
  float *v19; // rax
  __int64 v20; // rdx
  float *v21; // rax
  float *v22; // rax
  __int64 *v23; // rax
  int v24; // r8d
  int v25; // r8d
  int v26; // r8d
  __int64 v27; // rdx
  float *v28; // rax
  __int64 v29; // rdx
  float *v30; // rax
  float *v31; // rax
  __int64 v32; // rax
  unsigned __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v37; // [rsp+30h] [rbp-BE8h]
  __int64 v38; // [rsp+50h] [rbp-BC8h] BYREF
  __int64 v39; // [rsp+68h] [rbp-BB0h] BYREF
  char v40; // [rsp+74h] [rbp-BA4h]
  bool v41; // [rsp+75h] [rbp-BA3h]
  _BYTE v42[136]; // [rsp+90h] [rbp-B88h] BYREF
  char *v43; // [rsp+118h] [rbp-B00h]
  _BYTE *v44; // [rsp+120h] [rbp-AF8h]
  bool v45; // [rsp+128h] [rbp-AF0h]
  float v46; // [rsp+138h] [rbp-AE0h] BYREF
  float v47; // [rsp+13Ch] [rbp-ADCh]
  float v48[3]; // [rsp+158h] [rbp-AC0h] BYREF
  float v49; // [rsp+164h] [rbp-AB4h]
  float v50; // [rsp+168h] [rbp-AB0h]
  __int128 v51; // [rsp+178h] [rbp-AA0h] BYREF
  float v52; // [rsp+194h] [rbp-A84h]
  float v53; // [rsp+198h] [rbp-A80h]
  float v54; // [rsp+19Ch] [rbp-A7Ch]
  float v55; // [rsp+1A0h] [rbp-A78h]
  _OWORD v56[2]; // [rsp+1B8h] [rbp-A60h] BYREF
  __int64 v57; // [rsp+1D8h] [rbp-A40h]
  _BYTE v58[16]; // [rsp+1E8h] [rbp-A30h] BYREF
  __int64 v59; // [rsp+1F8h] [rbp-A20h]
  _BYTE v60[60]; // [rsp+208h] [rbp-A10h] BYREF
  char v61[32]; // [rsp+244h] [rbp-9D4h] BYREF
  char v62[16]; // [rsp+264h] [rbp-9B4h] BYREF
  bool v63; // [rsp+274h] [rbp-9A4h]
  bool v64; // [rsp+275h] [rbp-9A3h]
  float v65; // [rsp+278h] [rbp-9A0h]
  float *v66; // [rsp+280h] [rbp-998h]
  DWORD TickCount; // [rsp+288h] [rbp-990h]
  float v68; // [rsp+28Ch] [rbp-98Ch]
  float v69; // [rsp+290h] [rbp-988h]
  __int128 v70; // [rsp+2A8h] [rbp-970h]
  _DWORD v71[12]; // [rsp+2D8h] [rbp-940h] BYREF
  _DWORD v72[12]; // [rsp+308h] [rbp-910h] BYREF
  __int64 v73[4]; // [rsp+338h] [rbp-8E0h] BYREF
  __int64 v74[4]; // [rsp+358h] [rbp-8C0h] BYREF
  float v75[3]; // [rsp+378h] [rbp-8A0h] BYREF
  unsigned int v76; // [rsp+384h] [rbp-894h]
  __int64 v77; // [rsp+388h] [rbp-890h]
  bool v78; // [rsp+390h] [rbp-888h]
  int v79; // [rsp+394h] [rbp-884h]
  int v80; // [rsp+398h] [rbp-880h]
  int v81; // [rsp+39Ch] [rbp-87Ch]
  unsigned int v82; // [rsp+3A0h] [rbp-878h]
  int v83; // [rsp+3A4h] [rbp-874h]
  bool v84; // [rsp+3A8h] [rbp-870h]
  float v85; // [rsp+3ACh] [rbp-86Ch]
  int v86; // [rsp+3B0h] [rbp-868h]
  float v87; // [rsp+3B4h] [rbp-864h]
  float v88; // [rsp+3B8h] [rbp-860h]
  __int64 v89; // [rsp+3C8h] [rbp-850h] BYREF
  char *v90; // [rsp+3D8h] [rbp-840h]
  _BYTE v91[64]; // [rsp+3E8h] [rbp-830h] BYREF
  _BYTE v92[48]; // [rsp+428h] [rbp-7F0h] BYREF
  __int64 v93; // [rsp+458h] [rbp-7C0h]
  float v94[3]; // [rsp+468h] [rbp-7B0h] BYREF
  float v95; // [rsp+474h] [rbp-7A4h]
  float v96; // [rsp+478h] [rbp-7A0h]
  __int128 v97; // [rsp+488h] [rbp-790h] BYREF
  int v98; // [rsp+4A4h] [rbp-774h]
  int v99; // [rsp+4A8h] [rbp-770h]
  float v100; // [rsp+4ACh] [rbp-76Ch]
  float v101; // [rsp+4B0h] [rbp-768h]
  float v102[4]; // [rsp+4C4h] [rbp-754h] BYREF
  float v103; // [rsp+4D4h] [rbp-744h]
  __int64 v104; // [rsp+4D8h] [rbp-740h]
  __int128 v105; // [rsp+4E8h] [rbp-730h]
  float v106; // [rsp+504h] [rbp-714h]
  float v107; // [rsp+508h] [rbp-710h]
  __int64 v108; // [rsp+510h] [rbp-708h]
  __int64 v109; // [rsp+528h] [rbp-6F0h] BYREF
  float v110; // [rsp+534h] [rbp-6E4h]
  __int128 v111; // [rsp+548h] [rbp-6D0h]
  unsigned __int64 j; // [rsp+568h] [rbp-6B0h]
  __int128 v113; // [rsp+578h] [rbp-6A0h] BYREF
  _BYTE v114[40]; // [rsp+598h] [rbp-680h] BYREF
  _BYTE v115[40]; // [rsp+5C0h] [rbp-658h] BYREF
  _BYTE v116[40]; // [rsp+5E8h] [rbp-630h] BYREF
  _BYTE v117[40]; // [rsp+610h] [rbp-608h] BYREF
  _BYTE v118[40]; // [rsp+638h] [rbp-5E0h] BYREF
  _BYTE v119[40]; // [rsp+660h] [rbp-5B8h] BYREF
  _BYTE v120[40]; // [rsp+688h] [rbp-590h] BYREF
  _BYTE v121[48]; // [rsp+6B0h] [rbp-568h] BYREF
  __int128 v122; // [rsp+6E0h] [rbp-538h] BYREF
  float v123; // [rsp+6F0h] [rbp-528h] BYREF
  float v124; // [rsp+6F8h] [rbp-520h] BYREF
  char v125[8]; // [rsp+700h] [rbp-518h] BYREF
  __int128 v126; // [rsp+708h] [rbp-510h] BYREF
  float v127; // [rsp+718h] [rbp-500h] BYREF
  char v128[8]; // [rsp+720h] [rbp-4F8h] BYREF
  float v129; // [rsp+728h] [rbp-4F0h] BYREF
  char v130[8]; // [rsp+730h] [rbp-4E8h] BYREF
  int v131; // [rsp+738h] [rbp-4E0h] BYREF
  int v132; // [rsp+73Ch] [rbp-4DCh] BYREF
  float v133; // [rsp+740h] [rbp-4D8h] BYREF
  float v134[2]; // [rsp+744h] [rbp-4D4h] BYREF
  float v135[2]; // [rsp+74Ch] [rbp-4CCh] BYREF
  float v136[2]; // [rsp+754h] [rbp-4C4h] BYREF
  bool v137; // [rsp+75Ch] [rbp-4BCh]
  _BYTE v138[24]; // [rsp+760h] [rbp-4B8h] BYREF
  _BYTE v139[24]; // [rsp+778h] [rbp-4A0h] BYREF
  int v140; // [rsp+790h] [rbp-488h] BYREF
  int v141; // [rsp+794h] [rbp-484h] BYREF
  float v142; // [rsp+798h] [rbp-480h] BYREF
  float v143; // [rsp+79Ch] [rbp-47Ch] BYREF
  int v144; // [rsp+7A0h] [rbp-478h] BYREF
  float v145[3]; // [rsp+7A4h] [rbp-474h] BYREF
  __int64 v146; // [rsp+7B0h] [rbp-468h]
  __int64 v147; // [rsp+7B8h] [rbp-460h]
  __int64 v148; // [rsp+7C0h] [rbp-458h]
  float v149; // [rsp+7C8h] [rbp-450h] BYREF
  char v150[8]; // [rsp+7D0h] [rbp-448h] BYREF
  float v151; // [rsp+7D8h] [rbp-440h] BYREF
  char v152[8]; // [rsp+7E0h] [rbp-438h] BYREF
  __int64 v153; // [rsp+7E8h] [rbp-430h]
  __int64 v154; // [rsp+7F0h] [rbp-428h]
  __int64 v155; // [rsp+7F8h] [rbp-420h]
  __int64 v156; // [rsp+800h] [rbp-418h]
  __int64 v157; // [rsp+808h] [rbp-410h]
  __int64 v158; // [rsp+810h] [rbp-408h]
  float v159; // [rsp+818h] [rbp-400h] BYREF
  __int64 v160; // [rsp+820h] [rbp-3F8h]
  float v161; // [rsp+828h] [rbp-3F0h] BYREF
  __int64 v162; // [rsp+830h] [rbp-3E8h]
  float v163; // [rsp+838h] [rbp-3E0h] BYREF
  __int64 v164; // [rsp+840h] [rbp-3D8h]
  __int64 v165; // [rsp+848h] [rbp-3D0h]
  __int64 v166; // [rsp+850h] [rbp-3C8h]
  __int64 v167; // [rsp+858h] [rbp-3C0h]
  __int64 v168; // [rsp+860h] [rbp-3B8h]
  __int64 v169; // [rsp+868h] [rbp-3B0h]
  __int64 v170; // [rsp+870h] [rbp-3A8h]
  __int64 v171; // [rsp+878h] [rbp-3A0h]
  char v172[16]; // [rsp+880h] [rbp-398h] BYREF
  float v173; // [rsp+890h] [rbp-388h] BYREF
  char v174[16]; // [rsp+898h] [rbp-380h] BYREF
  float v175; // [rsp+8A8h] [rbp-370h] BYREF
  float v176; // [rsp+8ACh] [rbp-36Ch] BYREF
  float v177; // [rsp+8B0h] [rbp-368h] BYREF
  float v178; // [rsp+8B4h] [rbp-364h] BYREF
  float v179; // [rsp+8B8h] [rbp-360h] BYREF
  float v180[2]; // [rsp+8BCh] [rbp-35Ch] BYREF
  float v181[2]; // [rsp+8C4h] [rbp-354h] BYREF
  float v182[2]; // [rsp+8CCh] [rbp-34Ch] BYREF
  int v183; // [rsp+8D4h] [rbp-344h] BYREF
  int v184; // [rsp+8D8h] [rbp-340h] BYREF
  float v185; // [rsp+8DCh] [rbp-33Ch] BYREF
  int v186; // [rsp+8E0h] [rbp-338h] BYREF
  int v187; // [rsp+8E4h] [rbp-334h] BYREF
  float v188; // [rsp+8E8h] [rbp-330h] BYREF
  bool v189; // [rsp+8ECh] [rbp-32Ch]
  bool v190; // [rsp+8EDh] [rbp-32Bh]
  bool v191; // [rsp+8EEh] [rbp-32Ah]
  bool v192; // [rsp+8EFh] [rbp-329h]
  bool v193; // [rsp+8F0h] [rbp-328h]
  __int128 v194; // [rsp+900h] [rbp-318h] BYREF
  __int128 v195; // [rsp+910h] [rbp-308h] BYREF
  int v196; // [rsp+920h] [rbp-2F8h]
  bool v197; // [rsp+924h] [rbp-2F4h]
  __int64 v198; // [rsp+928h] [rbp-2F0h]
  _BYTE *v199; // [rsp+930h] [rbp-2E8h]
  bool v200; // [rsp+938h] [rbp-2E0h]
  __int64 v201; // [rsp+940h] [rbp-2D8h]
  _BYTE *v202; // [rsp+948h] [rbp-2D0h]
  __int64 v203; // [rsp+950h] [rbp-2C8h]
  __int64 v204; // [rsp+958h] [rbp-2C0h]
  __int64 v205; // [rsp+960h] [rbp-2B8h]
  float v206; // [rsp+968h] [rbp-2B0h]
  int v207; // [rsp+96Ch] [rbp-2ACh]
  __int64 v208; // [rsp+970h] [rbp-2A8h]
  int v209; // [rsp+978h] [rbp-2A0h]
  float *v210; // [rsp+980h] [rbp-298h]
  _QWORD *v211; // [rsp+988h] [rbp-290h]
  float *v212; // [rsp+990h] [rbp-288h]
  __int64 v213; // [rsp+998h] [rbp-280h]
  float *v214; // [rsp+9A0h] [rbp-278h]
  _QWORD *v215; // [rsp+9A8h] [rbp-270h]
  _QWORD *v216; // [rsp+9B0h] [rbp-268h]
  int v217; // [rsp+9B8h] [rbp-260h]
  float v218; // [rsp+9BCh] [rbp-25Ch]
  float *v219; // [rsp+9C0h] [rbp-258h]
  float *v220; // [rsp+9C8h] [rbp-250h]
  __int64 v222; // [rsp+9D8h] [rbp-240h]
  __int64 v223; // [rsp+9E0h] [rbp-238h]
  __int64 v224; // [rsp+9E8h] [rbp-230h]
  __int64 v225; // [rsp+9F0h] [rbp-228h]
  __int64 v226; // [rsp+9F8h] [rbp-220h]
  __int64 v227; // [rsp+A00h] [rbp-218h]
  BOOL v228; // [rsp+A08h] [rbp-210h]
  __int64 v229; // [rsp+A10h] [rbp-208h]
  __int64 v230; // [rsp+A18h] [rbp-200h]
  __int64 v231; // [rsp+A20h] [rbp-1F8h]
  int v232; // [rsp+A28h] [rbp-1F0h]
  __int64 v233; // [rsp+A30h] [rbp-1E8h]
  float v234; // [rsp+A38h] [rbp-1E0h]
  float v235; // [rsp+A3Ch] [rbp-1DCh]
  float v236; // [rsp+A40h] [rbp-1D8h]
  float v237; // [rsp+A44h] [rbp-1D4h]
  bool v238; // [rsp+A48h] [rbp-1D0h]
  int v239; // [rsp+A4Ch] [rbp-1CCh]
  int v240; // [rsp+A50h] [rbp-1C8h]
  __int64 v241; // [rsp+A58h] [rbp-1C0h]
  int v242; // [rsp+A60h] [rbp-1B8h]
  __int64 v243; // [rsp+A68h] [rbp-1B0h]
  int v244; // [rsp+A70h] [rbp-1A8h]
  bool v245; // [rsp+A74h] [rbp-1A4h]
  float v246; // [rsp+A78h] [rbp-1A0h]
  int v247; // [rsp+A7Ch] [rbp-19Ch]
  int v248; // [rsp+A80h] [rbp-198h]
  __int64 v249; // [rsp+A88h] [rbp-190h]
  int v250; // [rsp+A90h] [rbp-188h]
  __int64 v251; // [rsp+A98h] [rbp-180h]
  __int64 v252; // [rsp+AA0h] [rbp-178h]
  __int64 v253; // [rsp+AA8h] [rbp-170h]
  __int64 v254; // [rsp+AB0h] [rbp-168h]
  int v255; // [rsp+AB8h] [rbp-160h]
  int v256; // [rsp+ABCh] [rbp-15Ch]
  _BYTE *v257; // [rsp+AC0h] [rbp-158h]
  __int64 v258; // [rsp+AC8h] [rbp-150h]
  int v259; // [rsp+AD0h] [rbp-148h]
  __int64 v260; // [rsp+AD8h] [rbp-140h]
  int v261; // [rsp+AE0h] [rbp-138h]
  _BYTE *v262; // [rsp+AE8h] [rbp-130h]
  __int64 v263; // [rsp+AF0h] [rbp-128h]
  __int64 v264; // [rsp+AF8h] [rbp-120h]
  __int64 v265; // [rsp+B00h] [rbp-118h]
  __int64 v266; // [rsp+B08h] [rbp-110h]
  __int64 v267; // [rsp+B10h] [rbp-108h]
  __int64 v268; // [rsp+B18h] [rbp-100h]
  __int64 v269; // [rsp+B20h] [rbp-F8h]
  __int64 v270; // [rsp+B28h] [rbp-F0h]
  int v271; // [rsp+B30h] [rbp-E8h]
  float v272; // [rsp+B34h] [rbp-E4h]
  float v273; // [rsp+B38h] [rbp-E0h]
  __int64 v274; // [rsp+B40h] [rbp-D8h]
  __int64 v276; // [rsp+B50h] [rbp-C8h]
  float *v278; // [rsp+B60h] [rbp-B8h]
  int v279; // [rsp+B68h] [rbp-B0h]
  int v280; // [rsp+B6Ch] [rbp-ACh]
  BOOL v281; // [rsp+B70h] [rbp-A8h]
  __int64 v282; // [rsp+B78h] [rbp-A0h]
  __int64 v283; // [rsp+B80h] [rbp-98h]
  __int64 v284; // [rsp+B88h] [rbp-90h]
  BOOL v285; // [rsp+B90h] [rbp-88h]
  __int64 v286; // [rsp+B98h] [rbp-80h]
  __int64 v287; // [rsp+BA0h] [rbp-78h]
  BOOL v288; // [rsp+BA8h] [rbp-70h]
  __int64 v289; // [rsp+BB0h] [rbp-68h]
  __int64 v290; // [rsp+BB8h] [rbp-60h]
  BOOL v291; // [rsp+BC0h] [rbp-58h]
  __int64 v292; // [rsp+BC8h] [rbp-50h]
  __int64 v293; // [rsp+BD0h] [rbp-48h]
  BOOL v294; // [rsp+BD8h] [rbp-40h]
  __int64 v295; // [rsp+BE0h] [rbp-38h]
  BOOL v296; // [rsp+BE8h] [rbp-30h]
  int v301; // [rsp+C40h] [rbp+28h]

  v9 = &v38;
  for ( i = 750; i != 0; --i )
  {
    *(_DWORD *)v9 = -858993460;
    v9 = (__int64 *)((char *)v9 + 4);
  }
  v196 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v38 = qword_7FF88CE0D2C0;
  v39 = sub_7FF88C7B3380();
  v40 = sub_7FF88C7D70C0(v39);
  if ( v40 != 0 )
    a5 |= 0x20000000u;
  v301 = a5 | 0x1040;
  v197 = (v301 & 0x8000000) != 0;
  v41 = v197;
  memset(v42, 0, 0x80u);
  if ( a1 != 0 && (*(_BYTE *)a1 != 35 || *(_BYTE *)(a1 + 1) != 35) )
  {
    v43 = strstr((const char *)a1, asc_7FF88CABD38C);
    if ( v43 != nullptr )
      v198 = (__int64)&v43[-a1];
    else
      v198 = -1;
    sub_7FF88C7F2390(v42, a1, v198);
  }
  if ( v42[0] != 0 )
    v199 = v42;
  else
    v199 = nullptr;
  v44 = v199;
  v200 = a1 != 0 && *(_BYTE *)a1 == 35 && *(_BYTE *)(a1 + 1) == 35;
  v45 = v200;
  v201 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  if ( v44 != nullptr )
    v202 = v44;
  else
    v202 = (_BYTE *)a1;
  v203 = qword_7FF88CE16360;
  sub_7FF88C8A2610(v201, &v46, qword_7FF88CE16360, v202);
  v204 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v205 = qword_7FF88CE16360;
  sub_7FF88C8A2610(v204, v48, qword_7FF88CE16360, a2);
  if ( v41 || v45 )
    v206 = 0.0;
  else
    v206 = X;
  v49 = v206;
  if ( v41 )
    *(float *)&v207 = 0.0;
  else
    v207 = dword_7FF88CA69F88;
  v50 = *(float *)&v207;
  sub_7FF88C7F5CC0(&v51);
  if ( v45 )
  {
    v208 = v39 + 60;
    if ( v41 )
      v209 = dword_7FF88CACAD94;
    else
      v209 = dword_7FF88CACAD98;
    v210 = sub_7FF88C6306F0(&v124, *(float *)&dword_7FF88CA771C0, *(float *)&v209);
    sub_7FF88C637480(v208, v125, v210);
    v211 = v11;
    v212 = sub_7FF88C6306F0(&v123, 0.0, a6);
    sub_7FF88C7F5BF0(&v122, v211, v212);
    v51 = v122;
  }
  else
  {
    v213 = v39 + 60;
    v214 = sub_7FF88C6306F0(
             &v129,
             *(float *)&dword_7FF88CA771C0,
             (float)(COERCE_FLOAT(LODWORD(v47) ^ xmmword_7FF88CA77270) / *(float *)&dword_7FF88CA69F88) - v49);
    sub_7FF88C637480(v213, v130, v214);
    v215 = v12;
    v13 = sub_7FF88C6306F0(&v127, 0.0, *(float *)&dword_7FF88CA771A4 + a6);
    sub_7FF88C637480(&v46, v128, v13);
    v216 = v14;
    sub_7FF88C7F5BF0(&v126, v215, v14);
    v51 = v126;
  }
  if ( v41 )
    v217 = dword_7FF88CACAD4C;
  else
    v217 = dword_7FF88CACAD50;
  v131 = v217;
  v132 = dword_7FF88CACACF0;
  v133 = *(float *)(v39 + 52) - *(float *)&dword_7FF88CACAD0C;
  v52 = *(float *)sub_7FF88C5D8D30(&v133, &v132, &v131);
  v53 = *(float *)&v51;
  if ( (v301 & 0x1000000) != 0 )
  {
    v53 = *(float *)(v39 + 44) + a8;
    v54 = v53 - *(float *)(v39 + 44);
    v55 = a8;
    v52 = (float)(*(float *)(v39 + 52) - v54) - a8;
    if ( *(float *)&dword_7FF88CAAFDA4 > v52 )
      v52 = *(float *)&dword_7FF88CAAFDA4;
  }
  if ( a9 > *(float *)&dword_7FF88CA69F60 )
    v52 = a9;
  if ( v45 )
    v218 = *((float *)&v51 + 1);
  else
    v218 = (float)(*((float *)&v51 + 1) + v47) + *(float *)&dword_7FF88CA771A4;
  v219 = sub_7FF88C6306F0(v135, v53, v218);
  v220 = sub_7FF88C6306F0(v134, v52, a6);
  sub_7FF88C7F5BF0(v56, v219, v220);
  if ( v45 )
    *((_QWORD *)&v51 + 1) = *(_QWORD *)sub_7FF88C6306F0(v136, v52, *((float *)v56 + 3));
  v57 = a1;
  if ( dword_7FF88CE15500 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE15500);
    if ( dword_7FF88CE15500 == -1 )
    {
      sub_7FF88C806870(&unk_7FF88CE154B0, 80);
      sub_7FF88C7F4F20(&unk_7FF88CE154B0);
      atexit(sub_7FF88CA4FDC0);
      Init_thread_footer(&dword_7FF88CE15500);
    }
  }
  if ( dword_7FF88CE15520 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE15520);
    if ( dword_7FF88CE15520 == -1 )
    {
      sub_7FF88C8067F0(&unk_7FF88CE15508, 24);
      sub_7FF88C7F4D60(&unk_7FF88CE15508);
      atexit(sub_7FF88CA4FDE0);
      Init_thread_footer(&dword_7FF88CE15520);
    }
  }
  sub_7FF88C7D85F0(v58, &v39);
  v59 = sub_7FF88C7D8330(v58, v57, v56);
  sub_7FF88C7D6320(v60, v59);
  v194 = v56[0];
  v63 = sub_7FF88C7AF320(v39, a1, &v194, v61, v62, 4104);
  v64 = false;
  v15 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  v65 = sub_7FF88C7AA260(v15);
  v66 = (float *)sub_7FF88C5E80A0(v38 + 672, v60);
  if ( dword_7FF88CE15580 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE15580);
    if ( dword_7FF88CE15580 == -1 )
    {
      sub_7FF88C806850(&unk_7FF88CE15530, 80);
      sub_7FF88C7F4EC0(&unk_7FF88CE15530);
      atexit(sub_7FF88CA4FD40);
      Init_thread_footer(&dword_7FF88CE15580);
    }
  }
  TickCount = GetTickCount();
  v222 = sub_7FF88C809380(&unk_7FF88CE15530, v138, v60);
  v223 = v222;
  v196 |= 1u;
  v224 = v222;
  v225 = sub_7FF88C808F00(&unk_7FF88CE15530, v139);
  v226 = v225;
  v196 |= 2u;
  v227 = v225;
  v228 = (unsigned __int8)sub_7FF88C7F83B0(v224, v225) != 0
      || (v16 = (_DWORD *)sub_7FF88C7F8CA0(&unk_7FF88CE15530, v60), TickCount - *v16 > 0xC8);
  v137 = v228;
  if ( (v196 & 2) != 0 )
  {
    v196 &= ~2u;
    sub_7FF88C7F6DA0(v139);
  }
  if ( (v196 & 1) != 0 )
  {
    v196 &= ~1u;
    sub_7FF88C7F6DA0(v138);
  }
  if ( v137 )
    *v66 = 0.0;
  v17 = (DWORD *)sub_7FF88C7F8CA0(&unk_7FF88CE15530, v60);
  *v17 = TickCount;
  v140 = dword_7FF88CA57BA4;
  v141 = 0;
  v142 = *v66 + (float)(v65 * *(float *)&dword_7FF88CA69F90);
  v18 = (float *)sub_7FF88C5D8D30(&v142, &v141, &v140);
  *v66 = *v18;
  v68 = *(float *)&dword_7FF88CA57BA4 - sub_7FF88C657E70();
  if ( *(float *)&dword_7FF88CA57BA4 > *v66 )
  {
    v61[0] = 0;
    v62[0] = 0;
    v63 = false;
  }
  v69 = *((float *)&v51 + 3);
  *((float *)&v51 + 3) = *((float *)&v51 + 3) * v68;
  v70 = v51;
  v143 = (float)(v69 - v49) - v50;
  v144 = 0;
  v19 = (float *)sub_7FF88C62B030(&v144, &v143);
  *((float *)&v70 + 3) = *v19 * v68;
  v195 = v70;
  sub_7FF88C7B1960(v39, (__int64)&v195, 0);
  v71[0] = (int)*(float *)(v39 + 44);
  v71[1] = (int)*((float *)&v51 + 1);
  v71[2] = (int)(float)(*(float *)(v39 + 44) + *(float *)(v39 + 52));
  v71[3] = (int)(float)(*((float *)&v51 + 1) + *((float *)&v51 + 3));
  *(_OWORD *)v72 = *(_OWORD *)(v38 + 840);
  v71[0] = *(_DWORD *)sub_7FF88C7F2230(v71, v72);
  v71[1] = *(_DWORD *)sub_7FF88C7F2230(&v71[1], &v72[1]);
  v71[2] = *(_DWORD *)sub_7FF88C7F2290(&v71[2], &v72[2]);
  v71[3] = *(_DWORD *)sub_7FF88C7F2290(&v71[3], &v72[3]);
  if ( *(float *)&dword_7FF88CA57BA4 > *v66 )
  {
    *(_OWORD *)(v38 + 840) = *(_OWORD *)v71;
    v229 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v229, v71);
    v230 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    LOBYTE(v20) = 1;
    sub_7FF88C8A4380(v230, v20);
  }
  if ( v44 != nullptr )
  {
    v231 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v146 = *(_QWORD *)sub_7FF88C6306F0(v145, 0.0, 0.0);
    v147 = v146;
    v148 = v146;
    v232 = ((unsigned __int8)(int)(float)((float)(200 * *(_DWORD *)(v38 + 108)) / *(float *)&dword_7FF88CA771FC) << 24)
         | 0xFFFFFF;
    v233 = qword_7FF88CE16360;
    sub_7FF88C8A0C90(
      v231,
      v44,
      *(float *)&v51,
      *((float *)&v51 + 1) + *(float *)&dword_7FF88CA57BA4,
      0,
      qword_7FF88CE16360,
      0,
      v232,
      *(float *)&v146);
  }
  v234 = sub_7FF88C69F2B0(*((float *)v56 + 1));
  v235 = sub_7FF88C69F2B0(*(float *)v56);
  sub_7FF88C6306F0((float *)v73, v235, v234);
  v236 = sub_7FF88C69F2B0(*((float *)v56 + 3));
  v237 = sub_7FF88C69F2B0(*((float *)v56 + 2));
  sub_7FF88C6306F0((float *)v74, v237, v236);
  sub_7FF88C637480(v73, v75, v74);
  v76 = *(_DWORD *)(v38 + 108);
  v77 = sub_7FF88C7B2A10(a1);
  v238 = v61[0] != 0 || v77 != 0 && *(_BYTE *)(v77 + 200) != 0;
  v78 = v238;
  if ( v238 )
    v239 = ((unsigned __int8)v76 << 24) | 0x292929;
  else
    v239 = ((unsigned __int8)v76 << 24) | 0x1F1F1F;
  v79 = v239;
  if ( v78 )
    v240 = ((unsigned __int8)v76 << 24) | 0x2E2E2E;
  else
    v240 = ((unsigned __int8)v76 << 24) | 0x242424;
  v80 = v240;
  v241 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v21 = sub_7FF88C6306F0(&v149, X, X);
  v154 = *(_QWORD *)sub_7FF88C637420(v74, v150, v21);
  v156 = v154;
  v22 = sub_7FF88C6306F0(&v151, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
  sub_7FF88C637480(v73, v152, v22);
  v153 = *v23;
  v155 = v153;
  LOBYTE(v37) = 0;
  sub_7FF88C89DB20(v241, v153, v156, v79, v80, 1, v37);
  if ( v41 )
    v242 = 16;
  else
    v242 = 12;
  v81 = v242;
  v243 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v158 = v74[0];
  v157 = v73[0];
  sub_7FF88C89D270(
    v243,
    v73[0],
    v74[0],
    *(float *)&dword_7FF88CA57BA4,
    (unsigned __int8)v81 | ((unsigned __int8)v81 << 8) | ((unsigned __int8)v81 << 16) | ((unsigned __int8)v76 << 24));
  v82 = ((unsigned __int8)(int)(float)((float)(int)(136 * v76) / *(float *)&dword_7FF88CA771FC) << 24) | 0xFFFFFF;
  if ( v41 )
    v244 = ((unsigned __int8)v76 << 24) | 0xCDCDCD;
  else
    v244 = v82;
  v83 = v244;
  v245 = HIBYTE(a7) != 0;
  v84 = HIBYTE(a7) != 0;
  if ( v41 )
  {
    v246 = *(float *)&dword_7FF88CACAC98;
  }
  else
  {
    if ( v84 )
    {
      if ( v40 != 0 )
        v247 = dword_7FF88CACAC94;
      else
        v247 = dword_7FF88CACAC80;
      v248 = v247;
    }
    else
    {
      v248 = dword_7FF88CA7D620;
    }
    v246 = *(float *)&v248;
  }
  v85 = *(float *)v73 + v246;
  if ( v84 )
  {
    if ( v41 )
    {
      v86 = (unsigned __int8)a7
          | (BYTE1(a7) << 8)
          | (BYTE2(a7) << 16)
          | ((unsigned __int8)(v76 * HIBYTE(a7) / 0xFF) << 24);
      v249 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v160 = *(_QWORD *)sub_7FF88C6306F0(
                          &v159,
                          *(float *)v73 + *(float *)&dword_7FF88CACAC84,
                          *((float *)v73 + 1) + *(float *)&dword_7FF88CACAC88);
      sub_7FF88C89E800(v249, v160, v24, v86, 32, 1);
    }
    else
    {
      if ( v40 != 0 )
        v250 = dword_7FF88CA69F90;
      else
        v250 = dword_7FF88CA69F8C;
      v87 = *(float *)v73 + *(float *)&v250;
      v88 = *((float *)v73 + 1) + (float)(*((float *)v74 + 1) * *(float *)&dword_7FF88CA69F70);
      v251 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v162 = *(_QWORD *)sub_7FF88C6306F0(&v161, v87, v88);
      sub_7FF88C89E800(v251, v162, v25, a7, 32, 0);
      v252 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v164 = *(_QWORD *)sub_7FF88C6306F0(&v163, v87, v88);
      sub_7FF88C8A0970(v252, v164, v26, ((unsigned __int8)v76 << 24) | 0xA0A0A, 32);
    }
  }
  sub_7FF88C6306F0((float *)&v89, v75[0] - *(float *)&dword_7FF88CA771C0, 0.0);
  v90 = strchr(a2, 10);
  if ( v90 != nullptr )
  {
    sub_7FF88C5E0100(v91, a2, v90 - a2);
    sub_7FF88C591570(v92, v90 + 1);
    if ( v41 )
      v253 = qword_7FF88CE16360;
    else
      v253 = qword_7FF88CE16368;
    v93 = v253;
    v254 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v165 = v89;
    v166 = v89;
    v167 = v89;
    if ( v41 )
      v255 = v83;
    else
      v255 = ((unsigned __int8)(int)(float)((float)(int)(200 * v76) / *(float *)&dword_7FF88CA771FC) << 24) | 0xFFFFFF;
    if ( v41 )
      v256 = dword_7FF88CA69F8C;
    else
      v256 = dword_7FF88CA69F88;
    v257 = (_BYTE *)sub_7FF88C59A420(v91);
    sub_7FF88C8A0C90(v254, v257, v85, *((float *)v73 + 1) + *(float *)&v256, 0, v93, 0, v255, *(float *)&v167);
    v258 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v168 = v89;
    v169 = v89;
    v170 = v89;
    if ( v41 )
      v259 = v83;
    else
      v259 = ((unsigned __int8)v76 << 24) | 0x828282;
    v260 = qword_7FF88CE16360;
    if ( v41 )
      v261 = dword_7FF88CA771BC;
    else
      v261 = dword_7FF88CA771B4;
    v262 = (_BYTE *)sub_7FF88C59A420(v92);
    sub_7FF88C8A0C90(v258, v262, v85, *((float *)v73 + 1) + *(float *)&v261, 0, v260, 0, v259, *(float *)&v170);
    sub_7FF88C592D60(v92);
    sub_7FF88C592D60(v91);
  }
  else
  {
    v263 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v264 = qword_7FF88CE16360;
    sub_7FF88C8A2610(v263, v94, qword_7FF88CE16360, a2);
    v265 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v171 = v89;
    v266 = qword_7FF88CE16360;
    sub_7FF88C8A0C90(
      v265,
      a2,
      v85,
      (float)(*((float *)v73 + 1) + (float)(*((float *)v74 + 1) * *(float *)&dword_7FF88CA69F70))
    - (float)(v94[1] * *(float *)&dword_7FF88CA69F70),
      0,
      qword_7FF88CE16360,
      0,
      v83,
      *(float *)&v89);
  }
  v95 = sub_7FF88C69F2B0(v75[0] - *(float *)&dword_7FF88CA69F94);
  v96 = sub_7FF88C69F2B0(
          *((float *)v73 + 1)
        + (float)((float)(*((float *)v74 + 1) - *(float *)&dword_7FF88CA771A4) * *(float *)&dword_7FF88CA69F70));
  if ( v40 != 0 && (*(_DWORD *)(v39 + 40) & 0x40) != 0 )
  {
    v97 = *(_OWORD *)sub_7FF88C7D7120(v172);
    v267 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v267, &v97);
    v268 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    LOBYTE(v27) = 1;
    sub_7FF88C8A4380(v268, v27);
  }
  else
  {
    sub_7FF88C7D7AD0(0);
  }
  v28 = sub_7FF88C6306F0(&v173, v95, v96);
  sub_7FF88C7D80F0(*(_QWORD *)v28, 5, v82, v76);
  v269 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  LOBYTE(v29) = 1;
  sub_7FF88C8A4380(v269, v29);
  if ( *(float *)&dword_7FF88CA57BA4 > *v66 )
  {
    *(_OWORD *)(v38 + 840) = *(_OWORD *)v72;
    v270 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v270, v72);
  }
  v98 = 8;
  if ( a3 <= 8 )
    v271 = a3;
  else
    v271 = 8;
  v99 = v271;
  if ( a4 <= 0 )
    v272 = *(float *)&dword_7FF88CA771C0;
  else
    v272 = (float)a4;
  v100 = v272;
  if ( v40 != 0 )
    v273 = 0.0;
  else
    v273 = X;
  v101 = (float)(v100 * (float)v99) + v273;
  v102[0] = sub_7FF88C69F2B0(*(float *)v56);
  v103 = sub_7FF88C69F2B0(*((float *)v56 + 1) + *((float *)v56 + 3)) + *(float *)&dword_7FF88CA57BA4;
  if ( (unsigned __int8)sub_7FF88C808CE0(v38 + 8) != 0 )
    v274 = 0;
  else
    v274 = *(_QWORD *)sub_7FF88C75E530(v38 + 8, 0);
  v104 = v274;
  if ( v40 != 0 )
  {
    v105 = *(_OWORD *)sub_7FF88C7D7120(v174);
    v175 = (float)SDWORD2(v105) - *((float *)v56 + 2);
    v176 = (float)(int)v105;
    v276 = sub_7FF88C62B030(&v176, &v175);
    v177 = (float)(int)v105;
    v102[0] = *(float *)sub_7FF88C5D8D30(v102, &v177, v276);
    if ( (float)(v103 + v101) > (float)SHIDWORD(v105) )
    {
      v178 = (float)(*((float *)v56 + 1) - v101) - *(float *)&dword_7FF88CA57BA4;
      v179 = (float)SDWORD1(v105);
      v103 = *(float *)sub_7FF88C62B030(&v179, &v178);
    }
  }
  else if ( v104 != 0 )
  {
    v106 = (float)(*(float *)(v104 + 48) + *(float *)(v104 + 56)) - X;
    v107 = v101;
    if ( (float)(v103 + v101) > v106 )
      v103 = v106 - v107;
    if ( (float)(*(float *)(v104 + 48) + *(float *)&dword_7FF88CACACAC) > v103 )
      v103 = *(float *)(v104 + 48) + *(float *)&dword_7FF88CACACAC;
  }
  v30 = sub_7FF88C6306F0(v180, v102[0], v103);
  sub_7FF88C7B3670(v30);
  v31 = sub_7FF88C6306F0(v181, *((float *)v56 + 2), v101);
  sub_7FF88C7B36C0(v31);
  v108 = sub_7FF88C80A5E0(&unk_7FF88CE0D3C8);
  sub_7FF88C7B3710(a1, v301 | 0x1000);
  v109 = sub_7FF88C7B3380();
  *(_QWORD *)(v109 + 88) = v39;
  *(float *)(v109 + 320) = v100;
  if ( *(_BYTE *)(v109 + 204) == 0 )
  {
    sub_7FF88C80A090(v39 + 128, &v109);
    *(_BYTE *)(v109 + 204) = 1;
  }
  v278 = sub_7FF88C6306F0(v182, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
  sub_7FF88C7F9AB0(v109 + 60, v278);
  v32 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  v65 = sub_7FF88C7AA260(v32);
  v110 = v101;
  if ( *(_BYTE *)(v109 + 200) != 0 )
  {
    v183 = dword_7FF88CA57BA4;
    v184 = 0;
    v185 = *(float *)(v109 + 316) + (float)(v65 * *(float *)&dword_7FF88CA69F94);
    v279 = *(_DWORD *)sub_7FF88C5D8D30(&v185, &v184, &v183);
    *(_DWORD *)(v109 + 316) = v279;
  }
  else if ( *(float *)(v109 + 316) > *(float *)&dword_7FF88CA69F60 )
  {
    v186 = dword_7FF88CA57BA4;
    v187 = 0;
    v188 = *(float *)(v109 + 316) - (float)(v65 * *(float *)&dword_7FF88CA69F94);
    v280 = *(_DWORD *)sub_7FF88C5D8D30(&v188, &v187, &v186);
    *(_DWORD *)(v109 + 316) = v280;
  }
  *(float *)(v109 + 56) = v110 * *(float *)(v109 + 316);
  if ( v40 != 0 )
  {
    LODWORD(v111) = (int)*(float *)(v109 + 44);
    DWORD1(v111) = (int)*(float *)(v109 + 48);
    DWORD2(v111) = (int)(float)(*(float *)(v109 + 44) + *(float *)(v109 + 52));
    HIDWORD(v111) = (int)(float)(*(float *)(v109 + 48) + *(float *)(v109 + 56));
    for ( j = v108; ; ++j )
    {
      v33 = sub_7FF88C80A5E0(&unk_7FF88CE0D3C8);
      if ( j >= v33 )
        break;
      *(_BYTE *)(sub_7FF88C7F8FF0(&unk_7FF88CE0D3C8, j) + 94) = 1;
      v34 = sub_7FF88C7F8FF0(&unk_7FF88CE0D3C8, j);
      *(_OWORD *)(v34 + 96) = v111;
    }
  }
  v281 = *(_BYTE *)(v109 + 200) != 0 || *(float *)(v109 + 316) > *(float *)&dword_7FF88CA69F60;
  v64 = v281;
  if ( v281 )
  {
    *(_OWORD *)(v38 + 856) = *(_OWORD *)(v38 + 840);
    LODWORD(v113) = (int)*(float *)(v109 + 44);
    DWORD1(v113) = (int)*(float *)(v109 + 48);
    DWORD2(v113) = (int)(float)(*(float *)(v109 + 44) + *(float *)(v109 + 52));
    HIDWORD(v113) = (int)(float)(*(float *)(v109 + 48) + *(float *)(v109 + 56));
    *(_OWORD *)(v38 + 840) = v113;
    v282 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v282, &v113);
    v283 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    LOBYTE(v35) = 1;
    sub_7FF88C8A4380(v283, v35);
  }
  v285 = *(_BYTE *)(v109 + 200) == 0
      && v61[0] != 0
      && (v284 = v39 + 208, sub_7FF88C591570(v114, a1), v196 |= 4u, *(_BYTE *)sub_7FF88C5938C0(v284, (__int64)v114) == 0);
  v189 = v285;
  if ( (v196 & 4) != 0 )
  {
    v196 &= ~4u;
    sub_7FF88C592D60(v114);
  }
  if ( v189 )
  {
    v286 = v39 + 208;
    sub_7FF88C591570(v115, a1);
    *(_BYTE *)sub_7FF88C5938C0(v286, (__int64)v115) = 1;
    sub_7FF88C592D60(v115);
  }
  else
  {
    v288 = *(_BYTE *)(v109 + 200) == 0
        && (unsigned __int8)sub_7FF88C7AF270(1) == 0
        && (v287 = v39 + 208,
            sub_7FF88C591570(v116, a1),
            v196 |= 8u,
            *(_BYTE *)sub_7FF88C5938C0(v287, (__int64)v116) != 0);
    v190 = v288;
    if ( (v196 & 8) != 0 )
    {
      v196 &= ~8u;
      sub_7FF88C592D60(v116);
    }
    if ( v190 )
    {
      v289 = v39 + 208;
      sub_7FF88C591570(v117, a1);
      *(_BYTE *)sub_7FF88C5938C0(v289, (__int64)v117) = 0;
      sub_7FF88C592D60(v117);
    }
    else
    {
      v291 = *(_BYTE *)(v109 + 200) != 0
          && (unsigned __int8)sub_7FF88C7AF0B0() != 0
          && (v290 = v39 + 208,
              sub_7FF88C591570(v118, a1),
              v196 |= 0x10u,
              *(_BYTE *)sub_7FF88C5938C0(v290, (__int64)v118) == 0);
      v191 = v291;
      if ( (v196 & 0x10) != 0 )
      {
        v196 &= ~0x10u;
        sub_7FF88C592D60(v118);
      }
      if ( v191 )
      {
        v292 = v39 + 208;
        sub_7FF88C591570(v119, a1);
        *(_BYTE *)sub_7FF88C5938C0(v292, (__int64)v119) = 1;
        sub_7FF88C592D60(v119);
      }
      else
      {
        v294 = *(_BYTE *)(v109 + 200) != 0
            && (unsigned __int8)sub_7FF88C7AF270(1) == 0
            && (v293 = v39 + 208,
                sub_7FF88C591570(v120, a1),
                v196 |= 0x20u,
                *(_BYTE *)sub_7FF88C5938C0(v293, (__int64)v120) != 0);
        v192 = v294;
        if ( (v196 & 0x20) != 0 )
        {
          v196 &= ~0x20u;
          sub_7FF88C592D60(v120);
        }
        if ( v192 )
        {
          v295 = v39 + 208;
          sub_7FF88C591570(v121, a1);
          *(_BYTE *)sub_7FF88C5938C0(v295, (__int64)v121) = 0;
          sub_7FF88C592D60(v121);
        }
      }
    }
  }
  if ( *(_BYTE *)(v109 + 200) != 0
    && (v301 & 0x40000000) == 0
    && (unsigned __int8)sub_7FF88C7AF200(1) != 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0 )
  {
    *(_BYTE *)(v109 + 200) = 0;
  }
  if ( *(_BYTE *)(v109 + 200) != 0
    && (*(_BYTE *)(sub_7FF88C6689B0() + 20) != 0 || *(_BYTE *)(sub_7FF88C6689B0() + 40) != 0) )
  {
    *(_BYTE *)(v109 + 200) = 0;
  }
  if ( v63 && (unsigned __int8)sub_7FF88C7AFD60(v39) != 0 )
  {
    if ( *(_BYTE *)(sub_7FF88C6689B0() + 20) == 0 && *(_BYTE *)(sub_7FF88C6689B0() + 40) == 0 )
    {
      *(_BYTE *)(v109 + 200) = 1;
      *(_DWORD *)(v109 + 312) = 0;
    }
  }
  else if ( v63 && *(_BYTE *)(v109 + 200) != 0 && (v301 & 0x40000000) == 0 )
  {
    *(_BYTE *)(v109 + 200) = 0;
  }
  v296 = *(float *)(v109 + 316) > *(float *)&dword_7FF88CA7BBB0;
  v193 = v296;
  sub_7FF88C592D60(v60);
  return v193;
}
