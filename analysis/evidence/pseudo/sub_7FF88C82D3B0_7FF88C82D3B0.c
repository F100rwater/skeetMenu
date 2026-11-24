// Hidden C++ exception states: #wind=48
__int64 __fastcall sub_7FF88C82D3B0(__int64 **a1, int a2, float a3)
{
  _DWORD *v3; // rdi
  __int64 i; // rcx
  __int64 v5; // rax
  unsigned __int8 *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rax
  int v14; // r8d
  int v15; // r9d
  __int64 v16; // rax
  int v17; // r8d
  int v18; // r9d
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int8 *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned __int8 *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  _BYTE *v33; // rax
  _BYTE *v34; // rax
  _BYTE *v35; // rax
  _BYTE *v36; // rax
  _BYTE *v37; // rax
  _BYTE *v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  unsigned __int8 *v44; // rax
  __int64 v45; // rax
  unsigned __int8 *v46; // rax
  __int64 v48; // [rsp+28h] [rbp-FD0h]
  double v49; // [rsp+28h] [rbp-FD0h]
  double v50; // [rsp+28h] [rbp-FD0h]
  _BYTE v51[40]; // [rsp+50h] [rbp-FA8h] BYREF
  _BYTE v52[40]; // [rsp+78h] [rbp-F80h] BYREF
  _BYTE v53[40]; // [rsp+A0h] [rbp-F58h] BYREF
  _BYTE v54[40]; // [rsp+C8h] [rbp-F30h] BYREF
  _BYTE v55[40]; // [rsp+F0h] [rbp-F08h] BYREF
  _QWORD v56[2]; // [rsp+118h] [rbp-EE0h] BYREF
  _BYTE v57[8]; // [rsp+128h] [rbp-ED0h] BYREF
  _BYTE v58[40]; // [rsp+130h] [rbp-EC8h] BYREF
  _BYTE v59[40]; // [rsp+158h] [rbp-EA0h] BYREF
  _BYTE v60[40]; // [rsp+180h] [rbp-E78h] BYREF
  _BYTE v61[40]; // [rsp+1A8h] [rbp-E50h] BYREF
  _BYTE v62[40]; // [rsp+1D0h] [rbp-E28h] BYREF
  _BYTE v63[40]; // [rsp+1F8h] [rbp-E00h] BYREF
  _BYTE v64[40]; // [rsp+220h] [rbp-DD8h] BYREF
  _BYTE v65[40]; // [rsp+248h] [rbp-DB0h] BYREF
  _BYTE v66[40]; // [rsp+270h] [rbp-D88h] BYREF
  _BYTE v67[40]; // [rsp+298h] [rbp-D60h] BYREF
  _BYTE v68[40]; // [rsp+2C0h] [rbp-D38h] BYREF
  _QWORD v69[4]; // [rsp+2E8h] [rbp-D10h] BYREF
  _BYTE v70[8]; // [rsp+308h] [rbp-CF0h] BYREF
  _BYTE v71[40]; // [rsp+310h] [rbp-CE8h] BYREF
  _BYTE v72[40]; // [rsp+338h] [rbp-CC0h] BYREF
  _BYTE v73[40]; // [rsp+360h] [rbp-C98h] BYREF
  _BYTE v74[40]; // [rsp+388h] [rbp-C70h] BYREF
  __int64 v75; // [rsp+3B0h] [rbp-C48h]
  _BYTE v76[40]; // [rsp+3B8h] [rbp-C40h] BYREF
  _BYTE v77[40]; // [rsp+3E0h] [rbp-C18h] BYREF
  _BYTE v78[40]; // [rsp+408h] [rbp-BF0h] BYREF
  _BYTE v79[56]; // [rsp+430h] [rbp-BC8h] BYREF
  _BYTE v80[32]; // [rsp+468h] [rbp-B90h] BYREF
  _QWORD v81[3]; // [rsp+488h] [rbp-B70h] BYREF
  _BYTE v82[8]; // [rsp+4A0h] [rbp-B58h] BYREF
  _BYTE v83[40]; // [rsp+4A8h] [rbp-B50h] BYREF
  _BYTE v84[40]; // [rsp+4D0h] [rbp-B28h] BYREF
  _BYTE v85[40]; // [rsp+4F8h] [rbp-B00h] BYREF
  _BYTE v86[40]; // [rsp+520h] [rbp-AD8h] BYREF
  _BYTE v87[40]; // [rsp+548h] [rbp-AB0h] BYREF
  _BYTE v88[40]; // [rsp+570h] [rbp-A88h] BYREF
  _BYTE v89[40]; // [rsp+598h] [rbp-A60h] BYREF
  _BYTE v90[40]; // [rsp+5C0h] [rbp-A38h] BYREF
  _BYTE v91[40]; // [rsp+5E8h] [rbp-A10h] BYREF
  _QWORD v92[4]; // [rsp+610h] [rbp-9E8h] BYREF
  _BYTE v93[8]; // [rsp+630h] [rbp-9C8h] BYREF
  _BYTE v94[40]; // [rsp+638h] [rbp-9C0h] BYREF
  _QWORD v95[5]; // [rsp+660h] [rbp-998h] BYREF
  _BYTE v96[8]; // [rsp+688h] [rbp-970h] BYREF
  _BYTE v97[48]; // [rsp+690h] [rbp-968h] BYREF
  char v98; // [rsp+6C0h] [rbp-938h] BYREF
  char *v99; // [rsp+6D0h] [rbp-928h]
  float v100; // [rsp+6D8h] [rbp-920h] BYREF
  float v101; // [rsp+6E0h] [rbp-918h] BYREF
  char v102; // [rsp+6E8h] [rbp-910h] BYREF
  char *v103; // [rsp+708h] [rbp-8F0h]
  _BYTE v104[8]; // [rsp+710h] [rbp-8E8h] BYREF
  __int64 v105; // [rsp+718h] [rbp-8E0h] BYREF
  __int128 v106; // [rsp+728h] [rbp-8D0h]
  char v107; // [rsp+738h] [rbp-8C0h] BYREF
  char *v108; // [rsp+758h] [rbp-8A0h]
  _BYTE v109[8]; // [rsp+760h] [rbp-898h] BYREF
  __int64 v110; // [rsp+768h] [rbp-890h] BYREF
  __int128 v111; // [rsp+778h] [rbp-880h]
  char v112; // [rsp+788h] [rbp-870h] BYREF
  char *v113; // [rsp+798h] [rbp-860h]
  float v114; // [rsp+7A0h] [rbp-858h] BYREF
  float v115; // [rsp+7A8h] [rbp-850h] BYREF
  char v116; // [rsp+7B0h] [rbp-848h]
  int v117; // [rsp+7B4h] [rbp-844h] BYREF
  _BYTE v118[24]; // [rsp+7B8h] [rbp-840h] BYREF
  _BYTE v119[24]; // [rsp+7D0h] [rbp-828h] BYREF
  int v120; // [rsp+7E8h] [rbp-810h] BYREF
  _BYTE v121[24]; // [rsp+7F0h] [rbp-808h] BYREF
  _BYTE v122[24]; // [rsp+808h] [rbp-7F0h] BYREF
  int v123; // [rsp+820h] [rbp-7D8h] BYREF
  _BYTE v124[24]; // [rsp+828h] [rbp-7D0h] BYREF
  _BYTE v125[24]; // [rsp+840h] [rbp-7B8h] BYREF
  int v126; // [rsp+858h] [rbp-7A0h] BYREF
  int v127; // [rsp+85Ch] [rbp-79Ch] BYREF
  int v128; // [rsp+860h] [rbp-798h] BYREF
  char v129; // [rsp+864h] [rbp-794h]
  _BYTE v130[24]; // [rsp+868h] [rbp-790h] BYREF
  _BYTE v131[24]; // [rsp+880h] [rbp-778h] BYREF
  _BYTE *v132; // [rsp+898h] [rbp-760h]
  _BYTE v133[24]; // [rsp+8A0h] [rbp-758h] BYREF
  char v134; // [rsp+8B8h] [rbp-740h] BYREF
  char *v135; // [rsp+8D8h] [rbp-720h]
  _BYTE v136[8]; // [rsp+8E0h] [rbp-718h] BYREF
  __int64 v137; // [rsp+8E8h] [rbp-710h] BYREF
  __int128 v138; // [rsp+8F8h] [rbp-700h]
  int v139; // [rsp+908h] [rbp-6F0h] BYREF
  int v140; // [rsp+90Ch] [rbp-6ECh] BYREF
  int v141; // [rsp+910h] [rbp-6E8h] BYREF
  char v142; // [rsp+918h] [rbp-6E0h] BYREF
  char *v143; // [rsp+938h] [rbp-6C0h]
  _BYTE v144[8]; // [rsp+940h] [rbp-6B8h] BYREF
  __int64 v145; // [rsp+948h] [rbp-6B0h] BYREF
  __int128 v146; // [rsp+958h] [rbp-6A0h]
  char v147; // [rsp+968h] [rbp-690h] BYREF
  char *v148; // [rsp+978h] [rbp-680h]
  float v149; // [rsp+980h] [rbp-678h] BYREF
  float v150; // [rsp+988h] [rbp-670h] BYREF
  char v151; // [rsp+990h] [rbp-668h] BYREF
  char *v152; // [rsp+9B0h] [rbp-648h]
  _BYTE v153[8]; // [rsp+9B8h] [rbp-640h] BYREF
  __int64 v154; // [rsp+9C0h] [rbp-638h] BYREF
  __int128 v155; // [rsp+9D0h] [rbp-628h]
  __int128 v156; // [rsp+9E0h] [rbp-618h] BYREF
  __int128 v157; // [rsp+9F0h] [rbp-608h] BYREF
  __int128 v158; // [rsp+A00h] [rbp-5F8h] BYREF
  __int128 v159; // [rsp+A10h] [rbp-5E8h] BYREF
  __int128 v160; // [rsp+A20h] [rbp-5D8h] BYREF
  __int128 v161; // [rsp+A30h] [rbp-5C8h] BYREF
  __int128 v162; // [rsp+A40h] [rbp-5B8h] BYREF
  __int128 v163; // [rsp+A50h] [rbp-5A8h] BYREF
  int v164; // [rsp+A60h] [rbp-598h]
  __int64 v165; // [rsp+A68h] [rbp-590h]
  float *v166; // [rsp+A70h] [rbp-588h]
  float *v167; // [rsp+A78h] [rbp-580h]
  __int64 v168; // [rsp+A80h] [rbp-578h]
  __int64 *v169; // [rsp+A88h] [rbp-570h]
  __int64 v170; // [rsp+A90h] [rbp-568h]
  __int64 *v171; // [rsp+A98h] [rbp-560h]
  __int64 v172; // [rsp+AA0h] [rbp-558h]
  __int64 v173; // [rsp+AA8h] [rbp-550h]
  __int64 *v174; // [rsp+AB0h] [rbp-548h]
  unsigned int *v175; // [rsp+AB8h] [rbp-540h]
  __int64 *v176; // [rsp+AC0h] [rbp-538h]
  __int64 v177; // [rsp+AC8h] [rbp-530h]
  __int64 v178; // [rsp+AD0h] [rbp-528h]
  __int64 v179; // [rsp+AD8h] [rbp-520h]
  __int64 v180; // [rsp+AE0h] [rbp-518h]
  __int64 v181; // [rsp+AE8h] [rbp-510h]
  __int64 v182; // [rsp+AF0h] [rbp-508h]
  __int64 *v183; // [rsp+AF8h] [rbp-500h]
  int *v184; // [rsp+B00h] [rbp-4F8h]
  __int64 *v185; // [rsp+B08h] [rbp-4F0h]
  __int64 v186; // [rsp+B10h] [rbp-4E8h]
  __int64 v187; // [rsp+B18h] [rbp-4E0h]
  __int64 *v188; // [rsp+B20h] [rbp-4D8h]
  __int64 v189; // [rsp+B28h] [rbp-4D0h]
  __int64 *v190; // [rsp+B30h] [rbp-4C8h]
  __int64 v191; // [rsp+B38h] [rbp-4C0h]
  __int64 v192; // [rsp+B40h] [rbp-4B8h]
  __int64 *v193; // [rsp+B48h] [rbp-4B0h]
  __int64 v194; // [rsp+B50h] [rbp-4A8h]
  __int64 *v195; // [rsp+B58h] [rbp-4A0h]
  __int64 v196; // [rsp+B60h] [rbp-498h]
  __int64 v197; // [rsp+B68h] [rbp-490h]
  __int64 *v198; // [rsp+B70h] [rbp-488h]
  __int64 v199; // [rsp+B78h] [rbp-480h]
  __int64 *v200; // [rsp+B80h] [rbp-478h]
  __int64 v201; // [rsp+B88h] [rbp-470h]
  __int64 v202; // [rsp+B90h] [rbp-468h]
  __int64 *v203; // [rsp+B98h] [rbp-460h]
  __int64 v204; // [rsp+BA0h] [rbp-458h]
  __int64 *v205; // [rsp+BA8h] [rbp-450h]
  __int64 v206; // [rsp+BB0h] [rbp-448h]
  __int64 v207; // [rsp+BB8h] [rbp-440h]
  __int64 *v208; // [rsp+BC0h] [rbp-438h]
  __int64 v209; // [rsp+BC8h] [rbp-430h]
  __int64 *v210; // [rsp+BD0h] [rbp-428h]
  __int64 v211; // [rsp+BD8h] [rbp-420h]
  __int64 v212; // [rsp+BE0h] [rbp-418h]
  __int64 *v213; // [rsp+BE8h] [rbp-410h]
  const char *v214; // [rsp+BF0h] [rbp-408h]
  __int64 v215; // [rsp+BF8h] [rbp-400h]
  __int64 *v216; // [rsp+C00h] [rbp-3F8h]
  __int64 v217; // [rsp+C08h] [rbp-3F0h]
  __int64 *v218; // [rsp+C10h] [rbp-3E8h]
  __int64 v219; // [rsp+C18h] [rbp-3E0h]
  __int64 v220; // [rsp+C20h] [rbp-3D8h]
  __int64 *v221; // [rsp+C28h] [rbp-3D0h]
  __int64 v222; // [rsp+C30h] [rbp-3C8h]
  __int64 *v223; // [rsp+C38h] [rbp-3C0h]
  __int64 v224; // [rsp+C40h] [rbp-3B8h]
  __int64 v225; // [rsp+C48h] [rbp-3B0h]
  __int64 *v226; // [rsp+C50h] [rbp-3A8h]
  __int64 v227; // [rsp+C58h] [rbp-3A0h]
  __int64 *v228; // [rsp+C60h] [rbp-398h]
  __int64 v229; // [rsp+C68h] [rbp-390h]
  __int64 v230; // [rsp+C70h] [rbp-388h]
  __int64 *v231; // [rsp+C78h] [rbp-380h]
  __int64 v232; // [rsp+C80h] [rbp-378h]
  __int64 v233; // [rsp+C88h] [rbp-370h]
  __int64 v234; // [rsp+C90h] [rbp-368h]
  __int64 v235; // [rsp+C98h] [rbp-360h]
  __int64 v236; // [rsp+CA0h] [rbp-358h]
  __int64 *v237; // [rsp+CA8h] [rbp-350h]
  int *v238; // [rsp+CB0h] [rbp-348h]
  __int64 *v239; // [rsp+CB8h] [rbp-340h]
  __int64 v240; // [rsp+CC0h] [rbp-338h]
  __int64 v241; // [rsp+CC8h] [rbp-330h]
  __int64 *v242; // [rsp+CD0h] [rbp-328h]
  __int64 v243; // [rsp+CD8h] [rbp-320h]
  __int64 *v244; // [rsp+CE0h] [rbp-318h]
  __int64 v245; // [rsp+CE8h] [rbp-310h]
  float *v246; // [rsp+CF0h] [rbp-308h]
  float *v247; // [rsp+CF8h] [rbp-300h]
  __int64 v248; // [rsp+D00h] [rbp-2F8h]
  __int64 *v249; // [rsp+D08h] [rbp-2F0h]
  __int64 v250; // [rsp+D10h] [rbp-2E8h]
  __int64 *v251; // [rsp+D18h] [rbp-2E0h]
  __int64 v252; // [rsp+D20h] [rbp-2D8h]
  __int64 v253; // [rsp+D28h] [rbp-2D0h]
  __int64 *v254; // [rsp+D30h] [rbp-2C8h]
  unsigned int *v255; // [rsp+D38h] [rbp-2C0h]
  __int64 *v256; // [rsp+D40h] [rbp-2B8h]
  __int64 v257; // [rsp+D48h] [rbp-2B0h]
  __int64 v258; // [rsp+D50h] [rbp-2A8h]
  __int64 v259; // [rsp+D58h] [rbp-2A0h]
  __int64 v260; // [rsp+D60h] [rbp-298h]
  __int64 v261; // [rsp+D68h] [rbp-290h]
  __int64 v262; // [rsp+D70h] [rbp-288h]
  __int64 v263; // [rsp+D78h] [rbp-280h]
  __int64 v264; // [rsp+D80h] [rbp-278h]
  __int64 v265; // [rsp+D88h] [rbp-270h]
  __int64 v266; // [rsp+D90h] [rbp-268h]
  __int64 v267; // [rsp+D98h] [rbp-260h]
  __int64 v268; // [rsp+DA0h] [rbp-258h]
  __int64 v269; // [rsp+DA8h] [rbp-250h]
  __int64 v270; // [rsp+DB0h] [rbp-248h]
  __int64 v271; // [rsp+DB8h] [rbp-240h]
  __int64 v272; // [rsp+DC0h] [rbp-238h]
  __int64 v273; // [rsp+DC8h] [rbp-230h]
  __int64 v274; // [rsp+DD0h] [rbp-228h]
  int v275; // [rsp+DD8h] [rbp-220h]
  __int64 v276; // [rsp+DE0h] [rbp-218h]
  char v277; // [rsp+DE8h] [rbp-210h]
  __int64 v278; // [rsp+DF0h] [rbp-208h]
  char v279; // [rsp+DF8h] [rbp-200h]
  __int64 v280; // [rsp+E00h] [rbp-1F8h]
  char v281; // [rsp+E08h] [rbp-1F0h]
  __int64 v282; // [rsp+E10h] [rbp-1E8h]
  __int64 v283; // [rsp+E18h] [rbp-1E0h]
  __int64 v284; // [rsp+E20h] [rbp-1D8h]
  __int64 v285; // [rsp+E28h] [rbp-1D0h]
  __int64 v286; // [rsp+E30h] [rbp-1C8h]
  __int64 v287; // [rsp+E38h] [rbp-1C0h]
  __int64 v288; // [rsp+E40h] [rbp-1B8h]
  __int64 *v289; // [rsp+E48h] [rbp-1B0h]
  __int64 v290; // [rsp+E50h] [rbp-1A8h]
  char v291; // [rsp+E58h] [rbp-1A0h]
  __int64 v292; // [rsp+E60h] [rbp-198h]
  char v293; // [rsp+E68h] [rbp-190h]
  __int64 v294; // [rsp+E70h] [rbp-188h]
  char v295; // [rsp+E78h] [rbp-180h]
  __int64 v296; // [rsp+E80h] [rbp-178h]
  __int64 v297; // [rsp+E88h] [rbp-170h]
  __int64 *v298; // [rsp+E90h] [rbp-168h]
  __int64 v299; // [rsp+E98h] [rbp-160h]
  __int64 *v300; // [rsp+EA0h] [rbp-158h]
  __int64 v301; // [rsp+EA8h] [rbp-150h]
  __int64 v302; // [rsp+EB0h] [rbp-148h]
  __int64 *v303; // [rsp+EB8h] [rbp-140h]
  __int64 v304; // [rsp+EC0h] [rbp-138h]
  __int64 *v305; // [rsp+EC8h] [rbp-130h]
  __int64 v306; // [rsp+ED0h] [rbp-128h]
  __int64 v307; // [rsp+ED8h] [rbp-120h]
  __int64 *v308; // [rsp+EE0h] [rbp-118h]
  __int64 v309; // [rsp+EE8h] [rbp-110h]
  __int64 *v310; // [rsp+EF0h] [rbp-108h]
  __int64 v311; // [rsp+EF8h] [rbp-100h]
  __int64 v312; // [rsp+F00h] [rbp-F8h]
  __int64 *v313; // [rsp+F08h] [rbp-F0h]
  __int64 v314; // [rsp+F10h] [rbp-E8h]
  __int64 *v315; // [rsp+F18h] [rbp-E0h]
  __int64 v316; // [rsp+F20h] [rbp-D8h]
  __int64 v317; // [rsp+F28h] [rbp-D0h]
  __int64 *v318; // [rsp+F30h] [rbp-C8h]
  __int64 v319; // [rsp+F38h] [rbp-C0h]
  __int64 v320; // [rsp+F40h] [rbp-B8h]
  __int64 v321; // [rsp+F48h] [rbp-B0h]
  __int64 v322; // [rsp+F50h] [rbp-A8h]
  __int64 v323; // [rsp+F58h] [rbp-A0h]
  __int64 *v324; // [rsp+F60h] [rbp-98h]
  int *v325; // [rsp+F68h] [rbp-90h]
  __int64 *v326; // [rsp+F70h] [rbp-88h]
  __int64 v327; // [rsp+F78h] [rbp-80h]
  float *v328; // [rsp+F80h] [rbp-78h]
  float *v329; // [rsp+F88h] [rbp-70h]
  __int64 v330; // [rsp+F90h] [rbp-68h]
  __int64 v331; // [rsp+F98h] [rbp-60h]
  __int64 v332; // [rsp+FA0h] [rbp-58h]
  __int64 v333; // [rsp+FA8h] [rbp-50h]
  __int64 v334; // [rsp+FB0h] [rbp-48h]
  int *v335; // [rsp+FB8h] [rbp-40h]
  __int64 *v336; // [rsp+FC0h] [rbp-38h]
  __int64 v337; // [rsp+FC8h] [rbp-30h]
  __int64 v338; // [rsp+FD0h] [rbp-28h]

  v3 = v51;
  for ( i = 998; i != 0; --i )
    *v3++ = -858993460;
  v164 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB102E);
  v165 = **a1 + 80;
  sub_7FF88C591570(v51, aLegitActiveWea_0);
  *(_DWORD *)sub_7FF88C593880(v165, (__int64)v51) = a2;
  sub_7FF88C592D60(v51);
  v99 = &v98;
  v166 = sub_7FF88C6306F0(&v101, 0.0, X);
  v167 = sub_7FF88C6306F0(&v100, *(float *)&dword_7FF88CA69F88, *(float *)&dword_7FF88CA771AC);
  v156 = *(_OWORD *)sub_7FF88C7F5BF0(v99, v166, v167);
  sub_7FF88C7B76D0((__int64)aAimbotLegit, (float *)&v156, 0, a3, *(float *)&dword_7FF88CAE22F4, 0.0, 0.0);
  v168 = **a1;
  v169 = a1[1];
  v5 = sub_7FF88C82CBC0(v169, aEnabled_17);
  sub_7FF88C591570(v52, v5);
  v6 = (unsigned __int8 *)sub_7FF88C5938C0(v168, (__int64)v52);
  sub_7FF88C7BE890((__int64)aEnabled_16, v6, 0);
  sub_7FF88C592D60(v52);
  v170 = **a1 + 80;
  v171 = a1[1];
  v7 = sub_7FF88C82CBC0(v171, aKeyStyle_3);
  sub_7FF88C591570(v54, v7);
  v172 = sub_7FF88C593880(v170, (__int64)v54);
  v173 = **a1 + 80;
  v174 = a1[1];
  v8 = sub_7FF88C82CBC0(v174, aKey_5);
  sub_7FF88C591570(v53, v8);
  v175 = (unsigned int *)sub_7FF88C593880(v173, (__int64)v53);
  v176 = a1[1];
  v177 = sub_7FF88C82CBC0(v176, aUiKey);
  sub_7FF88C7C8CD0(v177, v175, v172, 0.0);
  sub_7FF88C592D60(v53);
  sub_7FF88C592D60(v54);
  v103 = &v102;
  v178 = sub_7FF88C5DFB00((__int64)v104);
  v56[0] = aHead_0;
  v56[1] = aHeadChestStoma;
  v106 = *(_OWORD *)sub_7FF88C5E0EC0(&v105, (__int64)v56, (__int64)v57);
  v157 = v106;
  v179 = sub_7FF88C7F5370((__int64)v103, (__int64)&v157, v178);
  v180 = v179;
  v181 = v179;
  v182 = **a1 + 80;
  v183 = a1[1];
  v9 = sub_7FF88C82CBC0(v183, aHitbox_2);
  sub_7FF88C591570(v55, v9);
  v184 = (int *)sub_7FF88C593880(v182, (__int64)v55);
  v185 = a1[2];
  v186 = sub_7FF88C82D0A0(v185, &byte_7FF88CA69396, aHitbox_2);
  sub_7FF88C7C0A00(v186, v184, v181, 0.0, dword_7FF88CA771C0, 0, 0);
  sub_7FF88C592D60(v55);
  v187 = **a1 + 160;
  v188 = a1[1];
  v10 = sub_7FF88C82CBC0(v188, aMaxfov_1);
  sub_7FF88C591570(v58, v10);
  v189 = sub_7FF88C5E8060(v187, v58);
  v190 = a1[2];
  v191 = sub_7FF88C82D0A0(v190, aMaximumFov, aMaxfov_1);
  LODWORD(v48) = dword_7FF88CA57BA4;
  sub_7FF88C7C0970(v191, v189, v11, v12, a1f_2, v48);
  sub_7FF88C592D60(v58);
  v192 = **a1 + 160;
  v193 = a1[1];
  v13 = sub_7FF88C82CBC0(v193, aSpeed_2);
  sub_7FF88C591570(v59, v13);
  v194 = sub_7FF88C5E8060(v192, v59);
  v195 = a1[2];
  v196 = sub_7FF88C82D0A0(v195, aSpeed_3, aSpeed_2);
  LODWORD(v49) = dword_7FF88CA57BA4;
  sub_7FF88C7C0970(v196, v194, v14, v15, "%.2f", v49);
  sub_7FF88C592D60(v59);
  v197 = **a1 + 160;
  v198 = a1[1];
  v16 = sub_7FF88C82CBC0(v198, aSpeedatk_1);
  sub_7FF88C591570(v60, v16);
  v199 = sub_7FF88C5E8060(v197, v60);
  v200 = a1[2];
  v201 = sub_7FF88C82D0A0(v200, aSpeedInAttack, aSpeedatk_1);
  LODWORD(v50) = dword_7FF88CA57BA4;
  sub_7FF88C7C0970(v201, v199, v17, v18, "%.2f", v50);
  sub_7FF88C592D60(v60);
  v202 = **a1 + 80;
  v203 = a1[1];
  v19 = sub_7FF88C82CBC0(v203, aSpeedscale_1);
  sub_7FF88C591570(v61, v19);
  v204 = sub_7FF88C593880(v202, (__int64)v61);
  v205 = a1[2];
  v206 = sub_7FF88C82D0A0(v205, aSpeedScaleFov, aSpeedscale_1);
  sub_7FF88C7C08D0(v206, v204, 0, 100, aD_11, 0, 1, 0, 0);
  sub_7FF88C592D60(v61);
  v207 = **a1 + 80;
  v208 = a1[1];
  v20 = sub_7FF88C82CBC0(v208, aReactiontime_4);
  sub_7FF88C591570(v62, v20);
  v209 = sub_7FF88C593880(v207, (__int64)v62);
  v210 = a1[2];
  v211 = sub_7FF88C82D0A0(v210, aReactionTime, aReactiontime_4);
  sub_7FF88C7C08D0(v211, v209, 0, 300, aDms, 0, 1, 0, 0);
  sub_7FF88C592D60(v62);
  v212 = **a1 + 80;
  v213 = a1[1];
  v21 = sub_7FF88C82CBC0(v213, aMaxLockontime_0);
  sub_7FF88C591570(v64, v21);
  if ( *(int *)sub_7FF88C593880(v212, (__int64)v64) < 200 )
    v214 = aDms;
  else
    v214 = (const char *)&unk_7FF88CADEBE8;
  v215 = **a1 + 80;
  v216 = a1[1];
  v22 = sub_7FF88C82CBC0(v216, aMaxLockontime_0);
  sub_7FF88C591570(v63, v22);
  v217 = sub_7FF88C593880(v215, (__int64)v63);
  v218 = a1[2];
  v219 = sub_7FF88C82D0A0(v218, aMaximumLockOnT, aMaxLockontime_0);
  sub_7FF88C7C08D0(v219, v217, 0, 200, v214, 0, 1, 0, 0);
  sub_7FF88C592D60(v63);
  sub_7FF88C592D60(v64);
  sub_7FF88C7CA440((__int64)aRecoilCompensa, 0);
  v220 = **a1 + 80;
  v221 = a1[1];
  v23 = sub_7FF88C82CBC0(v221, aRecoilcomp_2);
  sub_7FF88C591570(v65, v23);
  v222 = sub_7FF88C593880(v220, (__int64)v65);
  v223 = a1[2];
  v224 = sub_7FF88C82D0A0(v223, &byte_7FF88CA69396, aRecoilcomp_2);
  sub_7FF88C7C08D0(v224, v222, 0, 100, aD_11, 0, 1, 0, 0);
  sub_7FF88C592D60(v65);
  v225 = **a1 + 80;
  v226 = a1[1];
  v24 = sub_7FF88C82CBC0(v226, aRecoilcompY_2);
  sub_7FF88C591570(v66, v24);
  v227 = sub_7FF88C593880(v225, (__int64)v66);
  v228 = a1[2];
  v229 = sub_7FF88C82D0A0(v228, &byte_7FF88CA69396, aRecoilcompY_2);
  sub_7FF88C7C08D0(v229, v227, 0, 100, aD_11, 0, 1, 0, 0);
  sub_7FF88C592D60(v66);
  v230 = **a1;
  v231 = a1[1];
  v25 = sub_7FF88C82CBC0(v231, aQuickstop_0);
  sub_7FF88C591570(v67, v25);
  v26 = (unsigned __int8 *)sub_7FF88C5938C0(v230, (__int64)v67);
  sub_7FF88C7BE890((__int64)aQuickStop, v26, 0);
  sub_7FF88C592D60(v67);
  v108 = &v107;
  v232 = sub_7FF88C5DFB00((__int64)v109);
  v69[0] = asc_7FF88CACAA60;
  v69[1] = aInAir;
  v69[2] = aCrouching;
  v69[3] = aMoving;
  v111 = *(_OWORD *)sub_7FF88C5E0EC0(&v110, (__int64)v69, (__int64)v70);
  v158 = v111;
  v233 = sub_7FF88C7F5370((__int64)v108, (__int64)&v158, v232);
  v234 = v233;
  v235 = v233;
  v236 = **a1 + 80;
  v237 = a1[1];
  v27 = sub_7FF88C82CBC0(v237, aConditions_2);
  sub_7FF88C591570(v68, v27);
  v238 = (int *)sub_7FF88C593880(v236, (__int64)v68);
  v239 = a1[2];
  v240 = sub_7FF88C82D0A0(v239, aAimConditions, aConditions_2);
  sub_7FF88C7C0A00(v240, v238, v235, 0.0, dword_7FF88CA771C0, 0, 0);
  sub_7FF88C592D60(v68);
  v241 = **a1 + 80;
  v242 = a1[1];
  v28 = sub_7FF88C82CBC0(v242, aSwitchDelay_0);
  sub_7FF88C591570(v71, v28);
  v243 = sub_7FF88C593880(v241, (__int64)v71);
  v244 = a1[2];
  v245 = sub_7FF88C82D0A0(v244, aTargetSwitchDe, aSwitchDelay_0);
  sub_7FF88C7C08D0(v245, v243, 0, 1000, aDms, 0, 1, 0, 0);
  sub_7FF88C592D60(v71);
  sub_7FF88C817F50(aLegit_0, aAimbot_0, 0);
  sub_7FF88C7B9C60();
  v113 = &v112;
  v246 = sub_7FF88C6306F0(&v115, *(float *)&dword_7FF88CA771A8, X);
  v247 = sub_7FF88C6306F0(&v114, *(float *)&dword_7FF88CA69F88, *(float *)&dword_7FF88CA69F8C);
  v159 = *(_OWORD *)sub_7FF88C7F5BF0(v113, v246, v247);
  sub_7FF88C7B76D0(
    (__int64)aTriggerbot,
    (float *)&v159,
    0,
    a3,
    *(float *)&dword_7FF88CAE22F4,
    *(float *)&dword_7FF88CACAC90,
    0.0);
  v248 = **a1;
  v249 = a1[3];
  v29 = sub_7FF88C82CE30(v249, aEnabled_17);
  sub_7FF88C591570(v72, v29);
  v30 = (unsigned __int8 *)sub_7FF88C5938C0(v248, (__int64)v72);
  sub_7FF88C7BE890((__int64)aEnabled_16, v30, 0);
  sub_7FF88C592D60(v72);
  v250 = **a1 + 80;
  v251 = a1[3];
  v31 = sub_7FF88C82CE30(v251, aKeyStyle_3);
  sub_7FF88C591570(v74, v31);
  v252 = sub_7FF88C593880(v250, (__int64)v74);
  v253 = **a1 + 80;
  v254 = a1[3];
  v32 = sub_7FF88C82CE30(v254, aKey_5);
  sub_7FF88C591570(v73, v32);
  v255 = (unsigned int *)sub_7FF88C593880(v253, (__int64)v73);
  v256 = a1[3];
  v257 = sub_7FF88C82CE30(v256, aUiKey);
  sub_7FF88C7C8CD0(v257, v255, v252, 0.0);
  sub_7FF88C592D60(v73);
  sub_7FF88C592D60(v74);
  v258 = **a1 + 320;
  sub_7FF88C591570(v76, aTriggerHitboxe_3);
  v75 = sub_7FF88C5E8120(v258, v76);
  sub_7FF88C592D60(v76);
  v117 = 0;
  v259 = sub_7FF88C655160(v75, v118, &v117);
  v260 = v259;
  v164 |= 1u;
  v261 = v259;
  v262 = sub_7FF88C653B30(v75, v119);
  v263 = v262;
  v164 |= 2u;
  v264 = v262;
  if ( (unsigned __int8)sub_7FF88C634430(v261, v262) == 0 )
    goto LABEL_11;
  v120 = 1;
  v265 = sub_7FF88C655160(v75, v121, &v120);
  v266 = v265;
  v164 |= 4u;
  v267 = v265;
  v268 = sub_7FF88C653B30(v75, v122);
  v269 = v268;
  v164 |= 8u;
  v270 = v268;
  if ( (unsigned __int8)sub_7FF88C634430(v267, v268) == 0 )
    goto LABEL_11;
  v123 = 2;
  v271 = sub_7FF88C655160(v75, v124, &v123);
  v164 |= 0x10u;
  v272 = v271;
  v273 = sub_7FF88C653B30(v75, v125);
  v164 |= 0x20u;
  v274 = v273;
  if ( (unsigned __int8)sub_7FF88C634430(v272, v273) != 0 )
    v275 = 1;
  else
LABEL_11:
    v275 = 0;
  v116 = v275;
  if ( (v164 & 0x20) != 0 )
  {
    v164 &= ~0x20u;
    sub_7FF88C5E48D0(v125);
  }
  if ( (v164 & 0x10) != 0 )
  {
    v164 &= ~0x10u;
    sub_7FF88C5E48D0(v124);
  }
  if ( (v164 & 8) != 0 )
  {
    v164 &= ~8u;
    sub_7FF88C5E48D0(v122);
  }
  if ( (v164 & 4) != 0 )
  {
    v164 &= ~4u;
    sub_7FF88C5E48D0(v121);
  }
  if ( (v164 & 2) != 0 )
  {
    v164 &= ~2u;
    sub_7FF88C5E48D0(v119);
  }
  if ( (v164 & 1) != 0 )
  {
    v164 &= ~1u;
    sub_7FF88C5E48D0(v118);
  }
  if ( v116 != 0 )
  {
    v276 = **a1;
    sub_7FF88C591570(v77, aTriggerHeadHb_1);
    v277 = *(_BYTE *)sub_7FF88C5938C0(v276, (__int64)v77);
    v126 = 0;
    v33 = (_BYTE *)sub_7FF88C5E7EA0(v75, &v126);
    *v33 = v277;
    sub_7FF88C592D60(v77);
    v278 = **a1;
    sub_7FF88C591570(v78, aTriggerChestHb_1);
    v279 = *(_BYTE *)sub_7FF88C5938C0(v278, (__int64)v78);
    v127 = 1;
    v34 = (_BYTE *)sub_7FF88C5E7EA0(v75, &v127);
    *v34 = v279;
    sub_7FF88C592D60(v78);
    v280 = **a1;
    sub_7FF88C591570(v79, aTriggerStomach_1);
    v281 = *(_BYTE *)sub_7FF88C5938C0(v280, (__int64)v79);
    v128 = 2;
    v35 = (_BYTE *)sub_7FF88C5E7EA0(v75, &v128);
    *v35 = v281;
    sub_7FF88C592D60(v79);
  }
  sub_7FF88C64FC10(v80, 24);
  sub_7FF88C8639D0(v75, v80);
  while ( 1 )
  {
    v282 = sub_7FF88C653B30(v75, v130);
    v129 = sub_7FF88C634E10(v80, v282);
    sub_7FF88C5E48D0(v130);
    if ( v129 == 0 )
      break;
    if ( *(int *)sub_7FF88C6359C0(v80) >= 0 && *(int *)sub_7FF88C6359C0(v80) <= 2 )
    {
      sub_7FF88C859080(v80);
    }
    else
    {
      v132 = v131;
      v283 = sub_7FF88C8546C0(v131, v80);
      v284 = sub_7FF88C852DE0(v75, v133, v283);
      sub_7FF88C857BA0(v80, v284);
      sub_7FF88C5E48D0(v133);
    }
  }
  sub_7FF88C5E48D0(v80);
  v135 = &v134;
  v285 = sub_7FF88C5DFB00((__int64)v136);
  v81[0] = aHead_0;
  v81[1] = aChest_0;
  v81[2] = aStomach_0;
  v138 = *(_OWORD *)sub_7FF88C5E0EC0(&v137, (__int64)v81, (__int64)v82);
  v160 = v138;
  v286 = sub_7FF88C7F5370((__int64)v135, (__int64)&v160, v285);
  v287 = v286;
  v288 = v286;
  v289 = a1[2];
  v290 = sub_7FF88C82D0A0(v289, &byte_7FF88CA69396, aTriggerHitboxe_3);
  sub_7FF88C7C5C10(v290, v75, v288);
  v139 = 0;
  v291 = *(_BYTE *)sub_7FF88C5E7EA0(v75, &v139);
  v292 = **a1;
  sub_7FF88C591570(v83, aTriggerHeadHb_1);
  v36 = (_BYTE *)sub_7FF88C5938C0(v292, (__int64)v83);
  *v36 = v291;
  sub_7FF88C592D60(v83);
  v140 = 1;
  v293 = *(_BYTE *)sub_7FF88C5E7EA0(v75, &v140);
  v294 = **a1;
  sub_7FF88C591570(v84, aTriggerChestHb_1);
  v37 = (_BYTE *)sub_7FF88C5938C0(v294, (__int64)v84);
  *v37 = v293;
  sub_7FF88C592D60(v84);
  v141 = 2;
  v295 = *(_BYTE *)sub_7FF88C5E7EA0(v75, &v141);
  v296 = **a1;
  sub_7FF88C591570(v85, aTriggerStomach_1);
  v38 = (_BYTE *)sub_7FF88C5938C0(v296, (__int64)v85);
  *v38 = v295;
  sub_7FF88C592D60(v85);
  v297 = **a1 + 80;
  v298 = a1[3];
  v39 = sub_7FF88C82CE30(v298, aHitchance_1);
  sub_7FF88C591570(v86, v39);
  v299 = sub_7FF88C593880(v297, (__int64)v86);
  v300 = a1[2];
  v301 = sub_7FF88C82D0A0(v300, aMinimumHitChan, aTHitchance);
  sub_7FF88C7C08D0(v301, v299, 0, 100, aD_11, 0, 1, 0, 0);
  sub_7FF88C592D60(v86);
  v302 = **a1 + 80;
  v303 = a1[3];
  v40 = sub_7FF88C82CE30(v303, aMindamage_2);
  sub_7FF88C591570(v87, v40);
  v304 = sub_7FF88C593880(v302, (__int64)v87);
  v305 = a1[2];
  v306 = sub_7FF88C82D0A0(v305, aMinimumDamage, aTMindamage);
  sub_7FF88C7C08D0(v306, v304, 1, 100, aD_9, 0, 1, 0, 0);
  sub_7FF88C592D60(v87);
  v307 = **a1 + 80;
  v308 = a1[3];
  v41 = sub_7FF88C82CE30(v308, aReactiontime_4);
  sub_7FF88C591570(v88, v41);
  v309 = sub_7FF88C593880(v307, (__int64)v88);
  v310 = a1[2];
  v311 = sub_7FF88C82D0A0(v310, aReactionTime, aTReactiontime);
  sub_7FF88C7C08D0(v311, v309, 0, 400, aDms, 0, 1, 0, 0);
  sub_7FF88C592D60(v88);
  v312 = **a1 + 80;
  v313 = a1[3];
  v42 = sub_7FF88C82CE30(v313, aDelay_2);
  sub_7FF88C591570(v89, v42);
  v314 = sub_7FF88C593880(v312, (__int64)v89);
  v315 = a1[2];
  v316 = sub_7FF88C82D0A0(v315, aDelay_3, aTDelay);
  sub_7FF88C7C08D0(v316, v314, 0, 200, aDms, 0, 1, 0, 0);
  sub_7FF88C592D60(v89);
  v317 = **a1;
  v318 = a1[3];
  v43 = sub_7FF88C82CE30(v318, aBurst_1);
  sub_7FF88C591570(v90, v43);
  v44 = (unsigned __int8 *)sub_7FF88C5938C0(v317, (__int64)v90);
  sub_7FF88C7BE890((__int64)aBurstFire, v44, 0);
  sub_7FF88C592D60(v90);
  v143 = &v142;
  v319 = sub_7FF88C5DFB00((__int64)v144);
  v92[0] = asc_7FF88CACAA60;
  v92[1] = aInAir;
  v92[2] = aCrouching;
  v92[3] = aMoving;
  v146 = *(_OWORD *)sub_7FF88C5E0EC0(&v145, (__int64)v92, (__int64)v93);
  v161 = v146;
  v320 = sub_7FF88C7F5370((__int64)v143, (__int64)&v161, v319);
  v321 = v320;
  v322 = v320;
  v323 = **a1 + 80;
  v324 = a1[3];
  v45 = sub_7FF88C82CE30(v324, aConditions_2);
  sub_7FF88C591570(v91, v45);
  v325 = (int *)sub_7FF88C593880(v323, (__int64)v91);
  v326 = a1[2];
  v327 = sub_7FF88C82D0A0(v326, aShootCondition, aTConditions);
  sub_7FF88C7C0A00(v327, v325, v322, 0.0, dword_7FF88CA771C0, 0, 0);
  sub_7FF88C592D60(v91);
  sub_7FF88C817F50(aLegit_0, aTriggerbot_0, 0);
  sub_7FF88C7B9C60();
  v148 = &v147;
  v328 = sub_7FF88C6306F0(&v150, *(float *)&dword_7FF88CA771A8, *(float *)&dword_7FF88CACAC7C);
  v329 = sub_7FF88C6306F0(&v149, *(float *)&dword_7FF88CA69F88, *(float *)&dword_7FF88CA57BA4);
  v162 = *(_OWORD *)sub_7FF88C7F5BF0(v148, v328, v329);
  sub_7FF88C7B76D0((__int64)aOtherLegit, (float *)&v162, 0, a3, *(float *)&dword_7FF88CAE22F8, 0.0, 0.0);
  v152 = &v151;
  v330 = sub_7FF88C5DFB00((__int64)v153);
  v95[0] = aOff;
  v95[1] = aLow;
  v95[2] = aMedium;
  v95[3] = aHigh;
  v95[4] = aMaximum;
  v155 = *(_OWORD *)sub_7FF88C5E0EC0(&v154, (__int64)v95, (__int64)v96);
  v163 = v155;
  v331 = sub_7FF88C7F5370((__int64)v152, (__int64)&v163, v330);
  v332 = v331;
  v333 = v331;
  v334 = **a1 + 80;
  sub_7FF88C591570(v94, aAccuracyboost_0);
  v335 = (int *)sub_7FF88C593880(v334, (__int64)v94);
  v336 = a1[2];
  v337 = sub_7FF88C82D0A0(v336, aAccuracyBoost, aAccboost);
  sub_7FF88C7C0A00(v337, v335, v333, 0.0, dword_7FF88CA771C0, 0, 0);
  sub_7FF88C592D60(v94);
  v338 = **a1;
  sub_7FF88C591570(v97, aStandRecoilcom_1);
  v46 = (unsigned __int8 *)sub_7FF88C5938C0(v338, (__int64)v97);
  sub_7FF88C7BE890((__int64)aStandaloneReco, v46, 0);
  sub_7FF88C592D60(v97);
  sub_7FF88C817F50(aLegit_0, aOther_0, 0);
  return sub_7FF88C7B9C60();
}
