// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_7FF88C7B3710(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rdi
  __int64 i; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 *v8; // rax
  int v9; // r9d
  __int64 v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 v14; // rax
  __int64 *v15; // rax
  __int64 v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rax
  __int64 *v19; // rax
  __int64 v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rax
  __int64 *v23; // rax
  __int64 v24; // rax
  __int64 *v25; // rax
  __int64 v26; // rax
  __int64 *v27; // rax
  __int64 v28; // rax
  __int64 *v29; // rax
  __int64 v30; // rax
  __int64 *v31; // rax
  __int64 v32; // rax
  __int64 *v33; // rax
  __int64 v34; // rax
  __int64 *v35; // rax
  __int64 v36; // rax
  __int64 *v37; // rax
  __int64 v38; // rax
  __int64 *v39; // rax
  __int64 v40; // rax
  __int64 *v41; // rax
  __int64 v42; // rax
  _QWORD *v43; // rax
  _QWORD *v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 *v47; // rax
  __int64 v48; // rax
  __int64 *v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 *v52; // rax
  __int64 v53; // rax
  __int64 *v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 *v57; // rax
  __int64 v58; // rax
  __int64 *v59; // rax
  __int64 v60; // rax
  __int64 *v61; // rax
  __int64 v62; // rax
  __int64 *v63; // rax
  __int64 v64; // rax
  __int64 *v65; // rax
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 *v68; // rax
  __int64 v69; // rax
  __int64 *v70; // rax
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 *v73; // rax
  __int64 v74; // rax
  __int64 *v75; // rax
  __int64 v76; // rax
  __int64 *v77; // rax
  __int64 v78; // rax
  __int64 *v79; // rax
  __int64 v80; // rax
  __int64 v81; // rax
  __int64 *v82; // rax
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 *v85; // rax
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 *v88; // rax
  int v89; // r9d
  __int64 v90; // rax
  __int64 v91; // rax
  __int64 *v92; // rax
  __int64 v93; // rdx
  int v95; // [rsp+20h] [rbp-D98h]
  int v96; // [rsp+20h] [rbp-D98h]
  int v97; // [rsp+20h] [rbp-D98h]
  int v98; // [rsp+20h] [rbp-D98h]
  int v99; // [rsp+20h] [rbp-D98h]
  __int64 v100; // [rsp+28h] [rbp-D90h]
  __int64 v101; // [rsp+30h] [rbp-D88h]
  __int64 v102; // [rsp+40h] [rbp-D78h] BYREF
  __int64 v103; // [rsp+48h] [rbp-D70h]
  int v104; // [rsp+50h] [rbp-D68h]
  _DWORD v105[12]; // [rsp+68h] [rbp-D50h] BYREF
  _DWORD v106[7]; // [rsp+98h] [rbp-D20h]
  int j; // [rsp+B4h] [rbp-D04h]
  _QWORD v108[4]; // [rsp+C8h] [rbp-CF0h] BYREF
  _BYTE v109[48]; // [rsp+E8h] [rbp-CD0h] BYREF
  _BYTE v110[40]; // [rsp+118h] [rbp-CA0h] BYREF
  unsigned int v111; // [rsp+140h] [rbp-C78h]
  int v112; // [rsp+144h] [rbp-C74h]
  int v113; // [rsp+148h] [rbp-C70h]
  int v114; // [rsp+14Ch] [rbp-C6Ch]
  int v115; // [rsp+150h] [rbp-C68h]
  __int128 v116; // [rsp+168h] [rbp-C50h] BYREF
  _BYTE v117[8]; // [rsp+190h] [rbp-C28h] BYREF
  __int64 v118; // [rsp+198h] [rbp-C20h]
  __int64 v119; // [rsp+1A0h] [rbp-C18h]
  __int64 v120; // [rsp+1A8h] [rbp-C10h]
  __int64 v121; // [rsp+1B0h] [rbp-C08h]
  __int64 v122; // [rsp+1B8h] [rbp-C00h]
  __int64 v123; // [rsp+1C0h] [rbp-BF8h]
  __int64 v124; // [rsp+1C8h] [rbp-BF0h]
  __int64 v125; // [rsp+1D0h] [rbp-BE8h]
  _BYTE v126[8]; // [rsp+1D8h] [rbp-BE0h] BYREF
  _BYTE v127[8]; // [rsp+1E0h] [rbp-BD8h] BYREF
  _BYTE v128[8]; // [rsp+1E8h] [rbp-BD0h] BYREF
  _BYTE v129[8]; // [rsp+1F0h] [rbp-BC8h] BYREF
  __int64 v130; // [rsp+1F8h] [rbp-BC0h]
  __int64 v131; // [rsp+200h] [rbp-BB8h]
  __int64 v132; // [rsp+208h] [rbp-BB0h]
  __int64 v133; // [rsp+210h] [rbp-BA8h]
  __int64 v134; // [rsp+218h] [rbp-BA0h]
  __int64 v135; // [rsp+220h] [rbp-B98h]
  _BYTE v136[8]; // [rsp+228h] [rbp-B90h] BYREF
  _BYTE v137[8]; // [rsp+230h] [rbp-B88h] BYREF
  _BYTE v138[8]; // [rsp+238h] [rbp-B80h] BYREF
  __int64 v139; // [rsp+240h] [rbp-B78h]
  __int64 v140; // [rsp+248h] [rbp-B70h]
  __int64 v141; // [rsp+250h] [rbp-B68h]
  __int64 v142; // [rsp+258h] [rbp-B60h]
  __int64 v143; // [rsp+260h] [rbp-B58h]
  __int64 v144; // [rsp+268h] [rbp-B50h]
  _BYTE v145[8]; // [rsp+270h] [rbp-B48h] BYREF
  _BYTE v146[8]; // [rsp+278h] [rbp-B40h] BYREF
  _BYTE v147[8]; // [rsp+280h] [rbp-B38h] BYREF
  __int64 v148; // [rsp+288h] [rbp-B30h]
  __int64 v149; // [rsp+290h] [rbp-B28h]
  __int64 v150; // [rsp+298h] [rbp-B20h]
  __int64 v151; // [rsp+2A0h] [rbp-B18h]
  __int64 v152; // [rsp+2A8h] [rbp-B10h]
  __int64 v153; // [rsp+2B0h] [rbp-B08h]
  __int64 v154; // [rsp+2B8h] [rbp-B00h]
  __int64 v155; // [rsp+2C0h] [rbp-AF8h]
  _BYTE v156[8]; // [rsp+2C8h] [rbp-AF0h] BYREF
  _BYTE v157[8]; // [rsp+2D0h] [rbp-AE8h] BYREF
  _BYTE v158[8]; // [rsp+2D8h] [rbp-AE0h] BYREF
  __int64 v159; // [rsp+2E0h] [rbp-AD8h]
  __int64 v160; // [rsp+2E8h] [rbp-AD0h]
  __int64 v161; // [rsp+2F0h] [rbp-AC8h]
  __int64 v162; // [rsp+2F8h] [rbp-AC0h]
  __int64 v163; // [rsp+300h] [rbp-AB8h]
  __int64 v164; // [rsp+308h] [rbp-AB0h]
  __int64 v165; // [rsp+310h] [rbp-AA8h]
  __int64 v166; // [rsp+318h] [rbp-AA0h]
  int v167; // [rsp+320h] [rbp-A98h] BYREF
  int v168; // [rsp+324h] [rbp-A94h] BYREF
  _BYTE v169[8]; // [rsp+328h] [rbp-A90h] BYREF
  _BYTE v170[8]; // [rsp+330h] [rbp-A88h] BYREF
  _BYTE v171[8]; // [rsp+338h] [rbp-A80h] BYREF
  __int64 v172; // [rsp+340h] [rbp-A78h]
  __int64 v173; // [rsp+348h] [rbp-A70h]
  __int64 v174; // [rsp+350h] [rbp-A68h]
  __int64 v175; // [rsp+358h] [rbp-A60h]
  __int64 v176; // [rsp+360h] [rbp-A58h]
  __int64 v177; // [rsp+368h] [rbp-A50h]
  _BYTE v178[8]; // [rsp+370h] [rbp-A48h] BYREF
  _BYTE v179[8]; // [rsp+378h] [rbp-A40h] BYREF
  _BYTE v180[8]; // [rsp+380h] [rbp-A38h] BYREF
  _BYTE v181[8]; // [rsp+388h] [rbp-A30h] BYREF
  __int64 v182; // [rsp+390h] [rbp-A28h]
  __int64 v183; // [rsp+398h] [rbp-A20h]
  __int64 v184; // [rsp+3A0h] [rbp-A18h]
  __int64 v185; // [rsp+3A8h] [rbp-A10h]
  __int64 v186; // [rsp+3B0h] [rbp-A08h]
  __int64 v187; // [rsp+3B8h] [rbp-A00h]
  _BYTE v188[8]; // [rsp+3C0h] [rbp-9F8h] BYREF
  _BYTE v189[8]; // [rsp+3C8h] [rbp-9F0h] BYREF
  _BYTE v190[8]; // [rsp+3D0h] [rbp-9E8h] BYREF
  __int64 v191; // [rsp+3D8h] [rbp-9E0h]
  __int64 v192; // [rsp+3E0h] [rbp-9D8h]
  __int64 v193; // [rsp+3E8h] [rbp-9D0h]
  __int64 v194; // [rsp+3F0h] [rbp-9C8h]
  __int64 v195; // [rsp+3F8h] [rbp-9C0h]
  __int64 v196; // [rsp+400h] [rbp-9B8h]
  _BYTE v197[8]; // [rsp+408h] [rbp-9B0h] BYREF
  _BYTE v198[8]; // [rsp+410h] [rbp-9A8h] BYREF
  _BYTE v199[8]; // [rsp+418h] [rbp-9A0h] BYREF
  _BYTE v200[8]; // [rsp+420h] [rbp-998h] BYREF
  __int64 v201; // [rsp+428h] [rbp-990h]
  __int64 v202; // [rsp+430h] [rbp-988h]
  __int64 v203; // [rsp+438h] [rbp-980h]
  __int64 v204; // [rsp+440h] [rbp-978h]
  __int64 v205; // [rsp+448h] [rbp-970h]
  __int64 v206; // [rsp+450h] [rbp-968h]
  _BYTE v207[8]; // [rsp+458h] [rbp-960h] BYREF
  _BYTE v208[8]; // [rsp+460h] [rbp-958h] BYREF
  _BYTE v209[8]; // [rsp+468h] [rbp-950h] BYREF
  _BYTE v210[8]; // [rsp+470h] [rbp-948h] BYREF
  __int64 v211; // [rsp+478h] [rbp-940h]
  __int64 v212; // [rsp+480h] [rbp-938h]
  __int64 v213; // [rsp+488h] [rbp-930h]
  __int64 v214; // [rsp+490h] [rbp-928h]
  __int64 v215; // [rsp+498h] [rbp-920h]
  __int64 v216; // [rsp+4A0h] [rbp-918h]
  _BYTE v217[8]; // [rsp+4A8h] [rbp-910h] BYREF
  _BYTE v218[8]; // [rsp+4B0h] [rbp-908h] BYREF
  _BYTE v219[8]; // [rsp+4B8h] [rbp-900h] BYREF
  __int64 v220; // [rsp+4C0h] [rbp-8F8h]
  __int64 v221; // [rsp+4C8h] [rbp-8F0h]
  __int64 v222; // [rsp+4D0h] [rbp-8E8h]
  __int64 v223; // [rsp+4D8h] [rbp-8E0h]
  __int64 v224; // [rsp+4E0h] [rbp-8D8h]
  __int64 v225; // [rsp+4E8h] [rbp-8D0h]
  _BYTE v226[8]; // [rsp+4F0h] [rbp-8C8h] BYREF
  _BYTE v227[8]; // [rsp+4F8h] [rbp-8C0h] BYREF
  _BYTE v228[8]; // [rsp+500h] [rbp-8B8h] BYREF
  _BYTE v229[8]; // [rsp+508h] [rbp-8B0h] BYREF
  __int64 v230; // [rsp+510h] [rbp-8A8h]
  __int64 v231; // [rsp+518h] [rbp-8A0h]
  __int64 v232; // [rsp+520h] [rbp-898h]
  __int64 v233; // [rsp+528h] [rbp-890h]
  __int64 v234; // [rsp+530h] [rbp-888h]
  __int64 v235; // [rsp+538h] [rbp-880h]
  _BYTE v236[8]; // [rsp+540h] [rbp-878h] BYREF
  _BYTE v237[8]; // [rsp+548h] [rbp-870h] BYREF
  _BYTE v238[8]; // [rsp+550h] [rbp-868h] BYREF
  _BYTE v239[8]; // [rsp+558h] [rbp-860h] BYREF
  __int64 v240; // [rsp+560h] [rbp-858h]
  __int64 v241; // [rsp+568h] [rbp-850h]
  __int64 v242; // [rsp+570h] [rbp-848h]
  __int64 v243; // [rsp+578h] [rbp-840h]
  __int64 v244; // [rsp+580h] [rbp-838h]
  __int64 v245; // [rsp+588h] [rbp-830h]
  _BYTE v246[8]; // [rsp+590h] [rbp-828h] BYREF
  _BYTE v247[8]; // [rsp+598h] [rbp-820h] BYREF
  _BYTE v248[8]; // [rsp+5A0h] [rbp-818h] BYREF
  _BYTE v249[8]; // [rsp+5A8h] [rbp-810h] BYREF
  _BYTE v250[8]; // [rsp+5B0h] [rbp-808h] BYREF
  _BYTE v251[8]; // [rsp+5B8h] [rbp-800h] BYREF
  _BYTE v252[8]; // [rsp+5C0h] [rbp-7F8h] BYREF
  __int64 v253; // [rsp+5C8h] [rbp-7F0h]
  __int64 v254; // [rsp+5D0h] [rbp-7E8h]
  __int64 v255; // [rsp+5D8h] [rbp-7E0h]
  __int64 v256; // [rsp+5E0h] [rbp-7D8h]
  __int64 v257; // [rsp+5E8h] [rbp-7D0h]
  __int64 v258; // [rsp+5F0h] [rbp-7C8h]
  _BYTE v259[8]; // [rsp+5F8h] [rbp-7C0h] BYREF
  _BYTE v260[8]; // [rsp+600h] [rbp-7B8h] BYREF
  __int64 v261; // [rsp+608h] [rbp-7B0h]
  __int64 v262; // [rsp+610h] [rbp-7A8h]
  __int64 v263; // [rsp+618h] [rbp-7A0h]
  __int64 v264; // [rsp+620h] [rbp-798h]
  __int64 v265; // [rsp+628h] [rbp-790h]
  __int64 v266; // [rsp+630h] [rbp-788h]
  _BYTE v267[8]; // [rsp+638h] [rbp-780h] BYREF
  _BYTE v268[8]; // [rsp+640h] [rbp-778h] BYREF
  _BYTE v269[8]; // [rsp+648h] [rbp-770h] BYREF
  _BYTE v270[8]; // [rsp+650h] [rbp-768h] BYREF
  _BYTE v271[8]; // [rsp+658h] [rbp-760h] BYREF
  __int64 v272; // [rsp+660h] [rbp-758h]
  __int64 v273; // [rsp+668h] [rbp-750h]
  __int64 v274; // [rsp+670h] [rbp-748h]
  __int64 v275; // [rsp+678h] [rbp-740h]
  __int64 v276; // [rsp+680h] [rbp-738h]
  __int64 v277; // [rsp+688h] [rbp-730h]
  _BYTE v278[8]; // [rsp+690h] [rbp-728h] BYREF
  _BYTE v279[8]; // [rsp+698h] [rbp-720h] BYREF
  _BYTE v280[8]; // [rsp+6A0h] [rbp-718h] BYREF
  _BYTE v281[8]; // [rsp+6A8h] [rbp-710h] BYREF
  _BYTE v282[8]; // [rsp+6B0h] [rbp-708h] BYREF
  __int64 v283; // [rsp+6B8h] [rbp-700h]
  __int64 v284; // [rsp+6C0h] [rbp-6F8h]
  __int64 v285; // [rsp+6C8h] [rbp-6F0h]
  __int64 v286; // [rsp+6D0h] [rbp-6E8h]
  __int64 v287; // [rsp+6D8h] [rbp-6E0h]
  __int64 v288; // [rsp+6E0h] [rbp-6D8h]
  _BYTE v289[8]; // [rsp+6E8h] [rbp-6D0h] BYREF
  _BYTE v290[8]; // [rsp+6F0h] [rbp-6C8h] BYREF
  __int64 v291; // [rsp+6F8h] [rbp-6C0h]
  __int64 v292; // [rsp+700h] [rbp-6B8h]
  __int64 v293; // [rsp+708h] [rbp-6B0h]
  __int64 v294; // [rsp+710h] [rbp-6A8h]
  __int64 v295; // [rsp+718h] [rbp-6A0h]
  __int64 v296; // [rsp+720h] [rbp-698h]
  _BYTE v297[8]; // [rsp+728h] [rbp-690h] BYREF
  _BYTE v298[8]; // [rsp+730h] [rbp-688h] BYREF
  _BYTE v299[8]; // [rsp+738h] [rbp-680h] BYREF
  _BYTE v300[8]; // [rsp+740h] [rbp-678h] BYREF
  __int64 v301; // [rsp+748h] [rbp-670h]
  __int64 v302; // [rsp+750h] [rbp-668h]
  __int64 v303; // [rsp+758h] [rbp-660h]
  __int64 v304; // [rsp+760h] [rbp-658h]
  __int64 v305; // [rsp+768h] [rbp-650h]
  __int64 v306; // [rsp+770h] [rbp-648h]
  _BYTE v307[8]; // [rsp+778h] [rbp-640h] BYREF
  _BYTE v308[8]; // [rsp+780h] [rbp-638h] BYREF
  _BYTE v309[8]; // [rsp+788h] [rbp-630h] BYREF
  _BYTE v310[8]; // [rsp+790h] [rbp-628h] BYREF
  __int64 v311; // [rsp+798h] [rbp-620h]
  __int64 v312; // [rsp+7A0h] [rbp-618h]
  __int64 v313; // [rsp+7A8h] [rbp-610h]
  __int64 v314; // [rsp+7B0h] [rbp-608h]
  _BYTE v315[8]; // [rsp+7B8h] [rbp-600h] BYREF
  _BYTE v316[8]; // [rsp+7C0h] [rbp-5F8h] BYREF
  _BYTE v317[8]; // [rsp+7C8h] [rbp-5F0h] BYREF
  _BYTE v318[8]; // [rsp+7D0h] [rbp-5E8h] BYREF
  _BYTE v319[8]; // [rsp+7D8h] [rbp-5E0h] BYREF
  __int64 v320; // [rsp+7E0h] [rbp-5D8h]
  __int64 v321; // [rsp+7E8h] [rbp-5D0h]
  __int64 v322; // [rsp+7F0h] [rbp-5C8h]
  __int64 v323; // [rsp+7F8h] [rbp-5C0h]
  _BYTE v324[8]; // [rsp+800h] [rbp-5B8h] BYREF
  _BYTE v325[8]; // [rsp+808h] [rbp-5B0h] BYREF
  _BYTE v326[8]; // [rsp+810h] [rbp-5A8h] BYREF
  _BYTE v327[8]; // [rsp+818h] [rbp-5A0h] BYREF
  _BYTE v328[8]; // [rsp+820h] [rbp-598h] BYREF
  __int64 v329; // [rsp+828h] [rbp-590h]
  __int64 v330; // [rsp+830h] [rbp-588h]
  __int64 v331; // [rsp+838h] [rbp-580h]
  __int64 v332; // [rsp+840h] [rbp-578h]
  _BYTE v333[8]; // [rsp+848h] [rbp-570h] BYREF
  _BYTE v334[8]; // [rsp+850h] [rbp-568h] BYREF
  _BYTE v335[8]; // [rsp+858h] [rbp-560h] BYREF
  _BYTE v336[8]; // [rsp+860h] [rbp-558h] BYREF
  __int64 v337; // [rsp+868h] [rbp-550h]
  __int64 v338; // [rsp+870h] [rbp-548h]
  __int64 v339; // [rsp+878h] [rbp-540h]
  __int64 v340; // [rsp+880h] [rbp-538h]
  _BYTE v341[8]; // [rsp+888h] [rbp-530h] BYREF
  _BYTE v342[8]; // [rsp+890h] [rbp-528h] BYREF
  _BYTE v343[8]; // [rsp+898h] [rbp-520h] BYREF
  _BYTE v344[8]; // [rsp+8A0h] [rbp-518h] BYREF
  __int64 v345; // [rsp+8A8h] [rbp-510h]
  __int64 v346; // [rsp+8B0h] [rbp-508h]
  __int64 v347; // [rsp+8B8h] [rbp-500h]
  __int64 v348; // [rsp+8C0h] [rbp-4F8h]
  _BYTE v349[8]; // [rsp+8C8h] [rbp-4F0h] BYREF
  _BYTE v350[8]; // [rsp+8D0h] [rbp-4E8h] BYREF
  _BYTE v351[8]; // [rsp+8D8h] [rbp-4E0h] BYREF
  _BYTE v352[8]; // [rsp+8E0h] [rbp-4D8h] BYREF
  __int64 v353; // [rsp+8E8h] [rbp-4D0h]
  __int64 v354; // [rsp+8F0h] [rbp-4C8h]
  __int64 v355; // [rsp+8F8h] [rbp-4C0h]
  __int64 v356; // [rsp+900h] [rbp-4B8h]
  _BYTE v357[8]; // [rsp+908h] [rbp-4B0h] BYREF
  _BYTE v358[8]; // [rsp+910h] [rbp-4A8h] BYREF
  _BYTE v359[8]; // [rsp+918h] [rbp-4A0h] BYREF
  _BYTE v360[8]; // [rsp+920h] [rbp-498h] BYREF
  __int64 v361; // [rsp+928h] [rbp-490h]
  __int64 v362; // [rsp+930h] [rbp-488h]
  __int64 v363; // [rsp+938h] [rbp-480h]
  __int64 v364; // [rsp+940h] [rbp-478h]
  _BYTE v365[8]; // [rsp+948h] [rbp-470h] BYREF
  _BYTE v366[8]; // [rsp+950h] [rbp-468h] BYREF
  _BYTE v367[8]; // [rsp+958h] [rbp-460h] BYREF
  _BYTE v368[8]; // [rsp+960h] [rbp-458h] BYREF
  __int64 v369; // [rsp+968h] [rbp-450h]
  __int64 v370; // [rsp+970h] [rbp-448h]
  __int64 v371; // [rsp+978h] [rbp-440h]
  __int64 v372; // [rsp+980h] [rbp-438h]
  __int64 v373; // [rsp+988h] [rbp-430h]
  __int64 v374; // [rsp+990h] [rbp-428h]
  _BYTE v375[8]; // [rsp+998h] [rbp-420h] BYREF
  _BYTE v376[8]; // [rsp+9A0h] [rbp-418h] BYREF
  _BYTE v377[8]; // [rsp+9A8h] [rbp-410h] BYREF
  _BYTE v378[8]; // [rsp+9B0h] [rbp-408h] BYREF
  __int64 v379; // [rsp+9B8h] [rbp-400h]
  __int64 v380; // [rsp+9C0h] [rbp-3F8h]
  __int64 v381; // [rsp+9C8h] [rbp-3F0h]
  __int64 v382; // [rsp+9D0h] [rbp-3E8h]
  __int64 v383; // [rsp+9D8h] [rbp-3E0h]
  __int64 v384; // [rsp+9E0h] [rbp-3D8h]
  __int64 v385; // [rsp+9E8h] [rbp-3D0h]
  __int64 v386; // [rsp+9F0h] [rbp-3C8h]
  __int64 v387; // [rsp+9F8h] [rbp-3C0h]
  int v388; // [rsp+A00h] [rbp-3B8h]
  __int64 v389; // [rsp+A08h] [rbp-3B0h]
  __int64 v390; // [rsp+A10h] [rbp-3A8h]
  int v391; // [rsp+A18h] [rbp-3A0h]
  __int64 v392; // [rsp+A20h] [rbp-398h]
  __int64 v393; // [rsp+A28h] [rbp-390h]
  __int64 v394; // [rsp+A30h] [rbp-388h]
  unsigned int v395; // [rsp+A38h] [rbp-380h]
  __int64 v396; // [rsp+A40h] [rbp-378h]
  __int64 v397; // [rsp+A48h] [rbp-370h]
  int v398; // [rsp+A50h] [rbp-368h]
  int v399; // [rsp+A54h] [rbp-364h]
  __int64 v400; // [rsp+A58h] [rbp-360h]
  __int64 v401; // [rsp+A60h] [rbp-358h]
  int v402; // [rsp+A68h] [rbp-350h]
  int v403; // [rsp+A6Ch] [rbp-34Ch]
  __int64 v404; // [rsp+A70h] [rbp-348h]
  __int64 v405; // [rsp+A78h] [rbp-340h]
  unsigned int v406; // [rsp+A80h] [rbp-338h]
  __int64 v407; // [rsp+A88h] [rbp-330h]
  __int64 v408; // [rsp+A90h] [rbp-328h]
  unsigned int v409; // [rsp+A98h] [rbp-320h]
  __int64 v410; // [rsp+AA0h] [rbp-318h]
  __int64 v411; // [rsp+AA8h] [rbp-310h]
  __int64 v412; // [rsp+AB0h] [rbp-308h]
  unsigned int v413; // [rsp+AB8h] [rbp-300h]
  __int64 v414; // [rsp+AC0h] [rbp-2F8h]
  __int64 v415; // [rsp+AC8h] [rbp-2F0h]
  unsigned int v416; // [rsp+AD0h] [rbp-2E8h]
  __int64 v417; // [rsp+AD8h] [rbp-2E0h]
  __int64 v418; // [rsp+AE0h] [rbp-2D8h]
  __int64 v419; // [rsp+AE8h] [rbp-2D0h]
  unsigned int v420; // [rsp+AF0h] [rbp-2C8h]
  __int64 v421; // [rsp+AF8h] [rbp-2C0h]
  __int64 v422; // [rsp+B00h] [rbp-2B8h]
  __int64 v423; // [rsp+B08h] [rbp-2B0h]
  unsigned int v424; // [rsp+B10h] [rbp-2A8h]
  __int64 v425; // [rsp+B18h] [rbp-2A0h]
  __int64 v426; // [rsp+B20h] [rbp-298h]
  unsigned int v427; // [rsp+B28h] [rbp-290h]
  __int64 v428; // [rsp+B30h] [rbp-288h]
  __int64 v429; // [rsp+B38h] [rbp-280h]
  __int64 v430; // [rsp+B40h] [rbp-278h]
  unsigned int v431; // [rsp+B48h] [rbp-270h]
  __int64 v432; // [rsp+B50h] [rbp-268h]
  __int64 v433; // [rsp+B58h] [rbp-260h]
  __int64 v434; // [rsp+B60h] [rbp-258h]
  __int64 v435; // [rsp+B68h] [rbp-250h]
  __int64 v436; // [rsp+B70h] [rbp-248h]
  __int64 v437; // [rsp+B78h] [rbp-240h]
  __int64 v438; // [rsp+B80h] [rbp-238h]
  __int64 v439; // [rsp+B88h] [rbp-230h]
  float v440; // [rsp+B90h] [rbp-228h]
  float v441; // [rsp+B94h] [rbp-224h]
  float v442; // [rsp+B98h] [rbp-220h]
  float v443; // [rsp+B9Ch] [rbp-21Ch]
  int v444; // [rsp+BA0h] [rbp-218h]
  __int64 v445; // [rsp+BA8h] [rbp-210h]
  unsigned int v446; // [rsp+BB0h] [rbp-208h]
  __int64 v447; // [rsp+BB8h] [rbp-200h]
  __int64 v448; // [rsp+BC0h] [rbp-1F8h]
  __int64 v449; // [rsp+BC8h] [rbp-1F0h]
  unsigned int v450; // [rsp+BD0h] [rbp-1E8h]
  __int64 v451; // [rsp+BD8h] [rbp-1E0h]
  __int64 v452; // [rsp+BE0h] [rbp-1D8h]
  unsigned int v453; // [rsp+BE8h] [rbp-1D0h]
  __int64 v455; // [rsp+BF8h] [rbp-1C0h]
  __int64 v456; // [rsp+C00h] [rbp-1B8h]
  __int64 v457; // [rsp+C08h] [rbp-1B0h]
  __int64 v458; // [rsp+C10h] [rbp-1A8h]
  unsigned int v459; // [rsp+C18h] [rbp-1A0h]
  __int64 v460; // [rsp+C20h] [rbp-198h]
  __int64 v462; // [rsp+C30h] [rbp-188h]
  __int64 v463; // [rsp+C38h] [rbp-180h]
  __int64 v464; // [rsp+C40h] [rbp-178h]
  unsigned int v465; // [rsp+C48h] [rbp-170h]
  __int64 v466; // [rsp+C50h] [rbp-168h]
  __int64 v467; // [rsp+C58h] [rbp-160h]
  unsigned int v468; // [rsp+C60h] [rbp-158h]
  __int64 v469; // [rsp+C68h] [rbp-150h]
  __int64 v470; // [rsp+C70h] [rbp-148h]
  __int64 v471; // [rsp+C78h] [rbp-140h]
  __int64 v472; // [rsp+C80h] [rbp-138h]
  __int64 v473; // [rsp+C88h] [rbp-130h]
  __int64 v474; // [rsp+C90h] [rbp-128h]
  __int64 v476; // [rsp+CA0h] [rbp-118h]
  __int64 v477; // [rsp+CA8h] [rbp-110h]
  __int64 v478; // [rsp+CB0h] [rbp-108h]
  __int64 v479; // [rsp+CB8h] [rbp-100h]
  __int64 v480; // [rsp+CC0h] [rbp-F8h]
  __int64 v482; // [rsp+CD0h] [rbp-E8h]
  __int64 v483; // [rsp+CD8h] [rbp-E0h]
  __int64 v484; // [rsp+CE0h] [rbp-D8h]
  __int64 v485; // [rsp+CE8h] [rbp-D0h]
  __int64 v486; // [rsp+CF0h] [rbp-C8h]
  __int64 v487; // [rsp+CF8h] [rbp-C0h]
  __int64 v488; // [rsp+D00h] [rbp-B8h]
  __int64 v489; // [rsp+D08h] [rbp-B0h]
  unsigned int v490; // [rsp+D10h] [rbp-A8h]
  __int64 v491; // [rsp+D18h] [rbp-A0h]
  __int64 v492; // [rsp+D20h] [rbp-98h]
  unsigned int v493; // [rsp+D28h] [rbp-90h]
  __int64 v494; // [rsp+D30h] [rbp-88h]
  __int64 v495; // [rsp+D38h] [rbp-80h]
  unsigned int v496; // [rsp+D40h] [rbp-78h]
  __int64 v497; // [rsp+D48h] [rbp-70h]
  __int64 v498; // [rsp+D50h] [rbp-68h]
  __int64 v499; // [rsp+D58h] [rbp-60h]
  int v500; // [rsp+D60h] [rbp-58h]
  __int64 v501; // [rsp+D68h] [rbp-50h]
  unsigned int v502; // [rsp+D70h] [rbp-48h]
  __int64 v503; // [rsp+D78h] [rbp-40h]
  __int64 v504; // [rsp+D80h] [rbp-38h]
  __int64 v505; // [rsp+D88h] [rbp-30h]
  __int64 v506; // [rsp+D90h] [rbp-28h]

  v2 = &v102;
  for ( i = 858; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 = (__int64 *)((char *)v2 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v102 = qword_7FF88CE0D2C0;
  if ( a2 == 0 )
    sub_7FF88C808120(&unk_7FF88CE0D3A8);
  if ( dword_7FF88CE0D4C0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE0D4C0);
    if ( dword_7FF88CE0D4C0 == -1 )
    {
      sub_7FF88C630740(&qword_7FF88CE0D4B8);
      Init_thread_footer(&dword_7FF88CE0D4C0);
    }
  }
  v103 = sub_7FF88C7B2A10(a1);
  if ( v103 == 0 )
  {
    if ( *(_BYTE *)(v102 + 97) != 0 )
      qword_7FF88CE0D4B8 = *(_QWORD *)(v102 + 88);
    else
      qword_7FF88CE0D4B8 = *(_QWORD *)sub_7FF88C6306F0(v117);
    v103 = sub_7FF88C7B2C70(a1, qword_7FF88CE0D4B8, a2);
  }
  *(_DWORD *)(v103 + 324) = dword_7FF88CE0D3E8;
  if ( *(_BYTE *)(v102 + 96) != 0 )
  {
    *(_QWORD *)(v103 + 44) = *(_QWORD *)(v102 + 80);
    *(_BYTE *)(v102 + 96) = 0;
  }
  if ( (*(_DWORD *)(v103 + 40) & 0x20) != 0
    || (*(_DWORD *)(v103 + 40) & 0x40) != 0
    || (*(_DWORD *)(v103 + 40) & 0x40000) != 0 && *(_BYTE *)(v102 + 97) != 0 )
  {
    *(_QWORD *)(v103 + 52) = *(_QWORD *)(v102 + 88);
    *(_BYTE *)(v102 + 97) = 0;
  }
  else if ( (*(_DWORD *)(v103 + 40) & 0x20) == 0
         && (*(_DWORD *)(v103 + 40) & 0x40) == 0
         && (*(_DWORD *)(v103 + 40) & 0x40000) == 0
         && *(_BYTE *)(v102 + 97) != 0 )
  {
    *(_QWORD *)(v103 + 52) = *(_QWORD *)(v102 + 88);
    *(_BYTE *)(v102 + 97) = 0;
  }
  *(_BYTE *)(v103 + 203) = (*(_DWORD *)(v103 + 40) & 0x20) == 0
                        && (*(_DWORD *)(v103 + 40) & 0x40) == 0
                        && (unsigned __int8)sub_7FF88C7AFB30(v103) == 0;
  *(_QWORD *)(v103 + 60) = *(_QWORD *)(v103 + 44);
  v104 = (int)*(float *)(v103 + 80) - ((int)*(float *)(v103 + 56) + (int)*(float *)(v103 + 48));
  if ( *(float *)(v103 + 80) > (float)(*(float *)(v103 + 48) + *(float *)(v103 + 56))
    && *(float *)(v103 + 312) >= *(float *)&dword_7FF88CA69F60
    && (a2 & 0x40000) == 0 )
  {
    *(float *)(v103 + 64) = *(float *)(v103 + 64) - (float)(int)(float)((float)v104 * *(float *)(v103 + 312));
  }
  *(_DWORD *)(v103 + 40) = a2;
  if ( (a2 & 0x20) != 0 || (a2 & 0x40) != 0 || (a2 & 0x40000) != 0 )
  {
    if ( (a2 & 0x20) == 0 || (a2 & 0x100000) != 0 )
    {
      if ( ((a2 & 0x1000) != 0 || (a2 & 0x40) != 0) && *(_BYTE *)(v103 + 200) != 0 && (a2 & 0x100000) == 0 )
      {
        v112 = 12;
        v113 = 35;
        sub_7FF88C7AE320(
          *(_QWORD *)(v103 + 44),
          *(_QWORD *)(v103 + 52),
          ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0xC0C0Cu,
          0);
        v490 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0x232323;
        v491 = v103 + 52;
        v80 = sub_7FF88C6306F0(v349);
        v354 = *(_QWORD *)sub_7FF88C637420(v491, v350, v80);
        v356 = v354;
        v492 = v103 + 44;
        v81 = sub_7FF88C6306F0(v351);
        sub_7FF88C637480(v492, v352, v81);
        v353 = *v82;
        v355 = v353;
        sub_7FF88C7AE1B0(v353, v356, v490);
      }
      else if ( (a2 & 0x8000) != 0 && *(_BYTE *)(v103 + 200) != 0 )
      {
        sub_7FF88C7AE320(
          *(_QWORD *)(v103 + 44),
          *(_QWORD *)(v103 + 52),
          ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0xC0C0Cu,
          0);
        v493 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0x3C3C3C;
        v494 = v103 + 52;
        v83 = sub_7FF88C6306F0(v357);
        v362 = *(_QWORD *)sub_7FF88C637420(v494, v358, v83);
        v364 = v362;
        v495 = v103 + 44;
        v84 = sub_7FF88C6306F0(v359);
        sub_7FF88C637480(v495, v360, v84);
        v361 = *v85;
        v363 = v361;
        sub_7FF88C7AE320(v361, v364, v493, 0);
        v496 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0x282828;
        v497 = v103 + 52;
        v86 = sub_7FF88C6306F0(v365);
        v370 = *(_QWORD *)sub_7FF88C637420(v497, v366, v86);
        v372 = v370;
        v498 = v103 + 44;
        v87 = sub_7FF88C6306F0(v367);
        sub_7FF88C637480(v498, v368, v87);
        v369 = *v88;
        v371 = v369;
        sub_7FF88C7AE1B0(v369, v372, v496);
      }
      else if ( (a2 & 0x40000) != 0 )
      {
        v114 = 12;
        v115 = 35;
        v499 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        v500 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0xC0C0C;
        v374 = *(_QWORD *)(v103 + 52);
        v373 = *(_QWORD *)(v103 + 44);
        sub_7FF88C89D270(v499, v373, v374, v89, v500);
        v501 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        v502 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0x232323;
        v503 = v103 + 52;
        v90 = sub_7FF88C6306F0(v375);
        v380 = *(_QWORD *)sub_7FF88C637420(v503, v376, v90);
        v382 = v380;
        v384 = v380;
        v504 = v103 + 44;
        v91 = sub_7FF88C6306F0(v377);
        sub_7FF88C637480(v504, v378, v91);
        v379 = *v92;
        v381 = v379;
        v383 = v379;
        LOBYTE(v99) = 0;
        sub_7FF88C89D7C0(v501, v379, v384, v502, v99);
        LODWORD(v116) = (int)*(float *)(v103 + 44) + 1;
        DWORD1(v116) = (int)*(float *)(v103 + 48) + 1;
        DWORD2(v116) = (int)(float)((float)(*(float *)(v103 + 44) + *(float *)(v103 + 52))
                                  - *(float *)&dword_7FF88CA771B4);
        HIDWORD(v116) = (int)(float)((float)(*(float *)(v103 + 48) + *(float *)(v103 + 56))
                                   - *(float *)&dword_7FF88CA57BA4);
        *(_OWORD *)(v102 + 840) = v116;
        v505 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        sub_7FF88C8A3D90(v505, &v116);
        v506 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        LOBYTE(v93) = 1;
        sub_7FF88C8A4380(v506, v93);
      }
    }
    else
    {
      sub_7FF88C630740(v108);
      sub_7FF88C5DFF40(v109, v103);
      v434 = v103;
      if ( sub_7FF88C5FF380(v103, asc_7FF88CABD400, 0) != -1 )
      {
        v435 = v103;
        v42 = sub_7FF88C5FF380(v103, asc_7FF88CABD404, 0);
        v436 = sub_7FF88C6026A0(v109, v110, 0, v42);
        sub_7FF88C5E6E50(v109, v436);
        sub_7FF88C592D60(v110);
      }
      if ( (unsigned __int8)sub_7FF88C5FE420(v109) == 0 )
      {
        v437 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
        v438 = sub_7FF88C59A420(v109);
        v439 = qword_7FF88CE16360;
        v108[0] = *(_QWORD *)sub_7FF88C8A2610(v437, v246, qword_7FF88CE16360, v438);
      }
      v440 = sub_7FF88C69F2B0(*(float *)(v103 + 48));
      v441 = sub_7FF88C69F2B0(*(float *)(v103 + 44));
      v43 = (_QWORD *)sub_7FF88C6306F0(v247);
      *(_QWORD *)(v103 + 44) = *v43;
      v442 = sub_7FF88C69F2B0(*(float *)(v103 + 56));
      v443 = sub_7FF88C69F2B0(*(float *)(v103 + 52));
      v44 = (_QWORD *)sub_7FF88C6306F0(v248);
      *(_QWORD *)(v103 + 52) = *v44;
      if ( *(_BYTE *)(v103 + 202) == 1 )
        v444 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0xA3D41F;
      else
        v444 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0x282828;
      v111 = v444;
      v445 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v446 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0x171717;
      v447 = v103 + 52;
      v45 = sub_7FF88C6306F0(v249);
      v254 = *(_QWORD *)sub_7FF88C637420(v447, v250, v45);
      v256 = v254;
      v258 = v254;
      v448 = v103 + 44;
      v46 = sub_7FF88C6306F0(v251);
      sub_7FF88C637480(v448, v252, v46);
      v253 = *v47;
      v255 = v253;
      v257 = v253;
      sub_7FF88C89D7C0(v445, v253, v258, v446, 0);
      v449 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v450 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0xC0C0C;
      v451 = v103 + 44;
      v48 = sub_7FF88C6306F0(v259);
      sub_7FF88C637480(v451, v260, v48);
      v262 = *v49;
      v264 = v262;
      v266 = v262;
      v261 = *(_QWORD *)(v103 + 44);
      v263 = v261;
      v265 = v261;
      sub_7FF88C89C5D0(v449, v261, v262, v450);
      v452 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v453 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0xC0C0C;
      sub_7FF88C637480(v103 + 44, v267, v103 + 52);
      v455 = v50;
      v456 = sub_7FF88C6306F0(v268);
      v273 = *(_QWORD *)sub_7FF88C637420(v455, v269, v456);
      v275 = v273;
      v277 = v273;
      v457 = v103 + 44;
      v51 = sub_7FF88C6306F0(v270);
      sub_7FF88C637480(v457, v271, v51);
      v272 = *v52;
      v274 = v272;
      v276 = v272;
      sub_7FF88C89C5D0(v452, v272, v277, v453);
      v458 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v459 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0xC0C0C;
      v460 = v103 + 44;
      v53 = sub_7FF88C6306F0(v278);
      sub_7FF88C637480(v460, v279, v53);
      v284 = *v54;
      v286 = v284;
      v288 = v284;
      sub_7FF88C637480(v103 + 44, v280, v103 + 52);
      v462 = v55;
      v463 = sub_7FF88C6306F0(v281);
      v283 = *(_QWORD *)sub_7FF88C637420(v462, v282, v463);
      v285 = v283;
      v287 = v283;
      sub_7FF88C89C5D0(v458, v283, v288, v459);
      v464 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v465 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0xC0C0C;
      v466 = v103 + 44;
      v56 = sub_7FF88C6306F0(v289);
      sub_7FF88C637480(v466, v290, v56);
      v292 = *v57;
      v294 = v292;
      v296 = v292;
      v291 = *(_QWORD *)(v103 + 44);
      v293 = v291;
      v295 = v291;
      sub_7FF88C89C5D0(v464, v291, v292, v465);
      v467 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v468 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0xC0C0C;
      v469 = v103 + 44;
      v58 = sub_7FF88C6306F0(v297);
      sub_7FF88C637480(v469, v298, v58);
      v302 = *v59;
      v304 = v302;
      v306 = v302;
      v470 = v103 + 44;
      v60 = sub_7FF88C6306F0(v299);
      sub_7FF88C637480(v470, v300, v60);
      v301 = *v61;
      v303 = v301;
      v305 = v301;
      sub_7FF88C89C5D0(v467, v301, v306, v468);
      v471 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v472 = v103 + 44;
      v62 = sub_7FF88C6306F0(v307);
      sub_7FF88C637480(v472, v308, v62);
      v312 = *v63;
      v314 = v312;
      v473 = v103 + 44;
      v64 = sub_7FF88C6306F0(v309);
      sub_7FF88C637480(v473, v310, v64);
      v311 = *v65;
      v313 = v311;
      sub_7FF88C89C5D0(v471, v311, v314, v111);
      v474 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      sub_7FF88C637480(v103 + 44, v315, v103 + 52);
      v476 = v66;
      v477 = sub_7FF88C6306F0(v316);
      v321 = *(_QWORD *)sub_7FF88C637420(v476, v317, v477);
      v323 = v321;
      v478 = v103 + 44;
      v67 = sub_7FF88C6306F0(v318);
      sub_7FF88C637480(v478, v319, v67);
      v320 = *v68;
      v322 = v320;
      sub_7FF88C89C5D0(v474, v320, v323, v111);
      v479 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v480 = v103 + 44;
      v69 = sub_7FF88C6306F0(v324);
      sub_7FF88C637480(v480, v325, v69);
      v330 = *v70;
      v332 = v330;
      sub_7FF88C637480(v103 + 44, v326, v103 + 52);
      v482 = v71;
      v483 = sub_7FF88C6306F0(v327);
      v329 = *(_QWORD *)sub_7FF88C637420(v482, v328, v483);
      v331 = v329;
      sub_7FF88C89C5D0(v479, v329, v332, v111);
      v484 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v485 = v103 + 44;
      v72 = sub_7FF88C6306F0(v333);
      sub_7FF88C637480(v485, v334, v72);
      v338 = *v73;
      v340 = v338;
      v486 = v103 + 44;
      v74 = sub_7FF88C6306F0(v335);
      sub_7FF88C637480(v486, v336, v74);
      v337 = *v75;
      v339 = v337;
      sub_7FF88C89C5D0(v484, v337, v340, v111);
      v487 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v488 = v103 + 44;
      v76 = sub_7FF88C6306F0(v341);
      sub_7FF88C637480(v488, v342, v76);
      v346 = *v77;
      v348 = v346;
      v489 = v103 + 44;
      v78 = sub_7FF88C6306F0(v343);
      sub_7FF88C637480(v489, v344, v78);
      v345 = *v79;
      v347 = v345;
      sub_7FF88C89C5D0(v487, v345, v348, v111);
      sub_7FF88C592D60(v109);
    }
  }
  else
  {
    v105[0] = (int)*(float *)(v103 + 44);
    v105[1] = (int)*(float *)(v103 + 48);
    v105[2] = (int)(float)(*(float *)(v103 + 44) + *(float *)(v103 + 52));
    v105[3] = (int)(float)(*(float *)(v103 + 48) + *(float *)(v103 + 56));
    v385 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v385, v105);
    v386 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    LOBYTE(v4) = 1;
    sub_7FF88C8A4380(v386, v4);
    v387 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v388 = ((unsigned __int8)*(_DWORD *)(v102 + 112) << 24) | 0xFFFFFF;
    v119 = *(_QWORD *)(v103 + 52);
    v121 = v119;
    v123 = v119;
    v125 = v119;
    v118 = *(_QWORD *)(v103 + 44);
    v120 = v118;
    v122 = v118;
    v124 = v118;
    v5 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v389 = sub_7FF88C7FA310(v5);
    sub_7FF88C8A4550(v387, v389, v124, v125, v388);
    v106[0] = 12;
    v106[1] = 61;
    v106[2] = 43;
    v106[3] = 43;
    v106[4] = 43;
    v106[5] = 61;
    for ( j = 0; j < 6; ++j )
    {
      v390 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v391 = (unsigned __int8)v106[j]
           | ((unsigned __int8)v106[j] << 8)
           | ((unsigned __int8)v106[j] << 16)
           | ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24);
      v392 = v103 + 52;
      v6 = sub_7FF88C6306F0(v126);
      v131 = *(_QWORD *)sub_7FF88C637420(v392, v127, v6);
      v133 = v131;
      v135 = v131;
      v393 = v103 + 44;
      v7 = sub_7FF88C6306F0(v128);
      sub_7FF88C637480(v393, v129, v7);
      v130 = *v8;
      v132 = v130;
      v134 = v130;
      sub_7FF88C89D270(v390, v130, v135, v9, v391);
    }
    v394 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v395 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0xC0C0C;
    v140 = *(_QWORD *)sub_7FF88C6306F0(v136);
    v142 = v140;
    v144 = v140;
    v396 = v103 + 44;
    v10 = sub_7FF88C6306F0(v137);
    sub_7FF88C637480(v396, v138, v10);
    v139 = *v11;
    v141 = v139;
    v143 = v139;
    LOBYTE(v95) = 0;
    sub_7FF88C89D7C0(v394, v139, v144, v395, v95);
    v397 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v398 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0xCC46CD;
    v399 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0x37B1DA;
    v149 = *(_QWORD *)sub_7FF88C6306F0(v145);
    v152 = v149;
    v153 = v149;
    v155 = v149;
    v400 = v103 + 44;
    v12 = sub_7FF88C6306F0(v146);
    sub_7FF88C637480(v400, v147, v12);
    v148 = *v13;
    v150 = v148;
    v151 = v148;
    v154 = v148;
    sub_7FF88C89DB20(v397, v148, v155, v399, v398, 0, 0);
    v401 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v402 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0xCCE335;
    v403 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0xCC46CD;
    v160 = *(_QWORD *)sub_7FF88C6306F0(v156);
    v163 = v160;
    v164 = v160;
    v166 = v160;
    v404 = v103 + 44;
    v14 = sub_7FF88C6306F0(v157);
    sub_7FF88C637480(v404, v158, v14);
    v159 = *v15;
    v161 = v159;
    v162 = v159;
    v165 = v159;
    LOBYTE(v101) = 0;
    LOBYTE(v100) = 0;
    sub_7FF88C89DB20(v401, v159, v166, v403, v402, v100, v101);
    v405 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v167 = 0;
    v168 = 119;
    v406 = (unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v168, &v167, v102 + 108) << 24;
    v173 = *(_QWORD *)sub_7FF88C6306F0(v169);
    v175 = v173;
    v177 = v173;
    v407 = v103 + 44;
    v16 = sub_7FF88C6306F0(v170);
    sub_7FF88C637480(v407, v171, v16);
    v172 = *v17;
    v174 = v172;
    v176 = v172;
    LOBYTE(v96) = 0;
    sub_7FF88C89D7C0(v405, v172, v177, v406, v96);
    v408 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v409 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0x60606;
    v410 = v103 + 44;
    v18 = sub_7FF88C6306F0(v178);
    sub_7FF88C637480(v410, v179, v18);
    v183 = *v19;
    v185 = v183;
    v187 = v183;
    v411 = v103 + 44;
    v20 = sub_7FF88C6306F0(v180);
    sub_7FF88C637480(v411, v181, v20);
    v182 = *v21;
    v184 = v182;
    v186 = v182;
    sub_7FF88C89C5D0(v408, v182, v187, v409);
    v412 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v413 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0xC0C0C;
    v192 = *(_QWORD *)sub_7FF88C6306F0(v188);
    v194 = v192;
    v196 = v192;
    v414 = v103 + 44;
    v22 = sub_7FF88C6306F0(v189);
    sub_7FF88C637480(v414, v190, v22);
    v191 = *v23;
    v193 = v191;
    v195 = v191;
    LOBYTE(v97) = 0;
    sub_7FF88C89D7C0(v412, v191, v196, v413, v97);
    v415 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v416 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0x282828;
    v417 = v103 + 44;
    v24 = sub_7FF88C6306F0(v197);
    sub_7FF88C637480(v417, v198, v24);
    v202 = *v25;
    v204 = v202;
    v206 = v202;
    v418 = v103 + 44;
    v26 = sub_7FF88C6306F0(v199);
    sub_7FF88C637480(v418, v200, v26);
    v201 = *v27;
    v203 = v201;
    v205 = v201;
    sub_7FF88C89C5D0(v415, v201, v206, v416);
    v419 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v420 = (unsigned __int8)*(_DWORD *)(v102 + 108) << 24;
    v421 = v103 + 44;
    v28 = sub_7FF88C6306F0(v207);
    sub_7FF88C637480(v421, v208, v28);
    v212 = *v29;
    v214 = v212;
    v216 = v212;
    v422 = v103 + 44;
    v30 = sub_7FF88C6306F0(v209);
    sub_7FF88C637480(v422, v210, v30);
    v211 = *v31;
    v213 = v211;
    v215 = v211;
    sub_7FF88C89C5D0(v419, v211, v216, v420);
    v423 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v424 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0xC0C0C;
    v221 = *(_QWORD *)sub_7FF88C6306F0(v217);
    v223 = v221;
    v225 = v221;
    v425 = v103 + 44;
    v32 = sub_7FF88C6306F0(v218);
    sub_7FF88C637480(v425, v219, v32);
    v220 = *v33;
    v222 = v220;
    v224 = v220;
    LOBYTE(v98) = 0;
    sub_7FF88C89D7C0(v423, v220, v225, v424, v98);
    v426 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v427 = ((unsigned __int8)*(_DWORD *)(v102 + 108) << 24) | 0x282828;
    v428 = v103 + 44;
    v34 = sub_7FF88C6306F0(v226);
    sub_7FF88C637480(v428, v227, v34);
    v231 = *v35;
    v233 = v231;
    v235 = v231;
    v429 = v103 + 44;
    v36 = sub_7FF88C6306F0(v228);
    sub_7FF88C637480(v429, v229, v36);
    v230 = *v37;
    v232 = v230;
    v234 = v230;
    sub_7FF88C89C5D0(v426, v230, v235, v427);
    v430 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v431 = (unsigned __int8)*(_DWORD *)(v102 + 108) << 24;
    v432 = v103 + 44;
    v38 = sub_7FF88C6306F0(v236);
    sub_7FF88C637480(v432, v237, v38);
    v241 = *v39;
    v243 = v241;
    v245 = v241;
    v433 = v103 + 44;
    v40 = sub_7FF88C6306F0(v238);
    sub_7FF88C637480(v433, v239, v40);
    v240 = *v41;
    v242 = v240;
    v244 = v240;
    sub_7FF88C89C5D0(v430, v240, v245, v431);
  }
  return sub_7FF88C7B33C0(v103);
}
