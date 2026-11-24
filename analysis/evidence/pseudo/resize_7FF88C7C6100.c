// sub_7FF88C7C6100 @ 0x7ff88c7c6100
// Hidden C++ exception states: #wind=8
char __fastcall sub_7FF88C7C6100(__int64 a1, _DWORD *a2, int a3)
{
  __int64 *v3; // rdi
  __int64 i; // rcx
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  int v8; // r9d
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 v14; // rax
  __int64 *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // edx
  int v29; // r8d
  int v30; // r9d
  float v31; // xmm0_4
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 *v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 *v39; // rax
  __int64 v40; // rax
  __int64 *v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  int v44; // edx
  int v45; // r8d
  int v46; // r9d
  __int64 v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rax
  _QWORD *v50; // rax
  _QWORD *v51; // rax
  __int64 v52; // rax
  int v53; // eax
  int v54; // eax
  _DWORD *v55; // rax
  _DWORD *v56; // rax
  _DWORD *v57; // rax
  _DWORD *v58; // rax
  int v59; // eax
  int v61; // [rsp+20h] [rbp-C98h]
  int v62; // [rsp+20h] [rbp-C98h]
  int v63; // [rsp+20h] [rbp-C98h]
  int v64; // [rsp+20h] [rbp-C98h]
  __int64 v65; // [rsp+28h] [rbp-C90h]
  __int64 v66; // [rsp+40h] [rbp-C78h] BYREF
  __int64 v67; // [rsp+48h] [rbp-C70h]
  _QWORD v68[4]; // [rsp+58h] [rbp-C60h] BYREF
  char v69; // [rsp+84h] [rbp-C34h] BYREF
  _BYTE v70[16]; // [rsp+A4h] [rbp-C14h] BYREF
  char v71; // [rsp+B4h] [rbp-C04h]
  char *v72; // [rsp+B8h] [rbp-C00h]
  _BYTE v73[40]; // [rsp+C0h] [rbp-BF8h] BYREF
  float *v74; // [rsp+E8h] [rbp-BD0h]
  float v75; // [rsp+F0h] [rbp-BC8h]
  float v76; // [rsp+F4h] [rbp-BC4h]
  float v77; // [rsp+F8h] [rbp-BC0h]
  float v78; // [rsp+FCh] [rbp-BBCh]
  float v79[3]; // [rsp+108h] [rbp-BB0h] BYREF
  float v80; // [rsp+114h] [rbp-BA4h]
  float v81; // [rsp+118h] [rbp-BA0h]
  float *v82; // [rsp+120h] [rbp-B98h]
  __int64 v83[4]; // [rsp+138h] [rbp-B80h] BYREF
  float v84; // [rsp+158h] [rbp-B60h] BYREF
  float v85; // [rsp+15Ch] [rbp-B5Ch] BYREF
  float v86; // [rsp+160h] [rbp-B58h]
  float v87; // [rsp+164h] [rbp-B54h]
  __int64 v88; // [rsp+188h] [rbp-B30h] BYREF
  float v89[10]; // [rsp+190h] [rbp-B28h]
  int v90; // [rsp+1B8h] [rbp-B00h] BYREF
  float v91[2]; // [rsp+1BCh] [rbp-AFCh] BYREF
  float v92; // [rsp+1C4h] [rbp-AF4h]
  __int128 v93; // [rsp+1E8h] [rbp-AD0h]
  float v94[3]; // [rsp+218h] [rbp-AA0h] BYREF
  float v95; // [rsp+224h] [rbp-A94h]
  _BYTE v96[36]; // [rsp+244h] [rbp-A74h] BYREF
  _BYTE v97[32]; // [rsp+268h] [rbp-A50h] BYREF
  _BYTE v98[32]; // [rsp+288h] [rbp-A30h] BYREF
  _BYTE v99[32]; // [rsp+2A8h] [rbp-A10h] BYREF
  _DWORD v100[11]; // [rsp+2C8h] [rbp-9F0h]
  int j; // [rsp+2F4h] [rbp-9C4h]
  _BYTE v102[20]; // [rsp+304h] [rbp-9B4h] BYREF
  __int64 v103; // [rsp+318h] [rbp-9A0h]
  _BYTE v104[40]; // [rsp+320h] [rbp-998h] BYREF
  _BYTE v105[48]; // [rsp+348h] [rbp-970h] BYREF
  _BYTE v106[48]; // [rsp+378h] [rbp-940h] BYREF
  _BYTE v107[40]; // [rsp+3A8h] [rbp-910h] BYREF
  __int64 v108; // [rsp+3D0h] [rbp-8E8h]
  bool v109; // [rsp+3D8h] [rbp-8E0h]
  __int128 v110; // [rsp+3E8h] [rbp-8D0h]
  __int128 v111; // [rsp+418h] [rbp-8A0h]
  __int64 v112[4]; // [rsp+448h] [rbp-870h] BYREF
  _BYTE v113[48]; // [rsp+468h] [rbp-850h] BYREF
  _BYTE v114[44]; // [rsp+498h] [rbp-820h] BYREF
  int v115; // [rsp+4C4h] [rbp-7F4h] BYREF
  int v116; // [rsp+4E4h] [rbp-7D4h] BYREF
  int v117; // [rsp+504h] [rbp-7B4h] BYREF
  int v118; // [rsp+524h] [rbp-794h] BYREF
  _BYTE v119[48]; // [rsp+548h] [rbp-770h] BYREF
  _BYTE *k; // [rsp+578h] [rbp-740h]
  int v121; // [rsp+580h] [rbp-738h]
  _BYTE *m; // [rsp+588h] [rbp-730h]
  _DWORD v123[8]; // [rsp+598h] [rbp-720h] BYREF
  _BYTE v124[48]; // [rsp+5B8h] [rbp-700h] BYREF
  _BYTE v125[8]; // [rsp+5E8h] [rbp-6D0h] BYREF
  _BYTE v126[8]; // [rsp+5F0h] [rbp-6C8h] BYREF
  _BYTE v127[8]; // [rsp+5F8h] [rbp-6C0h] BYREF
  _BYTE v128[8]; // [rsp+600h] [rbp-6B8h] BYREF
  __int64 v129; // [rsp+608h] [rbp-6B0h]
  __int64 v130; // [rsp+610h] [rbp-6A8h]
  __int64 v131; // [rsp+618h] [rbp-6A0h]
  __int64 v132; // [rsp+620h] [rbp-698h]
  __int64 v133; // [rsp+628h] [rbp-690h]
  __int64 v134; // [rsp+630h] [rbp-688h]
  _BYTE v135[8]; // [rsp+638h] [rbp-680h] BYREF
  _BYTE v136[8]; // [rsp+640h] [rbp-678h] BYREF
  _BYTE v137[8]; // [rsp+648h] [rbp-670h] BYREF
  __int64 v138; // [rsp+650h] [rbp-668h]
  __int64 v139; // [rsp+658h] [rbp-660h]
  __int64 v140; // [rsp+660h] [rbp-658h]
  __int64 v141; // [rsp+668h] [rbp-650h]
  __int64 v142; // [rsp+670h] [rbp-648h]
  __int64 v143; // [rsp+678h] [rbp-640h]
  _BYTE v144[8]; // [rsp+680h] [rbp-638h] BYREF
  _BYTE v145[8]; // [rsp+688h] [rbp-630h] BYREF
  _BYTE v146[8]; // [rsp+690h] [rbp-628h] BYREF
  __int64 v147; // [rsp+698h] [rbp-620h]
  __int64 v148; // [rsp+6A0h] [rbp-618h]
  __int64 v149; // [rsp+6A8h] [rbp-610h]
  __int64 v150; // [rsp+6B0h] [rbp-608h]
  __int64 v151; // [rsp+6B8h] [rbp-600h]
  __int64 v152; // [rsp+6C0h] [rbp-5F8h]
  _BYTE v153[8]; // [rsp+6C8h] [rbp-5F0h] BYREF
  _BYTE v154[8]; // [rsp+6D0h] [rbp-5E8h] BYREF
  _BYTE v155[8]; // [rsp+6D8h] [rbp-5E0h] BYREF
  _BYTE v156[8]; // [rsp+6E0h] [rbp-5D8h] BYREF
  __int64 v157; // [rsp+6E8h] [rbp-5D0h]
  __int64 v158; // [rsp+6F0h] [rbp-5C8h]
  __int64 v159; // [rsp+6F8h] [rbp-5C0h]
  __int64 v160; // [rsp+700h] [rbp-5B8h]
  __int64 v161; // [rsp+708h] [rbp-5B0h]
  __int64 v162; // [rsp+710h] [rbp-5A8h]
  _BYTE v163[8]; // [rsp+718h] [rbp-5A0h] BYREF
  _BYTE v164[8]; // [rsp+720h] [rbp-598h] BYREF
  _BYTE v165[8]; // [rsp+728h] [rbp-590h] BYREF
  _BYTE v166[8]; // [rsp+730h] [rbp-588h] BYREF
  __int64 v167; // [rsp+738h] [rbp-580h]
  __int64 v168; // [rsp+740h] [rbp-578h]
  __int64 v169; // [rsp+748h] [rbp-570h]
  __int64 v170; // [rsp+750h] [rbp-568h]
  _BYTE v171[8]; // [rsp+758h] [rbp-560h] BYREF
  _BYTE v172[8]; // [rsp+760h] [rbp-558h] BYREF
  _BYTE v173[8]; // [rsp+768h] [rbp-550h] BYREF
  _BYTE v174[8]; // [rsp+770h] [rbp-548h] BYREF
  _BYTE v175[8]; // [rsp+778h] [rbp-540h] BYREF
  _BYTE v176[8]; // [rsp+780h] [rbp-538h] BYREF
  _BYTE v177[8]; // [rsp+788h] [rbp-530h] BYREF
  _BYTE v178[8]; // [rsp+790h] [rbp-528h] BYREF
  _BYTE v179[8]; // [rsp+798h] [rbp-520h] BYREF
  _BYTE v180[8]; // [rsp+7A0h] [rbp-518h] BYREF
  _BYTE v181[8]; // [rsp+7A8h] [rbp-510h] BYREF
  _BYTE v182[8]; // [rsp+7B0h] [rbp-508h] BYREF
  float v183; // [rsp+7B8h] [rbp-500h] BYREF
  float v184; // [rsp+7BCh] [rbp-4FCh] BYREF
  float v185; // [rsp+7C0h] [rbp-4F8h] BYREF
  float v186; // [rsp+7C4h] [rbp-4F4h] BYREF
  float v187; // [rsp+7C8h] [rbp-4F0h] BYREF
  float v188; // [rsp+7CCh] [rbp-4ECh] BYREF
  float v189; // [rsp+7D0h] [rbp-4E8h] BYREF
  float v190; // [rsp+7D4h] [rbp-4E4h] BYREF
  int v191; // [rsp+7D8h] [rbp-4E0h] BYREF
  int v192; // [rsp+7DCh] [rbp-4DCh] BYREF
  _BYTE v193[8]; // [rsp+7E0h] [rbp-4D8h] BYREF
  _BYTE v194[8]; // [rsp+7E8h] [rbp-4D0h] BYREF
  _BYTE v195[8]; // [rsp+7F0h] [rbp-4C8h] BYREF
  __int64 v196; // [rsp+7F8h] [rbp-4C0h]
  __int64 v197; // [rsp+800h] [rbp-4B8h]
  __int64 v198; // [rsp+808h] [rbp-4B0h]
  __int64 v199; // [rsp+810h] [rbp-4A8h]
  _BYTE v200[8]; // [rsp+818h] [rbp-4A0h] BYREF
  _BYTE v201[8]; // [rsp+820h] [rbp-498h] BYREF
  _BYTE v202[8]; // [rsp+828h] [rbp-490h] BYREF
  __int64 v203; // [rsp+830h] [rbp-488h]
  __int64 v204; // [rsp+838h] [rbp-480h]
  __int64 v205; // [rsp+840h] [rbp-478h]
  __int64 v206; // [rsp+848h] [rbp-470h]
  _BYTE v207[8]; // [rsp+850h] [rbp-468h] BYREF
  _BYTE v208[8]; // [rsp+858h] [rbp-460h] BYREF
  _BYTE v209[8]; // [rsp+860h] [rbp-458h] BYREF
  __int64 v210; // [rsp+868h] [rbp-450h]
  __int64 v211; // [rsp+870h] [rbp-448h]
  __int64 v212; // [rsp+878h] [rbp-440h]
  __int64 v213; // [rsp+880h] [rbp-438h]
  _BYTE v214[8]; // [rsp+888h] [rbp-430h] BYREF
  _BYTE v215[8]; // [rsp+890h] [rbp-428h] BYREF
  _BYTE v216[8]; // [rsp+898h] [rbp-420h] BYREF
  __int64 v217; // [rsp+8A0h] [rbp-418h]
  __int64 v218; // [rsp+8A8h] [rbp-410h]
  __int64 v219; // [rsp+8B0h] [rbp-408h]
  __int64 v220; // [rsp+8B8h] [rbp-400h]
  __int64 v221; // [rsp+8C0h] [rbp-3F8h]
  __int64 v222; // [rsp+8C8h] [rbp-3F0h]
  _BYTE v223[8]; // [rsp+8D0h] [rbp-3E8h] BYREF
  _BYTE v224[8]; // [rsp+8D8h] [rbp-3E0h] BYREF
  _BYTE v225[8]; // [rsp+8E0h] [rbp-3D8h] BYREF
  __int64 v226; // [rsp+8E8h] [rbp-3D0h]
  __int64 v227; // [rsp+8F0h] [rbp-3C8h]
  __int64 v228; // [rsp+8F8h] [rbp-3C0h]
  __int64 v229; // [rsp+900h] [rbp-3B8h]
  int v230; // [rsp+908h] [rbp-3B0h] BYREF
  int v231; // [rsp+90Ch] [rbp-3ACh] BYREF
  _BYTE v232[8]; // [rsp+910h] [rbp-3A8h] BYREF
  _BYTE v233[8]; // [rsp+918h] [rbp-3A0h] BYREF
  _BYTE v234[8]; // [rsp+920h] [rbp-398h] BYREF
  __int64 v235; // [rsp+928h] [rbp-390h]
  __int64 v236; // [rsp+930h] [rbp-388h]
  __int64 v237; // [rsp+938h] [rbp-380h]
  __int64 v238; // [rsp+940h] [rbp-378h]
  int v239; // [rsp+948h] [rbp-370h] BYREF
  int v240; // [rsp+94Ch] [rbp-36Ch] BYREF
  _BYTE v241[8]; // [rsp+950h] [rbp-368h] BYREF
  _BYTE v242[8]; // [rsp+958h] [rbp-360h] BYREF
  _BYTE v243[8]; // [rsp+960h] [rbp-358h] BYREF
  __int64 v244; // [rsp+968h] [rbp-350h]
  __int64 v245; // [rsp+970h] [rbp-348h]
  __int64 v246; // [rsp+978h] [rbp-340h]
  __int64 v247; // [rsp+980h] [rbp-338h]
  int v248; // [rsp+988h] [rbp-330h] BYREF
  int v249; // [rsp+98Ch] [rbp-32Ch] BYREF
  _BYTE v250[8]; // [rsp+990h] [rbp-328h] BYREF
  _BYTE v251[8]; // [rsp+998h] [rbp-320h] BYREF
  _BYTE v252[8]; // [rsp+9A0h] [rbp-318h] BYREF
  __int64 v253; // [rsp+9A8h] [rbp-310h]
  __int64 v254; // [rsp+9B0h] [rbp-308h]
  __int64 v255; // [rsp+9B8h] [rbp-300h]
  __int64 v256; // [rsp+9C0h] [rbp-2F8h]
  int v257; // [rsp+9C8h] [rbp-2F0h] BYREF
  int v258; // [rsp+9CCh] [rbp-2ECh] BYREF
  _BYTE v259[8]; // [rsp+9D0h] [rbp-2E8h] BYREF
  _BYTE v260[8]; // [rsp+9D8h] [rbp-2E0h] BYREF
  _BYTE v261[8]; // [rsp+9E0h] [rbp-2D8h] BYREF
  __int64 v262; // [rsp+9E8h] [rbp-2D0h]
  __int64 v263; // [rsp+9F0h] [rbp-2C8h]
  __int64 v264; // [rsp+9F8h] [rbp-2C0h]
  __int64 v265; // [rsp+A00h] [rbp-2B8h]
  int v266; // [rsp+A08h] [rbp-2B0h] BYREF
  int v267; // [rsp+A0Ch] [rbp-2ACh] BYREF
  _BYTE v268[8]; // [rsp+A10h] [rbp-2A8h] BYREF
  _BYTE v269[8]; // [rsp+A18h] [rbp-2A0h] BYREF
  _BYTE v270[8]; // [rsp+A20h] [rbp-298h] BYREF
  __int64 v271; // [rsp+A28h] [rbp-290h]
  __int64 v272; // [rsp+A30h] [rbp-288h]
  __int64 v273; // [rsp+A38h] [rbp-280h]
  __int64 v274; // [rsp+A40h] [rbp-278h]
  _BYTE v275[8]; // [rsp+A48h] [rbp-270h] BYREF
  _BYTE v276[8]; // [rsp+A50h] [rbp-268h] BYREF
  _BYTE v277[8]; // [rsp+A58h] [rbp-260h] BYREF
  _BYTE v278[8]; // [rsp+A60h] [rbp-258h] BYREF
  _BYTE v279[8]; // [rsp+A68h] [rbp-250h] BYREF
  int v280; // [rsp+A70h] [rbp-248h] BYREF
  int v281; // [rsp+A74h] [rbp-244h] BYREF
  int v282; // [rsp+A78h] [rbp-240h] BYREF
  int v283; // [rsp+A7Ch] [rbp-23Ch] BYREF
  int v284; // [rsp+A80h] [rbp-238h] BYREF
  int v285; // [rsp+A84h] [rbp-234h] BYREF
  int v286; // [rsp+A88h] [rbp-230h] BYREF
  int v287; // [rsp+A8Ch] [rbp-22Ch] BYREF
  int v288; // [rsp+A90h] [rbp-228h] BYREF
  int v289; // [rsp+A94h] [rbp-224h] BYREF
  int v290; // [rsp+A98h] [rbp-220h] BYREF
  int v291; // [rsp+A9Ch] [rbp-21Ch] BYREF
  _BYTE v292[8]; // [rsp+AA0h] [rbp-218h] BYREF
  char v293; // [rsp+AA8h] [rbp-210h]
  __int128 v294; // [rsp+AB0h] [rbp-208h] BYREF
  __int128 v295; // [rsp+AC0h] [rbp-1F8h] BYREF
  void *v296; // [rsp+AD0h] [rbp-1E8h]
  __int64 v297; // [rsp+AD8h] [rbp-1E0h]
  int v298; // [rsp+AE0h] [rbp-1D8h]
  __int64 v299; // [rsp+AE8h] [rbp-1D0h]
  unsigned int v300; // [rsp+AF0h] [rbp-1C8h]
  __int64 v301; // [rsp+AF8h] [rbp-1C0h]
  unsigned int v302; // [rsp+B00h] [rbp-1B8h]
  __int64 v303; // [rsp+B08h] [rbp-1B0h]
  unsigned int v304; // [rsp+B10h] [rbp-1A8h]
  __int64 v305; // [rsp+B18h] [rbp-1A0h]
  unsigned int v306; // [rsp+B20h] [rbp-198h]
  __int64 v307; // [rsp+B28h] [rbp-190h]
  __int64 v308; // [rsp+B30h] [rbp-188h]
  __int64 v309; // [rsp+B38h] [rbp-180h]
  __int64 v311; // [rsp+B48h] [rbp-170h]
  __int64 v312; // [rsp+B50h] [rbp-168h]
  __int64 v313; // [rsp+B58h] [rbp-160h]
  __int64 v314; // [rsp+B60h] [rbp-158h]
  __int64 v315; // [rsp+B68h] [rbp-150h]
  __int64 v316; // [rsp+B70h] [rbp-148h]
  __int64 v317; // [rsp+B78h] [rbp-140h]
  __int64 v318; // [rsp+B80h] [rbp-138h]
  __int64 v319; // [rsp+B88h] [rbp-130h]
  __int64 v320; // [rsp+B90h] [rbp-128h]
  __int64 v321; // [rsp+B98h] [rbp-120h]
  __int64 v322; // [rsp+BA0h] [rbp-118h]
  BOOL v323; // [rsp+BA8h] [rbp-110h]
  int v324; // [rsp+BACh] [rbp-10Ch]
  int v325; // [rsp+BB0h] [rbp-108h]
  unsigned int v326; // [rsp+BB4h] [rbp-104h]
  int v327; // [rsp+BB8h] [rbp-100h]
  int v328; // [rsp+BBCh] [rbp-FCh]
  int v329; // [rsp+BC0h] [rbp-F8h]
  int v330; // [rsp+BC4h] [rbp-F4h]
  int v331; // [rsp+BC8h] [rbp-F0h]
  int v332; // [rsp+BCCh] [rbp-ECh]
  int v333; // [rsp+BD0h] [rbp-E8h]
  unsigned int v334; // [rsp+BD4h] [rbp-E4h]
  unsigned int v335; // [rsp+BD8h] [rbp-E0h]
  unsigned int v336; // [rsp+BDCh] [rbp-DCh]
  int v337; // [rsp+BE0h] [rbp-D8h]
  int v338; // [rsp+BE4h] [rbp-D4h]
  __int64 v339; // [rsp+BE8h] [rbp-D0h]
  __int64 v340; // [rsp+BF0h] [rbp-C8h]
  unsigned int v341; // [rsp+BF8h] [rbp-C0h]
  unsigned int v342; // [rsp+BFCh] [rbp-BCh]
  unsigned int v343; // [rsp+C00h] [rbp-B8h]
  unsigned int v344; // [rsp+C04h] [rbp-B4h]
  unsigned int v345; // [rsp+C08h] [rbp-B0h]
  unsigned int v346; // [rsp+C0Ch] [rbp-ACh]
  __int64 v347; // [rsp+C10h] [rbp-A8h]
  __int64 v348; // [rsp+C18h] [rbp-A0h]
  __int64 v349; // [rsp+C20h] [rbp-98h]
  __int64 v350; // [rsp+C28h] [rbp-90h]
  void *v351; // [rsp+C30h] [rbp-88h]
  __int64 v352; // [rsp+C38h] [rbp-80h]
  __int64 v353; // [rsp+C40h] [rbp-78h]
  BOOL v354; // [rsp+C48h] [rbp-70h]
  __int64 v356; // [rsp+C58h] [rbp-60h]
  BOOL v357; // [rsp+C60h] [rbp-58h]
  __int64 v358; // [rsp+C68h] [rbp-50h]
  __int64 v359; // [rsp+C70h] [rbp-48h]
  __int64 v360; // [rsp+C78h] [rbp-40h]
  __int64 v361; // [rsp+C80h] [rbp-38h]
  _BYTE *v362; // [rsp+C88h] [rbp-30h]
  __int64 v363; // [rsp+C90h] [rbp-28h]
  unsigned int v367; // [rsp+CD0h] [rbp+18h]

  v3 = &v66;
  for ( i = 794; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 = (__int64 *)((char *)v3 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v66 = qword_7FF88CE0D2C0;
  v67 = sub_7FF88C7B3380();
  v367 = a3 | 0x8040;
  sub_7FF88C7F5C40((unsigned int)v68, v5, v6, v7, dword_7FF88CACAC7C);
  v294 = *(_OWORD *)v68;
  v71 = sub_7FF88C7AF320(v67, a1, (unsigned int)&v294, (unsigned int)&v69, (__int64)v70, 32776);
  if ( dword_7FF88CE156B0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE156B0);
    if ( dword_7FF88CE156B0 == -1 )
    {
      sub_7FF88C5FAB80(&unk_7FF88CE15660, 80);
      sub_7FF88C591B20(&unk_7FF88CE15660);
      atexit(sub_7FF88CA4FD00);
      Init_thread_footer(&dword_7FF88CE156B0);
    }
  }
  if ( a1 != 0 )
    v296 = (void *)a1;
  else
    v296 = &unk_7FF88CABD0BE;
  sub_7FF88C591570(v73, v296);
  v72 = (char *)sub_7FF88C5938C0(&unk_7FF88CE15660, v73);
  sub_7FF88C592D60(v73);
  v295 = *(_OWORD *)v68;
  sub_7FF88C7B1960(v67, &v295, 0x8000);
  v297 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v298 = ((unsigned __int8)*(_DWORD *)(v66 + 108) << 24) | 0xC0C0C;
  sub_7FF88C89D270(v297, v68[0], v68[1], v8, v298);
  v299 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v300 = ((unsigned __int8)*(_DWORD *)(v66 + 108) << 24) | 0x969696;
  v9 = sub_7FF88C6306F0(v125);
  v130 = *(_QWORD *)sub_7FF88C637420(&v68[1], v126, v9);
  v132 = v130;
  v134 = v130;
  v10 = sub_7FF88C6306F0(v127);
  sub_7FF88C637480(v68, v128, v10);
  v129 = *v11;
  v131 = v129;
  v133 = v129;
  LOBYTE(v61) = 0;
  sub_7FF88C89D7C0(v299, v129, v134, v300, v61);
  v301 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v302 = ((unsigned __int8)*(_DWORD *)(v66 + 108) << 24) | 0x646464;
  v139 = *(_QWORD *)sub_7FF88C6306F0(v135);
  v141 = v139;
  v143 = v139;
  v12 = sub_7FF88C6306F0(v136);
  sub_7FF88C637480(v68, v137, v12);
  v138 = *v13;
  v140 = v138;
  v142 = v138;
  LOBYTE(v62) = 0;
  sub_7FF88C89D7C0(v301, v138, v143, v302, v62);
  v303 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v304 = ((unsigned __int8)*(_DWORD *)(v66 + 108) << 24) | 0x646464;
  v148 = *(_QWORD *)sub_7FF88C6306F0(v144);
  v150 = v148;
  v152 = v148;
  v14 = sub_7FF88C6306F0(v145);
  sub_7FF88C637480(v68, v146, v14);
  v147 = *v15;
  v149 = v147;
  v151 = v147;
  LOBYTE(v63) = 0;
  sub_7FF88C89D7C0(v303, v147, v152, v304, v63);
  v305 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v306 = (unsigned __int8)a2[2]
       | ((unsigned __int8)a2[1] << 8)
       | ((unsigned __int8)*a2 << 16)
       | ((unsigned __int8)(int)(float)((float)(*(_DWORD *)(v66 + 108) * a2[3]) / *(float *)&dword_7FF88CA771FC) << 24);
  v16 = sub_7FF88C6306F0(v153);
  v158 = *(_QWORD *)sub_7FF88C637420(&v68[1], v154, v16);
  v160 = v158;
  v162 = v158;
  v17 = sub_7FF88C6306F0(v155);
  sub_7FF88C637480(v68, v156, v17);
  v157 = *v18;
  v159 = v157;
  v161 = v157;
  LOBYTE(v64) = 0;
  sub_7FF88C89D7C0(v305, v157, v162, v306, v64);
  v307 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v19 = sub_7FF88C6306F0(v163);
  v168 = *(_QWORD *)sub_7FF88C637420(&v68[1], v164, v19);
  v170 = v168;
  v20 = sub_7FF88C6306F0(v165);
  sub_7FF88C637480(v68, v166, v20);
  v167 = *v21;
  v169 = v167;
  LOBYTE(v65) = 1;
  sub_7FF88C89DB20(v307, v167, v170, 352321535, 335544320, v65, 0);
  v22 = sub_7FF88C6306F0(v171);
  sub_7FF88C637480(v68, v172, v22);
  sub_7FF88C7B3670(v23);
  v24 = (_QWORD *)sub_7FF88C6306F0(v173);
  sub_7FF88C7B36C0(v24);
  v308 = qword_7FF88CE0D2C0 + 8;
  v74 = *(float **)sub_7FF88C75E530(qword_7FF88CE0D2C0 + 8, 0);
  v75 = *(float *)&dword_7FF88CACAD44;
  v76 = *(float *)&dword_7FF88CA7BBE0;
  v77 = (float)(*((float *)v68 + 1) + *((float *)&v68[1] + 1)) + *(float *)&dword_7FF88CA57BA4;
  v78 = *(float *)v68 - *(float *)&dword_7FF88CA57BA4;
  if ( (float)(v77 + *(float *)&dword_7FF88CACAD44) > (float)(v74[12] + v74[14]) )
    *(float *)(qword_7FF88CE0D2C0 + 84) = (float)(*((float *)v68 + 1) - v75) - *(float *)&dword_7FF88CA57BA4;
  if ( (float)(v78 + v76) > (float)(v74[11] + v74[13]) )
    *(float *)(qword_7FF88CE0D2C0 + 80) = (float)((float)(v74[11] + v74[13]) - v76) - X;
  if ( v74[11] > v78 )
    *(float *)(qword_7FF88CE0D2C0 + 80) = v74[11] + X;
  v309 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C7FA3A0(v309, v79);
  v80 = v79[0];
  v81 = v79[1];
  v82 = (float *)(qword_7FF88CE0D2C0 + 80);
  if ( (float)(*(float *)(qword_7FF88CE0D2C0 + 80) + v76) > v79[0] )
    *v82 = (float)(v80 - v76) - X;
  if ( (float)(v82[1] + v75) > v81 )
    v82[1] = (float)(*((float *)v68 + 1) - v75) - *(float *)&dword_7FF88CA57BA4;
  if ( X > *v82 )
    *v82 = X;
  if ( X > v82[1] )
    v82[1] = X;
  sub_7FF88C7B3710(a1, v367);
  v83[0] = sub_7FF88C7B3380();
  *(_QWORD *)(v83[0] + 88) = v67;
  if ( *(_BYTE *)(v83[0] + 204) == 0 )
  {
    sub_7FF88C80A090(v67 + 128, v83);
    *(_BYTE *)(v83[0] + 204) = 1;
  }
  v311 = v83[0] + 44;
  v312 = sub_7FF88C6306F0(v175);
  sub_7FF88C637480(v311, v176, v312);
  v313 = v25;
  v314 = sub_7FF88C6306F0(v174);
  sub_7FF88C7F5BF0(&v84, v313, v314);
  v315 = v83[0] + 44;
  v316 = sub_7FF88C6306F0(v178);
  sub_7FF88C637480(v315, v179, v316);
  v317 = v26;
  v318 = sub_7FF88C6306F0(v177);
  sub_7FF88C7F5BF0(&v88, v317, v318);
  v319 = v83[0] + 44;
  v320 = sub_7FF88C6306F0(v181);
  sub_7FF88C637480(v319, v182, v320);
  v321 = v27;
  v322 = sub_7FF88C6306F0(v180);
  sub_7FF88C7F5BF0(&v90, v321, v322);
  if ( v71 != 0 )
  {
    v323 = *(_BYTE *)(v83[0] + 200) == 0;
    *v72 = v323;
    *(_BYTE *)(v83[0] + 200) = v323;
    if ( *(_BYTE *)(v83[0] + 200) != 0 )
    {
      if ( qword_7FF88CE156B8 != 0 && qword_7FF88CE156B8 != v83[0] )
        *(_BYTE *)(qword_7FF88CE156B8 + 200) = 0;
      qword_7FF88CE156B8 = v83[0];
    }
    else if ( qword_7FF88CE156B8 == v83[0] )
    {
      qword_7FF88CE156B8 = 0;
    }
  }
  if ( (unsigned __int8)sub_7FF88C7AF200(1) != 0
    && (unsigned __int8)sub_7FF88C7AF0B0() != 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0 )
  {
    *(_BYTE *)(v83[0] + 200) = 0;
    if ( qword_7FF88CE156B8 == v83[0] )
      qword_7FF88CE156B8 = 0;
  }
  if ( *(_BYTE *)(v83[0] + 200) != 0 )
  {
    sub_7FF88C7D7AD0(0);
    *(_OWORD *)(v66 + 856) = *(_OWORD *)(v66 + 840);
    *(_QWORD *)&v93 = 0;
    DWORD2(v93) = (int)*(float *)sub_7FF88C635DC0(&unk_7FF88CE164C8);
    HIDWORD(v93) = (int)*(float *)(sub_7FF88C635DC0(&unk_7FF88CE164C8) + 4);
    *(_OWORD *)(v66 + 840) = v93;
    sub_7FF88C7B1E00(
      (unsigned int)v94,
      v83[0],
      (unsigned int)&v84,
      (unsigned int)&v88,
      (__int64)&v90,
      (__int64)a2,
      *v72);
    sub_7FF88C7F9EA0((unsigned int)v96, v28, v29, v30, 255);
    v185 = v84 + v86;
    v31 = roundf(v94[1] * v86);
    v186 = v84 + (float)(int)v31;
    v324 = *(_DWORD *)sub_7FF88C5D8D30(&v186, &v84, &v185);
    v183 = v85 + v87;
    v184 = v85 + (float)(int)(float)((float)(*(float *)&dword_7FF88CA57BA4 - v94[2]) * v87);
    v325 = *(_DWORD *)sub_7FF88C5D8D30(&v184, &v85, &v183);
    sub_7FF88C6306F0(v97);
    v187 = v91[0] + v92;
    v188 = v91[0] + (float)(int)(float)((float)(*(float *)&dword_7FF88CA57BA4 - v94[0]) * v92);
    sub_7FF88C5D8D30(&v188, v91, &v187);
    sub_7FF88C6306F0(v98);
    v189 = *(float *)&v88 + v89[0];
    v190 = *(float *)&v88 + (float)(int)(float)(v89[0] * (float)(v95 / *(float *)&dword_7FF88CA771FC));
    sub_7FF88C5D8D30(&v190, &v88, &v189);
    sub_7FF88C6306F0(v99);
    v326 = ((unsigned __int8)sub_7FF88C80A110(v96) << 16) | 0xFF000000;
    v327 = (unsigned __int8)sub_7FF88C8094A0(v96) << 8;
    v328 = v327 | v326;
    v329 = (unsigned __int8)sub_7FF88C806F50(v96);
    v330 = v329 | v328;
    v331 = ((unsigned __int8)*(_DWORD *)(v66 + 108) << 24) | 0xFFFFFF;
    sub_7FF88C7ADE50(LODWORD(v84), LODWORD(v86), v331, v329 | v328, 0, 0);
    v332 = (unsigned __int8)*(_DWORD *)(v66 + 108) << 24;
    v191 = 0;
    v192 = 0;
    v333 = (unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v192, &v191, v66 + 108) << 24;
    sub_7FF88C7ADE50(LODWORD(v84), LODWORD(v86), v333, v332, 1, 0);
    v334 = ((unsigned __int8)*(_DWORD *)(v66 + 108) << 24) | 0xC0C0C;
    v197 = *(_QWORD *)sub_7FF88C6306F0(v193);
    v199 = v197;
    v32 = sub_7FF88C6306F0(v194);
    v196 = *(_QWORD *)sub_7FF88C637420(&v84, v195, v32);
    v198 = v196;
    sub_7FF88C7ADCD0(v196, v199, v334, 0);
    v335 = ((unsigned __int8)*(_DWORD *)(v66 + 108) << 24) | 0xC0C0C;
    v204 = *(_QWORD *)sub_7FF88C6306F0(v200);
    v206 = v204;
    v33 = sub_7FF88C6306F0(v201);
    v203 = *(_QWORD *)sub_7FF88C637420(&v88, v202, v33);
    v205 = v203;
    sub_7FF88C7ADCD0(v203, v206, v335, 0);
    sub_7FF88C7AD860(
      v88,
      *(_QWORD *)v89,
      (unsigned __int8)a2[2]
    | ((unsigned __int8)a2[1] << 8)
    | ((unsigned __int8)*a2 << 16)
    | ((unsigned __int8)a2[3] << 24));
    v336 = ((unsigned __int8)*(_DWORD *)(v66 + 108) << 24) | 0xC0C0C;
    v211 = *(_QWORD *)sub_7FF88C6306F0(v207);
    v213 = v211;
    v34 = sub_7FF88C6306F0(v208);
    v210 = *(_QWORD *)sub_7FF88C637420(&v90, v209, v34);
    v212 = v210;
    sub_7FF88C7ADCD0(v210, v213, v336, 0);
    v100[0] = -2351582;
    v100[1] = -2351400;
    v100[2] = -14802212;
    v100[3] = -14754600;
    v100[4] = -14492898;
    v100[5] = -2311394;
    v100[6] = -2350818;
    for ( j = 0; j < 6; ++j )
    {
      v337 = v100[j + 1];
      v338 = v100[j];
      v218 = *(_QWORD *)sub_7FF88C6306F0(v214);
      v221 = v218;
      v222 = v218;
      v339 = v83[0] + 44;
      v340 = sub_7FF88C6306F0(v215);
      sub_7FF88C637480(v339, v216, v340);
      v217 = *v35;
      v219 = v217;
      v220 = v217;
      sub_7FF88C7ADE50(v217, v222, v338, v337, 1, 0);
    }
    v341 = ((unsigned __int8)*(_DWORD *)(v66 + 108) << 24) | 0xC0C0C;
    v227 = *(_QWORD *)sub_7FF88C6306F0(v223);
    v229 = v227;
    v36 = sub_7FF88C6306F0(v224);
    v226 = *(_QWORD *)sub_7FF88C637420(v97, v225, v36);
    v228 = v226;
    sub_7FF88C7ADCD0(v226, v229, v341, 0);
    v230 = 0;
    v231 = 127;
    v342 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v231, &v230, v66 + 108) << 24) | 0xFFFFFF;
    v236 = *(_QWORD *)sub_7FF88C6306F0(v232);
    v238 = v236;
    v37 = sub_7FF88C6306F0(v233);
    v235 = *(_QWORD *)sub_7FF88C637420(v97, v234, v37);
    v237 = v235;
    sub_7FF88C7ADCD0(v235, v238, v342, 0);
    v239 = 0;
    v240 = 255;
    v343 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v240, &v239, v66 + 108) << 24) | 0xC0C0C;
    v245 = *(_QWORD *)sub_7FF88C6306F0(v241);
    v247 = v245;
    v38 = sub_7FF88C6306F0(v242);
    sub_7FF88C637480(v99, v243, v38);
    v244 = *v39;
    v246 = v244;
    sub_7FF88C7ADCD0(v244, v247, v343, 0);
    v248 = 0;
    v249 = 140;
    v344 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v249, &v248, v66 + 108) << 24) | 0xFFFFFF;
    v254 = *(_QWORD *)sub_7FF88C6306F0(v250);
    v256 = v254;
    v40 = sub_7FF88C6306F0(v251);
    sub_7FF88C637480(v99, v252, v40);
    v253 = *v41;
    v255 = v253;
    sub_7FF88C7ADCD0(v253, v256, v344, 0);
    v257 = 0;
    v258 = 180;
    v345 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v258, &v257, v66 + 108) << 24) | 0xC0C0C;
    v263 = *(_QWORD *)sub_7FF88C6306F0(v259);
    v265 = v263;
    v42 = sub_7FF88C6306F0(v260);
    v262 = *(_QWORD *)sub_7FF88C637420(v98, v261, v42);
    v264 = v262;
    sub_7FF88C7ADCD0(v262, v265, v345, 0);
    v266 = 0;
    v267 = 140;
    v346 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v267, &v266, v66 + 108) << 24) | 0xFFFFFF;
    v272 = *(_QWORD *)sub_7FF88C6306F0(v268);
    v274 = v272;
    v43 = sub_7FF88C6306F0(v269);
    v271 = *(_QWORD *)sub_7FF88C637420(v98, v270, v43);
    v273 = v271;
    sub_7FF88C7ADCD0(v271, v274, v346, 0);
    sub_7FF88C7F9EA0((unsigned int)v102, v44, v45, v46, (int)v95);
    *a2 = sub_7FF88C80A110(v102);
    a2[1] = sub_7FF88C8094A0(v102);
    a2[2] = sub_7FF88C806F50(v102);
    a2[3] = sub_7FF88C806950(v102);
  }
  sub_7FF88C7B6360();
  sub_7FF88C7B33C0(*(_QWORD *)(v83[0] + 88));
  if ( *(_BYTE *)(v83[0] + 200) != 0 )
  {
    *(_OWORD *)(v66 + 840) = *(_OWORD *)(v66 + 856);
    v347 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v347, v66 + 840);
    v348 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v47) = 1;
    sub_7FF88C8A4380(v348, v47);
  }
  if ( *(_BYTE *)(v83[0] + 200) == 0 )
  {
    if ( *(_QWORD *)(v67 + 88) != 0 )
    {
      v103 = *(_QWORD *)(v67 + 88);
      if ( (unsigned __int8)sub_7FF88C5CC090(v103 + 160, a1) != 0
        || (unsigned __int8)sub_7FF88C58B5D0(v103 + 160, v83[0]) != 0 )
      {
        sub_7FF88C6C8EC0(v103 + 160);
      }
    }
    if ( a1 != 0 )
    {
      v349 = v67 + 208;
      sub_7FF88C591570(v104, a1);
      sub_7FF88C809230(v349, v104);
      sub_7FF88C592D60(v104);
    }
    v350 = v67 + 208;
    v48 = sub_7FF88C59A420(v83[0]);
    sub_7FF88C591570(v105, v48);
    sub_7FF88C809230(v350, v105);
    sub_7FF88C592D60(v105);
    *v72 = 0;
  }
  if ( a1 != 0 )
    v351 = (void *)a1;
  else
    v351 = &unk_7FF88CABD0BF;
  v352 = sub_7FF88C591570(v107, aColctx);
  v353 = v352;
  sub_7FF88C5CC2F0(v106, v352, v351);
  sub_7FF88C592D60(v107);
  v49 = sub_7FF88C59A420(v106);
  v108 = sub_7FF88C7B2A10(v49);
  v354 = v108 != 0 && *(_BYTE *)(v108 + 200) != 0 || v69 != 0 && (unsigned __int8)sub_7FF88C7AF2B0(2) != 0;
  v109 = v354;
  if ( v354 )
  {
    v50 = (_QWORD *)sub_7FF88C6306F0(v275);
    sub_7FF88C7B3670(v50);
    v51 = (_QWORD *)sub_7FF88C6306F0(v276);
    sub_7FF88C7B36C0(v51);
    v110 = *(_OWORD *)(v66 + 840);
    *(_QWORD *)&v111 = 0;
    DWORD2(v111) = (int)*(float *)sub_7FF88C635DC0(&unk_7FF88CE164C8);
    HIDWORD(v111) = (int)*(float *)(sub_7FF88C635DC0(&unk_7FF88CE164C8) + 4);
    *(_OWORD *)(v66 + 840) = v111;
    v52 = sub_7FF88C59A420(v106);
    sub_7FF88C7B3710(v52, 0x40u);
    v112[0] = sub_7FF88C7B3380();
    *(_QWORD *)(v112[0] + 88) = v67;
    if ( *(_BYTE *)(v112[0] + 204) == 0 )
    {
      sub_7FF88C80A090(v67 + 128, v112);
      *(_BYTE *)(v112[0] + 204) = 1;
    }
    v356 = sub_7FF88C6306F0(v277);
    sub_7FF88C7F9AB0(v112[0] + 60, v356);
    if ( v69 != 0 && (unsigned __int8)sub_7FF88C7AF2B0(2) != 0 )
    {
      v357 = *(_BYTE *)(v112[0] + 200) == 0;
      *(_BYTE *)(v112[0] + 200) = v357;
    }
    if ( *(_BYTE *)(v112[0] + 200) != 0
      && (unsigned __int8)sub_7FF88C7AF200(1) != 0
      && (unsigned __int8)sub_7FF88C7AF0B0() == 0
      && (unsigned __int8)sub_7FF88C7AF0B0() == 0 )
    {
      *(_BYTE *)(v112[0] + 200) = 0;
    }
    if ( *(_BYTE *)(v112[0] + 200) != 0 )
    {
      v53 = sub_7FF88C6306F0(v278);
      if ( (unsigned __int8)sub_7FF88C7CC3F0((unsigned int)aCopy, 0, 0, v53, 0) != 0 )
      {
        sub_7FF88C62B4E0(v113, "%02X%02X%02X%02X", *a2, a2[1], a2[2], a2[3]);
        sub_7FF88C591570(v114, v113);
        sub_7FF88C5EACA0(v114);
        sub_7FF88C592D60(v114);
        *(_BYTE *)(v112[0] + 200) = 0;
      }
      v54 = sub_7FF88C6306F0(v279);
      if ( (unsigned __int8)sub_7FF88C7CC3F0((unsigned int)aPaste, 0, 0, v54, 0) != 0 )
      {
        v115 = 0;
        v116 = 0;
        v117 = 0;
        v118 = 255;
        sub_7FF88C5EA850(v119);
        for ( k = (_BYTE *)sub_7FF88C59A420(v119); *k == 35 || *k == 32 || *k == 9; ++k )
          ;
        v121 = sub_7FF88C80A6F0(
                 k,
                 "%2x%2x%2x%2x",
                 (unsigned int)&v115,
                 (unsigned int)&v116,
                 (unsigned int)&v117,
                 (unsigned int)&v118);
        if ( v121 == 3 || v121 == 4 )
        {
          v280 = 255;
          v281 = 0;
          v282 = v115;
          v358 = 0;
          v55 = (_DWORD *)sub_7FF88C5D8BA0(&v282, &v281, &v280);
          *(_DWORD *)((char *)a2 + v358) = *v55;
          v283 = 255;
          v284 = 0;
          v285 = v116;
          v359 = 4;
          v56 = (_DWORD *)sub_7FF88C5D8BA0(&v285, &v284, &v283);
          a2[(unsigned __int64)v359 / 4] = *v56;
          v286 = 255;
          v287 = 0;
          v288 = v117;
          v360 = 8;
          v57 = (_DWORD *)sub_7FF88C5D8BA0(&v288, &v287, &v286);
          a2[(unsigned __int64)v360 / 4] = *v57;
          v289 = 255;
          v290 = 0;
          v291 = v118;
          v361 = 12;
          v58 = (_DWORD *)sub_7FF88C5D8BA0(&v291, &v290, &v289);
          a2[(unsigned __int64)v361 / 4] = *v58;
        }
        *(_BYTE *)(v112[0] + 200) = 0;
        sub_7FF88C592D60(v119);
      }
      v59 = sub_7FF88C6306F0(v292);
      if ( (unsigned __int8)sub_7FF88C7CC3F0((unsigned int)aReset, 0, 0, v59, 0) != 0 )
      {
        if ( a1 != 0 )
          v362 = (_BYTE *)a1;
        else
          v362 = &unk_7FF88CABD0C3;
        for ( m = v362; *m == 35; ++m )
          ;
        v363 = sub_7FF88C59B2F0();
        sub_7FF88C591570(v124, m);
        v293 = sub_7FF88C5BF330(v363, v124, v123);
        sub_7FF88C592D60(v124);
        if ( v293 != 0 )
        {
          *a2 = v123[0];
          a2[1] = v123[1];
          a2[2] = v123[2];
          a2[3] = v123[3];
        }
        else
        {
          a2[3] = 255;
          a2[2] = 255;
          a2[1] = 255;
          *a2 = 255;
        }
        *(_BYTE *)(v112[0] + 200) = 0;
      }
    }
    sub_7FF88C7B6360();
    *(_OWORD *)(v66 + 840) = v110;
    sub_7FF88C7B33C0(v67);
  }
  sub_7FF88C592D60(v106);
  return 1;
}
