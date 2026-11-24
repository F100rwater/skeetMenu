// Hidden C++ exception states: #wind=8
char __fastcall sub_7FF88C7C6100(void *a1, _DWORD *a2, int a3)
{
  __int64 *v3; // rdi
  __int64 i; // rcx
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  int v8; // r9d
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // edx
  int v21; // r8d
  int v22; // r9d
  float v23; // xmm0_4
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  int v33; // edx
  int v34; // r8d
  int v35; // r9d
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  int v42; // eax
  int v43; // eax
  _DWORD *v44; // rax
  _DWORD *v45; // rax
  _DWORD *v46; // rax
  _DWORD *v47; // rax
  int v48; // eax
  int v50; // [rsp+20h] [rbp-C98h]
  int v51; // [rsp+20h] [rbp-C98h]
  int v52; // [rsp+20h] [rbp-C98h]
  int v53; // [rsp+20h] [rbp-C98h]
  int v54; // [rsp+28h] [rbp-C90h]
  int v55; // [rsp+28h] [rbp-C90h]
  int v56; // [rsp+28h] [rbp-C90h]
  int v57; // [rsp+28h] [rbp-C90h]
  __int64 v58; // [rsp+28h] [rbp-C90h]
  __int64 v59; // [rsp+40h] [rbp-C78h] BYREF
  __int64 v60; // [rsp+48h] [rbp-C70h]
  _QWORD v61[4]; // [rsp+58h] [rbp-C60h] BYREF
  char v62; // [rsp+84h] [rbp-C34h] BYREF
  _BYTE v63[16]; // [rsp+A4h] [rbp-C14h] BYREF
  char v64; // [rsp+B4h] [rbp-C04h]
  char *v65; // [rsp+B8h] [rbp-C00h]
  _BYTE v66[40]; // [rsp+C0h] [rbp-BF8h] BYREF
  float *v67; // [rsp+E8h] [rbp-BD0h]
  float v68; // [rsp+F0h] [rbp-BC8h]
  float v69; // [rsp+F4h] [rbp-BC4h]
  float v70; // [rsp+F8h] [rbp-BC0h]
  float v71; // [rsp+FCh] [rbp-BBCh]
  float v72[3]; // [rsp+108h] [rbp-BB0h] BYREF
  float v73; // [rsp+114h] [rbp-BA4h]
  float v74; // [rsp+118h] [rbp-BA0h]
  float *v75; // [rsp+120h] [rbp-B98h]
  __int64 v76[4]; // [rsp+138h] [rbp-B80h] BYREF
  float v77; // [rsp+158h] [rbp-B60h] BYREF
  float v78; // [rsp+15Ch] [rbp-B5Ch] BYREF
  float v79; // [rsp+160h] [rbp-B58h]
  float v80; // [rsp+164h] [rbp-B54h]
  __int64 v81; // [rsp+188h] [rbp-B30h] BYREF
  float v82[10]; // [rsp+190h] [rbp-B28h]
  int v83; // [rsp+1B8h] [rbp-B00h] BYREF
  float v84[2]; // [rsp+1BCh] [rbp-AFCh] BYREF
  float v85; // [rsp+1C4h] [rbp-AF4h]
  __int128 v86; // [rsp+1E8h] [rbp-AD0h]
  float v87[3]; // [rsp+218h] [rbp-AA0h] BYREF
  float v88; // [rsp+224h] [rbp-A94h]
  _BYTE v89[36]; // [rsp+244h] [rbp-A74h] BYREF
  _BYTE v90[32]; // [rsp+268h] [rbp-A50h] BYREF
  _BYTE v91[32]; // [rsp+288h] [rbp-A30h] BYREF
  _BYTE v92[32]; // [rsp+2A8h] [rbp-A10h] BYREF
  _DWORD v93[11]; // [rsp+2C8h] [rbp-9F0h]
  int j; // [rsp+2F4h] [rbp-9C4h]
  _BYTE v95[20]; // [rsp+304h] [rbp-9B4h] BYREF
  __int64 v96; // [rsp+318h] [rbp-9A0h]
  _BYTE v97[40]; // [rsp+320h] [rbp-998h] BYREF
  _BYTE v98[48]; // [rsp+348h] [rbp-970h] BYREF
  _BYTE v99[48]; // [rsp+378h] [rbp-940h] BYREF
  _BYTE v100[40]; // [rsp+3A8h] [rbp-910h] BYREF
  __int64 v101; // [rsp+3D0h] [rbp-8E8h]
  bool v102; // [rsp+3D8h] [rbp-8E0h]
  __int128 v103; // [rsp+3E8h] [rbp-8D0h]
  __int128 v104; // [rsp+418h] [rbp-8A0h]
  __int64 v105[4]; // [rsp+448h] [rbp-870h] BYREF
  _BYTE v106[48]; // [rsp+468h] [rbp-850h] BYREF
  _BYTE v107[44]; // [rsp+498h] [rbp-820h] BYREF
  int v108; // [rsp+4C4h] [rbp-7F4h] BYREF
  int v109; // [rsp+4E4h] [rbp-7D4h] BYREF
  int v110; // [rsp+504h] [rbp-7B4h] BYREF
  int v111; // [rsp+524h] [rbp-794h] BYREF
  _BYTE v112[48]; // [rsp+548h] [rbp-770h] BYREF
  _BYTE *k; // [rsp+578h] [rbp-740h]
  int v114; // [rsp+580h] [rbp-738h]
  _BYTE *m; // [rsp+588h] [rbp-730h]
  _DWORD v116[8]; // [rsp+598h] [rbp-720h] BYREF
  _BYTE v117[48]; // [rsp+5B8h] [rbp-700h] BYREF
  _BYTE v118[8]; // [rsp+5E8h] [rbp-6D0h] BYREF
  _BYTE v119[8]; // [rsp+5F0h] [rbp-6C8h] BYREF
  _BYTE v120[8]; // [rsp+5F8h] [rbp-6C0h] BYREF
  _BYTE v121[8]; // [rsp+600h] [rbp-6B8h] BYREF
  __int64 v122; // [rsp+608h] [rbp-6B0h]
  __int64 v123; // [rsp+610h] [rbp-6A8h]
  __int64 v124; // [rsp+618h] [rbp-6A0h]
  __int64 v125; // [rsp+620h] [rbp-698h]
  __int64 v126; // [rsp+628h] [rbp-690h]
  __int64 v127; // [rsp+630h] [rbp-688h]
  _BYTE v128[8]; // [rsp+638h] [rbp-680h] BYREF
  _BYTE v129[8]; // [rsp+640h] [rbp-678h] BYREF
  _BYTE v130[8]; // [rsp+648h] [rbp-670h] BYREF
  __int64 v131; // [rsp+650h] [rbp-668h]
  __int64 v132; // [rsp+658h] [rbp-660h]
  __int64 v133; // [rsp+660h] [rbp-658h]
  __int64 v134; // [rsp+668h] [rbp-650h]
  __int64 v135; // [rsp+670h] [rbp-648h]
  __int64 v136; // [rsp+678h] [rbp-640h]
  _BYTE v137[8]; // [rsp+680h] [rbp-638h] BYREF
  _BYTE v138[8]; // [rsp+688h] [rbp-630h] BYREF
  _BYTE v139[8]; // [rsp+690h] [rbp-628h] BYREF
  __int64 v140; // [rsp+698h] [rbp-620h]
  __int64 v141; // [rsp+6A0h] [rbp-618h]
  __int64 v142; // [rsp+6A8h] [rbp-610h]
  __int64 v143; // [rsp+6B0h] [rbp-608h]
  __int64 v144; // [rsp+6B8h] [rbp-600h]
  __int64 v145; // [rsp+6C0h] [rbp-5F8h]
  _BYTE v146[8]; // [rsp+6C8h] [rbp-5F0h] BYREF
  _BYTE v147[8]; // [rsp+6D0h] [rbp-5E8h] BYREF
  _BYTE v148[8]; // [rsp+6D8h] [rbp-5E0h] BYREF
  _BYTE v149[8]; // [rsp+6E0h] [rbp-5D8h] BYREF
  __int64 v150; // [rsp+6E8h] [rbp-5D0h]
  __int64 v151; // [rsp+6F0h] [rbp-5C8h]
  __int64 v152; // [rsp+6F8h] [rbp-5C0h]
  __int64 v153; // [rsp+700h] [rbp-5B8h]
  __int64 v154; // [rsp+708h] [rbp-5B0h]
  __int64 v155; // [rsp+710h] [rbp-5A8h]
  _BYTE v156[8]; // [rsp+718h] [rbp-5A0h] BYREF
  _BYTE v157[8]; // [rsp+720h] [rbp-598h] BYREF
  _BYTE v158[8]; // [rsp+728h] [rbp-590h] BYREF
  _BYTE v159[8]; // [rsp+730h] [rbp-588h] BYREF
  __int64 v160; // [rsp+738h] [rbp-580h]
  __int64 v161; // [rsp+740h] [rbp-578h]
  __int64 v162; // [rsp+748h] [rbp-570h]
  __int64 v163; // [rsp+750h] [rbp-568h]
  _BYTE v164[8]; // [rsp+758h] [rbp-560h] BYREF
  _BYTE v165[8]; // [rsp+760h] [rbp-558h] BYREF
  _BYTE v166[8]; // [rsp+768h] [rbp-550h] BYREF
  _BYTE v167[8]; // [rsp+770h] [rbp-548h] BYREF
  _BYTE v168[8]; // [rsp+778h] [rbp-540h] BYREF
  _BYTE v169[8]; // [rsp+780h] [rbp-538h] BYREF
  _BYTE v170[8]; // [rsp+788h] [rbp-530h] BYREF
  _BYTE v171[8]; // [rsp+790h] [rbp-528h] BYREF
  _BYTE v172[8]; // [rsp+798h] [rbp-520h] BYREF
  _BYTE v173[8]; // [rsp+7A0h] [rbp-518h] BYREF
  _BYTE v174[8]; // [rsp+7A8h] [rbp-510h] BYREF
  _BYTE v175[8]; // [rsp+7B0h] [rbp-508h] BYREF
  float v176; // [rsp+7B8h] [rbp-500h] BYREF
  float v177; // [rsp+7BCh] [rbp-4FCh] BYREF
  float v178; // [rsp+7C0h] [rbp-4F8h] BYREF
  float v179; // [rsp+7C4h] [rbp-4F4h] BYREF
  float v180; // [rsp+7C8h] [rbp-4F0h] BYREF
  float v181; // [rsp+7CCh] [rbp-4ECh] BYREF
  float v182; // [rsp+7D0h] [rbp-4E8h] BYREF
  float v183; // [rsp+7D4h] [rbp-4E4h] BYREF
  int v184; // [rsp+7D8h] [rbp-4E0h] BYREF
  int v185; // [rsp+7DCh] [rbp-4DCh] BYREF
  _BYTE v186[8]; // [rsp+7E0h] [rbp-4D8h] BYREF
  _BYTE v187[8]; // [rsp+7E8h] [rbp-4D0h] BYREF
  _BYTE v188[8]; // [rsp+7F0h] [rbp-4C8h] BYREF
  __int64 v189; // [rsp+7F8h] [rbp-4C0h]
  __int64 v190; // [rsp+800h] [rbp-4B8h]
  __int64 v191; // [rsp+808h] [rbp-4B0h]
  __int64 v192; // [rsp+810h] [rbp-4A8h]
  _BYTE v193[8]; // [rsp+818h] [rbp-4A0h] BYREF
  _BYTE v194[8]; // [rsp+820h] [rbp-498h] BYREF
  _BYTE v195[8]; // [rsp+828h] [rbp-490h] BYREF
  __int64 v196; // [rsp+830h] [rbp-488h]
  __int64 v197; // [rsp+838h] [rbp-480h]
  __int64 v198; // [rsp+840h] [rbp-478h]
  __int64 v199; // [rsp+848h] [rbp-470h]
  _BYTE v200[8]; // [rsp+850h] [rbp-468h] BYREF
  _BYTE v201[8]; // [rsp+858h] [rbp-460h] BYREF
  _BYTE v202[8]; // [rsp+860h] [rbp-458h] BYREF
  __int64 v203; // [rsp+868h] [rbp-450h]
  __int64 v204; // [rsp+870h] [rbp-448h]
  __int64 v205; // [rsp+878h] [rbp-440h]
  __int64 v206; // [rsp+880h] [rbp-438h]
  _BYTE v207[8]; // [rsp+888h] [rbp-430h] BYREF
  _BYTE v208[8]; // [rsp+890h] [rbp-428h] BYREF
  _BYTE v209[8]; // [rsp+898h] [rbp-420h] BYREF
  __int64 v210; // [rsp+8A0h] [rbp-418h]
  __int64 v211; // [rsp+8A8h] [rbp-410h]
  __int64 v212; // [rsp+8B0h] [rbp-408h]
  __int64 v213; // [rsp+8B8h] [rbp-400h]
  __int64 v214; // [rsp+8C0h] [rbp-3F8h]
  __int64 v215; // [rsp+8C8h] [rbp-3F0h]
  _BYTE v216[8]; // [rsp+8D0h] [rbp-3E8h] BYREF
  _BYTE v217[8]; // [rsp+8D8h] [rbp-3E0h] BYREF
  _BYTE v218[8]; // [rsp+8E0h] [rbp-3D8h] BYREF
  __int64 v219; // [rsp+8E8h] [rbp-3D0h]
  __int64 v220; // [rsp+8F0h] [rbp-3C8h]
  __int64 v221; // [rsp+8F8h] [rbp-3C0h]
  __int64 v222; // [rsp+900h] [rbp-3B8h]
  int v223; // [rsp+908h] [rbp-3B0h] BYREF
  int v224; // [rsp+90Ch] [rbp-3ACh] BYREF
  _BYTE v225[8]; // [rsp+910h] [rbp-3A8h] BYREF
  _BYTE v226[8]; // [rsp+918h] [rbp-3A0h] BYREF
  _BYTE v227[8]; // [rsp+920h] [rbp-398h] BYREF
  __int64 v228; // [rsp+928h] [rbp-390h]
  __int64 v229; // [rsp+930h] [rbp-388h]
  __int64 v230; // [rsp+938h] [rbp-380h]
  __int64 v231; // [rsp+940h] [rbp-378h]
  int v232; // [rsp+948h] [rbp-370h] BYREF
  int v233; // [rsp+94Ch] [rbp-36Ch] BYREF
  _BYTE v234[8]; // [rsp+950h] [rbp-368h] BYREF
  _BYTE v235[8]; // [rsp+958h] [rbp-360h] BYREF
  _BYTE v236[8]; // [rsp+960h] [rbp-358h] BYREF
  __int64 v237; // [rsp+968h] [rbp-350h]
  __int64 v238; // [rsp+970h] [rbp-348h]
  __int64 v239; // [rsp+978h] [rbp-340h]
  __int64 v240; // [rsp+980h] [rbp-338h]
  int v241; // [rsp+988h] [rbp-330h] BYREF
  int v242; // [rsp+98Ch] [rbp-32Ch] BYREF
  _BYTE v243[8]; // [rsp+990h] [rbp-328h] BYREF
  _BYTE v244[8]; // [rsp+998h] [rbp-320h] BYREF
  _BYTE v245[8]; // [rsp+9A0h] [rbp-318h] BYREF
  __int64 v246; // [rsp+9A8h] [rbp-310h]
  __int64 v247; // [rsp+9B0h] [rbp-308h]
  __int64 v248; // [rsp+9B8h] [rbp-300h]
  __int64 v249; // [rsp+9C0h] [rbp-2F8h]
  int v250; // [rsp+9C8h] [rbp-2F0h] BYREF
  int v251; // [rsp+9CCh] [rbp-2ECh] BYREF
  _BYTE v252[8]; // [rsp+9D0h] [rbp-2E8h] BYREF
  _BYTE v253[8]; // [rsp+9D8h] [rbp-2E0h] BYREF
  _BYTE v254[8]; // [rsp+9E0h] [rbp-2D8h] BYREF
  __int64 v255; // [rsp+9E8h] [rbp-2D0h]
  __int64 v256; // [rsp+9F0h] [rbp-2C8h]
  __int64 v257; // [rsp+9F8h] [rbp-2C0h]
  __int64 v258; // [rsp+A00h] [rbp-2B8h]
  int v259; // [rsp+A08h] [rbp-2B0h] BYREF
  int v260; // [rsp+A0Ch] [rbp-2ACh] BYREF
  _BYTE v261[8]; // [rsp+A10h] [rbp-2A8h] BYREF
  _BYTE v262[8]; // [rsp+A18h] [rbp-2A0h] BYREF
  _BYTE v263[8]; // [rsp+A20h] [rbp-298h] BYREF
  __int64 v264; // [rsp+A28h] [rbp-290h]
  __int64 v265; // [rsp+A30h] [rbp-288h]
  __int64 v266; // [rsp+A38h] [rbp-280h]
  __int64 v267; // [rsp+A40h] [rbp-278h]
  _BYTE v268[8]; // [rsp+A48h] [rbp-270h] BYREF
  _BYTE v269[8]; // [rsp+A50h] [rbp-268h] BYREF
  _BYTE v270[8]; // [rsp+A58h] [rbp-260h] BYREF
  _BYTE v271[8]; // [rsp+A60h] [rbp-258h] BYREF
  _BYTE v272[8]; // [rsp+A68h] [rbp-250h] BYREF
  int v273; // [rsp+A70h] [rbp-248h] BYREF
  int v274; // [rsp+A74h] [rbp-244h] BYREF
  int v275; // [rsp+A78h] [rbp-240h] BYREF
  int v276; // [rsp+A7Ch] [rbp-23Ch] BYREF
  int v277; // [rsp+A80h] [rbp-238h] BYREF
  int v278; // [rsp+A84h] [rbp-234h] BYREF
  int v279; // [rsp+A88h] [rbp-230h] BYREF
  int v280; // [rsp+A8Ch] [rbp-22Ch] BYREF
  int v281; // [rsp+A90h] [rbp-228h] BYREF
  int v282; // [rsp+A94h] [rbp-224h] BYREF
  int v283; // [rsp+A98h] [rbp-220h] BYREF
  int v284; // [rsp+A9Ch] [rbp-21Ch] BYREF
  _BYTE v285[8]; // [rsp+AA0h] [rbp-218h] BYREF
  char v286; // [rsp+AA8h] [rbp-210h]
  __int128 v287; // [rsp+AB0h] [rbp-208h] BYREF
  __int128 v288; // [rsp+AC0h] [rbp-1F8h] BYREF
  void *v289; // [rsp+AD0h] [rbp-1E8h]
  __int64 v290; // [rsp+AD8h] [rbp-1E0h]
  int v291; // [rsp+AE0h] [rbp-1D8h]
  __int64 v292; // [rsp+AE8h] [rbp-1D0h]
  unsigned int v293; // [rsp+AF0h] [rbp-1C8h]
  __int64 v294; // [rsp+AF8h] [rbp-1C0h]
  unsigned int v295; // [rsp+B00h] [rbp-1B8h]
  __int64 v296; // [rsp+B08h] [rbp-1B0h]
  unsigned int v297; // [rsp+B10h] [rbp-1A8h]
  __int64 v298; // [rsp+B18h] [rbp-1A0h]
  unsigned int v299; // [rsp+B20h] [rbp-198h]
  __int64 v300; // [rsp+B28h] [rbp-190h]
  __int64 v301; // [rsp+B30h] [rbp-188h]
  __int64 v302; // [rsp+B38h] [rbp-180h]
  __int64 v304; // [rsp+B48h] [rbp-170h]
  __int64 v305; // [rsp+B50h] [rbp-168h]
  __int64 v306; // [rsp+B58h] [rbp-160h]
  __int64 v307; // [rsp+B60h] [rbp-158h]
  __int64 v308; // [rsp+B68h] [rbp-150h]
  __int64 v309; // [rsp+B70h] [rbp-148h]
  __int64 v310; // [rsp+B78h] [rbp-140h]
  __int64 v311; // [rsp+B80h] [rbp-138h]
  __int64 v312; // [rsp+B88h] [rbp-130h]
  __int64 v313; // [rsp+B90h] [rbp-128h]
  __int64 v314; // [rsp+B98h] [rbp-120h]
  __int64 v315; // [rsp+BA0h] [rbp-118h]
  BOOL v316; // [rsp+BA8h] [rbp-110h]
  int v317; // [rsp+BACh] [rbp-10Ch]
  int v318; // [rsp+BB0h] [rbp-108h]
  unsigned int v319; // [rsp+BB4h] [rbp-104h]
  int v320; // [rsp+BB8h] [rbp-100h]
  int v321; // [rsp+BBCh] [rbp-FCh]
  int v322; // [rsp+BC0h] [rbp-F8h]
  int v323; // [rsp+BC4h] [rbp-F4h]
  int v324; // [rsp+BC8h] [rbp-F0h]
  int v325; // [rsp+BCCh] [rbp-ECh]
  int v326; // [rsp+BD0h] [rbp-E8h]
  unsigned int v327; // [rsp+BD4h] [rbp-E4h]
  unsigned int v328; // [rsp+BD8h] [rbp-E0h]
  unsigned int v329; // [rsp+BDCh] [rbp-DCh]
  int v330; // [rsp+BE0h] [rbp-D8h]
  int v331; // [rsp+BE4h] [rbp-D4h]
  __int64 v332; // [rsp+BE8h] [rbp-D0h]
  __int64 v333; // [rsp+BF0h] [rbp-C8h]
  unsigned int v334; // [rsp+BF8h] [rbp-C0h]
  unsigned int v335; // [rsp+BFCh] [rbp-BCh]
  unsigned int v336; // [rsp+C00h] [rbp-B8h]
  unsigned int v337; // [rsp+C04h] [rbp-B4h]
  unsigned int v338; // [rsp+C08h] [rbp-B0h]
  unsigned int v339; // [rsp+C0Ch] [rbp-ACh]
  __int64 v340; // [rsp+C10h] [rbp-A8h]
  __int64 v341; // [rsp+C18h] [rbp-A0h]
  __int64 v342; // [rsp+C20h] [rbp-98h]
  __int64 v343; // [rsp+C28h] [rbp-90h]
  void *v344; // [rsp+C30h] [rbp-88h]
  __int64 v345; // [rsp+C38h] [rbp-80h]
  __int64 v346; // [rsp+C40h] [rbp-78h]
  BOOL v347; // [rsp+C48h] [rbp-70h]
  __int64 v349; // [rsp+C58h] [rbp-60h]
  BOOL v350; // [rsp+C60h] [rbp-58h]
  __int64 v351; // [rsp+C68h] [rbp-50h]
  __int64 v352; // [rsp+C70h] [rbp-48h]
  __int64 v353; // [rsp+C78h] [rbp-40h]
  __int64 v354; // [rsp+C80h] [rbp-38h]
  _BYTE *v355; // [rsp+C88h] [rbp-30h]
  __int64 v356; // [rsp+C90h] [rbp-28h]
  unsigned int v360; // [rsp+CD0h] [rbp+18h]

  v3 = &v59;
  for ( i = 794; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 = (__int64 *)((char *)v3 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v59 = qword_7FF88CE0D2C0;
  v60 = sub_7FF88C7B3380();
  v360 = a3 | 0x8040;
  sub_7FF88C7F5C40((unsigned int)v61, v5, v6, v7, dword_7FF88CACAC7C);
  v287 = *(_OWORD *)v61;
  v64 = sub_7FF88C7AF320(v60, (_DWORD)a1, (unsigned int)&v287, (unsigned int)&v62, (__int64)v63, 32776);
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
  if ( a1 != nullptr )
    v289 = a1;
  else
    v289 = &unk_7FF88CABD0BE;
  sub_7FF88C591570(v66, v289);
  v65 = (char *)sub_7FF88C5938C0(&unk_7FF88CE15660, v66);
  sub_7FF88C592D60(v66);
  v288 = *(_OWORD *)v61;
  sub_7FF88C7B1960(v60, &v288, 0x8000);
  v290 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v291 = ((unsigned __int8)*(_DWORD *)(v59 + 108) << 24) | 0xC0C0C;
  LOBYTE(v54) = 0;
  sub_7FF88C89D270(v290, v61[0], v61[1], v8, v291);
  v292 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v293 = ((unsigned __int8)*(_DWORD *)(v59 + 108) << 24) | 0x969696;
  v9 = sub_7FF88C6306F0(v118);
  v123 = *(_QWORD *)sub_7FF88C637420(&v61[1], v119, v9);
  v125 = v123;
  v127 = v123;
  v10 = sub_7FF88C6306F0(v120);
  v122 = *(_QWORD *)sub_7FF88C637480(v61, v121, v10);
  v124 = v122;
  v126 = v122;
  LOBYTE(v50) = 0;
  sub_7FF88C89D7C0(v292, v122, v127, v293, v50, v54);
  v294 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v295 = ((unsigned __int8)*(_DWORD *)(v59 + 108) << 24) | 0x646464;
  v132 = *(_QWORD *)sub_7FF88C6306F0(v128);
  v134 = v132;
  v136 = v132;
  v11 = sub_7FF88C6306F0(v129);
  v131 = *(_QWORD *)sub_7FF88C637480(v61, v130, v11);
  v133 = v131;
  v135 = v131;
  LOBYTE(v51) = 0;
  sub_7FF88C89D7C0(v294, v131, v136, v295, v51, v55);
  v296 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v297 = ((unsigned __int8)*(_DWORD *)(v59 + 108) << 24) | 0x646464;
  v141 = *(_QWORD *)sub_7FF88C6306F0(v137);
  v143 = v141;
  v145 = v141;
  v12 = sub_7FF88C6306F0(v138);
  v140 = *(_QWORD *)sub_7FF88C637480(v61, v139, v12);
  v142 = v140;
  v144 = v140;
  LOBYTE(v52) = 0;
  sub_7FF88C89D7C0(v296, v140, v145, v297, v52, v56);
  v298 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v299 = (unsigned __int8)a2[2]
       | ((unsigned __int8)a2[1] << 8)
       | ((unsigned __int8)*a2 << 16)
       | ((unsigned __int8)(int)(float)((float)(*(_DWORD *)(v59 + 108) * a2[3]) / *(float *)&dword_7FF88CA771FC) << 24);
  v13 = sub_7FF88C6306F0(v146);
  v151 = *(_QWORD *)sub_7FF88C637420(&v61[1], v147, v13);
  v153 = v151;
  v155 = v151;
  v14 = sub_7FF88C6306F0(v148);
  v150 = *(_QWORD *)sub_7FF88C637480(v61, v149, v14);
  v152 = v150;
  v154 = v150;
  LOBYTE(v53) = 0;
  sub_7FF88C89D7C0(v298, v150, v155, v299, v53, v57);
  v300 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v15 = sub_7FF88C6306F0(v156);
  v161 = *(_QWORD *)sub_7FF88C637420(&v61[1], v157, v15);
  v163 = v161;
  v16 = sub_7FF88C6306F0(v158);
  v160 = *(_QWORD *)sub_7FF88C637480(v61, v159, v16);
  v162 = v160;
  LOBYTE(v58) = 1;
  sub_7FF88C89DB20(v300, v160, v163, 352321535, 335544320, v58, 0);
  v17 = sub_7FF88C6306F0(v164);
  v18 = sub_7FF88C637480(v61, v165, v17);
  sub_7FF88C7B3670(v18);
  v19 = sub_7FF88C6306F0(v166);
  sub_7FF88C7B36C0(v19);
  v301 = qword_7FF88CE0D2C0 + 8;
  v67 = *(float **)sub_7FF88C75E530(qword_7FF88CE0D2C0 + 8, 0);
  v68 = *(float *)&dword_7FF88CACAD44;
  v69 = *(float *)&dword_7FF88CA7BBE0;
  v70 = (float)(*((float *)v61 + 1) + *((float *)&v61[1] + 1)) + *(float *)&dword_7FF88CA57BA4;
  v71 = *(float *)v61 - *(float *)&dword_7FF88CA57BA4;
  if ( (float)(v70 + *(float *)&dword_7FF88CACAD44) > (float)(v67[12] + v67[14]) )
    *(float *)(qword_7FF88CE0D2C0 + 84) = (float)(*((float *)v61 + 1) - v68) - *(float *)&dword_7FF88CA57BA4;
  if ( (float)(v71 + v69) > (float)(v67[11] + v67[13]) )
    *(float *)(qword_7FF88CE0D2C0 + 80) = (float)((float)(v67[11] + v67[13]) - v69) - X;
  if ( v67[11] > v71 )
    *(float *)(qword_7FF88CE0D2C0 + 80) = v67[11] + X;
  v302 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C7FA3A0(v302, v72);
  v73 = v72[0];
  v74 = v72[1];
  v75 = (float *)(qword_7FF88CE0D2C0 + 80);
  if ( (float)(*(float *)(qword_7FF88CE0D2C0 + 80) + v69) > v72[0] )
    *v75 = (float)(v73 - v69) - X;
  if ( (float)(v75[1] + v68) > v74 )
    v75[1] = (float)(*((float *)v61 + 1) - v68) - *(float *)&dword_7FF88CA57BA4;
  if ( X > *v75 )
    *v75 = X;
  if ( X > v75[1] )
    v75[1] = X;
  sub_7FF88C7B3710(a1, v360);
  v76[0] = sub_7FF88C7B3380();
  *(_QWORD *)(v76[0] + 88) = v60;
  if ( *(_BYTE *)(v76[0] + 204) == 0 )
  {
    sub_7FF88C80A090(v60 + 128, v76);
    *(_BYTE *)(v76[0] + 204) = 1;
  }
  v304 = v76[0] + 44;
  v305 = sub_7FF88C6306F0(v168);
  v306 = sub_7FF88C637480(v304, v169, v305);
  v307 = sub_7FF88C6306F0(v167);
  sub_7FF88C7F5BF0(&v77, v306, v307);
  v308 = v76[0] + 44;
  v309 = sub_7FF88C6306F0(v171);
  v310 = sub_7FF88C637480(v308, v172, v309);
  v311 = sub_7FF88C6306F0(v170);
  sub_7FF88C7F5BF0(&v81, v310, v311);
  v312 = v76[0] + 44;
  v313 = sub_7FF88C6306F0(v174);
  v314 = sub_7FF88C637480(v312, v175, v313);
  v315 = sub_7FF88C6306F0(v173);
  sub_7FF88C7F5BF0(&v83, v314, v315);
  if ( v64 != 0 )
  {
    v316 = *(_BYTE *)(v76[0] + 200) == 0;
    *v65 = v316;
    *(_BYTE *)(v76[0] + 200) = v316;
    if ( *(_BYTE *)(v76[0] + 200) != 0 )
    {
      if ( qword_7FF88CE156B8 != 0 && qword_7FF88CE156B8 != v76[0] )
        *(_BYTE *)(qword_7FF88CE156B8 + 200) = 0;
      qword_7FF88CE156B8 = v76[0];
    }
    else if ( qword_7FF88CE156B8 == v76[0] )
    {
      qword_7FF88CE156B8 = 0;
    }
  }
  if ( (unsigned __int8)sub_7FF88C7AF200(1) != 0
    && (unsigned __int8)sub_7FF88C7AF0B0() != 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0 )
  {
    *(_BYTE *)(v76[0] + 200) = 0;
    if ( qword_7FF88CE156B8 == v76[0] )
      qword_7FF88CE156B8 = 0;
  }
  if ( *(_BYTE *)(v76[0] + 200) != 0 )
  {
    sub_7FF88C7D7AD0(0);
    *(_OWORD *)(v59 + 856) = *(_OWORD *)(v59 + 840);
    *(_QWORD *)&v86 = 0;
    DWORD2(v86) = (int)*(float *)sub_7FF88C635DC0(&unk_7FF88CE164C8);
    HIDWORD(v86) = (int)*(float *)(sub_7FF88C635DC0(&unk_7FF88CE164C8) + 4);
    *(_OWORD *)(v59 + 840) = v86;
    sub_7FF88C7B1E00(
      (unsigned int)v87,
      v76[0],
      (unsigned int)&v77,
      (unsigned int)&v81,
      (__int64)&v83,
      (__int64)a2,
      *v65);
    sub_7FF88C7F9EA0((unsigned int)v89, v20, v21, v22, 255);
    v178 = v77 + v79;
    v23 = roundf(v87[1] * v79);
    v179 = v77 + (float)(int)v23;
    v317 = *(_DWORD *)sub_7FF88C5D8D30(&v179, &v77, &v178);
    v176 = v78 + v80;
    v177 = v78 + (float)(int)(float)((float)(*(float *)&dword_7FF88CA57BA4 - v87[2]) * v80);
    v318 = *(_DWORD *)sub_7FF88C5D8D30(&v177, &v78, &v176);
    sub_7FF88C6306F0(v90);
    v180 = v84[0] + v85;
    v181 = v84[0] + (float)(int)(float)((float)(*(float *)&dword_7FF88CA57BA4 - v87[0]) * v85);
    sub_7FF88C5D8D30(&v181, v84, &v180);
    sub_7FF88C6306F0(v91);
    v182 = *(float *)&v81 + v82[0];
    v183 = *(float *)&v81 + (float)(int)(float)(v82[0] * (float)(v88 / *(float *)&dword_7FF88CA771FC));
    sub_7FF88C5D8D30(&v183, &v81, &v182);
    sub_7FF88C6306F0(v92);
    v319 = ((unsigned __int8)sub_7FF88C80A110(v89) << 16) | 0xFF000000;
    v320 = (unsigned __int8)sub_7FF88C8094A0(v89) << 8;
    v321 = v320 | v319;
    v322 = (unsigned __int8)sub_7FF88C806F50(v89);
    v323 = v322 | v321;
    v324 = ((unsigned __int8)*(_DWORD *)(v59 + 108) << 24) | 0xFFFFFF;
    sub_7FF88C7ADE50(LODWORD(v77), LODWORD(v79), v324, v322 | v321, 0, 0);
    v325 = (unsigned __int8)*(_DWORD *)(v59 + 108) << 24;
    v184 = 0;
    v185 = 0;
    v326 = (unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v185, &v184, v59 + 108) << 24;
    sub_7FF88C7ADE50(LODWORD(v77), LODWORD(v79), v326, v325, 1, 0);
    v327 = ((unsigned __int8)*(_DWORD *)(v59 + 108) << 24) | 0xC0C0C;
    v190 = *(_QWORD *)sub_7FF88C6306F0(v186);
    v192 = v190;
    v24 = sub_7FF88C6306F0(v187);
    v189 = *(_QWORD *)sub_7FF88C637420(&v77, v188, v24);
    v191 = v189;
    sub_7FF88C7ADCD0(v189, v192, v327, 0);
    v328 = ((unsigned __int8)*(_DWORD *)(v59 + 108) << 24) | 0xC0C0C;
    v197 = *(_QWORD *)sub_7FF88C6306F0(v193);
    v199 = v197;
    v25 = sub_7FF88C6306F0(v194);
    v196 = *(_QWORD *)sub_7FF88C637420(&v81, v195, v25);
    v198 = v196;
    sub_7FF88C7ADCD0(v196, v199, v328, 0);
    sub_7FF88C7AD860(
      v81,
      *(_QWORD *)v82,
      (unsigned __int8)a2[2]
    | ((unsigned __int8)a2[1] << 8)
    | ((unsigned __int8)*a2 << 16)
    | ((unsigned __int8)a2[3] << 24));
    v329 = ((unsigned __int8)*(_DWORD *)(v59 + 108) << 24) | 0xC0C0C;
    v204 = *(_QWORD *)sub_7FF88C6306F0(v200);
    v206 = v204;
    v26 = sub_7FF88C6306F0(v201);
    v203 = *(_QWORD *)sub_7FF88C637420(&v83, v202, v26);
    v205 = v203;
    sub_7FF88C7ADCD0(v203, v206, v329, 0);
    v93[0] = -2351582;
    v93[1] = -2351400;
    v93[2] = -14802212;
    v93[3] = -14754600;
    v93[4] = -14492898;
    v93[5] = -2311394;
    v93[6] = -2350818;
    for ( j = 0; j < 6; ++j )
    {
      v330 = v93[j + 1];
      v331 = v93[j];
      v211 = *(_QWORD *)sub_7FF88C6306F0(v207);
      v214 = v211;
      v215 = v211;
      v332 = v76[0] + 44;
      v333 = sub_7FF88C6306F0(v208);
      v210 = *(_QWORD *)sub_7FF88C637480(v332, v209, v333);
      v212 = v210;
      v213 = v210;
      sub_7FF88C7ADE50(v210, v215, v331, v330, 1, 0);
    }
    v334 = ((unsigned __int8)*(_DWORD *)(v59 + 108) << 24) | 0xC0C0C;
    v220 = *(_QWORD *)sub_7FF88C6306F0(v216);
    v222 = v220;
    v27 = sub_7FF88C6306F0(v217);
    v219 = *(_QWORD *)sub_7FF88C637420(v90, v218, v27);
    v221 = v219;
    sub_7FF88C7ADCD0(v219, v222, v334, 0);
    v223 = 0;
    v224 = 127;
    v335 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v224, &v223, v59 + 108) << 24) | 0xFFFFFF;
    v229 = *(_QWORD *)sub_7FF88C6306F0(v225);
    v231 = v229;
    v28 = sub_7FF88C6306F0(v226);
    v228 = *(_QWORD *)sub_7FF88C637420(v90, v227, v28);
    v230 = v228;
    sub_7FF88C7ADCD0(v228, v231, v335, 0);
    v232 = 0;
    v233 = 255;
    v336 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v233, &v232, v59 + 108) << 24) | 0xC0C0C;
    v238 = *(_QWORD *)sub_7FF88C6306F0(v234);
    v240 = v238;
    v29 = sub_7FF88C6306F0(v235);
    v237 = *(_QWORD *)sub_7FF88C637480(v92, v236, v29);
    v239 = v237;
    sub_7FF88C7ADCD0(v237, v240, v336, 0);
    v241 = 0;
    v242 = 140;
    v337 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v242, &v241, v59 + 108) << 24) | 0xFFFFFF;
    v247 = *(_QWORD *)sub_7FF88C6306F0(v243);
    v249 = v247;
    v30 = sub_7FF88C6306F0(v244);
    v246 = *(_QWORD *)sub_7FF88C637480(v92, v245, v30);
    v248 = v246;
    sub_7FF88C7ADCD0(v246, v249, v337, 0);
    v250 = 0;
    v251 = 180;
    v338 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v251, &v250, v59 + 108) << 24) | 0xC0C0C;
    v256 = *(_QWORD *)sub_7FF88C6306F0(v252);
    v258 = v256;
    v31 = sub_7FF88C6306F0(v253);
    v255 = *(_QWORD *)sub_7FF88C637420(v91, v254, v31);
    v257 = v255;
    sub_7FF88C7ADCD0(v255, v258, v338, 0);
    v259 = 0;
    v260 = 140;
    v339 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v260, &v259, v59 + 108) << 24) | 0xFFFFFF;
    v265 = *(_QWORD *)sub_7FF88C6306F0(v261);
    v267 = v265;
    v32 = sub_7FF88C6306F0(v262);
    v264 = *(_QWORD *)sub_7FF88C637420(v91, v263, v32);
    v266 = v264;
    sub_7FF88C7ADCD0(v264, v267, v339, 0);
    sub_7FF88C7F9EA0((unsigned int)v95, v33, v34, v35, (int)v88);
    *a2 = sub_7FF88C80A110(v95);
    a2[1] = sub_7FF88C8094A0(v95);
    a2[2] = sub_7FF88C806F50(v95);
    a2[3] = sub_7FF88C806950(v95);
  }
  sub_7FF88C7B6360();
  sub_7FF88C7B33C0(*(_QWORD *)(v76[0] + 88));
  if ( *(_BYTE *)(v76[0] + 200) != 0 )
  {
    *(_OWORD *)(v59 + 840) = *(_OWORD *)(v59 + 856);
    v340 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v340, v59 + 840);
    v341 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v36) = 1;
    sub_7FF88C8A4380(v341, v36);
  }
  if ( *(_BYTE *)(v76[0] + 200) == 0 )
  {
    if ( *(_QWORD *)(v60 + 88) != 0 )
    {
      v96 = *(_QWORD *)(v60 + 88);
      if ( (unsigned __int8)sub_7FF88C5CC090(v96 + 160, a1) != 0
        || (unsigned __int8)sub_7FF88C58B5D0(v96 + 160, v76[0]) != 0 )
      {
        sub_7FF88C6C8EC0(v96 + 160);
      }
    }
    if ( a1 != nullptr )
    {
      v342 = v60 + 208;
      sub_7FF88C591570(v97, a1);
      sub_7FF88C809230(v342, v97);
      sub_7FF88C592D60(v97);
    }
    v343 = v60 + 208;
    v37 = sub_7FF88C59A420(v76[0]);
    sub_7FF88C591570(v98, v37);
    sub_7FF88C809230(v343, v98);
    sub_7FF88C592D60(v98);
    *v65 = 0;
  }
  if ( a1 != nullptr )
    v344 = a1;
  else
    v344 = &unk_7FF88CABD0BF;
  v345 = sub_7FF88C591570(v100, aColctx);
  v346 = v345;
  sub_7FF88C5CC2F0(v99, v345, v344);
  sub_7FF88C592D60(v100);
  v38 = sub_7FF88C59A420(v99);
  v101 = sub_7FF88C7B2A10(v38);
  v347 = v101 != 0 && *(_BYTE *)(v101 + 200) != 0 || v62 != 0 && (unsigned __int8)sub_7FF88C7AF2B0(2) != 0;
  v102 = v347;
  if ( v347 )
  {
    v39 = sub_7FF88C6306F0(v268);
    sub_7FF88C7B3670(v39);
    v40 = sub_7FF88C6306F0(v269);
    sub_7FF88C7B36C0(v40);
    v103 = *(_OWORD *)(v59 + 840);
    *(_QWORD *)&v104 = 0;
    DWORD2(v104) = (int)*(float *)sub_7FF88C635DC0(&unk_7FF88CE164C8);
    HIDWORD(v104) = (int)*(float *)(sub_7FF88C635DC0(&unk_7FF88CE164C8) + 4);
    *(_OWORD *)(v59 + 840) = v104;
    v41 = sub_7FF88C59A420(v99);
    sub_7FF88C7B3710(v41, 64);
    v105[0] = sub_7FF88C7B3380();
    *(_QWORD *)(v105[0] + 88) = v60;
    if ( *(_BYTE *)(v105[0] + 204) == 0 )
    {
      sub_7FF88C80A090(v60 + 128, v105);
      *(_BYTE *)(v105[0] + 204) = 1;
    }
    v349 = sub_7FF88C6306F0(v270);
    sub_7FF88C7F9AB0(v105[0] + 60, v349);
    if ( v62 != 0 && (unsigned __int8)sub_7FF88C7AF2B0(2) != 0 )
    {
      v350 = *(_BYTE *)(v105[0] + 200) == 0;
      *(_BYTE *)(v105[0] + 200) = v350;
    }
    if ( *(_BYTE *)(v105[0] + 200) != 0
      && (unsigned __int8)sub_7FF88C7AF200(1) != 0
      && (unsigned __int8)sub_7FF88C7AF0B0() == 0
      && (unsigned __int8)sub_7FF88C7AF0B0() == 0 )
    {
      *(_BYTE *)(v105[0] + 200) = 0;
    }
    if ( *(_BYTE *)(v105[0] + 200) != 0 )
    {
      v42 = sub_7FF88C6306F0(v271);
      if ( (unsigned __int8)sub_7FF88C7CC3F0((unsigned int)aCopy, 0, 0, v42, 0) != 0 )
      {
        sub_7FF88C62B4E0(v106, "%02X%02X%02X%02X", *a2, a2[1], a2[2], a2[3]);
        sub_7FF88C591570(v107, v106);
        sub_7FF88C5EACA0(v107);
        sub_7FF88C592D60(v107);
        *(_BYTE *)(v105[0] + 200) = 0;
      }
      v43 = sub_7FF88C6306F0(v272);
      if ( (unsigned __int8)sub_7FF88C7CC3F0((unsigned int)aPaste, 0, 0, v43, 0) != 0 )
      {
        v108 = 0;
        v109 = 0;
        v110 = 0;
        v111 = 255;
        sub_7FF88C5EA850((__int64)v112);
        for ( k = (_BYTE *)sub_7FF88C59A420(v112); *k == 35 || *k == 32 || *k == 9; ++k )
          ;
        v114 = sub_7FF88C80A6F0(
                 k,
                 "%2x%2x%2x%2x",
                 (unsigned int)&v108,
                 (unsigned int)&v109,
                 (unsigned int)&v110,
                 (unsigned int)&v111);
        if ( v114 == 3 || v114 == 4 )
        {
          v273 = 255;
          v274 = 0;
          v275 = v108;
          v351 = 0;
          v44 = (_DWORD *)sub_7FF88C5D8BA0(&v275, &v274, &v273);
          *(_DWORD *)((char *)a2 + v351) = *v44;
          v276 = 255;
          v277 = 0;
          v278 = v109;
          v352 = 4;
          v45 = (_DWORD *)sub_7FF88C5D8BA0(&v278, &v277, &v276);
          a2[(unsigned __int64)v352 / 4] = *v45;
          v279 = 255;
          v280 = 0;
          v281 = v110;
          v353 = 8;
          v46 = (_DWORD *)sub_7FF88C5D8BA0(&v281, &v280, &v279);
          a2[(unsigned __int64)v353 / 4] = *v46;
          v282 = 255;
          v283 = 0;
          v284 = v111;
          v354 = 12;
          v47 = (_DWORD *)sub_7FF88C5D8BA0(&v284, &v283, &v282);
          a2[(unsigned __int64)v354 / 4] = *v47;
        }
        *(_BYTE *)(v105[0] + 200) = 0;
        sub_7FF88C592D60(v112);
      }
      v48 = sub_7FF88C6306F0(v285);
      if ( (unsigned __int8)sub_7FF88C7CC3F0((unsigned int)aReset, 0, 0, v48, 0) != 0 )
      {
        if ( a1 != nullptr )
          v355 = a1;
        else
          v355 = &unk_7FF88CABD0C3;
        for ( m = v355; *m == 35; ++m )
          ;
        v356 = sub_7FF88C59B2F0();
        sub_7FF88C591570(v117, m);
        v286 = sub_7FF88C5BF330(v356, v117, v116);
        sub_7FF88C592D60(v117);
        if ( v286 != 0 )
        {
          *a2 = v116[0];
          a2[1] = v116[1];
          a2[2] = v116[2];
          a2[3] = v116[3];
        }
        else
        {
          a2[3] = 255;
          a2[2] = 255;
          a2[1] = 255;
          *a2 = 255;
        }
        *(_BYTE *)(v105[0] + 200) = 0;
      }
    }
    sub_7FF88C7B6360();
    *(_OWORD *)(v59 + 840) = v103;
    sub_7FF88C7B33C0(v60);
  }
  sub_7FF88C592D60(v99);
  return 1;
}
