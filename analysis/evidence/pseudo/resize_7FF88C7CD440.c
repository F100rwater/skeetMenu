// sub_7FF88C7CD440 @ 0x7ff88c7cd440
// Hidden C++ exception states: #wind=16
_BOOL8 __fastcall sub_7FF88C7CD440(
        __int64 a1,
        const char *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        float a8,
        float a9)
{
  __int64 *v9; // rdi
  __int64 i; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  _DWORD *v16; // rax
  DWORD *v17; // rax
  float *v18; // rax
  float *v19; // rax
  __int64 v20; // rdx
  int v21; // r8d
  int v22; // r9d
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 *v25; // rax
  int v26; // r9d
  int v27; // r8d
  int v28; // r8d
  int v29; // r8d
  int v30; // r8d
  int v31; // r9d
  int v32; // r8d
  int v33; // r9d
  int v34; // r8d
  int v35; // r9d
  __int64 v36; // rdx
  _QWORD *v37; // rax
  __int64 v38; // rdx
  _QWORD *v39; // rax
  _QWORD *v40; // rax
  __int64 v41; // rax
  unsigned __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v46; // [rsp+28h] [rbp-BF0h]
  __int64 v47; // [rsp+30h] [rbp-BE8h]
  __int64 v48; // [rsp+50h] [rbp-BC8h] BYREF
  __int64 v49; // [rsp+68h] [rbp-BB0h] BYREF
  char v50; // [rsp+74h] [rbp-BA4h]
  bool v51; // [rsp+75h] [rbp-BA3h]
  _BYTE v52[136]; // [rsp+90h] [rbp-B88h] BYREF
  char *v53; // [rsp+118h] [rbp-B00h]
  _BYTE *v54; // [rsp+120h] [rbp-AF8h]
  bool v55; // [rsp+128h] [rbp-AF0h]
  _BYTE v56[4]; // [rsp+138h] [rbp-AE0h] BYREF
  float v57; // [rsp+13Ch] [rbp-ADCh]
  char v58[12]; // [rsp+158h] [rbp-AC0h] BYREF
  float v59; // [rsp+164h] [rbp-AB4h]
  float v60; // [rsp+168h] [rbp-AB0h]
  __int128 v61; // [rsp+178h] [rbp-AA0h] BYREF
  float v62; // [rsp+194h] [rbp-A84h]
  float v63; // [rsp+198h] [rbp-A80h]
  float v64; // [rsp+19Ch] [rbp-A7Ch]
  float v65; // [rsp+1A0h] [rbp-A78h]
  _OWORD v66[2]; // [rsp+1B8h] [rbp-A60h] BYREF
  __int64 v67; // [rsp+1D8h] [rbp-A40h]
  _BYTE v68[16]; // [rsp+1E8h] [rbp-A30h] BYREF
  __int64 v69; // [rsp+1F8h] [rbp-A20h]
  _BYTE v70[60]; // [rsp+208h] [rbp-A10h] BYREF
  char v71; // [rsp+244h] [rbp-9D4h] BYREF
  char v72[16]; // [rsp+264h] [rbp-9B4h] BYREF
  char v73; // [rsp+274h] [rbp-9A4h]
  bool v74; // [rsp+275h] [rbp-9A3h]
  float v75; // [rsp+278h] [rbp-9A0h]
  float *v76; // [rsp+280h] [rbp-998h]
  DWORD TickCount; // [rsp+288h] [rbp-990h]
  float v78; // [rsp+28Ch] [rbp-98Ch]
  float v79; // [rsp+290h] [rbp-988h]
  __int128 v80; // [rsp+2A8h] [rbp-970h]
  _DWORD v81[12]; // [rsp+2D8h] [rbp-940h] BYREF
  _DWORD v82[12]; // [rsp+308h] [rbp-910h] BYREF
  float v83[8]; // [rsp+338h] [rbp-8E0h] BYREF
  _QWORD v84[4]; // [rsp+358h] [rbp-8C0h] BYREF
  int v85[3]; // [rsp+378h] [rbp-8A0h] BYREF
  unsigned int v86; // [rsp+384h] [rbp-894h]
  __int64 v87; // [rsp+388h] [rbp-890h]
  bool v88; // [rsp+390h] [rbp-888h]
  int v89; // [rsp+394h] [rbp-884h]
  int v90; // [rsp+398h] [rbp-880h]
  int v91; // [rsp+39Ch] [rbp-87Ch]
  unsigned int v92; // [rsp+3A0h] [rbp-878h]
  int v93; // [rsp+3A4h] [rbp-874h]
  bool v94; // [rsp+3A8h] [rbp-870h]
  float v95; // [rsp+3ACh] [rbp-86Ch]
  int v96; // [rsp+3B0h] [rbp-868h]
  float v97; // [rsp+3B4h] [rbp-864h]
  float v98; // [rsp+3B8h] [rbp-860h]
  __int64 v99; // [rsp+3C8h] [rbp-850h] BYREF
  char *v100; // [rsp+3D8h] [rbp-840h]
  _BYTE v101[64]; // [rsp+3E8h] [rbp-830h] BYREF
  _BYTE v102[48]; // [rsp+428h] [rbp-7F0h] BYREF
  __int64 v103; // [rsp+458h] [rbp-7C0h]
  char v104[4]; // [rsp+468h] [rbp-7B0h] BYREF
  float v105; // [rsp+474h] [rbp-7A4h]
  float v106; // [rsp+478h] [rbp-7A0h]
  __int128 v107; // [rsp+488h] [rbp-790h] BYREF
  int v108; // [rsp+4A4h] [rbp-774h]
  int v109; // [rsp+4A8h] [rbp-770h]
  float v110; // [rsp+4ACh] [rbp-76Ch]
  float v111; // [rsp+4B0h] [rbp-768h]
  float v112[4]; // [rsp+4C4h] [rbp-754h] BYREF
  float v113; // [rsp+4D4h] [rbp-744h]
  __int64 v114; // [rsp+4D8h] [rbp-740h]
  __int128 v115; // [rsp+4E8h] [rbp-730h]
  float v116; // [rsp+504h] [rbp-714h]
  float v117; // [rsp+508h] [rbp-710h]
  __int64 v118; // [rsp+510h] [rbp-708h]
  __int64 v119; // [rsp+528h] [rbp-6F0h] BYREF
  float v120; // [rsp+534h] [rbp-6E4h]
  __int128 v121; // [rsp+548h] [rbp-6D0h]
  unsigned __int64 j; // [rsp+568h] [rbp-6B0h]
  __int128 v123; // [rsp+578h] [rbp-6A0h] BYREF
  _BYTE v124[40]; // [rsp+598h] [rbp-680h] BYREF
  _BYTE v125[40]; // [rsp+5C0h] [rbp-658h] BYREF
  _BYTE v126[40]; // [rsp+5E8h] [rbp-630h] BYREF
  _BYTE v127[40]; // [rsp+610h] [rbp-608h] BYREF
  _BYTE v128[40]; // [rsp+638h] [rbp-5E0h] BYREF
  _BYTE v129[40]; // [rsp+660h] [rbp-5B8h] BYREF
  _BYTE v130[40]; // [rsp+688h] [rbp-590h] BYREF
  _BYTE v131[48]; // [rsp+6B0h] [rbp-568h] BYREF
  __int128 v132; // [rsp+6E0h] [rbp-538h] BYREF
  char v133[8]; // [rsp+6F0h] [rbp-528h] BYREF
  char v134[8]; // [rsp+6F8h] [rbp-520h] BYREF
  char v135[8]; // [rsp+700h] [rbp-518h] BYREF
  __int128 v136; // [rsp+708h] [rbp-510h] BYREF
  char v137[8]; // [rsp+718h] [rbp-500h] BYREF
  char v138[8]; // [rsp+720h] [rbp-4F8h] BYREF
  char v139[8]; // [rsp+728h] [rbp-4F0h] BYREF
  char v140[8]; // [rsp+730h] [rbp-4E8h] BYREF
  int v141; // [rsp+738h] [rbp-4E0h] BYREF
  int v142; // [rsp+73Ch] [rbp-4DCh] BYREF
  float v143; // [rsp+740h] [rbp-4D8h] BYREF
  char v144[8]; // [rsp+744h] [rbp-4D4h] BYREF
  char v145[8]; // [rsp+74Ch] [rbp-4CCh] BYREF
  char v146[8]; // [rsp+754h] [rbp-4C4h] BYREF
  bool v147; // [rsp+75Ch] [rbp-4BCh]
  _BYTE v148[24]; // [rsp+760h] [rbp-4B8h] BYREF
  _BYTE v149[24]; // [rsp+778h] [rbp-4A0h] BYREF
  int v150; // [rsp+790h] [rbp-488h] BYREF
  int v151; // [rsp+794h] [rbp-484h] BYREF
  float v152; // [rsp+798h] [rbp-480h] BYREF
  float v153; // [rsp+79Ch] [rbp-47Ch] BYREF
  int v154; // [rsp+7A0h] [rbp-478h] BYREF
  char v155[12]; // [rsp+7A4h] [rbp-474h] BYREF
  __int64 v156; // [rsp+7B0h] [rbp-468h]
  __int64 v157; // [rsp+7B8h] [rbp-460h]
  __int64 v158; // [rsp+7C0h] [rbp-458h]
  char v159[8]; // [rsp+7C8h] [rbp-450h] BYREF
  char v160[8]; // [rsp+7D0h] [rbp-448h] BYREF
  char v161[8]; // [rsp+7D8h] [rbp-440h] BYREF
  char v162[8]; // [rsp+7E0h] [rbp-438h] BYREF
  __int64 v163; // [rsp+7E8h] [rbp-430h]
  __int64 v164; // [rsp+7F0h] [rbp-428h]
  __int64 v165; // [rsp+7F8h] [rbp-420h]
  __int64 v166; // [rsp+800h] [rbp-418h]
  __int64 v167; // [rsp+808h] [rbp-410h]
  __int64 v168; // [rsp+810h] [rbp-408h]
  char v169[8]; // [rsp+818h] [rbp-400h] BYREF
  __int64 v170; // [rsp+820h] [rbp-3F8h]
  char v171[8]; // [rsp+828h] [rbp-3F0h] BYREF
  __int64 v172; // [rsp+830h] [rbp-3E8h]
  char v173[8]; // [rsp+838h] [rbp-3E0h] BYREF
  __int64 v174; // [rsp+840h] [rbp-3D8h]
  __int64 v175; // [rsp+848h] [rbp-3D0h]
  __int64 v176; // [rsp+850h] [rbp-3C8h]
  __int64 v177; // [rsp+858h] [rbp-3C0h]
  __int64 v178; // [rsp+860h] [rbp-3B8h]
  __int64 v179; // [rsp+868h] [rbp-3B0h]
  __int64 v180; // [rsp+870h] [rbp-3A8h]
  __int64 v181; // [rsp+878h] [rbp-3A0h]
  char v182[16]; // [rsp+880h] [rbp-398h] BYREF
  char v183[8]; // [rsp+890h] [rbp-388h] BYREF
  char v184[16]; // [rsp+898h] [rbp-380h] BYREF
  float v185; // [rsp+8A8h] [rbp-370h] BYREF
  float v186; // [rsp+8ACh] [rbp-36Ch] BYREF
  float v187; // [rsp+8B0h] [rbp-368h] BYREF
  float v188; // [rsp+8B4h] [rbp-364h] BYREF
  float v189; // [rsp+8B8h] [rbp-360h] BYREF
  char v190[8]; // [rsp+8BCh] [rbp-35Ch] BYREF
  char v191[8]; // [rsp+8C4h] [rbp-354h] BYREF
  char v192[8]; // [rsp+8CCh] [rbp-34Ch] BYREF
  int v193; // [rsp+8D4h] [rbp-344h] BYREF
  int v194; // [rsp+8D8h] [rbp-340h] BYREF
  float v195; // [rsp+8DCh] [rbp-33Ch] BYREF
  int v196; // [rsp+8E0h] [rbp-338h] BYREF
  int v197; // [rsp+8E4h] [rbp-334h] BYREF
  float v198; // [rsp+8E8h] [rbp-330h] BYREF
  bool v199; // [rsp+8ECh] [rbp-32Ch]
  bool v200; // [rsp+8EDh] [rbp-32Bh]
  bool v201; // [rsp+8EEh] [rbp-32Ah]
  bool v202; // [rsp+8EFh] [rbp-329h]
  bool v203; // [rsp+8F0h] [rbp-328h]
  __int128 v204; // [rsp+900h] [rbp-318h] BYREF
  __int128 v205; // [rsp+910h] [rbp-308h] BYREF
  int v206; // [rsp+920h] [rbp-2F8h]
  bool v207; // [rsp+924h] [rbp-2F4h]
  __int64 v208; // [rsp+928h] [rbp-2F0h]
  _BYTE *v209; // [rsp+930h] [rbp-2E8h]
  bool v210; // [rsp+938h] [rbp-2E0h]
  __int64 v211; // [rsp+940h] [rbp-2D8h]
  __int64 v212; // [rsp+948h] [rbp-2D0h]
  __int64 v213; // [rsp+950h] [rbp-2C8h]
  __int64 v214; // [rsp+958h] [rbp-2C0h]
  __int64 v215; // [rsp+960h] [rbp-2B8h]
  float v216; // [rsp+968h] [rbp-2B0h]
  int v217; // [rsp+96Ch] [rbp-2ACh]
  __int64 v218; // [rsp+970h] [rbp-2A8h]
  int v219; // [rsp+978h] [rbp-2A0h]
  __int64 v220; // [rsp+980h] [rbp-298h]
  __int64 v221; // [rsp+988h] [rbp-290h]
  __int64 v222; // [rsp+990h] [rbp-288h]
  __int64 v223; // [rsp+998h] [rbp-280h]
  __int64 v224; // [rsp+9A0h] [rbp-278h]
  __int64 v225; // [rsp+9A8h] [rbp-270h]
  __int64 v226; // [rsp+9B0h] [rbp-268h]
  int v227; // [rsp+9B8h] [rbp-260h]
  float v228; // [rsp+9BCh] [rbp-25Ch]
  __int64 v229; // [rsp+9C0h] [rbp-258h]
  __int64 v230; // [rsp+9C8h] [rbp-250h]
  __int64 v232; // [rsp+9D8h] [rbp-240h]
  __int64 v233; // [rsp+9E0h] [rbp-238h]
  __int64 v234; // [rsp+9E8h] [rbp-230h]
  __int64 v235; // [rsp+9F0h] [rbp-228h]
  __int64 v236; // [rsp+9F8h] [rbp-220h]
  __int64 v237; // [rsp+A00h] [rbp-218h]
  BOOL v238; // [rsp+A08h] [rbp-210h]
  __int64 v239; // [rsp+A10h] [rbp-208h]
  __int64 v240; // [rsp+A18h] [rbp-200h]
  __int64 v241; // [rsp+A20h] [rbp-1F8h]
  int v242; // [rsp+A28h] [rbp-1F0h]
  __int64 v243; // [rsp+A30h] [rbp-1E8h]
  float v244; // [rsp+A38h] [rbp-1E0h]
  float v245; // [rsp+A3Ch] [rbp-1DCh]
  float v246; // [rsp+A40h] [rbp-1D8h]
  float v247; // [rsp+A44h] [rbp-1D4h]
  bool v248; // [rsp+A48h] [rbp-1D0h]
  int v249; // [rsp+A4Ch] [rbp-1CCh]
  int v250; // [rsp+A50h] [rbp-1C8h]
  __int64 v251; // [rsp+A58h] [rbp-1C0h]
  int v252; // [rsp+A60h] [rbp-1B8h]
  __int64 v253; // [rsp+A68h] [rbp-1B0h]
  int v254; // [rsp+A70h] [rbp-1A8h]
  bool v255; // [rsp+A74h] [rbp-1A4h]
  float v256; // [rsp+A78h] [rbp-1A0h]
  int v257; // [rsp+A7Ch] [rbp-19Ch]
  int v258; // [rsp+A80h] [rbp-198h]
  __int64 v259; // [rsp+A88h] [rbp-190h]
  int v260; // [rsp+A90h] [rbp-188h]
  __int64 v261; // [rsp+A98h] [rbp-180h]
  __int64 v262; // [rsp+AA0h] [rbp-178h]
  __int64 v263; // [rsp+AA8h] [rbp-170h]
  __int64 v264; // [rsp+AB0h] [rbp-168h]
  int v265; // [rsp+AB8h] [rbp-160h]
  int v266; // [rsp+ABCh] [rbp-15Ch]
  __int64 v267; // [rsp+AC0h] [rbp-158h]
  __int64 v268; // [rsp+AC8h] [rbp-150h]
  int v269; // [rsp+AD0h] [rbp-148h]
  __int64 v270; // [rsp+AD8h] [rbp-140h]
  int v271; // [rsp+AE0h] [rbp-138h]
  __int64 v272; // [rsp+AE8h] [rbp-130h]
  __int64 v273; // [rsp+AF0h] [rbp-128h]
  __int64 v274; // [rsp+AF8h] [rbp-120h]
  __int64 v275; // [rsp+B00h] [rbp-118h]
  __int64 v276; // [rsp+B08h] [rbp-110h]
  __int64 v277; // [rsp+B10h] [rbp-108h]
  __int64 v278; // [rsp+B18h] [rbp-100h]
  __int64 v279; // [rsp+B20h] [rbp-F8h]
  __int64 v280; // [rsp+B28h] [rbp-F0h]
  int v281; // [rsp+B30h] [rbp-E8h]
  float v282; // [rsp+B34h] [rbp-E4h]
  float v283; // [rsp+B38h] [rbp-E0h]
  __int64 v284; // [rsp+B40h] [rbp-D8h]
  __int64 v286; // [rsp+B50h] [rbp-C8h]
  __int64 v288; // [rsp+B60h] [rbp-B8h]
  int v289; // [rsp+B68h] [rbp-B0h]
  int v290; // [rsp+B6Ch] [rbp-ACh]
  BOOL v291; // [rsp+B70h] [rbp-A8h]
  __int64 v292; // [rsp+B78h] [rbp-A0h]
  __int64 v293; // [rsp+B80h] [rbp-98h]
  __int64 v294; // [rsp+B88h] [rbp-90h]
  BOOL v295; // [rsp+B90h] [rbp-88h]
  __int64 v296; // [rsp+B98h] [rbp-80h]
  __int64 v297; // [rsp+BA0h] [rbp-78h]
  BOOL v298; // [rsp+BA8h] [rbp-70h]
  __int64 v299; // [rsp+BB0h] [rbp-68h]
  __int64 v300; // [rsp+BB8h] [rbp-60h]
  BOOL v301; // [rsp+BC0h] [rbp-58h]
  __int64 v302; // [rsp+BC8h] [rbp-50h]
  __int64 v303; // [rsp+BD0h] [rbp-48h]
  BOOL v304; // [rsp+BD8h] [rbp-40h]
  __int64 v305; // [rsp+BE0h] [rbp-38h]
  BOOL v306; // [rsp+BE8h] [rbp-30h]
  int v311; // [rsp+C40h] [rbp+28h]

  v9 = &v48;
  for ( i = 750; i != 0; --i )
  {
    *(_DWORD *)v9 = -858993460;
    v9 = (__int64 *)((char *)v9 + 4);
  }
  v206 = 0;
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v48 = qword_7FF88CE0D2C0;
  v49 = sub_7FF88C7B3380();
  v50 = sub_7FF88C7D70C0(v49);
  if ( v50 != 0 )
    a5 |= 0x20000000u;
  v311 = a5 | 0x1040;
  v207 = (v311 & 0x8000000) != 0;
  v51 = v207;
  memset(v52, 0, 0x80u);
  if ( a1 != 0 && (*(_BYTE *)a1 != 35 || *(_BYTE *)(a1 + 1) != 35) )
  {
    v53 = strstr((const char *)a1, asc_7FF88CABD38C);
    if ( v53 != nullptr )
      v208 = (__int64)&v53[-a1];
    else
      v208 = -1;
    sub_7FF88C7F2390(v52, a1, v208);
  }
  if ( v52[0] != 0 )
    v209 = v52;
  else
    v209 = nullptr;
  v54 = v209;
  v210 = a1 != 0 && *(_BYTE *)a1 == 35 && *(_BYTE *)(a1 + 1) == 35;
  v55 = v210;
  v211 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  if ( v54 != nullptr )
    v212 = (__int64)v54;
  else
    v212 = a1;
  v213 = qword_7FF88CE16360;
  sub_7FF88C8A2610(v211, v56, qword_7FF88CE16360, v212);
  v214 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v215 = qword_7FF88CE16360;
  sub_7FF88C8A2610(v214, v58, qword_7FF88CE16360, a2);
  if ( v51 || v55 )
    v216 = 0.0;
  else
    v216 = X;
  v59 = v216;
  if ( v51 )
    *(float *)&v217 = 0.0;
  else
    v217 = dword_7FF88CA69F88;
  v60 = *(float *)&v217;
  sub_7FF88C7F5CC0(&v61);
  if ( v55 )
  {
    v218 = v49 + 60;
    if ( v51 )
      v219 = dword_7FF88CACAD94;
    else
      v219 = dword_7FF88CACAD98;
    v220 = sub_7FF88C6306F0(v134);
    sub_7FF88C637480(v218, v135, v220);
    v221 = v11;
    v222 = sub_7FF88C6306F0(v133);
    sub_7FF88C7F5BF0(&v132, v221, v222);
    v61 = v132;
  }
  else
  {
    v223 = v49 + 60;
    v224 = sub_7FF88C6306F0(v139);
    sub_7FF88C637480(v223, v140, v224);
    v225 = v12;
    v13 = sub_7FF88C6306F0(v137);
    sub_7FF88C637480(v56, v138, v13);
    v226 = v14;
    sub_7FF88C7F5BF0(&v136, v225, v14);
    v61 = v136;
  }
  if ( v51 )
    v227 = dword_7FF88CACAD4C;
  else
    v227 = dword_7FF88CACAD50;
  v141 = v227;
  v142 = dword_7FF88CACACF0;
  v143 = *(float *)(v49 + 52) - *(float *)&dword_7FF88CACAD0C;
  v62 = *(float *)sub_7FF88C5D8D30(&v143, &v142, &v141);
  v63 = *(float *)&v61;
  if ( (v311 & 0x1000000) != 0 )
  {
    v63 = *(float *)(v49 + 44) + a8;
    v64 = v63 - *(float *)(v49 + 44);
    v65 = a8;
    v62 = (float)(*(float *)(v49 + 52) - v64) - a8;
    if ( *(float *)&dword_7FF88CAAFDA4 > v62 )
      v62 = *(float *)&dword_7FF88CAAFDA4;
  }
  if ( a9 > *(float *)&dword_7FF88CA69F60 )
    v62 = a9;
  if ( v55 )
    v228 = *((float *)&v61 + 1);
  else
    v228 = (float)(*((float *)&v61 + 1) + v57) + *(float *)&dword_7FF88CA771A4;
  v229 = sub_7FF88C6306F0(v145);
  v230 = sub_7FF88C6306F0(v144);
  sub_7FF88C7F5BF0(v66, v229, v230);
  if ( v55 )
    *((_QWORD *)&v61 + 1) = *(_QWORD *)sub_7FF88C6306F0(v146);
  v67 = a1;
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
  sub_7FF88C7D85F0(v68, &v49);
  v69 = sub_7FF88C7D8330(v68, v67, v66);
  sub_7FF88C7D6320(v70, v69);
  v204 = v66[0];
  v73 = sub_7FF88C7AF320(v49, a1, (unsigned int)&v204, (unsigned int)&v71, (__int64)v72, 4104);
  v74 = false;
  v15 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  v75 = sub_7FF88C7AA260(v15);
  v76 = (float *)sub_7FF88C5E80A0(v48 + 672, v70);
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
  v232 = sub_7FF88C809380(&unk_7FF88CE15530, v148, v70);
  v233 = v232;
  v206 |= 1u;
  v234 = v232;
  v235 = sub_7FF88C808F00(&unk_7FF88CE15530, v149);
  v236 = v235;
  v206 |= 2u;
  v237 = v235;
  v238 = (unsigned __int8)sub_7FF88C7F83B0(v234, v235) != 0
      || (v16 = (_DWORD *)sub_7FF88C7F8CA0(&unk_7FF88CE15530, v70), TickCount - *v16 > 0xC8);
  v147 = v238;
  if ( (v206 & 2) != 0 )
  {
    v206 &= ~2u;
    sub_7FF88C7F6DA0(v149);
  }
  if ( (v206 & 1) != 0 )
  {
    v206 &= ~1u;
    sub_7FF88C7F6DA0(v148);
  }
  if ( v147 )
    *v76 = 0.0;
  v17 = (DWORD *)sub_7FF88C7F8CA0(&unk_7FF88CE15530, v70);
  *v17 = TickCount;
  v150 = dword_7FF88CA57BA4;
  v151 = 0;
  v152 = *v76 + (float)(v75 * *(float *)&dword_7FF88CA69F90);
  v18 = (float *)sub_7FF88C5D8D30(&v152, &v151, &v150);
  *v76 = *v18;
  v78 = *(float *)&dword_7FF88CA57BA4 - sub_7FF88C657E70();
  if ( *(float *)&dword_7FF88CA57BA4 > *v76 )
  {
    v71 = 0;
    v72[0] = 0;
    v73 = 0;
  }
  v79 = *((float *)&v61 + 3);
  *((float *)&v61 + 3) = *((float *)&v61 + 3) * v78;
  v80 = v61;
  v153 = (float)(v79 - v59) - v60;
  v154 = 0;
  v19 = (float *)sub_7FF88C62B030(&v154, &v153);
  *((float *)&v80 + 3) = *v19 * v78;
  v205 = v80;
  sub_7FF88C7B1960(v49, &v205, 0);
  v81[0] = (int)*(float *)(v49 + 44);
  v81[1] = (int)*((float *)&v61 + 1);
  v81[2] = (int)(float)(*(float *)(v49 + 44) + *(float *)(v49 + 52));
  v81[3] = (int)(float)(*((float *)&v61 + 1) + *((float *)&v61 + 3));
  *(_OWORD *)v82 = *(_OWORD *)(v48 + 840);
  v81[0] = *(_DWORD *)sub_7FF88C7F2230(v81, v82);
  v81[1] = *(_DWORD *)sub_7FF88C7F2230(&v81[1], &v82[1]);
  v81[2] = *(_DWORD *)sub_7FF88C7F2290(&v81[2], &v82[2]);
  v81[3] = *(_DWORD *)sub_7FF88C7F2290(&v81[3], &v82[3]);
  if ( *(float *)&dword_7FF88CA57BA4 > *v76 )
  {
    *(_OWORD *)(v48 + 840) = *(_OWORD *)v81;
    v239 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v239, v81);
    v240 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v20) = 1;
    sub_7FF88C8A4380(v240, v20);
  }
  if ( v54 != nullptr )
  {
    v241 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v156 = *(_QWORD *)sub_7FF88C6306F0(v155);
    v157 = v156;
    v158 = v156;
    v242 = ((unsigned __int8)(int)(float)((float)(200 * *(_DWORD *)(v48 + 108)) / *(float *)&dword_7FF88CA771FC) << 24)
         | 0xFFFFFF;
    v243 = qword_7FF88CE16360;
    sub_7FF88C8A0C90(v241, (_DWORD)v54, v21, v22, 0, qword_7FF88CE16360, 0, v242, v156);
  }
  v244 = sub_7FF88C69F2B0();
  v245 = sub_7FF88C69F2B0();
  sub_7FF88C6306F0(v83);
  v246 = sub_7FF88C69F2B0();
  v247 = sub_7FF88C69F2B0();
  sub_7FF88C6306F0(v84);
  sub_7FF88C637480(v83, v85, v84);
  v86 = *(_DWORD *)(v48 + 108);
  v87 = sub_7FF88C7B2A10(a1);
  v248 = v71 != 0 || v87 != 0 && *(_BYTE *)(v87 + 200) != 0;
  v88 = v248;
  if ( v248 )
    v249 = ((unsigned __int8)v86 << 24) | 0x292929;
  else
    v249 = ((unsigned __int8)v86 << 24) | 0x1F1F1F;
  v89 = v249;
  if ( v88 )
    v250 = ((unsigned __int8)v86 << 24) | 0x2E2E2E;
  else
    v250 = ((unsigned __int8)v86 << 24) | 0x242424;
  v90 = v250;
  v251 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v23 = sub_7FF88C6306F0(v159);
  v164 = *(_QWORD *)sub_7FF88C637420(v84, v160, v23);
  v166 = v164;
  v24 = sub_7FF88C6306F0(v161);
  sub_7FF88C637480(v83, v162, v24);
  v163 = *v25;
  v165 = v163;
  LOBYTE(v47) = 0;
  LOBYTE(v46) = 1;
  sub_7FF88C89DB20(v251, v163, v166, v89, v90, v46, v47);
  if ( v51 )
    v252 = 16;
  else
    v252 = 12;
  v91 = v252;
  v253 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v168 = v84[0];
  v167 = *(_QWORD *)v83;
  sub_7FF88C89D270(
    v253,
    LODWORD(v83[0]),
    v84[0],
    v26,
    (unsigned __int8)v91 | ((unsigned __int8)v91 << 8) | ((unsigned __int8)v91 << 16) | ((unsigned __int8)v86 << 24));
  v92 = ((unsigned __int8)(int)(float)((float)(int)(136 * v86) / *(float *)&dword_7FF88CA771FC) << 24) | 0xFFFFFF;
  if ( v51 )
    v254 = ((unsigned __int8)v86 << 24) | 0xCDCDCD;
  else
    v254 = v92;
  v93 = v254;
  v255 = HIBYTE(a7) != 0;
  v94 = HIBYTE(a7) != 0;
  if ( v51 )
  {
    v256 = *(float *)&dword_7FF88CACAC98;
  }
  else
  {
    if ( v94 )
    {
      if ( v50 != 0 )
        v257 = dword_7FF88CACAC94;
      else
        v257 = dword_7FF88CACAC80;
      v258 = v257;
    }
    else
    {
      v258 = dword_7FF88CA7D620;
    }
    v256 = *(float *)&v258;
  }
  v95 = v83[0] + v256;
  if ( v94 )
  {
    if ( v51 )
    {
      v96 = (unsigned __int8)a7
          | (BYTE1(a7) << 8)
          | (BYTE2(a7) << 16)
          | ((unsigned __int8)(v86 * HIBYTE(a7) / 0xFF) << 24);
      v259 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v170 = *(_QWORD *)sub_7FF88C6306F0(v169);
      sub_7FF88C89E800(v259, v170, v27, v96, 32, 1);
    }
    else
    {
      if ( v50 != 0 )
        v260 = dword_7FF88CA69F90;
      else
        v260 = dword_7FF88CA69F8C;
      v97 = v83[0] + *(float *)&v260;
      v98 = v83[1] + (float)(*((float *)v84 + 1) * *(float *)&dword_7FF88CA69F70);
      v261 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v172 = *(_QWORD *)sub_7FF88C6306F0(v171);
      sub_7FF88C89E800(v261, v172, v28, a7, 32, 0);
      v262 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v174 = *(_QWORD *)sub_7FF88C6306F0(v173);
      sub_7FF88C8A0970(v262, v174, v29, ((unsigned __int8)v86 << 24) | 0xA0A0A, 32);
    }
  }
  sub_7FF88C6306F0(&v99);
  v100 = strchr(a2, 10);
  if ( v100 != nullptr )
  {
    sub_7FF88C5E0100(v101, a2, v100 - a2);
    sub_7FF88C591570(v102, v100 + 1);
    if ( v51 )
      v263 = qword_7FF88CE16360;
    else
      v263 = qword_7FF88CE16368;
    v103 = v263;
    v264 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v175 = v99;
    v176 = v99;
    v177 = v99;
    if ( v51 )
      v265 = v93;
    else
      v265 = ((unsigned __int8)(int)(float)((float)(int)(200 * v86) / *(float *)&dword_7FF88CA771FC) << 24) | 0xFFFFFF;
    if ( v51 )
      v266 = dword_7FF88CA69F8C;
    else
      v266 = dword_7FF88CA69F88;
    v267 = sub_7FF88C59A420(v101);
    sub_7FF88C8A0C90(v264, v267, v30, v31, 0, v103, 0, v265, v177);
    v268 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v178 = v99;
    v179 = v99;
    v180 = v99;
    if ( v51 )
      v269 = v93;
    else
      v269 = ((unsigned __int8)v86 << 24) | 0x828282;
    v270 = qword_7FF88CE16360;
    if ( v51 )
      v271 = dword_7FF88CA771BC;
    else
      v271 = dword_7FF88CA771B4;
    v272 = sub_7FF88C59A420(v102);
    sub_7FF88C8A0C90(v268, v272, v32, v33, 0, v270, 0, v269, v180);
    sub_7FF88C592D60(v102);
    sub_7FF88C592D60(v101);
  }
  else
  {
    v273 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v274 = qword_7FF88CE16360;
    sub_7FF88C8A2610(v273, v104, qword_7FF88CE16360, a2);
    v275 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v181 = v99;
    v276 = qword_7FF88CE16360;
    sub_7FF88C8A0C90(v275, (_DWORD)a2, v34, v35, 0, qword_7FF88CE16360, 0, v93, v99);
  }
  v105 = sub_7FF88C69F2B0();
  v106 = sub_7FF88C69F2B0();
  if ( v50 != 0 && (*(_DWORD *)(v49 + 40) & 0x40) != 0 )
  {
    v107 = *(_OWORD *)sub_7FF88C7D7120(v182);
    v277 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v277, &v107);
    v278 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v36) = 1;
    sub_7FF88C8A4380(v278, v36);
  }
  else
  {
    sub_7FF88C7D7AD0(0);
  }
  v37 = (_QWORD *)sub_7FF88C6306F0(v183);
  sub_7FF88C7D80F0(*v37, 5, v92, v86);
  v279 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  LOBYTE(v38) = 1;
  sub_7FF88C8A4380(v279, v38);
  if ( *(float *)&dword_7FF88CA57BA4 > *v76 )
  {
    *(_OWORD *)(v48 + 840) = *(_OWORD *)v82;
    v280 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v280, v82);
  }
  v108 = 8;
  if ( a3 <= 8 )
    v281 = a3;
  else
    v281 = 8;
  v109 = v281;
  if ( a4 <= 0 )
    v282 = *(float *)&dword_7FF88CA771C0;
  else
    v282 = (float)a4;
  v110 = v282;
  if ( v50 != 0 )
    v283 = 0.0;
  else
    v283 = X;
  v111 = (float)(v110 * (float)v109) + v283;
  v112[0] = sub_7FF88C69F2B0();
  v113 = sub_7FF88C69F2B0() + *(float *)&dword_7FF88CA57BA4;
  if ( (unsigned __int8)sub_7FF88C808CE0(v48 + 8) != 0 )
    v284 = 0;
  else
    v284 = *(_QWORD *)sub_7FF88C75E530(v48 + 8, 0);
  v114 = v284;
  if ( v50 != 0 )
  {
    v115 = *(_OWORD *)sub_7FF88C7D7120(v184);
    v185 = (float)SDWORD2(v115) - *((float *)v66 + 2);
    v186 = (float)(int)v115;
    v286 = sub_7FF88C62B030(&v186, &v185);
    v187 = (float)(int)v115;
    v112[0] = *(float *)sub_7FF88C5D8D30(v112, &v187, v286);
    if ( (float)(v113 + v111) > (float)SHIDWORD(v115) )
    {
      v188 = (float)(*((float *)v66 + 1) - v111) - *(float *)&dword_7FF88CA57BA4;
      v189 = (float)SDWORD1(v115);
      v113 = *(float *)sub_7FF88C62B030(&v189, &v188);
    }
  }
  else if ( v114 != 0 )
  {
    v116 = (float)(*(float *)(v114 + 48) + *(float *)(v114 + 56)) - X;
    v117 = v111;
    if ( (float)(v113 + v111) > v116 )
      v113 = v116 - v117;
    if ( (float)(*(float *)(v114 + 48) + *(float *)&dword_7FF88CACACAC) > v113 )
      v113 = *(float *)(v114 + 48) + *(float *)&dword_7FF88CACACAC;
  }
  v39 = (_QWORD *)sub_7FF88C6306F0(v190);
  sub_7FF88C7B3670(v39);
  v40 = (_QWORD *)sub_7FF88C6306F0(v191);
  sub_7FF88C7B36C0(v40);
  v118 = sub_7FF88C80A5E0(&unk_7FF88CE0D3C8);
  sub_7FF88C7B3710(a1, v311 | 0x1000);
  v119 = sub_7FF88C7B3380();
  *(_QWORD *)(v119 + 88) = v49;
  *(float *)(v119 + 320) = v110;
  if ( *(_BYTE *)(v119 + 204) == 0 )
  {
    sub_7FF88C80A090(v49 + 128, &v119);
    *(_BYTE *)(v119 + 204) = 1;
  }
  v288 = sub_7FF88C6306F0(v192);
  sub_7FF88C7F9AB0(v119 + 60, v288);
  v41 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  v75 = sub_7FF88C7AA260(v41);
  v120 = v111;
  if ( *(_BYTE *)(v119 + 200) != 0 )
  {
    v193 = dword_7FF88CA57BA4;
    v194 = 0;
    v195 = *(float *)(v119 + 316) + (float)(v75 * *(float *)&dword_7FF88CA69F94);
    v289 = *(_DWORD *)sub_7FF88C5D8D30(&v195, &v194, &v193);
    *(_DWORD *)(v119 + 316) = v289;
  }
  else if ( *(float *)(v119 + 316) > *(float *)&dword_7FF88CA69F60 )
  {
    v196 = dword_7FF88CA57BA4;
    v197 = 0;
    v198 = *(float *)(v119 + 316) - (float)(v75 * *(float *)&dword_7FF88CA69F94);
    v290 = *(_DWORD *)sub_7FF88C5D8D30(&v198, &v197, &v196);
    *(_DWORD *)(v119 + 316) = v290;
  }
  *(float *)(v119 + 56) = v120 * *(float *)(v119 + 316);
  if ( v50 != 0 )
  {
    LODWORD(v121) = (int)*(float *)(v119 + 44);
    DWORD1(v121) = (int)*(float *)(v119 + 48);
    DWORD2(v121) = (int)(float)(*(float *)(v119 + 44) + *(float *)(v119 + 52));
    HIDWORD(v121) = (int)(float)(*(float *)(v119 + 48) + *(float *)(v119 + 56));
    for ( j = v118; ; ++j )
    {
      v42 = sub_7FF88C80A5E0(&unk_7FF88CE0D3C8);
      if ( j >= v42 )
        break;
      *(_BYTE *)(sub_7FF88C7F8FF0(&unk_7FF88CE0D3C8, j) + 94) = 1;
      v43 = sub_7FF88C7F8FF0(&unk_7FF88CE0D3C8, j);
      *(_OWORD *)(v43 + 96) = v121;
    }
  }
  v291 = *(_BYTE *)(v119 + 200) != 0 || *(float *)(v119 + 316) > *(float *)&dword_7FF88CA69F60;
  v74 = v291;
  if ( v291 )
  {
    *(_OWORD *)(v48 + 856) = *(_OWORD *)(v48 + 840);
    LODWORD(v123) = (int)*(float *)(v119 + 44);
    DWORD1(v123) = (int)*(float *)(v119 + 48);
    DWORD2(v123) = (int)(float)(*(float *)(v119 + 44) + *(float *)(v119 + 52));
    HIDWORD(v123) = (int)(float)(*(float *)(v119 + 48) + *(float *)(v119 + 56));
    *(_OWORD *)(v48 + 840) = v123;
    v292 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v292, &v123);
    v293 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v44) = 1;
    sub_7FF88C8A4380(v293, v44);
  }
  v295 = *(_BYTE *)(v119 + 200) == 0
      && v71 != 0
      && (v294 = v49 + 208, sub_7FF88C591570(v124, a1), v206 |= 4u, *(_BYTE *)sub_7FF88C5938C0(v294, v124) == 0);
  v199 = v295;
  if ( (v206 & 4) != 0 )
  {
    v206 &= ~4u;
    sub_7FF88C592D60(v124);
  }
  if ( v199 )
  {
    v296 = v49 + 208;
    sub_7FF88C591570(v125, a1);
    *(_BYTE *)sub_7FF88C5938C0(v296, v125) = 1;
    sub_7FF88C592D60(v125);
  }
  else
  {
    v298 = *(_BYTE *)(v119 + 200) == 0
        && (unsigned __int8)sub_7FF88C7AF270(1) == 0
        && (v297 = v49 + 208, sub_7FF88C591570(v126, a1), v206 |= 8u, *(_BYTE *)sub_7FF88C5938C0(v297, v126) != 0);
    v200 = v298;
    if ( (v206 & 8) != 0 )
    {
      v206 &= ~8u;
      sub_7FF88C592D60(v126);
    }
    if ( v200 )
    {
      v299 = v49 + 208;
      sub_7FF88C591570(v127, a1);
      *(_BYTE *)sub_7FF88C5938C0(v299, v127) = 0;
      sub_7FF88C592D60(v127);
    }
    else
    {
      v301 = *(_BYTE *)(v119 + 200) != 0
          && (unsigned __int8)sub_7FF88C7AF0B0() != 0
          && (v300 = v49 + 208, sub_7FF88C591570(v128, a1), v206 |= 0x10u, *(_BYTE *)sub_7FF88C5938C0(v300, v128) == 0);
      v201 = v301;
      if ( (v206 & 0x10) != 0 )
      {
        v206 &= ~0x10u;
        sub_7FF88C592D60(v128);
      }
      if ( v201 )
      {
        v302 = v49 + 208;
        sub_7FF88C591570(v129, a1);
        *(_BYTE *)sub_7FF88C5938C0(v302, v129) = 1;
        sub_7FF88C592D60(v129);
      }
      else
      {
        v304 = *(_BYTE *)(v119 + 200) != 0
            && (unsigned __int8)sub_7FF88C7AF270(1) == 0
            && (v303 = v49 + 208, sub_7FF88C591570(v130, a1), v206 |= 0x20u, *(_BYTE *)sub_7FF88C5938C0(v303, v130) != 0);
        v202 = v304;
        if ( (v206 & 0x20) != 0 )
        {
          v206 &= ~0x20u;
          sub_7FF88C592D60(v130);
        }
        if ( v202 )
        {
          v305 = v49 + 208;
          sub_7FF88C591570(v131, a1);
          *(_BYTE *)sub_7FF88C5938C0(v305, v131) = 0;
          sub_7FF88C592D60(v131);
        }
      }
    }
  }
  if ( *(_BYTE *)(v119 + 200) != 0
    && (v311 & 0x40000000) == 0
    && (unsigned __int8)sub_7FF88C7AF200(1) != 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0 )
  {
    *(_BYTE *)(v119 + 200) = 0;
  }
  if ( *(_BYTE *)(v119 + 200) != 0
    && (*(_BYTE *)(sub_7FF88C6689B0() + 20) != 0 || *(_BYTE *)(sub_7FF88C6689B0() + 40) != 0) )
  {
    *(_BYTE *)(v119 + 200) = 0;
  }
  if ( v73 != 0 && (unsigned __int8)sub_7FF88C7AFD60(v49) != 0 )
  {
    if ( *(_BYTE *)(sub_7FF88C6689B0() + 20) == 0 && *(_BYTE *)(sub_7FF88C6689B0() + 40) == 0 )
    {
      *(_BYTE *)(v119 + 200) = 1;
      *(_DWORD *)(v119 + 312) = 0;
    }
  }
  else if ( v73 != 0 && *(_BYTE *)(v119 + 200) != 0 && (v311 & 0x40000000) == 0 )
  {
    *(_BYTE *)(v119 + 200) = 0;
  }
  v306 = *(float *)(v119 + 316) > *(float *)&dword_7FF88CA7BBB0;
  v203 = v306;
  sub_7FF88C592D60(v70);
  return v203;
}
