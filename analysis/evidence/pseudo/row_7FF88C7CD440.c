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
  _DWORD *v13; // rax
  DWORD *v14; // rax
  float *v15; // rax
  float *v16; // rax
  __int64 v17; // rdx
  int v18; // r8d
  int v19; // r9d
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // r9d
  int v23; // r8d
  int v24; // r8d
  int v25; // r8d
  int v26; // r8d
  int v27; // r9d
  int v28; // r8d
  int v29; // r9d
  int v30; // r8d
  int v31; // r9d
  __int64 v32; // rdx
  _QWORD *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  unsigned __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v44; // [rsp+28h] [rbp-BF0h]
  __int64 v45; // [rsp+30h] [rbp-BE8h]
  __int64 v46; // [rsp+50h] [rbp-BC8h] BYREF
  __int64 v47; // [rsp+68h] [rbp-BB0h] BYREF
  char v48; // [rsp+74h] [rbp-BA4h]
  bool v49; // [rsp+75h] [rbp-BA3h]
  _BYTE v50[136]; // [rsp+90h] [rbp-B88h] BYREF
  char *v51; // [rsp+118h] [rbp-B00h]
  _BYTE *v52; // [rsp+120h] [rbp-AF8h]
  bool v53; // [rsp+128h] [rbp-AF0h]
  _BYTE v54[4]; // [rsp+138h] [rbp-AE0h] BYREF
  float v55; // [rsp+13Ch] [rbp-ADCh]
  char v56[12]; // [rsp+158h] [rbp-AC0h] BYREF
  float v57; // [rsp+164h] [rbp-AB4h]
  float v58; // [rsp+168h] [rbp-AB0h]
  __int128 v59; // [rsp+178h] [rbp-AA0h] BYREF
  float v60; // [rsp+194h] [rbp-A84h]
  float v61; // [rsp+198h] [rbp-A80h]
  float v62; // [rsp+19Ch] [rbp-A7Ch]
  float v63; // [rsp+1A0h] [rbp-A78h]
  _OWORD v64[2]; // [rsp+1B8h] [rbp-A60h] BYREF
  __int64 v65; // [rsp+1D8h] [rbp-A40h]
  _BYTE v66[16]; // [rsp+1E8h] [rbp-A30h] BYREF
  __int64 v67; // [rsp+1F8h] [rbp-A20h]
  _BYTE v68[60]; // [rsp+208h] [rbp-A10h] BYREF
  char v69; // [rsp+244h] [rbp-9D4h] BYREF
  char v70[16]; // [rsp+264h] [rbp-9B4h] BYREF
  char v71; // [rsp+274h] [rbp-9A4h]
  bool v72; // [rsp+275h] [rbp-9A3h]
  float v73; // [rsp+278h] [rbp-9A0h]
  float *v74; // [rsp+280h] [rbp-998h]
  DWORD TickCount; // [rsp+288h] [rbp-990h]
  float v76; // [rsp+28Ch] [rbp-98Ch]
  float v77; // [rsp+290h] [rbp-988h]
  __int128 v78; // [rsp+2A8h] [rbp-970h]
  _DWORD v79[12]; // [rsp+2D8h] [rbp-940h] BYREF
  _DWORD v80[12]; // [rsp+308h] [rbp-910h] BYREF
  float v81[8]; // [rsp+338h] [rbp-8E0h] BYREF
  _QWORD v82[4]; // [rsp+358h] [rbp-8C0h] BYREF
  int v83[3]; // [rsp+378h] [rbp-8A0h] BYREF
  unsigned int v84; // [rsp+384h] [rbp-894h]
  __int64 v85; // [rsp+388h] [rbp-890h]
  bool v86; // [rsp+390h] [rbp-888h]
  int v87; // [rsp+394h] [rbp-884h]
  int v88; // [rsp+398h] [rbp-880h]
  int v89; // [rsp+39Ch] [rbp-87Ch]
  unsigned int v90; // [rsp+3A0h] [rbp-878h]
  int v91; // [rsp+3A4h] [rbp-874h]
  bool v92; // [rsp+3A8h] [rbp-870h]
  float v93; // [rsp+3ACh] [rbp-86Ch]
  int v94; // [rsp+3B0h] [rbp-868h]
  float v95; // [rsp+3B4h] [rbp-864h]
  float v96; // [rsp+3B8h] [rbp-860h]
  __int64 v97; // [rsp+3C8h] [rbp-850h] BYREF
  char *v98; // [rsp+3D8h] [rbp-840h]
  _BYTE v99[64]; // [rsp+3E8h] [rbp-830h] BYREF
  _BYTE v100[48]; // [rsp+428h] [rbp-7F0h] BYREF
  __int64 v101; // [rsp+458h] [rbp-7C0h]
  char v102[4]; // [rsp+468h] [rbp-7B0h] BYREF
  float v103; // [rsp+474h] [rbp-7A4h]
  float v104; // [rsp+478h] [rbp-7A0h]
  __int128 v105; // [rsp+488h] [rbp-790h] BYREF
  int v106; // [rsp+4A4h] [rbp-774h]
  int v107; // [rsp+4A8h] [rbp-770h]
  float v108; // [rsp+4ACh] [rbp-76Ch]
  float v109; // [rsp+4B0h] [rbp-768h]
  float v110[4]; // [rsp+4C4h] [rbp-754h] BYREF
  float v111; // [rsp+4D4h] [rbp-744h]
  __int64 v112; // [rsp+4D8h] [rbp-740h]
  __int128 v113; // [rsp+4E8h] [rbp-730h]
  float v114; // [rsp+504h] [rbp-714h]
  float v115; // [rsp+508h] [rbp-710h]
  __int64 v116; // [rsp+510h] [rbp-708h]
  __int64 v117; // [rsp+528h] [rbp-6F0h] BYREF
  float v118; // [rsp+534h] [rbp-6E4h]
  __int128 v119; // [rsp+548h] [rbp-6D0h]
  unsigned __int64 j; // [rsp+568h] [rbp-6B0h]
  __int128 v121; // [rsp+578h] [rbp-6A0h] BYREF
  _BYTE v122[40]; // [rsp+598h] [rbp-680h] BYREF
  _BYTE v123[40]; // [rsp+5C0h] [rbp-658h] BYREF
  _BYTE v124[40]; // [rsp+5E8h] [rbp-630h] BYREF
  _BYTE v125[40]; // [rsp+610h] [rbp-608h] BYREF
  _BYTE v126[40]; // [rsp+638h] [rbp-5E0h] BYREF
  _BYTE v127[40]; // [rsp+660h] [rbp-5B8h] BYREF
  _BYTE v128[40]; // [rsp+688h] [rbp-590h] BYREF
  _BYTE v129[48]; // [rsp+6B0h] [rbp-568h] BYREF
  __int128 v130; // [rsp+6E0h] [rbp-538h] BYREF
  char v131[8]; // [rsp+6F0h] [rbp-528h] BYREF
  char v132[8]; // [rsp+6F8h] [rbp-520h] BYREF
  char v133[8]; // [rsp+700h] [rbp-518h] BYREF
  __int128 v134; // [rsp+708h] [rbp-510h] BYREF
  char v135[8]; // [rsp+718h] [rbp-500h] BYREF
  char v136[8]; // [rsp+720h] [rbp-4F8h] BYREF
  char v137[8]; // [rsp+728h] [rbp-4F0h] BYREF
  char v138[8]; // [rsp+730h] [rbp-4E8h] BYREF
  int v139; // [rsp+738h] [rbp-4E0h] BYREF
  int v140; // [rsp+73Ch] [rbp-4DCh] BYREF
  float v141; // [rsp+740h] [rbp-4D8h] BYREF
  char v142[8]; // [rsp+744h] [rbp-4D4h] BYREF
  char v143[8]; // [rsp+74Ch] [rbp-4CCh] BYREF
  char v144[8]; // [rsp+754h] [rbp-4C4h] BYREF
  bool v145; // [rsp+75Ch] [rbp-4BCh]
  _BYTE v146[24]; // [rsp+760h] [rbp-4B8h] BYREF
  _BYTE v147[24]; // [rsp+778h] [rbp-4A0h] BYREF
  int v148; // [rsp+790h] [rbp-488h] BYREF
  int v149; // [rsp+794h] [rbp-484h] BYREF
  float v150; // [rsp+798h] [rbp-480h] BYREF
  float v151; // [rsp+79Ch] [rbp-47Ch] BYREF
  int v152; // [rsp+7A0h] [rbp-478h] BYREF
  char v153[12]; // [rsp+7A4h] [rbp-474h] BYREF
  __int64 v154; // [rsp+7B0h] [rbp-468h]
  __int64 v155; // [rsp+7B8h] [rbp-460h]
  __int64 v156; // [rsp+7C0h] [rbp-458h]
  char v157[8]; // [rsp+7C8h] [rbp-450h] BYREF
  char v158[8]; // [rsp+7D0h] [rbp-448h] BYREF
  char v159[8]; // [rsp+7D8h] [rbp-440h] BYREF
  char v160[8]; // [rsp+7E0h] [rbp-438h] BYREF
  __int64 v161; // [rsp+7E8h] [rbp-430h]
  __int64 v162; // [rsp+7F0h] [rbp-428h]
  __int64 v163; // [rsp+7F8h] [rbp-420h]
  __int64 v164; // [rsp+800h] [rbp-418h]
  __int64 v165; // [rsp+808h] [rbp-410h]
  __int64 v166; // [rsp+810h] [rbp-408h]
  char v167[8]; // [rsp+818h] [rbp-400h] BYREF
  __int64 v168; // [rsp+820h] [rbp-3F8h]
  char v169[8]; // [rsp+828h] [rbp-3F0h] BYREF
  __int64 v170; // [rsp+830h] [rbp-3E8h]
  char v171[8]; // [rsp+838h] [rbp-3E0h] BYREF
  __int64 v172; // [rsp+840h] [rbp-3D8h]
  __int64 v173; // [rsp+848h] [rbp-3D0h]
  __int64 v174; // [rsp+850h] [rbp-3C8h]
  __int64 v175; // [rsp+858h] [rbp-3C0h]
  __int64 v176; // [rsp+860h] [rbp-3B8h]
  __int64 v177; // [rsp+868h] [rbp-3B0h]
  __int64 v178; // [rsp+870h] [rbp-3A8h]
  __int64 v179; // [rsp+878h] [rbp-3A0h]
  char v180[16]; // [rsp+880h] [rbp-398h] BYREF
  char v181[8]; // [rsp+890h] [rbp-388h] BYREF
  char v182[16]; // [rsp+898h] [rbp-380h] BYREF
  float v183; // [rsp+8A8h] [rbp-370h] BYREF
  float v184; // [rsp+8ACh] [rbp-36Ch] BYREF
  float v185; // [rsp+8B0h] [rbp-368h] BYREF
  float v186; // [rsp+8B4h] [rbp-364h] BYREF
  float v187; // [rsp+8B8h] [rbp-360h] BYREF
  char v188[8]; // [rsp+8BCh] [rbp-35Ch] BYREF
  char v189[8]; // [rsp+8C4h] [rbp-354h] BYREF
  char v190[8]; // [rsp+8CCh] [rbp-34Ch] BYREF
  int v191; // [rsp+8D4h] [rbp-344h] BYREF
  int v192; // [rsp+8D8h] [rbp-340h] BYREF
  float v193; // [rsp+8DCh] [rbp-33Ch] BYREF
  int v194; // [rsp+8E0h] [rbp-338h] BYREF
  int v195; // [rsp+8E4h] [rbp-334h] BYREF
  float v196; // [rsp+8E8h] [rbp-330h] BYREF
  bool v197; // [rsp+8ECh] [rbp-32Ch]
  bool v198; // [rsp+8EDh] [rbp-32Bh]
  bool v199; // [rsp+8EEh] [rbp-32Ah]
  bool v200; // [rsp+8EFh] [rbp-329h]
  bool v201; // [rsp+8F0h] [rbp-328h]
  __int128 v202; // [rsp+900h] [rbp-318h] BYREF
  __int128 v203; // [rsp+910h] [rbp-308h] BYREF
  int v204; // [rsp+920h] [rbp-2F8h]
  bool v205; // [rsp+924h] [rbp-2F4h]
  __int64 v206; // [rsp+928h] [rbp-2F0h]
  _BYTE *v207; // [rsp+930h] [rbp-2E8h]
  bool v208; // [rsp+938h] [rbp-2E0h]
  __int64 v209; // [rsp+940h] [rbp-2D8h]
  _BYTE *v210; // [rsp+948h] [rbp-2D0h]
  __int64 v211; // [rsp+950h] [rbp-2C8h]
  __int64 v212; // [rsp+958h] [rbp-2C0h]
  __int64 v213; // [rsp+960h] [rbp-2B8h]
  float v214; // [rsp+968h] [rbp-2B0h]
  int v215; // [rsp+96Ch] [rbp-2ACh]
  __int64 v216; // [rsp+970h] [rbp-2A8h]
  int v217; // [rsp+978h] [rbp-2A0h]
  __int64 v218; // [rsp+980h] [rbp-298h]
  __int64 v219; // [rsp+988h] [rbp-290h]
  __int64 v220; // [rsp+990h] [rbp-288h]
  __int64 v221; // [rsp+998h] [rbp-280h]
  __int64 v222; // [rsp+9A0h] [rbp-278h]
  __int64 v223; // [rsp+9A8h] [rbp-270h]
  __int64 v224; // [rsp+9B0h] [rbp-268h]
  int v225; // [rsp+9B8h] [rbp-260h]
  float v226; // [rsp+9BCh] [rbp-25Ch]
  __int64 v227; // [rsp+9C0h] [rbp-258h]
  __int64 v228; // [rsp+9C8h] [rbp-250h]
  __int64 v230; // [rsp+9D8h] [rbp-240h]
  __int64 v231; // [rsp+9E0h] [rbp-238h]
  __int64 v232; // [rsp+9E8h] [rbp-230h]
  __int64 v233; // [rsp+9F0h] [rbp-228h]
  __int64 v234; // [rsp+9F8h] [rbp-220h]
  __int64 v235; // [rsp+A00h] [rbp-218h]
  BOOL v236; // [rsp+A08h] [rbp-210h]
  __int64 v237; // [rsp+A10h] [rbp-208h]
  __int64 v238; // [rsp+A18h] [rbp-200h]
  __int64 v239; // [rsp+A20h] [rbp-1F8h]
  int v240; // [rsp+A28h] [rbp-1F0h]
  __int64 v241; // [rsp+A30h] [rbp-1E8h]
  float v242; // [rsp+A38h] [rbp-1E0h]
  float v243; // [rsp+A3Ch] [rbp-1DCh]
  float v244; // [rsp+A40h] [rbp-1D8h]
  float v245; // [rsp+A44h] [rbp-1D4h]
  bool v246; // [rsp+A48h] [rbp-1D0h]
  int v247; // [rsp+A4Ch] [rbp-1CCh]
  int v248; // [rsp+A50h] [rbp-1C8h]
  __int64 v249; // [rsp+A58h] [rbp-1C0h]
  int v250; // [rsp+A60h] [rbp-1B8h]
  __int64 v251; // [rsp+A68h] [rbp-1B0h]
  int v252; // [rsp+A70h] [rbp-1A8h]
  bool v253; // [rsp+A74h] [rbp-1A4h]
  float v254; // [rsp+A78h] [rbp-1A0h]
  int v255; // [rsp+A7Ch] [rbp-19Ch]
  int v256; // [rsp+A80h] [rbp-198h]
  __int64 v257; // [rsp+A88h] [rbp-190h]
  int v258; // [rsp+A90h] [rbp-188h]
  __int64 v259; // [rsp+A98h] [rbp-180h]
  __int64 v260; // [rsp+AA0h] [rbp-178h]
  __int64 v261; // [rsp+AA8h] [rbp-170h]
  __int64 v262; // [rsp+AB0h] [rbp-168h]
  int v263; // [rsp+AB8h] [rbp-160h]
  int v264; // [rsp+ABCh] [rbp-15Ch]
  __int64 v265; // [rsp+AC0h] [rbp-158h]
  __int64 v266; // [rsp+AC8h] [rbp-150h]
  int v267; // [rsp+AD0h] [rbp-148h]
  __int64 v268; // [rsp+AD8h] [rbp-140h]
  int v269; // [rsp+AE0h] [rbp-138h]
  __int64 v270; // [rsp+AE8h] [rbp-130h]
  __int64 v271; // [rsp+AF0h] [rbp-128h]
  __int64 v272; // [rsp+AF8h] [rbp-120h]
  __int64 v273; // [rsp+B00h] [rbp-118h]
  __int64 v274; // [rsp+B08h] [rbp-110h]
  __int64 v275; // [rsp+B10h] [rbp-108h]
  __int64 v276; // [rsp+B18h] [rbp-100h]
  __int64 v277; // [rsp+B20h] [rbp-F8h]
  __int64 v278; // [rsp+B28h] [rbp-F0h]
  int v279; // [rsp+B30h] [rbp-E8h]
  float v280; // [rsp+B34h] [rbp-E4h]
  float v281; // [rsp+B38h] [rbp-E0h]
  __int64 v282; // [rsp+B40h] [rbp-D8h]
  __int64 v284; // [rsp+B50h] [rbp-C8h]
  __int64 v286; // [rsp+B60h] [rbp-B8h]
  int v287; // [rsp+B68h] [rbp-B0h]
  int v288; // [rsp+B6Ch] [rbp-ACh]
  BOOL v289; // [rsp+B70h] [rbp-A8h]
  __int64 v290; // [rsp+B78h] [rbp-A0h]
  __int64 v291; // [rsp+B80h] [rbp-98h]
  __int64 v292; // [rsp+B88h] [rbp-90h]
  BOOL v293; // [rsp+B90h] [rbp-88h]
  __int64 v294; // [rsp+B98h] [rbp-80h]
  __int64 v295; // [rsp+BA0h] [rbp-78h]
  BOOL v296; // [rsp+BA8h] [rbp-70h]
  __int64 v297; // [rsp+BB0h] [rbp-68h]
  __int64 v298; // [rsp+BB8h] [rbp-60h]
  BOOL v299; // [rsp+BC0h] [rbp-58h]
  __int64 v300; // [rsp+BC8h] [rbp-50h]
  __int64 v301; // [rsp+BD0h] [rbp-48h]
  BOOL v302; // [rsp+BD8h] [rbp-40h]
  __int64 v303; // [rsp+BE0h] [rbp-38h]
  BOOL v304; // [rsp+BE8h] [rbp-30h]
  int v309; // [rsp+C40h] [rbp+28h]

  v9 = &v46;
  for ( i = 750; i != 0; --i )
  {
    *(_DWORD *)v9 = -858993460;
    v9 = (__int64 *)((char *)v9 + 4);
  }
  v204 = 0;
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v46 = qword_7FF88CE0D2C0;
  v47 = sub_7FF88C7B3380();
  v48 = sub_7FF88C7D70C0(v47);
  if ( v48 != 0 )
    a5 |= 0x20000000u;
  v309 = a5 | 0x1040;
  v205 = (v309 & 0x8000000) != 0;
  v49 = v205;
  memset(v50, 0, 0x80u);
  if ( a1 != 0 && (*(_BYTE *)a1 != 35 || *(_BYTE *)(a1 + 1) != 35) )
  {
    v51 = strstr((const char *)a1, asc_7FF88CABD38C);
    if ( v51 != nullptr )
      v206 = (__int64)&v51[-a1];
    else
      v206 = -1;
    sub_7FF88C7F2390(v50, a1, v206);
  }
  if ( v50[0] != 0 )
    v207 = v50;
  else
    v207 = nullptr;
  v52 = v207;
  v208 = a1 != 0 && *(_BYTE *)a1 == 35 && *(_BYTE *)(a1 + 1) == 35;
  v53 = v208;
  v209 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  if ( v52 != nullptr )
    v210 = v52;
  else
    v210 = (_BYTE *)a1;
  v211 = qword_7FF88CE16360;
  sub_7FF88C8A2610(v209, v54, qword_7FF88CE16360, v210);
  v212 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v213 = qword_7FF88CE16360;
  sub_7FF88C8A2610(v212, v56, qword_7FF88CE16360, a2);
  if ( v49 || v53 )
    v214 = 0.0;
  else
    v214 = X;
  v57 = v214;
  if ( v49 )
    *(float *)&v215 = 0.0;
  else
    v215 = dword_7FF88CA69F88;
  v58 = *(float *)&v215;
  sub_7FF88C7F5CC0(&v59);
  if ( v53 )
  {
    v216 = v47 + 60;
    if ( v49 )
      v217 = dword_7FF88CACAD94;
    else
      v217 = dword_7FF88CACAD98;
    v218 = sub_7FF88C6306F0(v132);
    v219 = sub_7FF88C637480(v216, v133, v218);
    v220 = sub_7FF88C6306F0(v131);
    sub_7FF88C7F5BF0(&v130, v219, v220);
    v59 = v130;
  }
  else
  {
    v221 = v47 + 60;
    v222 = sub_7FF88C6306F0(v137);
    v223 = sub_7FF88C637480(v221, v138, v222);
    v11 = sub_7FF88C6306F0(v135);
    v224 = sub_7FF88C637480(v54, v136, v11);
    sub_7FF88C7F5BF0(&v134, v223, v224);
    v59 = v134;
  }
  if ( v49 )
    v225 = dword_7FF88CACAD4C;
  else
    v225 = dword_7FF88CACAD50;
  v139 = v225;
  v140 = dword_7FF88CACACF0;
  v141 = *(float *)(v47 + 52) - *(float *)&dword_7FF88CACAD0C;
  v60 = *(float *)sub_7FF88C5D8D30(&v141, &v140, &v139);
  v61 = *(float *)&v59;
  if ( (v309 & 0x1000000) != 0 )
  {
    v61 = *(float *)(v47 + 44) + a8;
    v62 = v61 - *(float *)(v47 + 44);
    v63 = a8;
    v60 = (float)(*(float *)(v47 + 52) - v62) - a8;
    if ( *(float *)&dword_7FF88CAAFDA4 > v60 )
      v60 = *(float *)&dword_7FF88CAAFDA4;
  }
  if ( a9 > *(float *)&dword_7FF88CA69F60 )
    v60 = a9;
  if ( v53 )
    v226 = *((float *)&v59 + 1);
  else
    v226 = (float)(*((float *)&v59 + 1) + v55) + *(float *)&dword_7FF88CA771A4;
  v227 = sub_7FF88C6306F0(v143);
  v228 = sub_7FF88C6306F0(v142);
  sub_7FF88C7F5BF0(v64, v227, v228);
  if ( v53 )
    *((_QWORD *)&v59 + 1) = *(_QWORD *)sub_7FF88C6306F0(v144);
  v65 = a1;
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
  sub_7FF88C7D85F0(v66, &v47);
  v67 = sub_7FF88C7D8330(v66, v65, v64);
  sub_7FF88C7D6320(v68, v67);
  v202 = v64[0];
  v71 = sub_7FF88C7AF320(v47, a1, (unsigned int)&v202, (unsigned int)&v69, (__int64)v70, 4104);
  v72 = false;
  v12 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  v73 = sub_7FF88C7AA260(v12);
  v74 = (float *)sub_7FF88C5E80A0(v46 + 672, v68);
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
  v230 = sub_7FF88C809380(&unk_7FF88CE15530, v146, v68);
  v231 = v230;
  v204 |= 1u;
  v232 = v230;
  v233 = sub_7FF88C808F00(&unk_7FF88CE15530, v147);
  v234 = v233;
  v204 |= 2u;
  v235 = v233;
  v236 = (unsigned __int8)sub_7FF88C7F83B0(v232, v233) != 0
      || (v13 = (_DWORD *)sub_7FF88C7F8CA0(&unk_7FF88CE15530, v68), TickCount - *v13 > 0xC8);
  v145 = v236;
  if ( (v204 & 2) != 0 )
  {
    v204 &= ~2u;
    sub_7FF88C7F6DA0(v147);
  }
  if ( (v204 & 1) != 0 )
  {
    v204 &= ~1u;
    sub_7FF88C7F6DA0(v146);
  }
  if ( v145 )
    *v74 = 0.0;
  v14 = (DWORD *)sub_7FF88C7F8CA0(&unk_7FF88CE15530, v68);
  *v14 = TickCount;
  v148 = dword_7FF88CA57BA4;
  v149 = 0;
  v150 = *v74 + (float)(v73 * *(float *)&dword_7FF88CA69F90);
  v15 = (float *)sub_7FF88C5D8D30(&v150, &v149, &v148);
  *v74 = *v15;
  v76 = *(float *)&dword_7FF88CA57BA4 - sub_7FF88C657E70();
  if ( *(float *)&dword_7FF88CA57BA4 > *v74 )
  {
    v69 = 0;
    v70[0] = 0;
    v71 = 0;
  }
  v77 = *((float *)&v59 + 3);
  *((float *)&v59 + 3) = *((float *)&v59 + 3) * v76;
  v78 = v59;
  v151 = (float)(v77 - v57) - v58;
  v152 = 0;
  v16 = (float *)sub_7FF88C62B030(&v152, &v151);
  *((float *)&v78 + 3) = *v16 * v76;
  v203 = v78;
  sub_7FF88C7B1960(v47, &v203, 0);
  v79[0] = (int)*(float *)(v47 + 44);
  v79[1] = (int)*((float *)&v59 + 1);
  v79[2] = (int)(float)(*(float *)(v47 + 44) + *(float *)(v47 + 52));
  v79[3] = (int)(float)(*((float *)&v59 + 1) + *((float *)&v59 + 3));
  *(_OWORD *)v80 = *(_OWORD *)(v46 + 840);
  v79[0] = *(_DWORD *)sub_7FF88C7F2230(v79, v80);
  v79[1] = *(_DWORD *)sub_7FF88C7F2230(&v79[1], &v80[1]);
  v79[2] = *(_DWORD *)sub_7FF88C7F2290(&v79[2], &v80[2]);
  v79[3] = *(_DWORD *)sub_7FF88C7F2290(&v79[3], &v80[3]);
  if ( *(float *)&dword_7FF88CA57BA4 > *v74 )
  {
    *(_OWORD *)(v46 + 840) = *(_OWORD *)v79;
    v237 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v237, v79);
    v238 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v17) = 1;
    sub_7FF88C8A4380(v238, v17);
  }
  if ( v52 != nullptr )
  {
    v239 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v154 = *(_QWORD *)sub_7FF88C6306F0(v153);
    v155 = v154;
    v156 = v154;
    v240 = ((unsigned __int8)(int)(float)((float)(200 * *(_DWORD *)(v46 + 108)) / *(float *)&dword_7FF88CA771FC) << 24)
         | 0xFFFFFF;
    v241 = qword_7FF88CE16360;
    sub_7FF88C8A0C90(v239, (_DWORD)v52, v18, v19, 0, qword_7FF88CE16360, 0, v240, v154);
  }
  v242 = sub_7FF88C69F2B0();
  v243 = sub_7FF88C69F2B0();
  sub_7FF88C6306F0(v81);
  v244 = sub_7FF88C69F2B0();
  v245 = sub_7FF88C69F2B0();
  sub_7FF88C6306F0(v82);
  sub_7FF88C637480(v81, v83, v82);
  v84 = *(_DWORD *)(v46 + 108);
  v85 = sub_7FF88C7B2A10(a1);
  v246 = v69 != 0 || v85 != 0 && *(_BYTE *)(v85 + 200) != 0;
  v86 = v246;
  if ( v246 )
    v247 = ((unsigned __int8)v84 << 24) | 0x292929;
  else
    v247 = ((unsigned __int8)v84 << 24) | 0x1F1F1F;
  v87 = v247;
  if ( v86 )
    v248 = ((unsigned __int8)v84 << 24) | 0x2E2E2E;
  else
    v248 = ((unsigned __int8)v84 << 24) | 0x242424;
  v88 = v248;
  v249 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v20 = sub_7FF88C6306F0(v157);
  v162 = *(_QWORD *)sub_7FF88C637420(v82, v158, v20);
  v164 = v162;
  v21 = sub_7FF88C6306F0(v159);
  v161 = *(_QWORD *)sub_7FF88C637480(v81, v160, v21);
  v163 = v161;
  LOBYTE(v45) = 0;
  LOBYTE(v44) = 1;
  sub_7FF88C89DB20(v249, v161, v164, v87, v88, v44, v45);
  if ( v49 )
    v250 = 16;
  else
    v250 = 12;
  v89 = v250;
  v251 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v166 = v82[0];
  v165 = *(_QWORD *)v81;
  sub_7FF88C89D270(
    v251,
    LODWORD(v81[0]),
    v82[0],
    v22,
    (unsigned __int8)v89 | ((unsigned __int8)v89 << 8) | ((unsigned __int8)v89 << 16) | ((unsigned __int8)v84 << 24));
  v90 = ((unsigned __int8)(int)(float)((float)(int)(136 * v84) / *(float *)&dword_7FF88CA771FC) << 24) | 0xFFFFFF;
  if ( v49 )
    v252 = ((unsigned __int8)v84 << 24) | 0xCDCDCD;
  else
    v252 = v90;
  v91 = v252;
  v253 = HIBYTE(a7) != 0;
  v92 = HIBYTE(a7) != 0;
  if ( v49 )
  {
    v254 = *(float *)&dword_7FF88CACAC98;
  }
  else
  {
    if ( v92 )
    {
      if ( v48 != 0 )
        v255 = dword_7FF88CACAC94;
      else
        v255 = dword_7FF88CACAC80;
      v256 = v255;
    }
    else
    {
      v256 = dword_7FF88CA7D620;
    }
    v254 = *(float *)&v256;
  }
  v93 = v81[0] + v254;
  if ( v92 )
  {
    if ( v49 )
    {
      v94 = (unsigned __int8)a7
          | (BYTE1(a7) << 8)
          | (BYTE2(a7) << 16)
          | ((unsigned __int8)(v84 * HIBYTE(a7) / 0xFF) << 24);
      v257 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v168 = *(_QWORD *)sub_7FF88C6306F0(v167);
      sub_7FF88C89E800(v257, v168, v23, v94, 32, 1);
    }
    else
    {
      if ( v48 != 0 )
        v258 = dword_7FF88CA69F90;
      else
        v258 = dword_7FF88CA69F8C;
      v95 = v81[0] + *(float *)&v258;
      v96 = v81[1] + (float)(*((float *)v82 + 1) * *(float *)&dword_7FF88CA69F70);
      v259 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v170 = *(_QWORD *)sub_7FF88C6306F0(v169);
      sub_7FF88C89E800(v259, v170, v24, a7, 32, 0);
      v260 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v172 = *(_QWORD *)sub_7FF88C6306F0(v171);
      sub_7FF88C8A0970(v260, v172, v25, ((unsigned __int8)v84 << 24) | 0xA0A0A, 32);
    }
  }
  sub_7FF88C6306F0(&v97);
  v98 = strchr(a2, 10);
  if ( v98 != nullptr )
  {
    sub_7FF88C5E0100(v99, a2, v98 - a2);
    sub_7FF88C591570(v100, v98 + 1);
    if ( v49 )
      v261 = qword_7FF88CE16360;
    else
      v261 = qword_7FF88CE16368;
    v101 = v261;
    v262 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v173 = v97;
    v174 = v97;
    v175 = v97;
    if ( v49 )
      v263 = v91;
    else
      v263 = ((unsigned __int8)(int)(float)((float)(int)(200 * v84) / *(float *)&dword_7FF88CA771FC) << 24) | 0xFFFFFF;
    if ( v49 )
      v264 = dword_7FF88CA69F8C;
    else
      v264 = dword_7FF88CA69F88;
    v265 = sub_7FF88C59A420(v99);
    sub_7FF88C8A0C90(v262, v265, v26, v27, 0, v101, 0, v263, v175);
    v266 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v176 = v97;
    v177 = v97;
    v178 = v97;
    if ( v49 )
      v267 = v91;
    else
      v267 = ((unsigned __int8)v84 << 24) | 0x828282;
    v268 = qword_7FF88CE16360;
    if ( v49 )
      v269 = dword_7FF88CA771BC;
    else
      v269 = dword_7FF88CA771B4;
    v270 = sub_7FF88C59A420(v100);
    sub_7FF88C8A0C90(v266, v270, v28, v29, 0, v268, 0, v267, v178);
    sub_7FF88C592D60(v100);
    sub_7FF88C592D60(v99);
  }
  else
  {
    v271 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v272 = qword_7FF88CE16360;
    sub_7FF88C8A2610(v271, v102, qword_7FF88CE16360, a2);
    v273 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v179 = v97;
    v274 = qword_7FF88CE16360;
    sub_7FF88C8A0C90(v273, (_DWORD)a2, v30, v31, 0, qword_7FF88CE16360, 0, v91, v97);
  }
  v103 = sub_7FF88C69F2B0();
  v104 = sub_7FF88C69F2B0();
  if ( v48 != 0 && (*(_DWORD *)(v47 + 40) & 0x40) != 0 )
  {
    v105 = *(_OWORD *)sub_7FF88C7D7120(v180);
    v275 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v275, &v105);
    v276 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v32) = 1;
    sub_7FF88C8A4380(v276, v32);
  }
  else
  {
    sub_7FF88C7D7AD0(0);
  }
  v33 = (_QWORD *)sub_7FF88C6306F0(v181);
  sub_7FF88C7D80F0(*v33, 5, v90, v84);
  v277 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  LOBYTE(v34) = 1;
  sub_7FF88C8A4380(v277, v34);
  if ( *(float *)&dword_7FF88CA57BA4 > *v74 )
  {
    *(_OWORD *)(v46 + 840) = *(_OWORD *)v80;
    v278 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v278, v80);
  }
  v106 = 8;
  if ( a3 <= 8 )
    v279 = a3;
  else
    v279 = 8;
  v107 = v279;
  if ( a4 <= 0 )
    v280 = *(float *)&dword_7FF88CA771C0;
  else
    v280 = (float)a4;
  v108 = v280;
  if ( v48 != 0 )
    v281 = 0.0;
  else
    v281 = X;
  v109 = (float)(v108 * (float)v107) + v281;
  v110[0] = sub_7FF88C69F2B0();
  v111 = sub_7FF88C69F2B0() + *(float *)&dword_7FF88CA57BA4;
  if ( (unsigned __int8)sub_7FF88C808CE0(v46 + 8) != 0 )
    v282 = 0;
  else
    v282 = *(_QWORD *)sub_7FF88C75E530(v46 + 8, 0);
  v112 = v282;
  if ( v48 != 0 )
  {
    v113 = *(_OWORD *)sub_7FF88C7D7120(v182);
    v183 = (float)SDWORD2(v113) - *((float *)v64 + 2);
    v184 = (float)(int)v113;
    v284 = sub_7FF88C62B030(&v184, &v183);
    v185 = (float)(int)v113;
    v110[0] = *(float *)sub_7FF88C5D8D30(v110, &v185, v284);
    if ( (float)(v111 + v109) > (float)SHIDWORD(v113) )
    {
      v186 = (float)(*((float *)v64 + 1) - v109) - *(float *)&dword_7FF88CA57BA4;
      v187 = (float)SDWORD1(v113);
      v111 = *(float *)sub_7FF88C62B030(&v187, &v186);
    }
  }
  else if ( v112 != 0 )
  {
    v114 = (float)(*(float *)(v112 + 48) + *(float *)(v112 + 56)) - X;
    v115 = v109;
    if ( (float)(v111 + v109) > v114 )
      v111 = v114 - v115;
    if ( (float)(*(float *)(v112 + 48) + *(float *)&dword_7FF88CACACAC) > v111 )
      v111 = *(float *)(v112 + 48) + *(float *)&dword_7FF88CACACAC;
  }
  v35 = sub_7FF88C6306F0(v188);
  sub_7FF88C7B3670(v35);
  v36 = sub_7FF88C6306F0(v189);
  sub_7FF88C7B36C0(v36);
  v116 = sub_7FF88C80A5E0(&unk_7FF88CE0D3C8);
  sub_7FF88C7B3710(a1, v309 | 0x1000u);
  v117 = sub_7FF88C7B3380();
  *(_QWORD *)(v117 + 88) = v47;
  *(float *)(v117 + 320) = v108;
  if ( *(_BYTE *)(v117 + 204) == 0 )
  {
    sub_7FF88C80A090(v47 + 128, &v117);
    *(_BYTE *)(v117 + 204) = 1;
  }
  v286 = sub_7FF88C6306F0(v190);
  sub_7FF88C7F9AB0(v117 + 60, v286);
  v37 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  v73 = sub_7FF88C7AA260(v37);
  v118 = v109;
  if ( *(_BYTE *)(v117 + 200) != 0 )
  {
    v191 = dword_7FF88CA57BA4;
    v192 = 0;
    v193 = *(float *)(v117 + 316) + (float)(v73 * *(float *)&dword_7FF88CA69F94);
    v287 = *(_DWORD *)sub_7FF88C5D8D30(&v193, &v192, &v191);
    *(_DWORD *)(v117 + 316) = v287;
  }
  else if ( *(float *)(v117 + 316) > *(float *)&dword_7FF88CA69F60 )
  {
    v194 = dword_7FF88CA57BA4;
    v195 = 0;
    v196 = *(float *)(v117 + 316) - (float)(v73 * *(float *)&dword_7FF88CA69F94);
    v288 = *(_DWORD *)sub_7FF88C5D8D30(&v196, &v195, &v194);
    *(_DWORD *)(v117 + 316) = v288;
  }
  *(float *)(v117 + 56) = v118 * *(float *)(v117 + 316);
  if ( v48 != 0 )
  {
    LODWORD(v119) = (int)*(float *)(v117 + 44);
    DWORD1(v119) = (int)*(float *)(v117 + 48);
    DWORD2(v119) = (int)(float)(*(float *)(v117 + 44) + *(float *)(v117 + 52));
    HIDWORD(v119) = (int)(float)(*(float *)(v117 + 48) + *(float *)(v117 + 56));
    for ( j = v116; ; ++j )
    {
      v39 = sub_7FF88C80A5E0(&unk_7FF88CE0D3C8);
      if ( j >= v39 )
        break;
      *(_BYTE *)(sub_7FF88C7F8FF0(&unk_7FF88CE0D3C8, j) + 94) = 1;
      v40 = sub_7FF88C7F8FF0(&unk_7FF88CE0D3C8, j);
      *(_OWORD *)(v40 + 96) = v119;
    }
  }
  v289 = *(_BYTE *)(v117 + 200) != 0 || *(float *)(v117 + 316) > *(float *)&dword_7FF88CA69F60;
  v72 = v289;
  if ( v289 )
  {
    *(_OWORD *)(v46 + 856) = *(_OWORD *)(v46 + 840);
    LODWORD(v121) = (int)*(float *)(v117 + 44);
    DWORD1(v121) = (int)*(float *)(v117 + 48);
    DWORD2(v121) = (int)(float)(*(float *)(v117 + 44) + *(float *)(v117 + 52));
    HIDWORD(v121) = (int)(float)(*(float *)(v117 + 48) + *(float *)(v117 + 56));
    *(_OWORD *)(v46 + 840) = v121;
    v290 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v290, &v121);
    v291 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v41) = 1;
    sub_7FF88C8A4380(v291, v41);
  }
  v293 = *(_BYTE *)(v117 + 200) == 0
      && v69 != 0
      && (v292 = v47 + 208, sub_7FF88C591570(v122, a1), v204 |= 4u, *(_BYTE *)sub_7FF88C5938C0(v292, v122) == 0);
  v197 = v293;
  if ( (v204 & 4) != 0 )
  {
    v204 &= ~4u;
    sub_7FF88C592D60(v122);
  }
  if ( v197 )
  {
    v294 = v47 + 208;
    sub_7FF88C591570(v123, a1);
    *(_BYTE *)sub_7FF88C5938C0(v294, v123) = 1;
    sub_7FF88C592D60(v123);
  }
  else
  {
    v296 = *(_BYTE *)(v117 + 200) == 0
        && (unsigned __int8)sub_7FF88C7AF270(1) == 0
        && (v295 = v47 + 208, sub_7FF88C591570(v124, a1), v204 |= 8u, *(_BYTE *)sub_7FF88C5938C0(v295, v124) != 0);
    v198 = v296;
    if ( (v204 & 8) != 0 )
    {
      v204 &= ~8u;
      sub_7FF88C592D60(v124);
    }
    if ( v198 )
    {
      v297 = v47 + 208;
      sub_7FF88C591570(v125, a1);
      *(_BYTE *)sub_7FF88C5938C0(v297, v125) = 0;
      sub_7FF88C592D60(v125);
    }
    else
    {
      v299 = *(_BYTE *)(v117 + 200) != 0
          && (unsigned __int8)sub_7FF88C7AF0B0(v38) != 0
          && (v298 = v47 + 208, sub_7FF88C591570(v126, a1), v204 |= 0x10u, *(_BYTE *)sub_7FF88C5938C0(v298, v126) == 0);
      v199 = v299;
      if ( (v204 & 0x10) != 0 )
      {
        v204 &= ~0x10u;
        sub_7FF88C592D60(v126);
      }
      if ( v199 )
      {
        v300 = v47 + 208;
        sub_7FF88C591570(v127, a1);
        *(_BYTE *)sub_7FF88C5938C0(v300, v127) = 1;
        sub_7FF88C592D60(v127);
      }
      else
      {
        v302 = *(_BYTE *)(v117 + 200) != 0
            && (unsigned __int8)sub_7FF88C7AF270(1) == 0
            && (v301 = v47 + 208, sub_7FF88C591570(v128, a1), v204 |= 0x20u, *(_BYTE *)sub_7FF88C5938C0(v301, v128) != 0);
        v200 = v302;
        if ( (v204 & 0x20) != 0 )
        {
          v204 &= ~0x20u;
          sub_7FF88C592D60(v128);
        }
        if ( v200 )
        {
          v303 = v47 + 208;
          sub_7FF88C591570(v129, a1);
          *(_BYTE *)sub_7FF88C5938C0(v303, v129) = 0;
          sub_7FF88C592D60(v129);
        }
      }
    }
  }
  if ( *(_BYTE *)(v117 + 200) != 0
    && (v309 & 0x40000000) == 0
    && (unsigned __int8)sub_7FF88C7AF200(1) != 0
    && (unsigned __int8)sub_7FF88C7AF0B0(v42) == 0 )
  {
    *(_BYTE *)(v117 + 200) = 0;
  }
  if ( *(_BYTE *)(v117 + 200) != 0
    && (*(_BYTE *)(sub_7FF88C6689B0() + 20) != 0 || *(_BYTE *)(sub_7FF88C6689B0() + 40) != 0) )
  {
    *(_BYTE *)(v117 + 200) = 0;
  }
  if ( v71 != 0 && (unsigned __int8)sub_7FF88C7AFD60(v47) != 0 )
  {
    if ( *(_BYTE *)(sub_7FF88C6689B0() + 20) == 0 && *(_BYTE *)(sub_7FF88C6689B0() + 40) == 0 )
    {
      *(_BYTE *)(v117 + 200) = 1;
      *(_DWORD *)(v117 + 312) = 0;
    }
  }
  else if ( v71 != 0 && *(_BYTE *)(v117 + 200) != 0 && (v309 & 0x40000000) == 0 )
  {
    *(_BYTE *)(v117 + 200) = 0;
  }
  v304 = *(float *)(v117 + 316) > *(float *)&dword_7FF88CA7BBB0;
  v201 = v304;
  sub_7FF88C592D60(v68);
  return v201;
}
