// Hidden C++ exception states: #wind=8
char __fastcall sub_7FF88C7C6100(__int64 a1, _DWORD *a2, int a3)
{
  __int64 *v3; // rdi
  __int64 i; // rcx
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  int v8; // r9d
  float *v9; // rax
  float *v10; // rax
  __int64 *v11; // rax
  float *v12; // rax
  __int64 *v13; // rax
  float *v14; // rax
  __int64 *v15; // rax
  float *v16; // rax
  float *v17; // rax
  __int64 *v18; // rax
  float *v19; // rax
  float *v20; // rax
  __int64 *v21; // rax
  float *v22; // rax
  _QWORD *v23; // rax
  float *v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  int v28; // edx
  int v29; // r8d
  int v30; // r9d
  float v31; // xmm0_4
  float *v32; // rax
  float *v33; // rax
  float *v34; // rax
  float *v35; // rax
  float *v36; // rax
  __int64 *v37; // rax
  float *v38; // rax
  float *v39; // rax
  float *v40; // rax
  __int64 *v41; // rax
  float *v42; // rax
  __int64 *v43; // rax
  float *v44; // rax
  float *v45; // rax
  int v46; // edx
  int v47; // r8d
  int v48; // r9d
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  float *v53; // rax
  float *v54; // rax
  __int64 v55; // rax
  unsigned int v56; // eax
  unsigned int v57; // eax
  _DWORD *v58; // rax
  _DWORD *v59; // rax
  _DWORD *v60; // rax
  _DWORD *v61; // rax
  unsigned int v62; // eax
  int v64; // [rsp+20h] [rbp-C98h]
  int v65; // [rsp+20h] [rbp-C98h]
  int v66; // [rsp+20h] [rbp-C98h]
  int v67; // [rsp+20h] [rbp-C98h]
  __int64 v68; // [rsp+28h] [rbp-C90h]
  __int64 v69; // [rsp+40h] [rbp-C78h] BYREF
  __int64 v70; // [rsp+48h] [rbp-C70h]
  _QWORD v71[4]; // [rsp+58h] [rbp-C60h] BYREF
  char v72; // [rsp+84h] [rbp-C34h] BYREF
  _BYTE v73[16]; // [rsp+A4h] [rbp-C14h] BYREF
  char v74; // [rsp+B4h] [rbp-C04h]
  char *v75; // [rsp+B8h] [rbp-C00h]
  _BYTE v76[40]; // [rsp+C0h] [rbp-BF8h] BYREF
  float *v77; // [rsp+E8h] [rbp-BD0h]
  float v78; // [rsp+F0h] [rbp-BC8h]
  float v79; // [rsp+F4h] [rbp-BC4h]
  float v80; // [rsp+F8h] [rbp-BC0h]
  float v81; // [rsp+FCh] [rbp-BBCh]
  float v82[3]; // [rsp+108h] [rbp-BB0h] BYREF
  float v83; // [rsp+114h] [rbp-BA4h]
  float v84; // [rsp+118h] [rbp-BA0h]
  float *v85; // [rsp+120h] [rbp-B98h]
  __int64 v86[4]; // [rsp+138h] [rbp-B80h] BYREF
  __int64 v87; // [rsp+158h] [rbp-B60h] BYREF
  float v88; // [rsp+160h] [rbp-B58h]
  float v89; // [rsp+164h] [rbp-B54h]
  __int64 v90; // [rsp+188h] [rbp-B30h] BYREF
  float v91[10]; // [rsp+190h] [rbp-B28h]
  __int64 v92; // [rsp+1B8h] [rbp-B00h] BYREF
  float v93; // [rsp+1C4h] [rbp-AF4h]
  __int128 v94; // [rsp+1E8h] [rbp-AD0h]
  float v95[3]; // [rsp+218h] [rbp-AA0h] BYREF
  float v96; // [rsp+224h] [rbp-A94h]
  _BYTE v97[36]; // [rsp+244h] [rbp-A74h] BYREF
  float v98[8]; // [rsp+268h] [rbp-A50h] BYREF
  float v99[8]; // [rsp+288h] [rbp-A30h] BYREF
  float v100[8]; // [rsp+2A8h] [rbp-A10h] BYREF
  _DWORD v101[11]; // [rsp+2C8h] [rbp-9F0h]
  int j; // [rsp+2F4h] [rbp-9C4h]
  _BYTE v103[20]; // [rsp+304h] [rbp-9B4h] BYREF
  __int64 v104; // [rsp+318h] [rbp-9A0h]
  _BYTE v105[40]; // [rsp+320h] [rbp-998h] BYREF
  _BYTE v106[48]; // [rsp+348h] [rbp-970h] BYREF
  _BYTE v107[48]; // [rsp+378h] [rbp-940h] BYREF
  _BYTE v108[40]; // [rsp+3A8h] [rbp-910h] BYREF
  __int64 v109; // [rsp+3D0h] [rbp-8E8h]
  bool v110; // [rsp+3D8h] [rbp-8E0h]
  __int128 v111; // [rsp+3E8h] [rbp-8D0h]
  __int128 v112; // [rsp+418h] [rbp-8A0h]
  __int64 v113[4]; // [rsp+448h] [rbp-870h] BYREF
  _BYTE v114[48]; // [rsp+468h] [rbp-850h] BYREF
  _BYTE v115[44]; // [rsp+498h] [rbp-820h] BYREF
  int v116; // [rsp+4C4h] [rbp-7F4h] BYREF
  int v117; // [rsp+4E4h] [rbp-7D4h] BYREF
  int v118; // [rsp+504h] [rbp-7B4h] BYREF
  int v119; // [rsp+524h] [rbp-794h] BYREF
  _BYTE v120[48]; // [rsp+548h] [rbp-770h] BYREF
  _BYTE *k; // [rsp+578h] [rbp-740h]
  int v122; // [rsp+580h] [rbp-738h]
  _BYTE *m; // [rsp+588h] [rbp-730h]
  _DWORD v124[8]; // [rsp+598h] [rbp-720h] BYREF
  _BYTE v125[48]; // [rsp+5B8h] [rbp-700h] BYREF
  float v126; // [rsp+5E8h] [rbp-6D0h] BYREF
  _BYTE v127[8]; // [rsp+5F0h] [rbp-6C8h] BYREF
  float v128; // [rsp+5F8h] [rbp-6C0h] BYREF
  _BYTE v129[8]; // [rsp+600h] [rbp-6B8h] BYREF
  __int64 v130; // [rsp+608h] [rbp-6B0h]
  __int64 v131; // [rsp+610h] [rbp-6A8h]
  __int64 v132; // [rsp+618h] [rbp-6A0h]
  __int64 v133; // [rsp+620h] [rbp-698h]
  __int64 v134; // [rsp+628h] [rbp-690h]
  __int64 v135; // [rsp+630h] [rbp-688h]
  float v136; // [rsp+638h] [rbp-680h] BYREF
  float v137; // [rsp+640h] [rbp-678h] BYREF
  _BYTE v138[8]; // [rsp+648h] [rbp-670h] BYREF
  __int64 v139; // [rsp+650h] [rbp-668h]
  __int64 v140; // [rsp+658h] [rbp-660h]
  __int64 v141; // [rsp+660h] [rbp-658h]
  __int64 v142; // [rsp+668h] [rbp-650h]
  __int64 v143; // [rsp+670h] [rbp-648h]
  __int64 v144; // [rsp+678h] [rbp-640h]
  float v145; // [rsp+680h] [rbp-638h] BYREF
  float v146; // [rsp+688h] [rbp-630h] BYREF
  _BYTE v147[8]; // [rsp+690h] [rbp-628h] BYREF
  __int64 v148; // [rsp+698h] [rbp-620h]
  __int64 v149; // [rsp+6A0h] [rbp-618h]
  __int64 v150; // [rsp+6A8h] [rbp-610h]
  __int64 v151; // [rsp+6B0h] [rbp-608h]
  __int64 v152; // [rsp+6B8h] [rbp-600h]
  __int64 v153; // [rsp+6C0h] [rbp-5F8h]
  float v154; // [rsp+6C8h] [rbp-5F0h] BYREF
  _BYTE v155[8]; // [rsp+6D0h] [rbp-5E8h] BYREF
  float v156; // [rsp+6D8h] [rbp-5E0h] BYREF
  _BYTE v157[8]; // [rsp+6E0h] [rbp-5D8h] BYREF
  __int64 v158; // [rsp+6E8h] [rbp-5D0h]
  __int64 v159; // [rsp+6F0h] [rbp-5C8h]
  __int64 v160; // [rsp+6F8h] [rbp-5C0h]
  __int64 v161; // [rsp+700h] [rbp-5B8h]
  __int64 v162; // [rsp+708h] [rbp-5B0h]
  __int64 v163; // [rsp+710h] [rbp-5A8h]
  float v164; // [rsp+718h] [rbp-5A0h] BYREF
  _BYTE v165[8]; // [rsp+720h] [rbp-598h] BYREF
  float v166; // [rsp+728h] [rbp-590h] BYREF
  _BYTE v167[8]; // [rsp+730h] [rbp-588h] BYREF
  __int64 v168; // [rsp+738h] [rbp-580h]
  __int64 v169; // [rsp+740h] [rbp-578h]
  __int64 v170; // [rsp+748h] [rbp-570h]
  __int64 v171; // [rsp+750h] [rbp-568h]
  float v172; // [rsp+758h] [rbp-560h] BYREF
  _BYTE v173[8]; // [rsp+760h] [rbp-558h] BYREF
  float v174; // [rsp+768h] [rbp-550h] BYREF
  float v175; // [rsp+770h] [rbp-548h] BYREF
  float v176; // [rsp+778h] [rbp-540h] BYREF
  _BYTE v177[8]; // [rsp+780h] [rbp-538h] BYREF
  float v178; // [rsp+788h] [rbp-530h] BYREF
  float v179; // [rsp+790h] [rbp-528h] BYREF
  _BYTE v180[8]; // [rsp+798h] [rbp-520h] BYREF
  float v181; // [rsp+7A0h] [rbp-518h] BYREF
  float v182; // [rsp+7A8h] [rbp-510h] BYREF
  _BYTE v183[8]; // [rsp+7B0h] [rbp-508h] BYREF
  float v184; // [rsp+7B8h] [rbp-500h] BYREF
  float v185; // [rsp+7BCh] [rbp-4FCh] BYREF
  float v186; // [rsp+7C0h] [rbp-4F8h] BYREF
  float v187; // [rsp+7C4h] [rbp-4F4h] BYREF
  float v188; // [rsp+7C8h] [rbp-4F0h] BYREF
  float v189; // [rsp+7CCh] [rbp-4ECh] BYREF
  float v190; // [rsp+7D0h] [rbp-4E8h] BYREF
  float v191; // [rsp+7D4h] [rbp-4E4h] BYREF
  int v192; // [rsp+7D8h] [rbp-4E0h] BYREF
  int v193; // [rsp+7DCh] [rbp-4DCh] BYREF
  float v194; // [rsp+7E0h] [rbp-4D8h] BYREF
  float v195; // [rsp+7E8h] [rbp-4D0h] BYREF
  _BYTE v196[8]; // [rsp+7F0h] [rbp-4C8h] BYREF
  __int64 v197; // [rsp+7F8h] [rbp-4C0h]
  __int64 v198; // [rsp+800h] [rbp-4B8h]
  __int64 v199; // [rsp+808h] [rbp-4B0h]
  __int64 v200; // [rsp+810h] [rbp-4A8h]
  float v201; // [rsp+818h] [rbp-4A0h] BYREF
  float v202; // [rsp+820h] [rbp-498h] BYREF
  _BYTE v203[8]; // [rsp+828h] [rbp-490h] BYREF
  __int64 v204; // [rsp+830h] [rbp-488h]
  __int64 v205; // [rsp+838h] [rbp-480h]
  __int64 v206; // [rsp+840h] [rbp-478h]
  __int64 v207; // [rsp+848h] [rbp-470h]
  float v208; // [rsp+850h] [rbp-468h] BYREF
  float v209; // [rsp+858h] [rbp-460h] BYREF
  _BYTE v210[8]; // [rsp+860h] [rbp-458h] BYREF
  __int64 v211; // [rsp+868h] [rbp-450h]
  __int64 v212; // [rsp+870h] [rbp-448h]
  __int64 v213; // [rsp+878h] [rbp-440h]
  __int64 v214; // [rsp+880h] [rbp-438h]
  float v215; // [rsp+888h] [rbp-430h] BYREF
  float v216; // [rsp+890h] [rbp-428h] BYREF
  _BYTE v217[8]; // [rsp+898h] [rbp-420h] BYREF
  __int64 v218; // [rsp+8A0h] [rbp-418h]
  __int64 v219; // [rsp+8A8h] [rbp-410h]
  __int64 v220; // [rsp+8B0h] [rbp-408h]
  __int64 v221; // [rsp+8B8h] [rbp-400h]
  __int64 v222; // [rsp+8C0h] [rbp-3F8h]
  __int64 v223; // [rsp+8C8h] [rbp-3F0h]
  float v224; // [rsp+8D0h] [rbp-3E8h] BYREF
  float v225; // [rsp+8D8h] [rbp-3E0h] BYREF
  _BYTE v226[8]; // [rsp+8E0h] [rbp-3D8h] BYREF
  __int64 v227; // [rsp+8E8h] [rbp-3D0h]
  __int64 v228; // [rsp+8F0h] [rbp-3C8h]
  __int64 v229; // [rsp+8F8h] [rbp-3C0h]
  __int64 v230; // [rsp+900h] [rbp-3B8h]
  int v231; // [rsp+908h] [rbp-3B0h] BYREF
  int v232; // [rsp+90Ch] [rbp-3ACh] BYREF
  float v233; // [rsp+910h] [rbp-3A8h] BYREF
  float v234; // [rsp+918h] [rbp-3A0h] BYREF
  _BYTE v235[8]; // [rsp+920h] [rbp-398h] BYREF
  __int64 v236; // [rsp+928h] [rbp-390h]
  __int64 v237; // [rsp+930h] [rbp-388h]
  __int64 v238; // [rsp+938h] [rbp-380h]
  __int64 v239; // [rsp+940h] [rbp-378h]
  int v240; // [rsp+948h] [rbp-370h] BYREF
  int v241; // [rsp+94Ch] [rbp-36Ch] BYREF
  float v242; // [rsp+950h] [rbp-368h] BYREF
  float v243; // [rsp+958h] [rbp-360h] BYREF
  _BYTE v244[8]; // [rsp+960h] [rbp-358h] BYREF
  __int64 v245; // [rsp+968h] [rbp-350h]
  __int64 v246; // [rsp+970h] [rbp-348h]
  __int64 v247; // [rsp+978h] [rbp-340h]
  __int64 v248; // [rsp+980h] [rbp-338h]
  int v249; // [rsp+988h] [rbp-330h] BYREF
  int v250; // [rsp+98Ch] [rbp-32Ch] BYREF
  float v251; // [rsp+990h] [rbp-328h] BYREF
  float v252; // [rsp+998h] [rbp-320h] BYREF
  _BYTE v253[8]; // [rsp+9A0h] [rbp-318h] BYREF
  __int64 v254; // [rsp+9A8h] [rbp-310h]
  __int64 v255; // [rsp+9B0h] [rbp-308h]
  __int64 v256; // [rsp+9B8h] [rbp-300h]
  __int64 v257; // [rsp+9C0h] [rbp-2F8h]
  int v258; // [rsp+9C8h] [rbp-2F0h] BYREF
  int v259; // [rsp+9CCh] [rbp-2ECh] BYREF
  float v260; // [rsp+9D0h] [rbp-2E8h] BYREF
  float v261; // [rsp+9D8h] [rbp-2E0h] BYREF
  _BYTE v262[8]; // [rsp+9E0h] [rbp-2D8h] BYREF
  __int64 v263; // [rsp+9E8h] [rbp-2D0h]
  __int64 v264; // [rsp+9F0h] [rbp-2C8h]
  __int64 v265; // [rsp+9F8h] [rbp-2C0h]
  __int64 v266; // [rsp+A00h] [rbp-2B8h]
  int v267; // [rsp+A08h] [rbp-2B0h] BYREF
  int v268; // [rsp+A0Ch] [rbp-2ACh] BYREF
  float v269; // [rsp+A10h] [rbp-2A8h] BYREF
  float v270; // [rsp+A18h] [rbp-2A0h] BYREF
  _BYTE v271[8]; // [rsp+A20h] [rbp-298h] BYREF
  __int64 v272; // [rsp+A28h] [rbp-290h]
  __int64 v273; // [rsp+A30h] [rbp-288h]
  __int64 v274; // [rsp+A38h] [rbp-280h]
  __int64 v275; // [rsp+A40h] [rbp-278h]
  float v276; // [rsp+A48h] [rbp-270h] BYREF
  float v277; // [rsp+A50h] [rbp-268h] BYREF
  float v278; // [rsp+A58h] [rbp-260h] BYREF
  float v279; // [rsp+A60h] [rbp-258h] BYREF
  float v280; // [rsp+A68h] [rbp-250h] BYREF
  int v281; // [rsp+A70h] [rbp-248h] BYREF
  int v282; // [rsp+A74h] [rbp-244h] BYREF
  int v283; // [rsp+A78h] [rbp-240h] BYREF
  int v284; // [rsp+A7Ch] [rbp-23Ch] BYREF
  int v285; // [rsp+A80h] [rbp-238h] BYREF
  int v286; // [rsp+A84h] [rbp-234h] BYREF
  int v287; // [rsp+A88h] [rbp-230h] BYREF
  int v288; // [rsp+A8Ch] [rbp-22Ch] BYREF
  int v289; // [rsp+A90h] [rbp-228h] BYREF
  int v290; // [rsp+A94h] [rbp-224h] BYREF
  int v291; // [rsp+A98h] [rbp-220h] BYREF
  int v292; // [rsp+A9Ch] [rbp-21Ch] BYREF
  float v293; // [rsp+AA0h] [rbp-218h] BYREF
  char v294; // [rsp+AA8h] [rbp-210h]
  __int128 v295; // [rsp+AB0h] [rbp-208h] BYREF
  __int128 v296; // [rsp+AC0h] [rbp-1F8h] BYREF
  void *v297; // [rsp+AD0h] [rbp-1E8h]
  __int64 v298; // [rsp+AD8h] [rbp-1E0h]
  int v299; // [rsp+AE0h] [rbp-1D8h]
  __int64 v300; // [rsp+AE8h] [rbp-1D0h]
  unsigned int v301; // [rsp+AF0h] [rbp-1C8h]
  __int64 v302; // [rsp+AF8h] [rbp-1C0h]
  unsigned int v303; // [rsp+B00h] [rbp-1B8h]
  __int64 v304; // [rsp+B08h] [rbp-1B0h]
  unsigned int v305; // [rsp+B10h] [rbp-1A8h]
  __int64 v306; // [rsp+B18h] [rbp-1A0h]
  unsigned int v307; // [rsp+B20h] [rbp-198h]
  __int64 v308; // [rsp+B28h] [rbp-190h]
  __int64 v309; // [rsp+B30h] [rbp-188h]
  __int64 v310; // [rsp+B38h] [rbp-180h]
  __int64 v312; // [rsp+B48h] [rbp-170h]
  float *v313; // [rsp+B50h] [rbp-168h]
  _QWORD *v314; // [rsp+B58h] [rbp-160h]
  float *v315; // [rsp+B60h] [rbp-158h]
  __int64 v316; // [rsp+B68h] [rbp-150h]
  float *v317; // [rsp+B70h] [rbp-148h]
  _QWORD *v318; // [rsp+B78h] [rbp-140h]
  float *v319; // [rsp+B80h] [rbp-138h]
  __int64 v320; // [rsp+B88h] [rbp-130h]
  float *v321; // [rsp+B90h] [rbp-128h]
  _QWORD *v322; // [rsp+B98h] [rbp-120h]
  float *v323; // [rsp+BA0h] [rbp-118h]
  BOOL v324; // [rsp+BA8h] [rbp-110h]
  float v325; // [rsp+BACh] [rbp-10Ch]
  float v326; // [rsp+BB0h] [rbp-108h]
  unsigned int v327; // [rsp+BB4h] [rbp-104h]
  int v328; // [rsp+BB8h] [rbp-100h]
  int v329; // [rsp+BBCh] [rbp-FCh]
  int v330; // [rsp+BC0h] [rbp-F8h]
  int v331; // [rsp+BC4h] [rbp-F4h]
  int v332; // [rsp+BC8h] [rbp-F0h]
  int v333; // [rsp+BCCh] [rbp-ECh]
  int v334; // [rsp+BD0h] [rbp-E8h]
  unsigned int v335; // [rsp+BD4h] [rbp-E4h]
  unsigned int v336; // [rsp+BD8h] [rbp-E0h]
  unsigned int v337; // [rsp+BDCh] [rbp-DCh]
  int v338; // [rsp+BE0h] [rbp-D8h]
  int v339; // [rsp+BE4h] [rbp-D4h]
  __int64 v340; // [rsp+BE8h] [rbp-D0h]
  float *v341; // [rsp+BF0h] [rbp-C8h]
  unsigned int v342; // [rsp+BF8h] [rbp-C0h]
  unsigned int v343; // [rsp+BFCh] [rbp-BCh]
  unsigned int v344; // [rsp+C00h] [rbp-B8h]
  unsigned int v345; // [rsp+C04h] [rbp-B4h]
  unsigned int v346; // [rsp+C08h] [rbp-B0h]
  unsigned int v347; // [rsp+C0Ch] [rbp-ACh]
  __int64 v348; // [rsp+C10h] [rbp-A8h]
  __int64 v349; // [rsp+C18h] [rbp-A0h]
  __int64 v350; // [rsp+C20h] [rbp-98h]
  __int64 v351; // [rsp+C28h] [rbp-90h]
  void *v352; // [rsp+C30h] [rbp-88h]
  __int64 v353; // [rsp+C38h] [rbp-80h]
  __int64 v354; // [rsp+C40h] [rbp-78h]
  BOOL v355; // [rsp+C48h] [rbp-70h]
  float *v357; // [rsp+C58h] [rbp-60h]
  BOOL v358; // [rsp+C60h] [rbp-58h]
  __int64 v359; // [rsp+C68h] [rbp-50h]
  __int64 v360; // [rsp+C70h] [rbp-48h]
  __int64 v361; // [rsp+C78h] [rbp-40h]
  __int64 v362; // [rsp+C80h] [rbp-38h]
  _BYTE *v363; // [rsp+C88h] [rbp-30h]
  __int64 v364; // [rsp+C90h] [rbp-28h]
  unsigned int v368; // [rsp+CD0h] [rbp+18h]

  v3 = &v69;
  for ( i = 794; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 = (__int64 *)((char *)v3 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v69 = qword_7FF88CE0D2C0;
  v70 = sub_7FF88C7B3380();
  v368 = a3 | 0x8040;
  sub_7FF88C7F5C40((unsigned int)v71, v5, v6, v7, dword_7FF88CACAC7C);
  v295 = *(_OWORD *)v71;
  v74 = sub_7FF88C7AF320(v70, a1, (unsigned int)&v295, (unsigned int)&v72, (__int64)v73, 32776);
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
    v297 = (void *)a1;
  else
    v297 = &unk_7FF88CABD0BE;
  sub_7FF88C591570(v76, v297);
  v75 = (char *)sub_7FF88C5938C0((__int64)&unk_7FF88CE15660, (__int64)v76);
  sub_7FF88C592D60(v76);
  v296 = *(_OWORD *)v71;
  sub_7FF88C7B1960(v70, &v296, 0x8000);
  v298 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v299 = ((unsigned __int8)*(_DWORD *)(v69 + 108) << 24) | 0xC0C0C;
  sub_7FF88C89D270(v298, v71[0], v71[1], v8, v299);
  v300 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v301 = ((unsigned __int8)*(_DWORD *)(v69 + 108) << 24) | 0x969696;
  v9 = sub_7FF88C6306F0(&v126, X, X);
  v131 = *(_QWORD *)sub_7FF88C637420(&v71[1], v127, v9);
  v133 = v131;
  v135 = v131;
  v10 = sub_7FF88C6306F0(&v128, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
  sub_7FF88C637480(v71, v129, v10);
  v130 = *v11;
  v132 = v130;
  v134 = v130;
  LOBYTE(v64) = 0;
  sub_7FF88C89D7C0(v300, v130, v135, v301, v64);
  v302 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v303 = ((unsigned __int8)*(_DWORD *)(v69 + 108) << 24) | 0x646464;
  v140 = *(_QWORD *)sub_7FF88C6306F0(
                      &v136,
                      (float)(*(float *)&v71[1] - X) / X,
                      (float)(*((float *)&v71[1] + 1) - X) / X);
  v142 = v140;
  v144 = v140;
  v12 = sub_7FF88C6306F0(&v137, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
  sub_7FF88C637480(v71, v138, v12);
  v139 = *v13;
  v141 = v139;
  v143 = v139;
  LOBYTE(v65) = 0;
  sub_7FF88C89D7C0(v302, v139, v144, v303, v65);
  v304 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v305 = ((unsigned __int8)*(_DWORD *)(v69 + 108) << 24) | 0x646464;
  v149 = *(_QWORD *)sub_7FF88C6306F0(
                      &v145,
                      (float)(*(float *)&v71[1] - X) / X,
                      (float)(*((float *)&v71[1] + 1) - X) / X);
  v151 = v149;
  v153 = v149;
  v14 = sub_7FF88C6306F0(
          &v146,
          *(float *)&dword_7FF88CA57BA4 + (float)((float)(*(float *)&v71[1] - X) / X),
          *(float *)&dword_7FF88CA57BA4 + (float)((float)(*((float *)&v71[1] + 1) - X) / X));
  sub_7FF88C637480(v71, v147, v14);
  v148 = *v15;
  v150 = v148;
  v152 = v148;
  LOBYTE(v66) = 0;
  sub_7FF88C89D7C0(v304, v148, v153, v305, v66);
  v306 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v307 = (unsigned __int8)a2[2]
       | ((unsigned __int8)a2[1] << 8)
       | ((unsigned __int8)*a2 << 16)
       | ((unsigned __int8)(int)(float)((float)(*(_DWORD *)(v69 + 108) * a2[3]) / *(float *)&dword_7FF88CA771FC) << 24);
  v16 = sub_7FF88C6306F0(&v154, X, X);
  v159 = *(_QWORD *)sub_7FF88C637420(&v71[1], v155, v16);
  v161 = v159;
  v163 = v159;
  v17 = sub_7FF88C6306F0(&v156, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
  sub_7FF88C637480(v71, v157, v17);
  v158 = *v18;
  v160 = v158;
  v162 = v158;
  LOBYTE(v67) = 0;
  sub_7FF88C89D7C0(v306, v158, v163, v307, v67);
  v308 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v19 = sub_7FF88C6306F0(&v164, X, X);
  v169 = *(_QWORD *)sub_7FF88C637420(&v71[1], v165, v19);
  v171 = v169;
  v20 = sub_7FF88C6306F0(&v166, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
  sub_7FF88C637480(v71, v167, v20);
  v168 = *v21;
  v170 = v168;
  LOBYTE(v68) = 1;
  sub_7FF88C89DB20(v308, v168, v171, 352321535, 335544320, v68, 0);
  v22 = sub_7FF88C6306F0(&v172, *(float *)&dword_7FF88CA69FAC, *((float *)&v71[1] + 1) + *(float *)&dword_7FF88CA57BA4);
  sub_7FF88C637480(v71, v173, v22);
  sub_7FF88C7B3670(v23);
  v24 = sub_7FF88C6306F0(&v174, *(float *)&dword_7FF88CA7BBE0, *(float *)&dword_7FF88CACAD44);
  sub_7FF88C7B36C0(v24);
  v309 = qword_7FF88CE0D2C0 + 8;
  v77 = *(float **)sub_7FF88C75E530(qword_7FF88CE0D2C0 + 8, 0);
  v78 = *(float *)&dword_7FF88CACAD44;
  v79 = *(float *)&dword_7FF88CA7BBE0;
  v80 = (float)(*((float *)v71 + 1) + *((float *)&v71[1] + 1)) + *(float *)&dword_7FF88CA57BA4;
  v81 = *(float *)v71 - *(float *)&dword_7FF88CA57BA4;
  if ( (float)(v80 + *(float *)&dword_7FF88CACAD44) > (float)(v77[12] + v77[14]) )
    *(float *)(qword_7FF88CE0D2C0 + 84) = (float)(*((float *)v71 + 1) - v78) - *(float *)&dword_7FF88CA57BA4;
  if ( (float)(v81 + v79) > (float)(v77[11] + v77[13]) )
    *(float *)(qword_7FF88CE0D2C0 + 80) = (float)((float)(v77[11] + v77[13]) - v79) - X;
  if ( v77[11] > v81 )
    *(float *)(qword_7FF88CE0D2C0 + 80) = v77[11] + X;
  v310 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  sub_7FF88C7FA3A0(v310, v82);
  v83 = v82[0];
  v84 = v82[1];
  v85 = (float *)(qword_7FF88CE0D2C0 + 80);
  if ( (float)(*(float *)(qword_7FF88CE0D2C0 + 80) + v79) > v82[0] )
    *v85 = (float)(v83 - v79) - X;
  if ( (float)(v85[1] + v78) > v84 )
    v85[1] = (float)(*((float *)v71 + 1) - v78) - *(float *)&dword_7FF88CA57BA4;
  if ( X > *v85 )
    *v85 = X;
  if ( X > v85[1] )
    v85[1] = X;
  sub_7FF88C7B3710(a1, v368);
  v86[0] = sub_7FF88C7B3380();
  *(_QWORD *)(v86[0] + 88) = v70;
  if ( *(_BYTE *)(v86[0] + 204) == 0 )
  {
    sub_7FF88C80A090(v70 + 128, v86);
    *(_BYTE *)(v86[0] + 204) = 1;
  }
  v312 = v86[0] + 44;
  v313 = sub_7FF88C6306F0(&v176, *(float *)&dword_7FF88CA69F8C, *(float *)&dword_7FF88CA69F8C);
  sub_7FF88C637480(v312, v177, v313);
  v314 = v25;
  v315 = sub_7FF88C6306F0(&v175, *(float *)&dword_7FF88CA69FA4, *(float *)&dword_7FF88CA69FA4);
  sub_7FF88C7F5BF0(&v87, v314, v315);
  v316 = v86[0] + 44;
  v317 = sub_7FF88C6306F0(&v179, *(float *)&dword_7FF88CA69F8C, *(float *)&dword_7FF88CA771F4);
  sub_7FF88C637480(v316, v180, v317);
  v318 = v26;
  v319 = sub_7FF88C6306F0(&v178, *(float *)&dword_7FF88CA69FA4, *(float *)&dword_7FF88CA69F90);
  sub_7FF88C7F5BF0(&v90, v318, v319);
  v320 = v86[0] + 44;
  v321 = sub_7FF88C6306F0(&v182, *(float *)&dword_7FF88CA771F4, *(float *)&dword_7FF88CA69F8C);
  sub_7FF88C637480(v320, v183, v321);
  v322 = v27;
  v323 = sub_7FF88C6306F0(&v181, *(float *)&dword_7FF88CA771B4, *(float *)&dword_7FF88CA69FA4);
  sub_7FF88C7F5BF0(&v92, v322, v323);
  if ( v74 != 0 )
  {
    v324 = *(_BYTE *)(v86[0] + 200) == 0;
    *v75 = v324;
    *(_BYTE *)(v86[0] + 200) = v324;
    if ( *(_BYTE *)(v86[0] + 200) != 0 )
    {
      if ( qword_7FF88CE156B8 != 0 && qword_7FF88CE156B8 != v86[0] )
        *(_BYTE *)(qword_7FF88CE156B8 + 200) = 0;
      qword_7FF88CE156B8 = v86[0];
    }
    else if ( qword_7FF88CE156B8 == v86[0] )
    {
      qword_7FF88CE156B8 = 0;
    }
  }
  if ( (unsigned __int8)sub_7FF88C7AF200(1) != 0
    && (unsigned __int8)sub_7FF88C7AF0B0() != 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0 )
  {
    *(_BYTE *)(v86[0] + 200) = 0;
    if ( qword_7FF88CE156B8 == v86[0] )
      qword_7FF88CE156B8 = 0;
  }
  if ( *(_BYTE *)(v86[0] + 200) != 0 )
  {
    sub_7FF88C7D7AD0(0);
    *(_OWORD *)(v69 + 856) = *(_OWORD *)(v69 + 840);
    *(_QWORD *)&v94 = 0;
    DWORD2(v94) = (int)*(float *)sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    HIDWORD(v94) = (int)*(float *)(sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8) + 4);
    *(_OWORD *)(v69 + 840) = v94;
    sub_7FF88C7B1E00(
      (unsigned int)v95,
      v86[0],
      (unsigned int)&v87,
      (unsigned int)&v90,
      (__int64)&v92,
      (__int64)a2,
      *v75);
    sub_7FF88C7F9EA0((unsigned int)v97, v28, v29, v30, 255);
    v186 = *(float *)&v87 + v88;
    v31 = roundf(v95[1] * v88);
    v187 = *(float *)&v87 + (float)(int)v31;
    v325 = *(float *)sub_7FF88C5D8D30(&v187, &v87, &v186);
    v184 = *((float *)&v87 + 1) + v89;
    v185 = *((float *)&v87 + 1) + (float)(int)(float)((float)(*(float *)&dword_7FF88CA57BA4 - v95[2]) * v89);
    v326 = *(float *)sub_7FF88C5D8D30(&v185, (char *)&v87 + 4, &v184);
    sub_7FF88C6306F0(v98, v325, v326);
    v188 = *((float *)&v92 + 1) + v93;
    v189 = *((float *)&v92 + 1) + (float)(int)(float)((float)(*(float *)&dword_7FF88CA57BA4 - v95[0]) * v93);
    v32 = (float *)sub_7FF88C5D8D30(&v189, (char *)&v92 + 4, &v188);
    sub_7FF88C6306F0(v99, *(float *)&v92, *v32);
    v190 = *(float *)&v90 + v91[0];
    v191 = *(float *)&v90 + (float)(int)(float)(v91[0] * (float)(v96 / *(float *)&dword_7FF88CA771FC));
    v33 = (float *)sub_7FF88C5D8D30(&v191, &v90, &v190);
    sub_7FF88C6306F0(v100, *v33, *((float *)&v90 + 1));
    v327 = ((unsigned __int8)sub_7FF88C80A110(v97) << 16) | 0xFF000000;
    v328 = (unsigned __int8)sub_7FF88C8094A0(v97) << 8;
    v329 = v328 | v327;
    v330 = (unsigned __int8)sub_7FF88C806F50(v97);
    v331 = v330 | v329;
    v332 = ((unsigned __int8)*(_DWORD *)(v69 + 108) << 24) | 0xFFFFFF;
    sub_7FF88C7ADE50(v87, LODWORD(v88), v332, v330 | v329, 0, 0);
    v333 = (unsigned __int8)*(_DWORD *)(v69 + 108) << 24;
    v192 = 0;
    v193 = 0;
    v334 = (unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v193, &v192, v69 + 108) << 24;
    sub_7FF88C7ADE50(v87, LODWORD(v88), v334, v333, 1, 0);
    v335 = ((unsigned __int8)*(_DWORD *)(v69 + 108) << 24) | 0xC0C0C;
    v198 = *(_QWORD *)sub_7FF88C6306F0(&v194, *(float *)&dword_7FF88CACAD34, *(float *)&dword_7FF88CACAD34);
    v200 = v198;
    v34 = sub_7FF88C6306F0(&v195, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v197 = *(_QWORD *)sub_7FF88C637420(&v87, v196, v34);
    v199 = v197;
    sub_7FF88C7ADCD0(v197, v200, v335, 0);
    v336 = ((unsigned __int8)*(_DWORD *)(v69 + 108) << 24) | 0xC0C0C;
    v205 = *(_QWORD *)sub_7FF88C6306F0(&v201, *(float *)&dword_7FF88CACAD34, *(float *)&dword_7FF88CA69F94);
    v207 = v205;
    v35 = sub_7FF88C6306F0(&v202, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v204 = *(_QWORD *)sub_7FF88C637420(&v90, v203, v35);
    v206 = v204;
    sub_7FF88C7ADCD0(v204, v207, v336, 0);
    sub_7FF88C7AD860(
      v90,
      *(_QWORD *)v91,
      (unsigned __int8)a2[2]
    | ((unsigned __int8)a2[1] << 8)
    | ((unsigned __int8)*a2 << 16)
    | ((unsigned __int8)a2[3] << 24));
    v337 = ((unsigned __int8)*(_DWORD *)(v69 + 108) << 24) | 0xC0C0C;
    v212 = *(_QWORD *)sub_7FF88C6306F0(&v208, *(float *)&dword_7FF88CACAC90, *(float *)&dword_7FF88CACAD34);
    v214 = v212;
    v36 = sub_7FF88C6306F0(&v209, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v211 = *(_QWORD *)sub_7FF88C637420(&v92, v210, v36);
    v213 = v211;
    sub_7FF88C7ADCD0(v211, v214, v337, 0);
    v101[0] = -2351582;
    v101[1] = -2351400;
    v101[2] = -14802212;
    v101[3] = -14754600;
    v101[4] = -14492898;
    v101[5] = -2311394;
    v101[6] = -2350818;
    for ( j = 0; j < 6; ++j )
    {
      v338 = v101[j + 1];
      v339 = v101[j];
      v219 = *(_QWORD *)sub_7FF88C6306F0(&v215, *(float *)&dword_7FF88CA771B4, *(float *)&dword_7FF88CA771C8);
      v222 = v219;
      v223 = v219;
      v340 = v86[0] + 44;
      v341 = sub_7FF88C6306F0(&v216, *(float *)&dword_7FF88CA771F4, (float)(25 * j + 5));
      sub_7FF88C637480(v340, v217, v341);
      v218 = *v37;
      v220 = v218;
      v221 = v218;
      sub_7FF88C7ADE50(v218, v223, v339, v338, 1, 0);
    }
    v342 = ((unsigned __int8)*(_DWORD *)(v69 + 108) << 24) | 0xC0C0C;
    v228 = *(_QWORD *)sub_7FF88C6306F0(&v224, *(float *)&dword_7FF88CA771A4, *(float *)&dword_7FF88CA771A4);
    v230 = v228;
    v38 = sub_7FF88C6306F0(&v225, X, X);
    v227 = *(_QWORD *)sub_7FF88C637420(v98, v226, v38);
    v229 = v227;
    sub_7FF88C7ADCD0(v227, v230, v342, 0);
    v231 = 0;
    v232 = 127;
    v343 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v232, &v231, v69 + 108) << 24) | 0xFFFFFF;
    v237 = *(_QWORD *)sub_7FF88C6306F0(&v233, X, X);
    v239 = v237;
    v39 = sub_7FF88C6306F0(&v234, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v236 = *(_QWORD *)sub_7FF88C637420(v98, v235, v39);
    v238 = v236;
    sub_7FF88C7ADCD0(v236, v239, v343, 0);
    v240 = 0;
    v241 = 255;
    v344 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v241, &v240, v69 + 108) << 24) | 0xC0C0C;
    v246 = *(_QWORD *)sub_7FF88C6306F0(&v242, *(float *)&dword_7FF88CA771A4, *(float *)&dword_7FF88CA69F90);
    v248 = v246;
    v40 = sub_7FF88C6306F0(&v243, 0.0, 0.0);
    sub_7FF88C637480(v100, v244, v40);
    v245 = *v41;
    v247 = v245;
    sub_7FF88C7ADCD0(v245, v248, v344, 0);
    v249 = 0;
    v250 = 140;
    v345 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v250, &v249, v69 + 108) << 24) | 0xFFFFFF;
    v255 = *(_QWORD *)sub_7FF88C6306F0(&v251, X, *(float *)&dword_7FF88CA771AC);
    v257 = v255;
    v42 = sub_7FF88C6306F0(&v252, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    sub_7FF88C637480(v100, v253, v42);
    v254 = *v43;
    v256 = v254;
    sub_7FF88C7ADCD0(v254, v257, v345, 0);
    v258 = 0;
    v259 = 180;
    v346 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v259, &v258, v69 + 108) << 24) | 0xC0C0C;
    v264 = *(_QWORD *)sub_7FF88C6306F0(&v260, *(float *)&dword_7FF88CA771B4, *(float *)&dword_7FF88CA771A4);
    v266 = v264;
    v44 = sub_7FF88C6306F0(&v261, 0.0, X);
    v263 = *(_QWORD *)sub_7FF88C637420(v99, v262, v44);
    v265 = v263;
    sub_7FF88C7ADCD0(v263, v266, v346, 0);
    v267 = 0;
    v268 = 140;
    v347 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v268, &v267, v69 + 108) << 24) | 0xFFFFFF;
    v273 = *(_QWORD *)sub_7FF88C6306F0(&v269, *(float *)&dword_7FF88CACAC8C, X);
    v275 = v273;
    v45 = sub_7FF88C6306F0(&v270, *(float *)&dword_7FF88CA69FAC, *(float *)&dword_7FF88CA57BA4);
    v272 = *(_QWORD *)sub_7FF88C637420(v99, v271, v45);
    v274 = v272;
    sub_7FF88C7ADCD0(v272, v275, v347, 0);
    sub_7FF88C7F9EA0((unsigned int)v103, v46, v47, v48, (int)v96);
    *a2 = sub_7FF88C80A110(v103);
    a2[1] = sub_7FF88C8094A0(v103);
    a2[2] = sub_7FF88C806F50(v103);
    a2[3] = sub_7FF88C806950(v103);
  }
  sub_7FF88C7B6360();
  sub_7FF88C7B33C0(*(_QWORD *)(v86[0] + 88));
  if ( *(_BYTE *)(v86[0] + 200) != 0 )
  {
    *(_OWORD *)(v69 + 840) = *(_OWORD *)(v69 + 856);
    v348 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v348, v69 + 840);
    v349 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    LOBYTE(v49) = 1;
    sub_7FF88C8A4380(v349, v49);
  }
  if ( *(_BYTE *)(v86[0] + 200) == 0 )
  {
    if ( *(_QWORD *)(v70 + 88) != 0 )
    {
      v104 = *(_QWORD *)(v70 + 88);
      if ( (unsigned __int8)sub_7FF88C5CC090(v104 + 160, a1) != 0
        || (unsigned __int8)sub_7FF88C58B5D0(v104 + 160, v86[0]) != 0 )
      {
        sub_7FF88C6C8EC0(v104 + 160);
      }
    }
    if ( a1 != 0 )
    {
      v350 = v70 + 208;
      sub_7FF88C591570(v105, a1);
      sub_7FF88C809230(v350, v105);
      sub_7FF88C592D60(v105);
    }
    v351 = v70 + 208;
    v50 = sub_7FF88C59A420(v86[0]);
    sub_7FF88C591570(v106, v50);
    sub_7FF88C809230(v351, v106);
    sub_7FF88C592D60(v106);
    *v75 = 0;
  }
  if ( a1 != 0 )
    v352 = (void *)a1;
  else
    v352 = &unk_7FF88CABD0BF;
  sub_7FF88C591570(v108, aColctx);
  v353 = v51;
  v354 = v51;
  sub_7FF88C5CC2F0(v107, v51, v352);
  sub_7FF88C592D60(v108);
  v52 = sub_7FF88C59A420(v107);
  v109 = sub_7FF88C7B2A10(v52);
  v355 = v109 != 0 && *(_BYTE *)(v109 + 200) != 0 || v72 != 0 && (unsigned __int8)sub_7FF88C7AF2B0(2) != 0;
  v110 = v355;
  if ( v355 )
  {
    v53 = sub_7FF88C6306F0(
            &v276,
            *(float *)v71,
            (float)(*((float *)v71 + 1) + *((float *)&v71[1] + 1)) + *(float *)&dword_7FF88CA69F88);
    sub_7FF88C7B3670(v53);
    v54 = sub_7FF88C6306F0(&v277, *(float *)&dword_7FF88CACAD10, *(float *)&dword_7FF88CACACE4);
    sub_7FF88C7B36C0(v54);
    v111 = *(_OWORD *)(v69 + 840);
    *(_QWORD *)&v112 = 0;
    DWORD2(v112) = (int)*(float *)sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    HIDWORD(v112) = (int)*(float *)(sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8) + 4);
    *(_OWORD *)(v69 + 840) = v112;
    v55 = sub_7FF88C59A420(v107);
    sub_7FF88C7B3710(v55, 0x40u);
    v113[0] = sub_7FF88C7B3380();
    *(_QWORD *)(v113[0] + 88) = v70;
    if ( *(_BYTE *)(v113[0] + 204) == 0 )
    {
      sub_7FF88C80A090(v70 + 128, v113);
      *(_BYTE *)(v113[0] + 204) = 1;
    }
    v357 = sub_7FF88C6306F0(&v278, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    sub_7FF88C7F9AB0(v113[0] + 60, v357);
    if ( v72 != 0 && (unsigned __int8)sub_7FF88C7AF2B0(2) != 0 )
    {
      v358 = *(_BYTE *)(v113[0] + 200) == 0;
      *(_BYTE *)(v113[0] + 200) = v358;
    }
    if ( *(_BYTE *)(v113[0] + 200) != 0
      && (unsigned __int8)sub_7FF88C7AF200(1) != 0
      && (unsigned __int8)sub_7FF88C7AF0B0() == 0
      && (unsigned __int8)sub_7FF88C7AF0B0() == 0 )
    {
      *(_BYTE *)(v113[0] + 200) = 0;
    }
    if ( *(_BYTE *)(v113[0] + 200) != 0 )
    {
      v56 = (unsigned int)sub_7FF88C6306F0(&v279, 0.0, 0.0);
      if ( (unsigned __int8)sub_7FF88C7CC3F0((unsigned int)aCopy, 0, 0, v56, 0) != 0 )
      {
        sub_7FF88C62B4E0(v114, "%02X%02X%02X%02X", *a2, a2[1], a2[2], a2[3]);
        sub_7FF88C591570(v115, v114);
        sub_7FF88C5EACA0(v115);
        sub_7FF88C592D60(v115);
        *(_BYTE *)(v113[0] + 200) = 0;
      }
      v57 = (unsigned int)sub_7FF88C6306F0(&v280, 0.0, 0.0);
      if ( (unsigned __int8)sub_7FF88C7CC3F0((unsigned int)aPaste, 0, 0, v57, 0) != 0 )
      {
        v116 = 0;
        v117 = 0;
        v118 = 0;
        v119 = 255;
        sub_7FF88C5EA850(v120);
        for ( k = (_BYTE *)sub_7FF88C59A420(v120); *k == 35 || *k == 32 || *k == 9; ++k )
          ;
        v122 = sub_7FF88C80A6F0(
                 k,
                 "%2x%2x%2x%2x",
                 (unsigned int)&v116,
                 (unsigned int)&v117,
                 (unsigned int)&v118,
                 (unsigned int)&v119);
        if ( v122 == 3 || v122 == 4 )
        {
          v281 = 255;
          v282 = 0;
          v283 = v116;
          v359 = 0;
          v58 = (_DWORD *)sub_7FF88C5D8BA0(&v283, &v282, &v281);
          *(_DWORD *)((char *)a2 + v359) = *v58;
          v284 = 255;
          v285 = 0;
          v286 = v117;
          v360 = 4;
          v59 = (_DWORD *)sub_7FF88C5D8BA0(&v286, &v285, &v284);
          a2[(unsigned __int64)v360 / 4] = *v59;
          v287 = 255;
          v288 = 0;
          v289 = v118;
          v361 = 8;
          v60 = (_DWORD *)sub_7FF88C5D8BA0(&v289, &v288, &v287);
          a2[(unsigned __int64)v361 / 4] = *v60;
          v290 = 255;
          v291 = 0;
          v292 = v119;
          v362 = 12;
          v61 = (_DWORD *)sub_7FF88C5D8BA0(&v292, &v291, &v290);
          a2[(unsigned __int64)v362 / 4] = *v61;
        }
        *(_BYTE *)(v113[0] + 200) = 0;
        sub_7FF88C592D60(v120);
      }
      v62 = (unsigned int)sub_7FF88C6306F0(&v293, 0.0, 0.0);
      if ( (unsigned __int8)sub_7FF88C7CC3F0((unsigned int)aReset, 0, 0, v62, 0) != 0 )
      {
        if ( a1 != 0 )
          v363 = (_BYTE *)a1;
        else
          v363 = &unk_7FF88CABD0C3;
        for ( m = v363; *m == 35; ++m )
          ;
        v364 = sub_7FF88C59B2F0();
        sub_7FF88C591570(v125, m);
        v294 = sub_7FF88C5BF330(v364, (__int64)v125, v124);
        sub_7FF88C592D60(v125);
        if ( v294 != 0 )
        {
          *a2 = v124[0];
          a2[1] = v124[1];
          a2[2] = v124[2];
          a2[3] = v124[3];
        }
        else
        {
          a2[3] = 255;
          a2[2] = 255;
          a2[1] = 255;
          *a2 = 255;
        }
        *(_BYTE *)(v113[0] + 200) = 0;
      }
    }
    sub_7FF88C7B6360();
    *(_OWORD *)(v69 + 840) = v111;
    sub_7FF88C7B33C0(v70);
  }
  sub_7FF88C592D60(v107);
  return 1;
}
