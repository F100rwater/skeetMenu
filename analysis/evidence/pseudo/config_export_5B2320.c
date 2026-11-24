// Hidden C++ exception states: #wind=238
double __fastcall sub_7FF88C5B2320(__int64 a1, int a2)
{
  char *v2; // rdi
  __int64 i; // rcx
  const char *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  char v19; // [rsp+40h] [rbp-3868h] BYREF
  _BYTE v20[48]; // [rsp+48h] [rbp-3860h] BYREF
  __int64 v21; // [rsp+78h] [rbp-3830h]
  _BYTE v22[32]; // [rsp+88h] [rbp-3820h] BYREF
  _BYTE v23[16]; // [rsp+A8h] [rbp-3800h] BYREF
  __int64 v24; // [rsp+B8h] [rbp-37F0h]
  _BYTE v25[40]; // [rsp+C0h] [rbp-37E8h] BYREF
  _BYTE v26[40]; // [rsp+E8h] [rbp-37C0h] BYREF
  _BYTE v27[40]; // [rsp+110h] [rbp-3798h] BYREF
  _BYTE v28[40]; // [rsp+138h] [rbp-3770h] BYREF
  _BYTE v29[40]; // [rsp+160h] [rbp-3748h] BYREF
  __int64 v30; // [rsp+188h] [rbp-3720h]
  _BYTE v31[32]; // [rsp+198h] [rbp-3710h] BYREF
  _BYTE v32[16]; // [rsp+1B8h] [rbp-36F0h] BYREF
  __int64 v33; // [rsp+1C8h] [rbp-36E0h]
  _BYTE v34[40]; // [rsp+1D0h] [rbp-36D8h] BYREF
  _BYTE v35[40]; // [rsp+1F8h] [rbp-36B0h] BYREF
  _BYTE v36[40]; // [rsp+220h] [rbp-3688h] BYREF
  _BYTE v37[40]; // [rsp+248h] [rbp-3660h] BYREF
  _BYTE v38[40]; // [rsp+270h] [rbp-3638h] BYREF
  __int64 v39; // [rsp+298h] [rbp-3610h]
  _BYTE v40[32]; // [rsp+2A8h] [rbp-3600h] BYREF
  _BYTE v41[16]; // [rsp+2C8h] [rbp-35E0h] BYREF
  __int64 v42; // [rsp+2D8h] [rbp-35D0h]
  _BYTE v43[40]; // [rsp+2E0h] [rbp-35C8h] BYREF
  _BYTE v44[40]; // [rsp+308h] [rbp-35A0h] BYREF
  _BYTE v45[40]; // [rsp+330h] [rbp-3578h] BYREF
  _BYTE v46[40]; // [rsp+358h] [rbp-3550h] BYREF
  _BYTE v47[40]; // [rsp+380h] [rbp-3528h] BYREF
  __int64 v48; // [rsp+3A8h] [rbp-3500h]
  _BYTE v49[32]; // [rsp+3B8h] [rbp-34F0h] BYREF
  _BYTE v50[16]; // [rsp+3D8h] [rbp-34D0h] BYREF
  __int64 v51; // [rsp+3E8h] [rbp-34C0h]
  _BYTE v52[40]; // [rsp+3F0h] [rbp-34B8h] BYREF
  _BYTE v53[40]; // [rsp+418h] [rbp-3490h] BYREF
  _BYTE v54[40]; // [rsp+440h] [rbp-3468h] BYREF
  _BYTE v55[40]; // [rsp+468h] [rbp-3440h] BYREF
  _BYTE v56[40]; // [rsp+490h] [rbp-3418h] BYREF
  __int64 v57; // [rsp+4B8h] [rbp-33F0h]
  _BYTE v58[32]; // [rsp+4C8h] [rbp-33E0h] BYREF
  _BYTE v59[16]; // [rsp+4E8h] [rbp-33C0h] BYREF
  __int64 v60; // [rsp+4F8h] [rbp-33B0h]
  _BYTE v61[48]; // [rsp+508h] [rbp-33A0h] BYREF
  __int64 v62; // [rsp+538h] [rbp-3370h]
  _BYTE v63[32]; // [rsp+548h] [rbp-3360h] BYREF
  _BYTE v64[16]; // [rsp+568h] [rbp-3340h] BYREF
  unsigned int *v65; // [rsp+578h] [rbp-3330h]
  _BYTE v66[40]; // [rsp+580h] [rbp-3328h] BYREF
  _BYTE v67[40]; // [rsp+5A8h] [rbp-3300h] BYREF
  _BYTE v68[40]; // [rsp+5D0h] [rbp-32D8h] BYREF
  _BYTE v69[40]; // [rsp+5F8h] [rbp-32B0h] BYREF
  _BYTE v70[40]; // [rsp+620h] [rbp-3288h] BYREF
  _BYTE v71[40]; // [rsp+648h] [rbp-3260h] BYREF
  __int64 v72; // [rsp+670h] [rbp-3238h]
  int j; // [rsp+678h] [rbp-3230h]
  unsigned int *v74; // [rsp+680h] [rbp-3228h]
  char v75; // [rsp+688h] [rbp-3220h]
  int k; // [rsp+68Ch] [rbp-321Ch]
  bool v77; // [rsp+690h] [rbp-3218h]
  _BYTE v78[48]; // [rsp+6A8h] [rbp-3200h] BYREF
  _BYTE v79[40]; // [rsp+6D8h] [rbp-31D0h] BYREF
  _BYTE v80[40]; // [rsp+700h] [rbp-31A8h] BYREF
  _BYTE v81[40]; // [rsp+728h] [rbp-3180h] BYREF
  _BYTE v82[40]; // [rsp+750h] [rbp-3158h] BYREF
  _BYTE v83[40]; // [rsp+778h] [rbp-3130h] BYREF
  _BYTE v84[40]; // [rsp+7A0h] [rbp-3108h] BYREF
  _BYTE v85[40]; // [rsp+7C8h] [rbp-30E0h] BYREF
  _BYTE v86[40]; // [rsp+7F0h] [rbp-30B8h] BYREF
  _BYTE v87[40]; // [rsp+818h] [rbp-3090h] BYREF
  _BYTE v88[40]; // [rsp+840h] [rbp-3068h] BYREF
  _BYTE v89[40]; // [rsp+868h] [rbp-3040h] BYREF
  _BYTE v90[40]; // [rsp+890h] [rbp-3018h] BYREF
  _BYTE v91[40]; // [rsp+8B8h] [rbp-2FF0h] BYREF
  _BYTE v92[40]; // [rsp+8E0h] [rbp-2FC8h] BYREF
  _BYTE v93[40]; // [rsp+908h] [rbp-2FA0h] BYREF
  _BYTE v94[40]; // [rsp+930h] [rbp-2F78h] BYREF
  _BYTE v95[40]; // [rsp+958h] [rbp-2F50h] BYREF
  _BYTE v96[40]; // [rsp+980h] [rbp-2F28h] BYREF
  _BYTE v97[40]; // [rsp+9A8h] [rbp-2F00h] BYREF
  _BYTE v98[40]; // [rsp+9D0h] [rbp-2ED8h] BYREF
  _BYTE v99[40]; // [rsp+9F8h] [rbp-2EB0h] BYREF
  _BYTE v100[40]; // [rsp+A20h] [rbp-2E88h] BYREF
  _BYTE v101[40]; // [rsp+A48h] [rbp-2E60h] BYREF
  _BYTE v102[40]; // [rsp+A70h] [rbp-2E38h] BYREF
  _BYTE v103[40]; // [rsp+A98h] [rbp-2E10h] BYREF
  _BYTE v104[40]; // [rsp+AC0h] [rbp-2DE8h] BYREF
  _BYTE v105[40]; // [rsp+AE8h] [rbp-2DC0h] BYREF
  _BYTE v106[40]; // [rsp+B10h] [rbp-2D98h] BYREF
  _BYTE v107[40]; // [rsp+B38h] [rbp-2D70h] BYREF
  _BYTE v108[40]; // [rsp+B60h] [rbp-2D48h] BYREF
  _BYTE v109[40]; // [rsp+B88h] [rbp-2D20h] BYREF
  _BYTE v110[40]; // [rsp+BB0h] [rbp-2CF8h] BYREF
  _BYTE v111[40]; // [rsp+BD8h] [rbp-2CD0h] BYREF
  _BYTE v112[40]; // [rsp+C00h] [rbp-2CA8h] BYREF
  _BYTE v113[40]; // [rsp+C28h] [rbp-2C80h] BYREF
  _BYTE v114[40]; // [rsp+C50h] [rbp-2C58h] BYREF
  _BYTE v115[40]; // [rsp+C78h] [rbp-2C30h] BYREF
  _BYTE v116[40]; // [rsp+CA0h] [rbp-2C08h] BYREF
  _BYTE v117[40]; // [rsp+CC8h] [rbp-2BE0h] BYREF
  _BYTE v118[40]; // [rsp+CF0h] [rbp-2BB8h] BYREF
  _BYTE v119[40]; // [rsp+D18h] [rbp-2B90h] BYREF
  _BYTE v120[40]; // [rsp+D40h] [rbp-2B68h] BYREF
  _BYTE v121[40]; // [rsp+D68h] [rbp-2B40h] BYREF
  _BYTE v122[40]; // [rsp+D90h] [rbp-2B18h] BYREF
  _BYTE v123[40]; // [rsp+DB8h] [rbp-2AF0h] BYREF
  _BYTE v124[40]; // [rsp+DE0h] [rbp-2AC8h] BYREF
  _BYTE v125[40]; // [rsp+E08h] [rbp-2AA0h] BYREF
  _BYTE v126[40]; // [rsp+E30h] [rbp-2A78h] BYREF
  _BYTE v127[40]; // [rsp+E58h] [rbp-2A50h] BYREF
  _BYTE v128[40]; // [rsp+E80h] [rbp-2A28h] BYREF
  _BYTE v129[40]; // [rsp+EA8h] [rbp-2A00h] BYREF
  _BYTE v130[40]; // [rsp+ED0h] [rbp-29D8h] BYREF
  _BYTE v131[40]; // [rsp+EF8h] [rbp-29B0h] BYREF
  _BYTE v132[40]; // [rsp+F20h] [rbp-2988h] BYREF
  _BYTE v133[40]; // [rsp+F48h] [rbp-2960h] BYREF
  _BYTE v134[40]; // [rsp+F70h] [rbp-2938h] BYREF
  _BYTE v135[40]; // [rsp+F98h] [rbp-2910h] BYREF
  _BYTE v136[40]; // [rsp+FC0h] [rbp-28E8h] BYREF
  _BYTE v137[40]; // [rsp+FE8h] [rbp-28C0h] BYREF
  _BYTE v138[40]; // [rsp+1010h] [rbp-2898h] BYREF
  int m; // [rsp+1038h] [rbp-2870h]
  _BYTE v140[48]; // [rsp+1048h] [rbp-2860h] BYREF
  _BYTE v141[40]; // [rsp+1078h] [rbp-2830h] BYREF
  _BYTE v142[40]; // [rsp+10A0h] [rbp-2808h] BYREF
  _BYTE v143[40]; // [rsp+10C8h] [rbp-27E0h] BYREF
  _BYTE v144[40]; // [rsp+10F0h] [rbp-27B8h] BYREF
  _BYTE v145[40]; // [rsp+1118h] [rbp-2790h] BYREF
  _BYTE v146[40]; // [rsp+1140h] [rbp-2768h] BYREF
  _BYTE v147[40]; // [rsp+1168h] [rbp-2740h] BYREF
  _BYTE v148[40]; // [rsp+1190h] [rbp-2718h] BYREF
  _BYTE v149[40]; // [rsp+11B8h] [rbp-26F0h] BYREF
  _BYTE v150[40]; // [rsp+11E0h] [rbp-26C8h] BYREF
  _BYTE v151[40]; // [rsp+1208h] [rbp-26A0h] BYREF
  _BYTE v152[40]; // [rsp+1230h] [rbp-2678h] BYREF
  _BYTE v153[40]; // [rsp+1258h] [rbp-2650h] BYREF
  _BYTE v154[40]; // [rsp+1280h] [rbp-2628h] BYREF
  _BYTE v155[40]; // [rsp+12A8h] [rbp-2600h] BYREF
  _BYTE v156[40]; // [rsp+12D0h] [rbp-25D8h] BYREF
  _BYTE v157[40]; // [rsp+12F8h] [rbp-25B0h] BYREF
  _BYTE v158[40]; // [rsp+1320h] [rbp-2588h] BYREF
  _BYTE v159[40]; // [rsp+1348h] [rbp-2560h] BYREF
  _BYTE v160[40]; // [rsp+1370h] [rbp-2538h] BYREF
  _BYTE v161[40]; // [rsp+1398h] [rbp-2510h] BYREF
  _BYTE v162[40]; // [rsp+13C0h] [rbp-24E8h] BYREF
  _BYTE v163[40]; // [rsp+13E8h] [rbp-24C0h] BYREF
  _BYTE v164[40]; // [rsp+1410h] [rbp-2498h] BYREF
  _BYTE v165[40]; // [rsp+1438h] [rbp-2470h] BYREF
  _BYTE v166[40]; // [rsp+1460h] [rbp-2448h] BYREF
  _BYTE v167[40]; // [rsp+1488h] [rbp-2420h] BYREF
  _BYTE v168[40]; // [rsp+14B0h] [rbp-23F8h] BYREF
  _BYTE v169[40]; // [rsp+14D8h] [rbp-23D0h] BYREF
  _BYTE v170[40]; // [rsp+1500h] [rbp-23A8h] BYREF
  _BYTE v171[40]; // [rsp+1528h] [rbp-2380h] BYREF
  _BYTE v172[40]; // [rsp+1550h] [rbp-2358h] BYREF
  int n; // [rsp+1578h] [rbp-2330h]
  _BYTE v174[48]; // [rsp+1588h] [rbp-2320h] BYREF
  _BYTE v175[40]; // [rsp+15B8h] [rbp-22F0h] BYREF
  _BYTE v176[40]; // [rsp+15E0h] [rbp-22C8h] BYREF
  _BYTE v177[40]; // [rsp+1608h] [rbp-22A0h] BYREF
  _BYTE v178[40]; // [rsp+1630h] [rbp-2278h] BYREF
  _BYTE v179[40]; // [rsp+1658h] [rbp-2250h] BYREF
  _BYTE v180[40]; // [rsp+1680h] [rbp-2228h] BYREF
  _BYTE v181[40]; // [rsp+16A8h] [rbp-2200h] BYREF
  _BYTE v182[40]; // [rsp+16D0h] [rbp-21D8h] BYREF
  _BYTE v183[40]; // [rsp+16F8h] [rbp-21B0h] BYREF
  int ii; // [rsp+1720h] [rbp-2188h]
  _BYTE v185[32]; // [rsp+1738h] [rbp-2170h] BYREF
  _BYTE v186[40]; // [rsp+1758h] [rbp-2150h] BYREF
  _BYTE v187[40]; // [rsp+1780h] [rbp-2128h] BYREF
  _BYTE v188[40]; // [rsp+17A8h] [rbp-2100h] BYREF
  _BYTE v189[40]; // [rsp+17D0h] [rbp-20D8h] BYREF
  _BYTE v190[40]; // [rsp+17F8h] [rbp-20B0h] BYREF
  _BYTE v191[40]; // [rsp+1820h] [rbp-2088h] BYREF
  _BYTE v192[40]; // [rsp+1848h] [rbp-2060h] BYREF
  _BYTE v193[40]; // [rsp+1870h] [rbp-2038h] BYREF
  _BYTE v194[40]; // [rsp+1898h] [rbp-2010h] BYREF
  _BYTE v195[40]; // [rsp+18C0h] [rbp-1FE8h] BYREF
  _BYTE v196[40]; // [rsp+18E8h] [rbp-1FC0h] BYREF
  _BYTE v197[40]; // [rsp+1910h] [rbp-1F98h] BYREF
  _BYTE v198[40]; // [rsp+1938h] [rbp-1F70h] BYREF
  _BYTE v199[40]; // [rsp+1960h] [rbp-1F48h] BYREF
  _BYTE v200[40]; // [rsp+1988h] [rbp-1F20h] BYREF
  _BYTE v201[40]; // [rsp+19B0h] [rbp-1EF8h] BYREF
  _BYTE v202[40]; // [rsp+19D8h] [rbp-1ED0h] BYREF
  _BYTE v203[40]; // [rsp+1A00h] [rbp-1EA8h] BYREF
  _BYTE v204[40]; // [rsp+1A28h] [rbp-1E80h] BYREF
  _BYTE v205[40]; // [rsp+1A50h] [rbp-1E58h] BYREF
  _BYTE v206[40]; // [rsp+1A78h] [rbp-1E30h] BYREF
  _BYTE v207[40]; // [rsp+1AA0h] [rbp-1E08h] BYREF
  _BYTE v208[40]; // [rsp+1AC8h] [rbp-1DE0h] BYREF
  _BYTE v209[40]; // [rsp+1AF0h] [rbp-1DB8h] BYREF
  _BYTE v210[40]; // [rsp+1B18h] [rbp-1D90h] BYREF
  _BYTE v211[40]; // [rsp+1B40h] [rbp-1D68h] BYREF
  _BYTE v212[40]; // [rsp+1B68h] [rbp-1D40h] BYREF
  _BYTE v213[40]; // [rsp+1B90h] [rbp-1D18h] BYREF
  _BYTE v214[40]; // [rsp+1BB8h] [rbp-1CF0h] BYREF
  _BYTE v215[40]; // [rsp+1BE0h] [rbp-1CC8h] BYREF
  _BYTE v216[40]; // [rsp+1C08h] [rbp-1CA0h] BYREF
  _BYTE v217[40]; // [rsp+1C30h] [rbp-1C78h] BYREF
  _BYTE v218[40]; // [rsp+1C58h] [rbp-1C50h] BYREF
  _BYTE v219[40]; // [rsp+1C80h] [rbp-1C28h] BYREF
  _BYTE v220[40]; // [rsp+1CA8h] [rbp-1C00h] BYREF
  _BYTE v221[40]; // [rsp+1CD0h] [rbp-1BD8h] BYREF
  _BYTE v222[40]; // [rsp+1CF8h] [rbp-1BB0h] BYREF
  _BYTE v223[40]; // [rsp+1D20h] [rbp-1B88h] BYREF
  _BYTE v224[40]; // [rsp+1D48h] [rbp-1B60h] BYREF
  _BYTE v225[40]; // [rsp+1D70h] [rbp-1B38h] BYREF
  _BYTE v226[40]; // [rsp+1D98h] [rbp-1B10h] BYREF
  _BYTE v227[40]; // [rsp+1DC0h] [rbp-1AE8h] BYREF
  _BYTE v228[40]; // [rsp+1DE8h] [rbp-1AC0h] BYREF
  _BYTE v229[40]; // [rsp+1E10h] [rbp-1A98h] BYREF
  _BYTE v230[40]; // [rsp+1E38h] [rbp-1A70h] BYREF
  _BYTE v231[40]; // [rsp+1E60h] [rbp-1A48h] BYREF
  _BYTE v232[40]; // [rsp+1E88h] [rbp-1A20h] BYREF
  _BYTE v233[40]; // [rsp+1EB0h] [rbp-19F8h] BYREF
  _BYTE v234[40]; // [rsp+1ED8h] [rbp-19D0h] BYREF
  _BYTE v235[40]; // [rsp+1F00h] [rbp-19A8h] BYREF
  _BYTE v236[40]; // [rsp+1F28h] [rbp-1980h] BYREF
  _BYTE v237[40]; // [rsp+1F50h] [rbp-1958h] BYREF
  _BYTE v238[40]; // [rsp+1F78h] [rbp-1930h] BYREF
  _BYTE v239[40]; // [rsp+1FA0h] [rbp-1908h] BYREF
  _BYTE v240[40]; // [rsp+1FC8h] [rbp-18E0h] BYREF
  _BYTE v241[40]; // [rsp+1FF0h] [rbp-18B8h] BYREF
  _BYTE v242[40]; // [rsp+2018h] [rbp-1890h] BYREF
  _BYTE v243[40]; // [rsp+2040h] [rbp-1868h] BYREF
  _BYTE v244[40]; // [rsp+2068h] [rbp-1840h] BYREF
  _BYTE v245[40]; // [rsp+2090h] [rbp-1818h] BYREF
  _BYTE v246[40]; // [rsp+20B8h] [rbp-17F0h] BYREF
  _BYTE v247[40]; // [rsp+20E0h] [rbp-17C8h] BYREF
  _BYTE v248[40]; // [rsp+2108h] [rbp-17A0h] BYREF
  _BYTE v249[40]; // [rsp+2130h] [rbp-1778h] BYREF
  _BYTE v250[40]; // [rsp+2158h] [rbp-1750h] BYREF
  _BYTE v251[56]; // [rsp+2180h] [rbp-1728h] BYREF
  _BYTE v252[16]; // [rsp+21B8h] [rbp-16F0h] BYREF
  _BYTE v253[40]; // [rsp+21C8h] [rbp-16E0h] BYREF
  _BYTE v254[40]; // [rsp+21F0h] [rbp-16B8h] BYREF
  _BYTE v255[40]; // [rsp+2218h] [rbp-1690h] BYREF
  _BYTE v256[40]; // [rsp+2240h] [rbp-1668h] BYREF
  _BYTE v257[40]; // [rsp+2268h] [rbp-1640h] BYREF
  _BYTE v258[40]; // [rsp+2290h] [rbp-1618h] BYREF
  _BYTE v259[40]; // [rsp+22B8h] [rbp-15F0h] BYREF
  _BYTE v260[40]; // [rsp+22E0h] [rbp-15C8h] BYREF
  _BYTE v261[40]; // [rsp+2308h] [rbp-15A0h] BYREF
  _BYTE v262[40]; // [rsp+2330h] [rbp-1578h] BYREF
  _BYTE v263[40]; // [rsp+2358h] [rbp-1550h] BYREF
  _BYTE v264[40]; // [rsp+2380h] [rbp-1528h] BYREF
  _BYTE v265[40]; // [rsp+23A8h] [rbp-1500h] BYREF
  _BYTE v266[40]; // [rsp+23D0h] [rbp-14D8h] BYREF
  _BYTE v267[40]; // [rsp+23F8h] [rbp-14B0h] BYREF
  _BYTE v268[40]; // [rsp+2420h] [rbp-1488h] BYREF
  _BYTE v269[40]; // [rsp+2448h] [rbp-1460h] BYREF
  _BYTE v270[40]; // [rsp+2470h] [rbp-1438h] BYREF
  _BYTE v271[40]; // [rsp+2498h] [rbp-1410h] BYREF
  _BYTE v272[40]; // [rsp+24C0h] [rbp-13E8h] BYREF
  _BYTE v273[40]; // [rsp+24E8h] [rbp-13C0h] BYREF
  _BYTE v274[40]; // [rsp+2510h] [rbp-1398h] BYREF
  _BYTE v275[40]; // [rsp+2538h] [rbp-1370h] BYREF
  _BYTE v276[40]; // [rsp+2560h] [rbp-1348h] BYREF
  _BYTE v277[40]; // [rsp+2588h] [rbp-1320h] BYREF
  _BYTE v278[40]; // [rsp+25B0h] [rbp-12F8h] BYREF
  _BYTE v279[40]; // [rsp+25D8h] [rbp-12D0h] BYREF
  _BYTE v280[40]; // [rsp+2600h] [rbp-12A8h] BYREF
  _BYTE v281[40]; // [rsp+2628h] [rbp-1280h] BYREF
  _BYTE v282[40]; // [rsp+2650h] [rbp-1258h] BYREF
  _BYTE v283[40]; // [rsp+2678h] [rbp-1230h] BYREF
  _BYTE v284[40]; // [rsp+26A0h] [rbp-1208h] BYREF
  _BYTE v285[40]; // [rsp+26C8h] [rbp-11E0h] BYREF
  _BYTE v286[40]; // [rsp+26F0h] [rbp-11B8h] BYREF
  _BYTE v287[40]; // [rsp+2718h] [rbp-1190h] BYREF
  _BYTE v288[40]; // [rsp+2740h] [rbp-1168h] BYREF
  _BYTE v289[40]; // [rsp+2768h] [rbp-1140h] BYREF
  _BYTE v290[40]; // [rsp+2790h] [rbp-1118h] BYREF
  _BYTE v291[48]; // [rsp+27B8h] [rbp-10F0h] BYREF
  BOOL v292; // [rsp+27E8h] [rbp-10C0h]
  __int64 v293; // [rsp+27F0h] [rbp-10B8h]
  __int64 v294; // [rsp+27F8h] [rbp-10B0h]
  __int64 v295; // [rsp+2800h] [rbp-10A8h]
  __int64 v296; // [rsp+2808h] [rbp-10A0h]
  __int64 v297; // [rsp+2810h] [rbp-1098h]
  __int64 v298; // [rsp+2818h] [rbp-1090h]
  __int64 v299; // [rsp+2820h] [rbp-1088h]
  __int64 v300; // [rsp+2828h] [rbp-1080h]
  __int64 v301; // [rsp+2830h] [rbp-1078h]
  __int64 v302; // [rsp+2838h] [rbp-1070h]
  __int64 v303; // [rsp+2840h] [rbp-1068h]
  __int64 v304; // [rsp+2848h] [rbp-1060h]
  __int64 v305; // [rsp+2850h] [rbp-1058h]
  __int64 v306; // [rsp+2858h] [rbp-1050h]
  __int64 v307; // [rsp+2860h] [rbp-1048h]
  __int64 v308; // [rsp+2868h] [rbp-1040h]
  __int64 v309; // [rsp+2870h] [rbp-1038h]
  __int64 v310; // [rsp+2878h] [rbp-1030h]
  __int64 v311; // [rsp+2880h] [rbp-1028h]
  __int64 v312; // [rsp+2888h] [rbp-1020h]
  __int64 v313; // [rsp+2890h] [rbp-1018h]
  __int64 v314; // [rsp+2898h] [rbp-1010h]
  __int64 v315; // [rsp+28A0h] [rbp-1008h]
  __int64 v316; // [rsp+28A8h] [rbp-1000h]
  __int64 v317; // [rsp+28B0h] [rbp-FF8h]
  __int64 v318; // [rsp+28B8h] [rbp-FF0h]
  __int64 v319; // [rsp+28C0h] [rbp-FE8h]
  __int64 v320; // [rsp+28C8h] [rbp-FE0h]
  __int64 v321; // [rsp+28D0h] [rbp-FD8h]
  __int64 v322; // [rsp+28D8h] [rbp-FD0h]
  __int64 v323; // [rsp+28E0h] [rbp-FC8h]
  __int64 v324; // [rsp+28E8h] [rbp-FC0h]
  __int64 v325; // [rsp+28F0h] [rbp-FB8h]
  __int64 v326; // [rsp+28F8h] [rbp-FB0h]
  __int64 v327; // [rsp+2900h] [rbp-FA8h]
  __int64 v328; // [rsp+2908h] [rbp-FA0h]
  __int64 v329; // [rsp+2910h] [rbp-F98h]
  __int64 v330; // [rsp+2918h] [rbp-F90h]
  __int64 v331; // [rsp+2920h] [rbp-F88h]
  __int64 v332; // [rsp+2928h] [rbp-F80h]
  __int64 v333; // [rsp+2930h] [rbp-F78h]
  __int64 v334; // [rsp+2938h] [rbp-F70h]
  __int64 v335; // [rsp+2940h] [rbp-F68h]
  __int64 v336; // [rsp+2948h] [rbp-F60h]
  __int64 v337; // [rsp+2950h] [rbp-F58h]
  __int64 v338; // [rsp+2958h] [rbp-F50h]
  __int64 v339; // [rsp+2960h] [rbp-F48h]
  __int64 v340; // [rsp+2968h] [rbp-F40h]
  __int64 v341; // [rsp+2970h] [rbp-F38h]
  __int64 v342; // [rsp+2978h] [rbp-F30h]
  __int64 v343; // [rsp+2980h] [rbp-F28h]
  __int64 v344; // [rsp+2988h] [rbp-F20h]
  __int64 v345; // [rsp+2990h] [rbp-F18h]
  __int64 v346; // [rsp+2998h] [rbp-F10h]
  __int64 v347; // [rsp+29A0h] [rbp-F08h]
  __int64 v348; // [rsp+29A8h] [rbp-F00h]
  __int64 v349; // [rsp+29B0h] [rbp-EF8h]
  __int64 v350; // [rsp+29B8h] [rbp-EF0h]
  __int64 v351; // [rsp+29C0h] [rbp-EE8h]
  __int64 v352; // [rsp+29C8h] [rbp-EE0h]
  bool v353; // [rsp+29D0h] [rbp-ED8h]
  __int64 v354; // [rsp+29D8h] [rbp-ED0h]
  __int64 v355; // [rsp+29E0h] [rbp-EC8h]
  __int64 v356; // [rsp+29E8h] [rbp-EC0h]
  __int64 v357; // [rsp+29F0h] [rbp-EB8h]
  __int64 v358; // [rsp+29F8h] [rbp-EB0h]
  __int64 v359; // [rsp+2A00h] [rbp-EA8h]
  __int64 v360; // [rsp+2A08h] [rbp-EA0h]
  __int64 v361; // [rsp+2A10h] [rbp-E98h]
  __int64 v362; // [rsp+2A18h] [rbp-E90h]
  __int64 v363; // [rsp+2A20h] [rbp-E88h]
  __int64 v364; // [rsp+2A28h] [rbp-E80h]
  __int64 v365; // [rsp+2A30h] [rbp-E78h]
  __int64 v366; // [rsp+2A38h] [rbp-E70h]
  __int64 v367; // [rsp+2A40h] [rbp-E68h]
  __int64 v368; // [rsp+2A48h] [rbp-E60h]
  __int64 v369; // [rsp+2A50h] [rbp-E58h]
  __int64 v370; // [rsp+2A58h] [rbp-E50h]
  __int64 v371; // [rsp+2A60h] [rbp-E48h]
  __int64 v372; // [rsp+2A68h] [rbp-E40h]
  __int64 v373; // [rsp+2A70h] [rbp-E38h]
  __int64 v374; // [rsp+2A78h] [rbp-E30h]
  __int64 v375; // [rsp+2A80h] [rbp-E28h]
  __int64 v376; // [rsp+2A88h] [rbp-E20h]
  __int64 v377; // [rsp+2A90h] [rbp-E18h]
  __int64 v378; // [rsp+2A98h] [rbp-E10h]
  __int64 v379; // [rsp+2AA0h] [rbp-E08h]
  __int64 v380; // [rsp+2AA8h] [rbp-E00h]
  __int64 v381; // [rsp+2AB0h] [rbp-DF8h]
  __int64 v382; // [rsp+2AB8h] [rbp-DF0h]
  __int64 v383; // [rsp+2AC0h] [rbp-DE8h]
  __int64 v384; // [rsp+2AC8h] [rbp-DE0h]
  __int64 v385; // [rsp+2AD0h] [rbp-DD8h]
  __int64 v386; // [rsp+2AD8h] [rbp-DD0h]
  __int64 v387; // [rsp+2AE0h] [rbp-DC8h]
  __int64 v388; // [rsp+2AE8h] [rbp-DC0h]
  __int64 v389; // [rsp+2AF0h] [rbp-DB8h]
  __int64 v390; // [rsp+2AF8h] [rbp-DB0h]
  __int64 v391; // [rsp+2B00h] [rbp-DA8h]
  __int64 v392; // [rsp+2B08h] [rbp-DA0h]
  __int64 v393; // [rsp+2B10h] [rbp-D98h]
  __int64 v394; // [rsp+2B18h] [rbp-D90h]
  __int64 v395; // [rsp+2B20h] [rbp-D88h]
  __int64 v396; // [rsp+2B28h] [rbp-D80h]
  __int64 v397; // [rsp+2B30h] [rbp-D78h]
  __int64 v398; // [rsp+2B38h] [rbp-D70h]
  __int64 v399; // [rsp+2B40h] [rbp-D68h]
  __int64 v400; // [rsp+2B48h] [rbp-D60h]
  __int64 v401; // [rsp+2B50h] [rbp-D58h]
  BOOL v402; // [rsp+2B58h] [rbp-D50h]
  __int64 v403; // [rsp+2B60h] [rbp-D48h]
  __int64 v404; // [rsp+2B68h] [rbp-D40h]
  __int64 v405; // [rsp+2B70h] [rbp-D38h]
  __int64 v406; // [rsp+2B78h] [rbp-D30h]
  __int64 v407; // [rsp+2B80h] [rbp-D28h]
  __int64 v408; // [rsp+2B88h] [rbp-D20h]
  __int64 v409; // [rsp+2B90h] [rbp-D18h]
  __int64 v410; // [rsp+2B98h] [rbp-D10h]
  __int64 v411; // [rsp+2BA0h] [rbp-D08h]
  __int64 v412; // [rsp+2BA8h] [rbp-D00h]
  __int64 v413; // [rsp+2BB0h] [rbp-CF8h]
  __int64 v414; // [rsp+2BB8h] [rbp-CF0h]
  __int64 v415; // [rsp+2BC0h] [rbp-CE8h]
  __int64 v416; // [rsp+2BC8h] [rbp-CE0h]
  __int64 v417; // [rsp+2BD0h] [rbp-CD8h]
  __int64 v418; // [rsp+2BD8h] [rbp-CD0h]
  __int64 v419; // [rsp+2BE0h] [rbp-CC8h]
  __int64 v420; // [rsp+2BE8h] [rbp-CC0h]
  __int64 v421; // [rsp+2BF0h] [rbp-CB8h]
  __int64 v422; // [rsp+2BF8h] [rbp-CB0h]
  __int64 v423; // [rsp+2C00h] [rbp-CA8h]
  __int64 v424; // [rsp+2C08h] [rbp-CA0h]
  __int64 v425; // [rsp+2C10h] [rbp-C98h]
  __int64 v426; // [rsp+2C18h] [rbp-C90h]
  BOOL v427; // [rsp+2C20h] [rbp-C88h]
  __int64 v428; // [rsp+2C28h] [rbp-C80h]
  __int64 v429; // [rsp+2C30h] [rbp-C78h]
  __int64 v430; // [rsp+2C38h] [rbp-C70h]
  __int64 v431; // [rsp+2C40h] [rbp-C68h]
  __int64 v432; // [rsp+2C48h] [rbp-C60h]
  __int64 v433; // [rsp+2C50h] [rbp-C58h]
  __int64 v434; // [rsp+2C58h] [rbp-C50h]
  __int64 v435; // [rsp+2C60h] [rbp-C48h]
  __int64 v436; // [rsp+2C68h] [rbp-C40h]
  __int64 v437; // [rsp+2C70h] [rbp-C38h]
  __int64 v438; // [rsp+2C78h] [rbp-C30h]
  __int64 v439; // [rsp+2C80h] [rbp-C28h]
  __int64 v440; // [rsp+2C88h] [rbp-C20h]
  __int64 v441; // [rsp+2C90h] [rbp-C18h]
  __int64 v442; // [rsp+2C98h] [rbp-C10h]
  __int64 v443; // [rsp+2CA0h] [rbp-C08h]
  __int64 v444; // [rsp+2CA8h] [rbp-C00h]
  __int64 v445; // [rsp+2CB0h] [rbp-BF8h]
  __int64 v446; // [rsp+2CB8h] [rbp-BF0h]
  __int64 v447; // [rsp+2CC0h] [rbp-BE8h]
  __int64 v448; // [rsp+2CC8h] [rbp-BE0h]
  __int64 v449; // [rsp+2CD0h] [rbp-BD8h]
  __int64 v450; // [rsp+2CD8h] [rbp-BD0h]
  __int64 v451; // [rsp+2CE0h] [rbp-BC8h]
  __int64 v452; // [rsp+2CE8h] [rbp-BC0h]
  __int64 v453; // [rsp+2CF0h] [rbp-BB8h]
  __int64 v454; // [rsp+2CF8h] [rbp-BB0h]
  __int64 v455; // [rsp+2D00h] [rbp-BA8h]
  __int64 v456; // [rsp+2D08h] [rbp-BA0h]
  __int64 v457; // [rsp+2D10h] [rbp-B98h]
  __int64 v458; // [rsp+2D18h] [rbp-B90h]
  __int64 v459; // [rsp+2D20h] [rbp-B88h]
  __int64 v460; // [rsp+2D28h] [rbp-B80h]
  __int64 v461; // [rsp+2D30h] [rbp-B78h]
  __int64 v462; // [rsp+2D38h] [rbp-B70h]
  __int64 v463; // [rsp+2D40h] [rbp-B68h]
  __int64 v464; // [rsp+2D48h] [rbp-B60h]
  __int64 v465; // [rsp+2D50h] [rbp-B58h]
  __int64 v466; // [rsp+2D58h] [rbp-B50h]
  __int64 v467; // [rsp+2D60h] [rbp-B48h]
  __int64 v468; // [rsp+2D68h] [rbp-B40h]
  __int64 v469; // [rsp+2D70h] [rbp-B38h]
  __int64 v470; // [rsp+2D78h] [rbp-B30h]
  __int64 v471; // [rsp+2D80h] [rbp-B28h]
  __int64 v472; // [rsp+2D88h] [rbp-B20h]
  __int64 v473; // [rsp+2D90h] [rbp-B18h]
  __int64 v474; // [rsp+2D98h] [rbp-B10h]
  __int64 v475; // [rsp+2DA0h] [rbp-B08h]
  __int64 v476; // [rsp+2DA8h] [rbp-B00h]
  __int64 v477; // [rsp+2DB0h] [rbp-AF8h]
  __int64 v478; // [rsp+2DB8h] [rbp-AF0h]
  __int64 v479; // [rsp+2DC0h] [rbp-AE8h]
  __int64 v480; // [rsp+2DC8h] [rbp-AE0h]
  __int64 v481; // [rsp+2DD0h] [rbp-AD8h]
  __int64 v482; // [rsp+2DD8h] [rbp-AD0h]
  __int64 v483; // [rsp+2DE0h] [rbp-AC8h]
  __int64 v484; // [rsp+2DE8h] [rbp-AC0h]
  __int64 v485; // [rsp+2DF0h] [rbp-AB8h]
  __int64 v486; // [rsp+2DF8h] [rbp-AB0h]
  __int64 v487; // [rsp+2E00h] [rbp-AA8h]
  __int64 v488; // [rsp+2E08h] [rbp-AA0h]
  __int64 v489; // [rsp+2E10h] [rbp-A98h]
  __int64 v490; // [rsp+2E18h] [rbp-A90h]
  __int64 v491; // [rsp+2E20h] [rbp-A88h]
  __int64 v492; // [rsp+2E28h] [rbp-A80h]
  __int64 v493; // [rsp+2E30h] [rbp-A78h]
  __int64 v494; // [rsp+2E38h] [rbp-A70h]
  __int64 v495; // [rsp+2E40h] [rbp-A68h]
  __int64 v496; // [rsp+2E48h] [rbp-A60h]
  __int64 v497; // [rsp+2E50h] [rbp-A58h]
  __int64 v498; // [rsp+2E58h] [rbp-A50h]
  __int64 v499; // [rsp+2E60h] [rbp-A48h]
  __int64 v500; // [rsp+2E68h] [rbp-A40h]
  __int64 v501; // [rsp+2E70h] [rbp-A38h]
  __int64 v502; // [rsp+2E78h] [rbp-A30h]
  __int64 v503; // [rsp+2E80h] [rbp-A28h]
  __int64 v504; // [rsp+2E88h] [rbp-A20h]
  __int64 v505; // [rsp+2E90h] [rbp-A18h]
  __int64 v506; // [rsp+2E98h] [rbp-A10h]
  __int64 v507; // [rsp+2EA0h] [rbp-A08h]
  __int64 v508; // [rsp+2EA8h] [rbp-A00h]
  __int64 v509; // [rsp+2EB0h] [rbp-9F8h]
  __int64 v510; // [rsp+2EB8h] [rbp-9F0h]
  __int64 v511; // [rsp+2EC0h] [rbp-9E8h]
  __int64 v512; // [rsp+2EC8h] [rbp-9E0h]
  __int64 v513; // [rsp+2ED0h] [rbp-9D8h]
  __int64 v514; // [rsp+2ED8h] [rbp-9D0h]
  __int64 v515; // [rsp+2EE0h] [rbp-9C8h]
  __int64 v516; // [rsp+2EE8h] [rbp-9C0h]
  __int64 v517; // [rsp+2EF0h] [rbp-9B8h]
  __int64 v518; // [rsp+2EF8h] [rbp-9B0h]
  __int64 v519; // [rsp+2F00h] [rbp-9A8h]
  __int64 v520; // [rsp+2F08h] [rbp-9A0h]
  __int64 v521; // [rsp+2F10h] [rbp-998h]
  __int64 v522; // [rsp+2F18h] [rbp-990h]
  __int64 v523; // [rsp+2F20h] [rbp-988h]
  __int64 v524; // [rsp+2F28h] [rbp-980h]
  __int64 v525; // [rsp+2F30h] [rbp-978h]
  __int64 v526; // [rsp+2F38h] [rbp-970h]
  __int64 v527; // [rsp+2F40h] [rbp-968h]
  __int64 v528; // [rsp+2F48h] [rbp-960h]
  __int64 v529; // [rsp+2F50h] [rbp-958h]
  __int64 v530; // [rsp+2F58h] [rbp-950h]
  __int64 v531; // [rsp+2F60h] [rbp-948h]
  __int64 v532; // [rsp+2F68h] [rbp-940h]
  __int64 v533; // [rsp+2F70h] [rbp-938h]
  __int64 v534; // [rsp+2F78h] [rbp-930h]
  __int64 v535; // [rsp+2F80h] [rbp-928h]
  __int64 v536; // [rsp+2F88h] [rbp-920h]
  __int64 v537; // [rsp+2F90h] [rbp-918h]
  __int64 v538; // [rsp+2F98h] [rbp-910h]
  __int64 v539; // [rsp+2FA0h] [rbp-908h]
  __int64 v540; // [rsp+2FA8h] [rbp-900h]
  __int64 v541; // [rsp+2FB0h] [rbp-8F8h]
  __int64 v542; // [rsp+2FB8h] [rbp-8F0h]
  __int64 v543; // [rsp+2FC0h] [rbp-8E8h]
  __int64 v544; // [rsp+2FC8h] [rbp-8E0h]
  __int64 v545; // [rsp+2FD0h] [rbp-8D8h]
  __int64 v546; // [rsp+2FD8h] [rbp-8D0h]
  __int64 v547; // [rsp+2FE0h] [rbp-8C8h]
  __int64 v548; // [rsp+2FE8h] [rbp-8C0h]
  __int64 v549; // [rsp+2FF0h] [rbp-8B8h]
  __int64 v550; // [rsp+2FF8h] [rbp-8B0h]
  __int64 v551; // [rsp+3000h] [rbp-8A8h]
  __int64 v552; // [rsp+3008h] [rbp-8A0h]
  __int64 v553; // [rsp+3010h] [rbp-898h]
  __int64 v554; // [rsp+3018h] [rbp-890h]
  __int64 v555; // [rsp+3020h] [rbp-888h]
  __int64 v556; // [rsp+3028h] [rbp-880h]
  __int64 v557; // [rsp+3030h] [rbp-878h]
  __int64 v558; // [rsp+3038h] [rbp-870h]
  __int64 v559; // [rsp+3040h] [rbp-868h]
  __int64 v560; // [rsp+3048h] [rbp-860h]
  __int64 v561; // [rsp+3050h] [rbp-858h]
  __int64 v562; // [rsp+3058h] [rbp-850h]
  __int64 v563; // [rsp+3060h] [rbp-848h]
  __int64 v564; // [rsp+3068h] [rbp-840h]
  __int64 v565; // [rsp+3070h] [rbp-838h]
  __int64 v566; // [rsp+3078h] [rbp-830h]
  __int64 v567; // [rsp+3080h] [rbp-828h]
  __int64 v568; // [rsp+3088h] [rbp-820h]
  __int64 v569; // [rsp+3090h] [rbp-818h]
  __int64 v570; // [rsp+3098h] [rbp-810h]
  __int64 v571; // [rsp+30A0h] [rbp-808h]
  __int64 v572; // [rsp+30A8h] [rbp-800h]
  __int64 v573; // [rsp+30B0h] [rbp-7F8h]
  __int64 v574; // [rsp+30B8h] [rbp-7F0h]
  __int64 v575; // [rsp+30C0h] [rbp-7E8h]
  __int64 v576; // [rsp+30C8h] [rbp-7E0h]
  __int64 v577; // [rsp+30D0h] [rbp-7D8h]
  __int64 v578; // [rsp+30D8h] [rbp-7D0h]
  __int64 v579; // [rsp+30E0h] [rbp-7C8h]
  __int64 v580; // [rsp+30E8h] [rbp-7C0h]
  __int64 v581; // [rsp+30F0h] [rbp-7B8h]
  __int64 v582; // [rsp+30F8h] [rbp-7B0h]
  __int64 v583; // [rsp+3100h] [rbp-7A8h]
  __int64 v584; // [rsp+3108h] [rbp-7A0h]
  __int64 v585; // [rsp+3110h] [rbp-798h]
  __int64 v586; // [rsp+3118h] [rbp-790h]
  __int64 v587; // [rsp+3120h] [rbp-788h]
  __int64 v588; // [rsp+3128h] [rbp-780h]
  __int64 v589; // [rsp+3130h] [rbp-778h]
  __int64 v590; // [rsp+3138h] [rbp-770h]
  __int64 v591; // [rsp+3140h] [rbp-768h]
  BOOL v592; // [rsp+3148h] [rbp-760h]
  __int64 v593; // [rsp+3150h] [rbp-758h]
  __int64 v594; // [rsp+3158h] [rbp-750h]
  __int64 v595; // [rsp+3160h] [rbp-748h]
  __int64 v596; // [rsp+3168h] [rbp-740h]
  __int64 v597; // [rsp+3170h] [rbp-738h]
  __int64 v598; // [rsp+3178h] [rbp-730h]
  __int64 v599; // [rsp+3180h] [rbp-728h]
  __int64 v600; // [rsp+3188h] [rbp-720h]
  __int64 v601; // [rsp+3190h] [rbp-718h]
  __int64 v602; // [rsp+3198h] [rbp-710h]
  __int64 v603; // [rsp+31A0h] [rbp-708h]
  __int64 v604; // [rsp+31A8h] [rbp-700h]
  __int64 v605; // [rsp+31B0h] [rbp-6F8h]
  __int64 v606; // [rsp+31B8h] [rbp-6F0h]
  __int64 v607; // [rsp+31C0h] [rbp-6E8h]
  __int64 v608; // [rsp+31C8h] [rbp-6E0h]
  __int64 v609; // [rsp+31D0h] [rbp-6D8h]
  __int64 v610; // [rsp+31D8h] [rbp-6D0h]
  __int64 v611; // [rsp+31E0h] [rbp-6C8h]
  __int64 v612; // [rsp+31E8h] [rbp-6C0h]
  BOOL v613; // [rsp+31F0h] [rbp-6B8h]
  __int64 v614; // [rsp+31F8h] [rbp-6B0h]
  __int64 v615; // [rsp+3200h] [rbp-6A8h]
  __int64 v616; // [rsp+3208h] [rbp-6A0h]
  __int64 v617; // [rsp+3210h] [rbp-698h]
  __int64 v618; // [rsp+3218h] [rbp-690h]
  __int64 v619; // [rsp+3220h] [rbp-688h]
  __int64 v620; // [rsp+3228h] [rbp-680h]
  __int64 v621; // [rsp+3230h] [rbp-678h]
  __int64 v622; // [rsp+3238h] [rbp-670h]
  __int64 v623; // [rsp+3240h] [rbp-668h]
  __int64 v624; // [rsp+3248h] [rbp-660h]
  __int64 v625; // [rsp+3250h] [rbp-658h]
  __int64 v626; // [rsp+3258h] [rbp-650h]
  __int64 v627; // [rsp+3260h] [rbp-648h]
  __int64 v628; // [rsp+3268h] [rbp-640h]
  __int64 v629; // [rsp+3270h] [rbp-638h]
  __int64 v630; // [rsp+3278h] [rbp-630h]
  __int64 v631; // [rsp+3280h] [rbp-628h]
  __int64 v632; // [rsp+3288h] [rbp-620h]
  __int64 v633; // [rsp+3290h] [rbp-618h]
  __int64 v634; // [rsp+3298h] [rbp-610h]
  __int64 v635; // [rsp+32A0h] [rbp-608h]
  __int64 v636; // [rsp+32A8h] [rbp-600h]
  __int64 v637; // [rsp+32B0h] [rbp-5F8h]
  __int64 v638; // [rsp+32B8h] [rbp-5F0h]
  __int64 v639; // [rsp+32C0h] [rbp-5E8h]
  __int64 v640; // [rsp+32C8h] [rbp-5E0h]
  __int64 v641; // [rsp+32D0h] [rbp-5D8h]
  __int64 v642; // [rsp+32D8h] [rbp-5D0h]
  __int64 v643; // [rsp+32E0h] [rbp-5C8h]
  BOOL v644; // [rsp+32E8h] [rbp-5C0h]
  __int64 v645; // [rsp+32F0h] [rbp-5B8h]
  __int64 v646; // [rsp+32F8h] [rbp-5B0h]
  __int64 v647; // [rsp+3300h] [rbp-5A8h]
  __int64 v648; // [rsp+3308h] [rbp-5A0h]
  __int64 v649; // [rsp+3310h] [rbp-598h]
  __int64 v650; // [rsp+3318h] [rbp-590h]
  __int64 v651; // [rsp+3320h] [rbp-588h]
  __int64 v652; // [rsp+3328h] [rbp-580h]
  __int64 v653; // [rsp+3330h] [rbp-578h]
  __int64 v654; // [rsp+3338h] [rbp-570h]
  __int64 v655; // [rsp+3340h] [rbp-568h]
  __int64 v656; // [rsp+3348h] [rbp-560h]
  __int64 v657; // [rsp+3350h] [rbp-558h]
  __int64 v658; // [rsp+3358h] [rbp-550h]
  __int64 v659; // [rsp+3360h] [rbp-548h]
  __int64 v660; // [rsp+3368h] [rbp-540h]
  __int64 v661; // [rsp+3370h] [rbp-538h]
  __int64 v662; // [rsp+3378h] [rbp-530h]
  BOOL v663; // [rsp+3380h] [rbp-528h]
  __int64 v664; // [rsp+3388h] [rbp-520h]
  __int64 v665; // [rsp+3390h] [rbp-518h]
  __int64 v666; // [rsp+3398h] [rbp-510h]
  __int64 v667; // [rsp+33A0h] [rbp-508h]
  __int64 v668; // [rsp+33A8h] [rbp-500h]
  __int64 v669; // [rsp+33B0h] [rbp-4F8h]
  __int64 v670; // [rsp+33B8h] [rbp-4F0h]
  __int64 v671; // [rsp+33C0h] [rbp-4E8h]
  __int64 v672; // [rsp+33C8h] [rbp-4E0h]
  __int64 v673; // [rsp+33D0h] [rbp-4D8h]
  __int64 v674; // [rsp+33D8h] [rbp-4D0h]
  __int64 v675; // [rsp+33E0h] [rbp-4C8h]
  __int64 v676; // [rsp+33E8h] [rbp-4C0h]
  __int64 v677; // [rsp+33F0h] [rbp-4B8h]
  __int64 v678; // [rsp+33F8h] [rbp-4B0h]
  __int64 v679; // [rsp+3400h] [rbp-4A8h]
  __int64 v680; // [rsp+3408h] [rbp-4A0h]
  __int64 v681; // [rsp+3410h] [rbp-498h]
  __int64 v682; // [rsp+3418h] [rbp-490h]
  __int64 v683; // [rsp+3420h] [rbp-488h]
  __int64 v684; // [rsp+3428h] [rbp-480h]
  __int64 v685; // [rsp+3430h] [rbp-478h]
  __int64 v686; // [rsp+3438h] [rbp-470h]
  __int64 v687; // [rsp+3440h] [rbp-468h]
  __int64 v688; // [rsp+3448h] [rbp-460h]
  __int64 v689; // [rsp+3450h] [rbp-458h]
  __int64 v690; // [rsp+3458h] [rbp-450h]
  __int64 v691; // [rsp+3460h] [rbp-448h]
  __int64 v692; // [rsp+3468h] [rbp-440h]
  __int64 v693; // [rsp+3470h] [rbp-438h]
  BOOL v694; // [rsp+3478h] [rbp-430h]
  __int64 v695; // [rsp+3480h] [rbp-428h]
  __int64 v696; // [rsp+3488h] [rbp-420h]
  __int64 v697; // [rsp+3490h] [rbp-418h]
  __int64 v698; // [rsp+3498h] [rbp-410h]
  __int64 v699; // [rsp+34A0h] [rbp-408h]
  __int64 v700; // [rsp+34A8h] [rbp-400h]
  BOOL v701; // [rsp+34B0h] [rbp-3F8h]
  __int64 v702; // [rsp+34B8h] [rbp-3F0h]
  __int64 v703; // [rsp+34C0h] [rbp-3E8h]
  __int64 v704; // [rsp+34C8h] [rbp-3E0h]
  __int64 v705; // [rsp+34D0h] [rbp-3D8h]
  __int64 v706; // [rsp+34D8h] [rbp-3D0h]
  __int64 v707; // [rsp+34E0h] [rbp-3C8h]
  __int64 v708; // [rsp+34E8h] [rbp-3C0h]
  __int64 v709; // [rsp+34F0h] [rbp-3B8h]
  __int64 v710; // [rsp+34F8h] [rbp-3B0h]
  __int64 v711; // [rsp+3500h] [rbp-3A8h]
  __int64 v712; // [rsp+3508h] [rbp-3A0h]
  __int64 v713; // [rsp+3510h] [rbp-398h]
  BOOL v714; // [rsp+3518h] [rbp-390h]
  __int64 v715; // [rsp+3520h] [rbp-388h]
  __int64 v716; // [rsp+3528h] [rbp-380h]
  __int64 v717; // [rsp+3530h] [rbp-378h]
  __int64 v718; // [rsp+3538h] [rbp-370h]
  __int64 v719; // [rsp+3540h] [rbp-368h]
  __int64 v720; // [rsp+3548h] [rbp-360h]
  __int64 v721; // [rsp+3550h] [rbp-358h]
  __int64 v722; // [rsp+3558h] [rbp-350h]
  __int64 v723; // [rsp+3560h] [rbp-348h]
  __int64 v724; // [rsp+3568h] [rbp-340h]
  __int64 v725; // [rsp+3570h] [rbp-338h]
  __int64 v726; // [rsp+3578h] [rbp-330h]
  __int64 v727; // [rsp+3580h] [rbp-328h]
  __int64 v728; // [rsp+3588h] [rbp-320h]
  __int64 v729; // [rsp+3590h] [rbp-318h]
  __int64 v730; // [rsp+3598h] [rbp-310h]
  __int64 v731; // [rsp+35A0h] [rbp-308h]
  __int64 v732; // [rsp+35A8h] [rbp-300h]
  __int64 v733; // [rsp+35B0h] [rbp-2F8h]
  __int64 v734; // [rsp+35B8h] [rbp-2F0h]
  __int64 v735; // [rsp+35C0h] [rbp-2E8h]
  __int64 v736; // [rsp+35C8h] [rbp-2E0h]
  __int64 v737; // [rsp+35D0h] [rbp-2D8h]
  __int64 v738; // [rsp+35D8h] [rbp-2D0h]
  int v739; // [rsp+35E0h] [rbp-2C8h]
  int v740; // [rsp+35E4h] [rbp-2C4h]
  unsigned __int8 v741; // [rsp+35E8h] [rbp-2C0h]
  __int64 v742; // [rsp+35F0h] [rbp-2B8h]
  unsigned __int8 v743; // [rsp+35F8h] [rbp-2B0h]
  BOOL v744; // [rsp+35FCh] [rbp-2ACh]
  __int64 v745; // [rsp+3600h] [rbp-2A8h]
  __int64 v746; // [rsp+3608h] [rbp-2A0h]
  __int64 v747; // [rsp+3610h] [rbp-298h]
  __int64 v748; // [rsp+3618h] [rbp-290h]
  __int64 v749; // [rsp+3620h] [rbp-288h]
  __int64 v750; // [rsp+3628h] [rbp-280h]
  __int64 v751; // [rsp+3630h] [rbp-278h]
  __int64 v752; // [rsp+3638h] [rbp-270h]
  __int64 v753; // [rsp+3640h] [rbp-268h]
  __int64 v754; // [rsp+3648h] [rbp-260h]
  __int64 v755; // [rsp+3650h] [rbp-258h]
  __int64 v756; // [rsp+3658h] [rbp-250h]
  BOOL v757; // [rsp+3660h] [rbp-248h]
  __int64 v758; // [rsp+3668h] [rbp-240h]
  __int64 v759; // [rsp+3670h] [rbp-238h]
  __int64 v760; // [rsp+3678h] [rbp-230h]
  __int64 v761; // [rsp+3680h] [rbp-228h]
  __int64 v762; // [rsp+3688h] [rbp-220h]
  __int64 v763; // [rsp+3690h] [rbp-218h]
  __int64 v764; // [rsp+3698h] [rbp-210h]
  __int64 v765; // [rsp+36A0h] [rbp-208h]
  __int64 v766; // [rsp+36A8h] [rbp-200h]
  __int64 v767; // [rsp+36B0h] [rbp-1F8h]
  __int64 v768; // [rsp+36B8h] [rbp-1F0h]
  __int64 v769; // [rsp+36C0h] [rbp-1E8h]
  __int64 v770; // [rsp+36C8h] [rbp-1E0h]
  __int64 v771; // [rsp+36D0h] [rbp-1D8h]
  __int64 v772; // [rsp+36D8h] [rbp-1D0h]
  __int64 v773; // [rsp+36E0h] [rbp-1C8h]
  __int64 v774; // [rsp+36E8h] [rbp-1C0h]
  __int64 v775; // [rsp+36F0h] [rbp-1B8h]
  __int64 v776; // [rsp+36F8h] [rbp-1B0h]
  __int64 v777; // [rsp+3700h] [rbp-1A8h]
  __int64 v778; // [rsp+3708h] [rbp-1A0h]
  __int64 v779; // [rsp+3710h] [rbp-198h]
  __int64 v780; // [rsp+3718h] [rbp-190h]
  __int64 v781; // [rsp+3720h] [rbp-188h]
  __int64 v782; // [rsp+3728h] [rbp-180h]
  __int64 v783; // [rsp+3730h] [rbp-178h]
  __int64 v784; // [rsp+3738h] [rbp-170h]
  __int64 v785; // [rsp+3740h] [rbp-168h]
  __int64 v786; // [rsp+3748h] [rbp-160h]
  __int64 v787; // [rsp+3750h] [rbp-158h]
  __int64 v788; // [rsp+3758h] [rbp-150h]
  __int64 v789; // [rsp+3760h] [rbp-148h]
  BOOL v790; // [rsp+3768h] [rbp-140h]
  __int64 v791; // [rsp+3770h] [rbp-138h]
  __int64 v792; // [rsp+3778h] [rbp-130h]
  __int64 v793; // [rsp+3780h] [rbp-128h]
  __int64 v794; // [rsp+3788h] [rbp-120h]
  __int64 v795; // [rsp+3790h] [rbp-118h]
  __int64 v796; // [rsp+3798h] [rbp-110h]
  __int64 v797; // [rsp+37A0h] [rbp-108h]
  __int64 v798; // [rsp+37A8h] [rbp-100h]
  __int64 v799; // [rsp+37B0h] [rbp-F8h]
  __int64 v800; // [rsp+37B8h] [rbp-F0h]
  __int64 v801; // [rsp+37C0h] [rbp-E8h]
  __int64 v802; // [rsp+37C8h] [rbp-E0h]
  __int64 v803; // [rsp+37D0h] [rbp-D8h]
  __int64 v804; // [rsp+37D8h] [rbp-D0h]
  __int64 v805; // [rsp+37E0h] [rbp-C8h]
  __int64 v806; // [rsp+37E8h] [rbp-C0h]
  __int64 v807; // [rsp+37F0h] [rbp-B8h]
  __int64 v808; // [rsp+37F8h] [rbp-B0h]
  __int64 v809; // [rsp+3800h] [rbp-A8h]
  __int64 v810; // [rsp+3808h] [rbp-A0h]
  __int64 v811; // [rsp+3810h] [rbp-98h]
  __int64 v812; // [rsp+3818h] [rbp-90h]
  __int64 v813; // [rsp+3820h] [rbp-88h]
  __int64 v814; // [rsp+3828h] [rbp-80h]
  __int64 v815; // [rsp+3830h] [rbp-78h]
  __int64 v816; // [rsp+3838h] [rbp-70h]
  __int64 v817; // [rsp+3840h] [rbp-68h]
  __int64 v818; // [rsp+3848h] [rbp-60h]
  __int64 v819; // [rsp+3850h] [rbp-58h]
  __int64 v820; // [rsp+3858h] [rbp-50h]
  __int64 v821; // [rsp+3860h] [rbp-48h]
  __int64 v822; // [rsp+3868h] [rbp-40h]
  __int64 v823; // [rsp+3870h] [rbp-38h]
  __int64 v824; // [rsp+3878h] [rbp-30h]
  __int64 v825; // [rsp+3880h] [rbp-28h]
  __int64 v826; // [rsp+3888h] [rbp-20h]

  v2 = &v19;
  for ( i = 3608; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEAD358);
  sub_7FF88C5915E0(v20);
  v21 = a1;
  sub_7FF88C599DE0(v22, 8);
  sub_7FF88C598C40(v21, v22);
  sub_7FF88C599DE0(v23, 8);
  sub_7FF88C598D60(v21, v23);
  while ( (unsigned __int8)sub_7FF88C593830(v22, v23) != 0 )
  {
    v24 = sub_7FF88C593AF0(v22);
    if ( sub_7FF88C5C31D0(v24, a2) != 0 )
    {
      v292 = *(_BYTE *)(v24 + 40) != 0;
      v293 = sub_7FF88C602830(v27, v292);
      v294 = v293;
      v295 = v293;
      v296 = sub_7FF88C5CC490(v25, aB_8, v24);
      v297 = v296;
      v298 = sub_7FF88C5CC2F0(v26, v296, asc_7FF88CA5D794);
      v299 = v298;
      v300 = v298;
      v301 = sub_7FF88C5CC1D0(v28, v298, v295);
      v302 = v301;
      v303 = sub_7FF88C5CC2F0(v29, v301, asc_7FF88CA5D790);
      v304 = v303;
      sub_7FF88C5E9C60(v20, v303);
      sub_7FF88C592D60(v29);
      sub_7FF88C592D60(v28);
      sub_7FF88C592D60(v26);
      sub_7FF88C592D60(v25);
      sub_7FF88C592D60(v27);
    }
    sub_7FF88C593BD0(v22);
  }
  v30 = a1 + 80;
  sub_7FF88C599DC0(v31, 8);
  sub_7FF88C598BF0(v30, v31);
  sub_7FF88C599DC0(v32, 8);
  sub_7FF88C598D10(v30, v32);
  while ( (unsigned __int8)sub_7FF88C5937E0(v31, v32) != 0 )
  {
    v33 = sub_7FF88C593AC0(v31);
    if ( sub_7FF88C5C31D0(v33, a2) != 0 )
    {
      v305 = sub_7FF88C602830(v36, *(unsigned int *)(v33 + 40));
      v306 = v305;
      v307 = v305;
      v308 = sub_7FF88C5CC490(v34, aI_21, v33);
      v309 = v308;
      v310 = sub_7FF88C5CC2F0(v35, v308, asc_7FF88CA5D7A0);
      v311 = v310;
      v312 = v310;
      v313 = sub_7FF88C5CC1D0(v37, v310, v307);
      v314 = v313;
      v315 = sub_7FF88C5CC2F0(v38, v313, asc_7FF88CA5D79C);
      v316 = v315;
      sub_7FF88C5E9C60(v20, v315);
      sub_7FF88C592D60(v38);
      sub_7FF88C592D60(v37);
      sub_7FF88C592D60(v35);
      sub_7FF88C592D60(v34);
      sub_7FF88C592D60(v36);
    }
    sub_7FF88C593BA0(v31);
  }
  v39 = a1 + 160;
  sub_7FF88C5FA8C0(v40, 8);
  sub_7FF88C5F6F00(v39, v40);
  sub_7FF88C5FA8C0(v41, 8);
  sub_7FF88C5F75C0(v39, v41);
  while ( (unsigned __int8)sub_7FF88C5E7BD0(v40, v41) != 0 )
  {
    v42 = sub_7FF88C5E8D10(v40);
    if ( sub_7FF88C5C31D0(v42, a2) != 0 )
    {
      v317 = sub_7FF88C602880(v45);
      v318 = v317;
      v319 = v317;
      v320 = sub_7FF88C5CC490(v43, asc_7FF88CA5D7B0, v42);
      v321 = v320;
      v322 = sub_7FF88C5CC2F0(v44, v320, asc_7FF88CA5D7AC);
      v323 = v322;
      v324 = v322;
      v325 = sub_7FF88C5CC1D0(v46, v322, v319);
      v326 = v325;
      v327 = sub_7FF88C5CC2F0(v47, v325, asc_7FF88CA5D7A8);
      v328 = v327;
      sub_7FF88C5E9C60(v20, v327);
      sub_7FF88C592D60(v47);
      sub_7FF88C592D60(v46);
      sub_7FF88C592D60(v44);
      sub_7FF88C592D60(v43);
      sub_7FF88C592D60(v45);
    }
    sub_7FF88C5E8FE0(v40);
  }
  v48 = a1 + 240;
  sub_7FF88C5FA880(v49, 8);
  sub_7FF88C5F6E10(v48, v49);
  sub_7FF88C5FA880(v50, 8);
  sub_7FF88C5F74D0(v48, v50);
  while ( (unsigned __int8)sub_7FF88C5E7B30(v49, v50) != 0 )
  {
    v51 = sub_7FF88C5E8CB0(v49);
    if ( sub_7FF88C5C31D0(v51, a2) != 0 )
    {
      v329 = sub_7FF88C5C1240(v54, v51 + 40);
      v330 = v329;
      v331 = v329;
      v332 = sub_7FF88C5CC490(v52, aC_1, v51);
      v333 = v332;
      v334 = sub_7FF88C5CC2F0(v53, v332, asc_7FF88CA5D7B8);
      v335 = v334;
      v336 = v334;
      v337 = sub_7FF88C5CC1D0(v55, v334, v331);
      v338 = v337;
      v339 = sub_7FF88C5CC2F0(v56, v337, asc_7FF88CA5D7B4);
      v340 = v339;
      sub_7FF88C5E9C60(v20, v339);
      sub_7FF88C592D60(v56);
      sub_7FF88C592D60(v55);
      sub_7FF88C592D60(v53);
      sub_7FF88C592D60(v52);
      sub_7FF88C592D60(v54);
    }
    sub_7FF88C5E8F80(v49);
  }
  v57 = a1 + 320;
  sub_7FF88C5FA900(v58, 8);
  sub_7FF88C5F6FF0(v57, v58);
  sub_7FF88C5FA900(v59, 8);
  sub_7FF88C5F76B0(v57, v59);
  while ( (unsigned __int8)sub_7FF88C5E7C70(v58, v59) != 0 )
  {
    v60 = sub_7FF88C5E8D70(v58);
    if ( sub_7FF88C5C31D0(v60, a2) != 0 )
    {
      sub_7FF88C5915E0(v61);
      v62 = v60 + 40;
      sub_7FF88C5FA860(v63, 8);
      sub_7FF88C5F6D70(v62, v63);
      sub_7FF88C5FA860(v64, 8);
      sub_7FF88C5F7430(v62, v64);
      while ( (unsigned __int8)sub_7FF88C5E7AE0(v63, v64) != 0 )
      {
        v65 = (unsigned int *)sub_7FF88C5E8C80(v63);
        if ( *((_BYTE *)v65 + 4) != 0 )
        {
          v341 = sub_7FF88C602830(v66, *v65);
          v342 = v341;
          v343 = sub_7FF88C5CC2F0(v67, v341, a1_15);
          v344 = v343;
          sub_7FF88C5E9C60(v61, v343);
          sub_7FF88C592D60(v67);
          sub_7FF88C592D60(v66);
        }
        sub_7FF88C5E8F50(v63);
      }
      if ( (unsigned __int8)sub_7FF88C5FE420(v61) == 0 )
      {
        v345 = sub_7FF88C5CC490(v68, aM_17, v60);
        v346 = v345;
        v347 = sub_7FF88C5CC2F0(v69, v345, asc_7FF88CA5D7C8);
        v348 = v347;
        v349 = sub_7FF88C5CC290(v70, v347, v61);
        v350 = v349;
        v351 = sub_7FF88C5CC2F0(v71, v349, asc_7FF88CA5D7C4);
        v352 = v351;
        sub_7FF88C5E9C60(v20, v351);
        sub_7FF88C592D60(v71);
        sub_7FF88C592D60(v70);
        sub_7FF88C592D60(v69);
        sub_7FF88C592D60(v68);
      }
      sub_7FF88C592D60(v61);
    }
    sub_7FF88C5E9040(v58);
  }
  if ( a2 < 0 )
  {
    v72 = sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) + 416;
    for ( j = 0; j < 100; ++j )
    {
      v74 = (unsigned int *)(388LL * j + v72);
      v75 = 0;
      for ( k = 0; k < 5; ++k )
      {
        if ( v74[k + 45] != 0 )
        {
          v75 = 1;
          break;
        }
      }
      v353 = *((_BYTE *)v74 + 320) != 0
          || *v74 != 0
          || *((_BYTE *)v74 + 173) != 0
          || v74[75] != 0
          || *((float *)v74 + 1) > *(float *)&dword_7FF88CA69F68
          || *((_BYTE *)v74 + 12) != 0
          || v75 != 0;
      v77 = v353;
      if ( v353 )
      {
        sub_7FF88C602830(v78, (unsigned int)j);
        v354 = sub_7FF88C602830(v81, *v74);
        v355 = v354;
        v356 = v354;
        v357 = sub_7FF88C5CC490(v79, aIScwPaint, v78);
        v358 = v357;
        v359 = sub_7FF88C5CC2F0(v80, v357, asc_7FF88CA5D7D4);
        v360 = v359;
        v361 = v359;
        v362 = sub_7FF88C5CC1D0(v82, v359, v356);
        v363 = v362;
        v364 = sub_7FF88C5CC2F0(v83, v362, asc_7FF88CA5D7D0);
        v365 = v364;
        sub_7FF88C5E9C60(v20, v364);
        sub_7FF88C592D60(v83);
        sub_7FF88C592D60(v82);
        sub_7FF88C592D60(v80);
        sub_7FF88C592D60(v79);
        sub_7FF88C592D60(v81);
        v366 = sub_7FF88C602830(v86, v74[2]);
        v367 = v366;
        v368 = v366;
        v369 = sub_7FF88C5CC490(v84, aIScwSeed, v78);
        v370 = v369;
        v371 = sub_7FF88C5CC2F0(v85, v369, asc_7FF88CA5D7EC);
        v372 = v371;
        v373 = v371;
        v374 = sub_7FF88C5CC1D0(v87, v371, v368);
        v375 = v374;
        v376 = sub_7FF88C5CC2F0(v88, v374, asc_7FF88CA5D7E8);
        v377 = v376;
        sub_7FF88C5E9C60(v20, v376);
        sub_7FF88C592D60(v88);
        sub_7FF88C592D60(v87);
        sub_7FF88C592D60(v85);
        sub_7FF88C592D60(v84);
        sub_7FF88C592D60(v86);
        v378 = sub_7FF88C602880(v91);
        v379 = v378;
        v380 = v378;
        v381 = sub_7FF88C5CC490(v89, aFScwWear, v78);
        v382 = v381;
        v383 = sub_7FF88C5CC2F0(v90, v381, asc_7FF88CA5D800);
        v384 = v383;
        v385 = v383;
        v386 = sub_7FF88C5CC1D0(v92, v383, v380);
        v387 = v386;
        v388 = sub_7FF88C5CC2F0(v93, v386, asc_7FF88CA5D7FC);
        v389 = v388;
        sub_7FF88C5E9C60(v20, v388);
        sub_7FF88C592D60(v93);
        sub_7FF88C592D60(v92);
        sub_7FF88C592D60(v90);
        sub_7FF88C592D60(v89);
        sub_7FF88C592D60(v91);
        v390 = sub_7FF88C591570(v96, v74 + 3);
        v391 = v390;
        v392 = v390;
        v393 = sub_7FF88C5CC490(v94, aSScwName, v78);
        v394 = v393;
        v395 = sub_7FF88C5CC2F0(v95, v393, asc_7FF88CA5D818);
        v396 = v395;
        v397 = v395;
        v398 = sub_7FF88C5CC1D0(v97, v395, v392);
        v399 = v398;
        v400 = sub_7FF88C5CC2F0(v98, v398, asc_7FF88CA5D814);
        v401 = v400;
        sub_7FF88C5E9C60(v20, v400);
        sub_7FF88C592D60(v98);
        sub_7FF88C592D60(v97);
        sub_7FF88C592D60(v95);
        sub_7FF88C592D60(v94);
        sub_7FF88C592D60(v96);
        v402 = *((_BYTE *)v74 + 173) != 0;
        v403 = sub_7FF88C602830(v101, v402);
        v404 = v403;
        v405 = v403;
        v406 = sub_7FF88C5CC490(v99, aIScwStattrak, v78);
        v407 = v406;
        v408 = sub_7FF88C5CC2F0(v100, v406, asc_7FF88CA5D830);
        v409 = v408;
        v410 = v408;
        v411 = sub_7FF88C5CC1D0(v102, v408, v405);
        v412 = v411;
        v413 = sub_7FF88C5CC2F0(v103, v411, asc_7FF88CA5D82C);
        v414 = v413;
        sub_7FF88C5E9C60(v20, v413);
        sub_7FF88C592D60(v103);
        sub_7FF88C592D60(v102);
        sub_7FF88C592D60(v100);
        sub_7FF88C592D60(v99);
        sub_7FF88C592D60(v101);
        v415 = sub_7FF88C602830(v106, v74[44]);
        v416 = v415;
        v417 = v415;
        v418 = sub_7FF88C5CC490(v104, aIScwStk, v78);
        v419 = v418;
        v420 = sub_7FF88C5CC2F0(v105, v418, asc_7FF88CA5D84C);
        v421 = v420;
        v422 = v420;
        v423 = sub_7FF88C5CC1D0(v107, v420, v417);
        v424 = v423;
        v425 = sub_7FF88C5CC2F0(v108, v423, asc_7FF88CA5D848);
        v426 = v425;
        sub_7FF88C5E9C60(v20, v425);
        sub_7FF88C592D60(v108);
        sub_7FF88C592D60(v107);
        sub_7FF88C592D60(v105);
        sub_7FF88C592D60(v104);
        sub_7FF88C592D60(v106);
        v427 = *((_BYTE *)v74 + 320) != 0;
        v428 = sub_7FF88C602830(v111, v427);
        v429 = v428;
        v430 = v428;
        v431 = sub_7FF88C5CC490(v109, aBScwCpen, v78);
        v432 = v431;
        v433 = sub_7FF88C5CC2F0(v110, v431, asc_7FF88CA5D860);
        v434 = v433;
        v435 = v433;
        v436 = sub_7FF88C5CC1D0(v112, v433, v430);
        v437 = v436;
        v438 = sub_7FF88C5CC2F0(v113, v436, asc_7FF88CA5D85C);
        v439 = v438;
        sub_7FF88C5E9C60(v20, v438);
        sub_7FF88C592D60(v113);
        sub_7FF88C592D60(v112);
        sub_7FF88C592D60(v110);
        sub_7FF88C592D60(v109);
        sub_7FF88C592D60(v111);
        v440 = sub_7FF88C602830(v116, v74[75]);
        v441 = v440;
        v442 = v440;
        v443 = sub_7FF88C5CC490(v114, aIScwKey, v78);
        v444 = v443;
        v445 = sub_7FF88C5CC2F0(v115, v443, asc_7FF88CA5D878);
        v446 = v445;
        v447 = v445;
        v448 = sub_7FF88C5CC1D0(v117, v445, v442);
        v449 = v448;
        v450 = sub_7FF88C5CC2F0(v118, v448, asc_7FF88CA5D874);
        v451 = v450;
        sub_7FF88C5E9C60(v20, v450);
        sub_7FF88C592D60(v118);
        sub_7FF88C592D60(v117);
        sub_7FF88C592D60(v115);
        sub_7FF88C592D60(v114);
        sub_7FF88C592D60(v116);
        v452 = sub_7FF88C602830(v121, v74[79]);
        v453 = v452;
        v454 = v452;
        v455 = sub_7FF88C5CC490(v119, aIScwKsd, v78);
        v456 = v455;
        v457 = sub_7FF88C5CC2F0(v120, v455, asc_7FF88CA5D890);
        v458 = v457;
        v459 = v457;
        v460 = sub_7FF88C5CC1D0(v122, v457, v454);
        v461 = v460;
        v462 = sub_7FF88C5CC2F0(v123, v460, asc_7FF88CA5D88C);
        v463 = v462;
        sub_7FF88C5E9C60(v20, v462);
        sub_7FF88C592D60(v123);
        sub_7FF88C592D60(v122);
        sub_7FF88C592D60(v120);
        sub_7FF88C592D60(v119);
        sub_7FF88C592D60(v121);
        v464 = sub_7FF88C602880(v126);
        v465 = v464;
        v466 = v464;
        v467 = sub_7FF88C5CC490(v124, aFScwKox, v78);
        v468 = v467;
        v469 = sub_7FF88C5CC2F0(v125, v467, asc_7FF88CA5D8A8);
        v470 = v469;
        v471 = v469;
        v472 = sub_7FF88C5CC1D0(v127, v469, v466);
        v473 = v472;
        v474 = sub_7FF88C5CC2F0(v128, v472, asc_7FF88CA5D8A4);
        v475 = v474;
        sub_7FF88C5E9C60(v20, v474);
        sub_7FF88C592D60(v128);
        sub_7FF88C592D60(v127);
        sub_7FF88C592D60(v125);
        sub_7FF88C592D60(v124);
        sub_7FF88C592D60(v126);
        v476 = sub_7FF88C602880(v131);
        v477 = v476;
        v478 = v476;
        v479 = sub_7FF88C5CC490(v129, aFScwKoy, v78);
        v480 = v479;
        v481 = sub_7FF88C5CC2F0(v130, v479, asc_7FF88CA5D8C0);
        v482 = v481;
        v483 = v481;
        v484 = sub_7FF88C5CC1D0(v132, v481, v478);
        v485 = v484;
        v486 = sub_7FF88C5CC2F0(v133, v484, asc_7FF88CA5D8BC);
        v487 = v486;
        sub_7FF88C5E9C60(v20, v486);
        sub_7FF88C592D60(v133);
        sub_7FF88C592D60(v132);
        sub_7FF88C592D60(v130);
        sub_7FF88C592D60(v129);
        sub_7FF88C592D60(v131);
        v488 = sub_7FF88C602880(v136);
        v489 = v488;
        v490 = v488;
        v491 = sub_7FF88C5CC490(v134, aFScwKoz, v78);
        v492 = v491;
        v493 = sub_7FF88C5CC2F0(v135, v491, asc_7FF88CA5D8D8);
        v494 = v493;
        v495 = v493;
        v496 = sub_7FF88C5CC1D0(v137, v493, v490);
        v497 = v496;
        v498 = sub_7FF88C5CC2F0(v138, v496, asc_7FF88CA5D8D4);
        v499 = v498;
        sub_7FF88C5E9C60(v20, v498);
        sub_7FF88C592D60(v138);
        sub_7FF88C592D60(v137);
        sub_7FF88C592D60(v135);
        sub_7FF88C592D60(v134);
        sub_7FF88C592D60(v136);
        for ( m = 0; m < 5; ++m )
        {
          v500 = sub_7FF88C602830(v142, (unsigned int)m);
          v501 = v500;
          v502 = v500;
          v503 = sub_7FF88C5CC350(v141, v78, asc_7FF88CA5D8EC);
          v504 = v503;
          v505 = v503;
          sub_7FF88C5CC1D0(v140, v503, v502);
          sub_7FF88C592D60(v141);
          sub_7FF88C592D60(v142);
          v506 = sub_7FF88C602830(v145, v74[m + 45]);
          v507 = v506;
          v508 = v506;
          v509 = sub_7FF88C5CC490(v143, aIScwStid, v140);
          v510 = v509;
          v511 = sub_7FF88C5CC2F0(v144, v509, asc_7FF88CA5D8F4);
          v512 = v511;
          v513 = v511;
          v514 = sub_7FF88C5CC1D0(v146, v511, v508);
          v515 = v514;
          v516 = sub_7FF88C5CC2F0(v147, v514, asc_7FF88CA5D8F0);
          v517 = v516;
          sub_7FF88C5E9C60(v20, v516);
          sub_7FF88C592D60(v147);
          sub_7FF88C592D60(v146);
          sub_7FF88C592D60(v144);
          sub_7FF88C592D60(v143);
          sub_7FF88C592D60(v145);
          v518 = sub_7FF88C602880(v150);
          v519 = v518;
          v520 = v518;
          v521 = sub_7FF88C5CC490(v148, aFScwStwr, v140);
          v522 = v521;
          v523 = sub_7FF88C5CC2F0(v149, v521, asc_7FF88CA5D908);
          v524 = v523;
          v525 = v523;
          v526 = sub_7FF88C5CC1D0(v151, v523, v520);
          v527 = v526;
          v528 = sub_7FF88C5CC2F0(v152, v526, asc_7FF88CA5D904);
          v529 = v528;
          sub_7FF88C5E9C60(v20, v528);
          sub_7FF88C592D60(v152);
          sub_7FF88C592D60(v151);
          sub_7FF88C592D60(v149);
          sub_7FF88C592D60(v148);
          sub_7FF88C592D60(v150);
          v530 = sub_7FF88C602880(v155);
          v531 = v530;
          v532 = v530;
          v533 = sub_7FF88C5CC490(v153, aFScwStsc, v140);
          v534 = v533;
          v535 = sub_7FF88C5CC2F0(v154, v533, asc_7FF88CA5D920);
          v536 = v535;
          v537 = v535;
          v538 = sub_7FF88C5CC1D0(v156, v535, v532);
          v539 = v538;
          v540 = sub_7FF88C5CC2F0(v157, v538, asc_7FF88CA5D91C);
          v541 = v540;
          sub_7FF88C5E9C60(v20, v540);
          sub_7FF88C592D60(v157);
          sub_7FF88C592D60(v156);
          sub_7FF88C592D60(v154);
          sub_7FF88C592D60(v153);
          sub_7FF88C592D60(v155);
          v542 = sub_7FF88C602880(v160);
          v543 = v542;
          v544 = v542;
          v545 = sub_7FF88C5CC490(v158, aFScwStrot, v140);
          v546 = v545;
          v547 = sub_7FF88C5CC2F0(v159, v545, asc_7FF88CA5D938);
          v548 = v547;
          v549 = v547;
          v550 = sub_7FF88C5CC1D0(v161, v547, v544);
          v551 = v550;
          v552 = sub_7FF88C5CC2F0(v162, v550, asc_7FF88CA5D934);
          v553 = v552;
          sub_7FF88C5E9C60(v20, v552);
          sub_7FF88C592D60(v162);
          sub_7FF88C592D60(v161);
          sub_7FF88C592D60(v159);
          sub_7FF88C592D60(v158);
          sub_7FF88C592D60(v160);
          v554 = sub_7FF88C602880(v165);
          v555 = v554;
          v556 = v554;
          v557 = sub_7FF88C5CC490(v163, aFScwStox, v140);
          v558 = v557;
          v559 = sub_7FF88C5CC2F0(v164, v557, asc_7FF88CA5D954);
          v560 = v559;
          v561 = v559;
          v562 = sub_7FF88C5CC1D0(v166, v559, v556);
          v563 = v562;
          v564 = sub_7FF88C5CC2F0(v167, v562, asc_7FF88CA5D950);
          v565 = v564;
          sub_7FF88C5E9C60(v20, v564);
          sub_7FF88C592D60(v167);
          sub_7FF88C592D60(v166);
          sub_7FF88C592D60(v164);
          sub_7FF88C592D60(v163);
          sub_7FF88C592D60(v165);
          v566 = sub_7FF88C602880(v170);
          v567 = v566;
          v568 = v566;
          v569 = sub_7FF88C5CC490(v168, aFScwStoy, v140);
          v570 = v569;
          v571 = sub_7FF88C5CC2F0(v169, v569, asc_7FF88CA5D968);
          v572 = v571;
          v573 = v571;
          v574 = sub_7FF88C5CC1D0(v171, v571, v568);
          v575 = v574;
          v576 = sub_7FF88C5CC2F0(v172, v574, asc_7FF88CA5D964);
          v577 = v576;
          sub_7FF88C5E9C60(v20, v576);
          sub_7FF88C592D60(v172);
          sub_7FF88C592D60(v171);
          sub_7FF88C592D60(v169);
          sub_7FF88C592D60(v168);
          sub_7FF88C592D60(v170);
          sub_7FF88C592D60(v140);
        }
        for ( n = 0; n < 4; ++n )
        {
          v4 = (const char *)sub_7FF88C59A420(v78);
          sub_7FF88C602EC0(v174, 32, "scw_cc%d_%s", n, v4);
          v578 = sub_7FF88C5C1240(v178, &v74[4 * n + 81]);
          v579 = v578;
          v580 = v578;
          v581 = sub_7FF88C591570(v175, v174);
          v582 = v581;
          v583 = sub_7FF88C5CC430(v176, aC_5, v581);
          v584 = v583;
          v585 = sub_7FF88C5CC2F0(v177, v583, asc_7FF88CA5D990);
          v586 = v585;
          v587 = v585;
          v588 = sub_7FF88C5CC1D0(v179, v585, v580);
          v589 = v588;
          v590 = sub_7FF88C5CC2F0(v180, v588, asc_7FF88CA5D98C);
          v591 = v590;
          sub_7FF88C5E9C60(v20, v590);
          sub_7FF88C592D60(v180);
          sub_7FF88C592D60(v179);
          sub_7FF88C592D60(v177);
          sub_7FF88C592D60(v176);
          sub_7FF88C592D60(v175);
          sub_7FF88C592D60(v178);
        }
        sub_7FF88C592D60(v78);
      }
    }
    if ( *(_BYTE *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) + 188) != 0
      || *(_BYTE *)sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) != 0 )
    {
      v592 = *(unsigned __int8 *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) + 188) != 0;
      v593 = sub_7FF88C602830(v181, v592);
      v594 = v593;
      v595 = sub_7FF88C5CC430(v182, aBScCpenK, v593);
      v596 = v595;
      v597 = sub_7FF88C5CC2F0(v183, v595, asc_7FF88CA5D998);
      v598 = v597;
      sub_7FF88C5E9C60(v20, v597);
      sub_7FF88C592D60(v183);
      sub_7FF88C592D60(v182);
      sub_7FF88C592D60(v181);
      for ( ii = 0; ii < 4; ++ii )
      {
        sub_7FF88C602EC0(v185, 16, "sc_cc%d_k", ii);
        v5 = sub_7FF88C5E84A0(&unk_7FF88CC5A2E0);
        v599 = sub_7FF88C5C1240(v189, v5 + 16LL * ii + 192);
        v600 = v599;
        v601 = v599;
        v602 = sub_7FF88C591570(v186, v185);
        v603 = v602;
        v604 = sub_7FF88C5CC430(v187, aC_6, v602);
        v605 = v604;
        v606 = sub_7FF88C5CC2F0(v188, v604, asc_7FF88CA5D9C0);
        v607 = v606;
        v608 = v606;
        v609 = sub_7FF88C5CC1D0(v190, v606, v601);
        v610 = v609;
        v611 = sub_7FF88C5CC2F0(v191, v609, asc_7FF88CA5D9BC);
        v612 = v611;
        sub_7FF88C5E9C60(v20, v611);
        sub_7FF88C592D60(v191);
        sub_7FF88C592D60(v190);
        sub_7FF88C592D60(v188);
        sub_7FF88C592D60(v187);
        sub_7FF88C592D60(v186);
        sub_7FF88C592D60(v189);
      }
    }
    if ( *(_BYTE *)sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) != 0
      || *(_DWORD *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) + 4) != 0
      || *(_DWORD *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) + 8) != 0 )
    {
      v613 = *(unsigned __int8 *)sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) != 0;
      v614 = sub_7FF88C602830(v192, v613);
      v615 = v614;
      v616 = sub_7FF88C5CC430(v193, aBScKnifeEn, v614);
      v617 = v616;
      v618 = sub_7FF88C5CC2F0(v194, v616, asc_7FF88CA5D9C8);
      v619 = v618;
      sub_7FF88C5E9C60(v20, v618);
      sub_7FF88C592D60(v194);
      sub_7FF88C592D60(v193);
      sub_7FF88C592D60(v192);
      v6 = sub_7FF88C5E84A0(&unk_7FF88CC5A2E0);
      v620 = sub_7FF88C602830(v195, *(unsigned int *)(v6 + 4));
      v621 = v620;
      v622 = sub_7FF88C5CC430(v196, aIScKnifeSel, v620);
      v623 = v622;
      v624 = sub_7FF88C5CC2F0(v197, v622, asc_7FF88CA5D9E0);
      v625 = v624;
      sub_7FF88C5E9C60(v20, v624);
      sub_7FF88C592D60(v197);
      sub_7FF88C592D60(v196);
      sub_7FF88C592D60(v195);
      v7 = sub_7FF88C5E84A0(&unk_7FF88CC5A2E0);
      v626 = sub_7FF88C602830(v198, *(unsigned int *)(v7 + 8));
      v627 = v626;
      v628 = sub_7FF88C5CC430(v199, aIScKnifePaint, v626);
      v629 = v628;
      v630 = sub_7FF88C5CC2F0(v200, v628, asc_7FF88CA5D9F8);
      v631 = v630;
      sub_7FF88C5E9C60(v20, v630);
      sub_7FF88C592D60(v200);
      sub_7FF88C592D60(v199);
      sub_7FF88C592D60(v198);
      sub_7FF88C5E84A0(&unk_7FF88CC5A2E0);
      v632 = sub_7FF88C602880(v201);
      v633 = v632;
      v634 = sub_7FF88C5CC430(v202, aFScKnifeWear, v632);
      v635 = v634;
      v636 = sub_7FF88C5CC2F0(v203, v634, asc_7FF88CA5DA14);
      v637 = v636;
      sub_7FF88C5E9C60(v20, v636);
      sub_7FF88C592D60(v203);
      sub_7FF88C592D60(v202);
      sub_7FF88C592D60(v201);
      v8 = sub_7FF88C5E84A0(&unk_7FF88CC5A2E0);
      v638 = sub_7FF88C602830(v204, *(unsigned int *)(v8 + 16));
      v639 = v638;
      v640 = sub_7FF88C5CC430(v205, aIScKnifeSeed, v638);
      v641 = v640;
      v642 = sub_7FF88C5CC2F0(v206, v640, asc_7FF88CA5DA2C);
      v643 = v642;
      sub_7FF88C5E9C60(v20, v642);
      sub_7FF88C592D60(v206);
      sub_7FF88C592D60(v205);
      sub_7FF88C592D60(v204);
      v644 = *(unsigned __int8 *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) + 181) != 0;
      v645 = sub_7FF88C602830(v207, v644);
      v646 = v645;
      v647 = sub_7FF88C5CC430(v208, aBScKnifeSt, v645);
      v648 = v647;
      v649 = sub_7FF88C5CC2F0(v209, v647, asc_7FF88CA5DA44);
      v650 = v649;
      sub_7FF88C5E9C60(v20, v649);
      sub_7FF88C592D60(v209);
      sub_7FF88C592D60(v208);
      sub_7FF88C592D60(v207);
      v9 = sub_7FF88C5E84A0(&unk_7FF88CC5A2E0);
      v651 = sub_7FF88C602830(v210, *(unsigned int *)(v9 + 184));
      v652 = v651;
      v653 = sub_7FF88C5CC430(v211, aIScKnifeStk, v651);
      v654 = v653;
      v655 = sub_7FF88C5CC2F0(v212, v653, asc_7FF88CA5DA58);
      v656 = v655;
      sub_7FF88C5E9C60(v20, v655);
      sub_7FF88C592D60(v212);
      sub_7FF88C592D60(v211);
      sub_7FF88C592D60(v210);
      v10 = sub_7FF88C5E84A0(&unk_7FF88CC5A2E0);
      v657 = sub_7FF88C591570(v213, v10 + 20);
      v658 = v657;
      v659 = sub_7FF88C5CC430(v214, aSScKnifeName, v657);
      v660 = v659;
      v661 = sub_7FF88C5CC2F0(v215, v659, asc_7FF88CA5DA70);
      v662 = v661;
      sub_7FF88C5E9C60(v20, v661);
      sub_7FF88C592D60(v215);
      sub_7FF88C592D60(v214);
      sub_7FF88C592D60(v213);
    }
    if ( *(_BYTE *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) + 376) != 0
      || *(int *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) + 380) >= 0
      || *(_DWORD *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) + 384) != 0 )
    {
      v663 = *(unsigned __int8 *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) + 376) != 0;
      v664 = sub_7FF88C602830(v216, v663);
      v665 = v664;
      v666 = sub_7FF88C5CC430(v217, aBScGloveEn, v664);
      v667 = v666;
      v668 = sub_7FF88C5CC2F0(v218, v666, asc_7FF88CA5DA8C);
      v669 = v668;
      sub_7FF88C5E9C60(v20, v668);
      sub_7FF88C592D60(v218);
      sub_7FF88C592D60(v217);
      sub_7FF88C592D60(v216);
      v11 = sub_7FF88C5E84A0(&unk_7FF88CC5A2E0);
      v670 = sub_7FF88C602830(v219, *(unsigned int *)(v11 + 380));
      v671 = v670;
      v672 = sub_7FF88C5CC430(v220, aIScGloveSel, v670);
      v673 = v672;
      v674 = sub_7FF88C5CC2F0(v221, v672, asc_7FF88CA5DAA0);
      v675 = v674;
      sub_7FF88C5E9C60(v20, v674);
      sub_7FF88C592D60(v221);
      sub_7FF88C592D60(v220);
      sub_7FF88C592D60(v219);
      v12 = sub_7FF88C5E84A0(&unk_7FF88CC5A2E0);
      v676 = sub_7FF88C602830(v222, *(unsigned int *)(v12 + 384));
      v677 = v676;
      v678 = sub_7FF88C5CC430(v223, aIScGlovePaint, v676);
      v679 = v678;
      v680 = sub_7FF88C5CC2F0(v224, v678, asc_7FF88CA5DAB8);
      v681 = v680;
      sub_7FF88C5E9C60(v20, v680);
      sub_7FF88C592D60(v224);
      sub_7FF88C592D60(v223);
      sub_7FF88C592D60(v222);
      sub_7FF88C5E84A0(&unk_7FF88CC5A2E0);
      v682 = sub_7FF88C602880(v225);
      v683 = v682;
      v684 = sub_7FF88C5CC430(v226, aFScGloveWear, v682);
      v685 = v684;
      v686 = sub_7FF88C5CC2F0(v227, v684, asc_7FF88CA5DAD4);
      v687 = v686;
      sub_7FF88C5E9C60(v20, v686);
      sub_7FF88C592D60(v227);
      sub_7FF88C592D60(v226);
      sub_7FF88C592D60(v225);
      v13 = sub_7FF88C5E84A0(&unk_7FF88CC5A2E0);
      v688 = sub_7FF88C602830(v228, *(unsigned int *)(v13 + 392));
      v689 = v688;
      v690 = sub_7FF88C5CC430(v229, aIScGloveSeed, v688);
      v691 = v690;
      v692 = sub_7FF88C5CC2F0(v230, v690, asc_7FF88CA5DAEC);
      v693 = v692;
      sub_7FF88C5E9C60(v20, v692);
      sub_7FF88C592D60(v230);
      sub_7FF88C592D60(v229);
      sub_7FF88C592D60(v228);
    }
    if ( *(_BYTE *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) + 408) != 0 )
    {
      v694 = *(unsigned __int8 *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) + 408) != 0;
      v695 = sub_7FF88C602830(v231, v694);
      v696 = v695;
      v697 = sub_7FF88C5CC430(v232, aBScWeaponEn, v695);
      v698 = v697;
      v699 = sub_7FF88C5CC2F0(v233, v697, asc_7FF88CA5DB04);
      v700 = v699;
      sub_7FF88C5E9C60(v20, v699);
      sub_7FF88C592D60(v233);
      sub_7FF88C592D60(v232);
      sub_7FF88C592D60(v231);
    }
    v701 = byte_7FF88CE1B2FC != 0;
    v702 = sub_7FF88C602830(v234, byte_7FF88CE1B2FC != 0);
    v703 = v702;
    v704 = sub_7FF88C5CC430(v235, aBChamsPlayer, v702);
    v705 = v704;
    v706 = sub_7FF88C5CC2F0(v236, v704, asc_7FF88CA5DB18);
    v707 = v706;
    sub_7FF88C5E9C60(v20, v706);
    sub_7FF88C592D60(v236);
    sub_7FF88C592D60(v235);
    sub_7FF88C592D60(v234);
    v708 = sub_7FF88C602830(v237, (unsigned int)dword_7FF88CE33988);
    v709 = v708;
    v710 = sub_7FF88C5CC430(v238, aIChamsPlayerMa, v708);
    v711 = v710;
    v712 = sub_7FF88C5CC2F0(v239, v710, asc_7FF88CA5DB30);
    v713 = v712;
    sub_7FF88C5E9C60(v20, v712);
    sub_7FF88C592D60(v239);
    sub_7FF88C592D60(v238);
    sub_7FF88C592D60(v237);
    v714 = byte_7FF88CE1B2FF != 0;
    v715 = sub_7FF88C602830(v240, byte_7FF88CE1B2FF != 0);
    v716 = v715;
    v717 = sub_7FF88C5CC430(v241, aBChamsPlayerXq, v715);
    v718 = v717;
    v719 = sub_7FF88C5CC2F0(v242, v717, asc_7FF88CA5DB4C);
    v720 = v719;
    sub_7FF88C5E9C60(v20, v719);
    sub_7FF88C592D60(v242);
    sub_7FF88C592D60(v241);
    sub_7FF88C592D60(v240);
    v721 = sub_7FF88C602830(v243, (unsigned int)dword_7FF88CE3398C);
    v722 = v721;
    v723 = sub_7FF88C5CC430(v244, aIChamsPlayerMa_0, v721);
    v724 = v723;
    v725 = sub_7FF88C5CC2F0(v245, v723, asc_7FF88CA5DB64);
    v726 = v725;
    sub_7FF88C5E9C60(v20, v725);
    sub_7FF88C592D60(v245);
    sub_7FF88C592D60(v244);
    sub_7FF88C592D60(v243);
    v727 = sub_7FF88C5C1240(v246, &dword_7FF88CC46A58);
    v728 = v727;
    v729 = sub_7FF88C5CC430(v247, aCChamsPlayerCo, v727);
    v730 = v729;
    v731 = sub_7FF88C5CC2F0(v248, v729, asc_7FF88CA5DB80);
    v732 = v731;
    sub_7FF88C5E9C60(v20, v731);
    sub_7FF88C592D60(v248);
    sub_7FF88C592D60(v247);
    sub_7FF88C592D60(v246);
    v733 = sub_7FF88C5C1240(v249, &dword_7FF88CC46A68);
    v734 = v733;
    v735 = sub_7FF88C5CC430(v250, aCChamsPlayerXq, v733);
    v736 = v735;
    v737 = sub_7FF88C5CC2F0(v251, v735, asc_7FF88CA5DB9C);
    v738 = v737;
    sub_7FF88C5E9C60(v20, v737);
    sub_7FF88C592D60(v251);
    sub_7FF88C592D60(v250);
    sub_7FF88C592D60(v249);
    sub_7FF88C5C4140(v252, v20);
    sub_7FF88C5C3620(
      (unsigned int)v252,
      (unsigned int)aLocal,
      (unsigned __int8)byte_7FF88CE335B8,
      (unsigned __int8)byte_7FF88CE335B9,
      dword_7FF88CE33A00,
      dword_7FF88CE33A04,
      (__int64)&dword_7FF88CC46A78,
      (__int64)&dword_7FF88CC46A88);
    sub_7FF88C5C3620(
      (unsigned int)v252,
      (unsigned int)aWeapon,
      (unsigned __int8)byte_7FF88CE335BA,
      (unsigned __int8)byte_7FF88CE335BB,
      dword_7FF88CE33A08,
      dword_7FF88CE33A0C,
      (__int64)&dword_7FF88CC46A98,
      (__int64)&dword_7FF88CC46AA8);
    v739 = dword_7FF88CE33A14;
    v740 = dword_7FF88CE33A10;
    v741 = byte_7FF88CE335BD;
    v742 = a1;
    sub_7FF88C591570(v253, aVisLocalArms_3);
    v743 = *(_BYTE *)sub_7FF88C5938C0(v742, v253);
    sub_7FF88C5C3620(
      (unsigned int)v252,
      (unsigned int)aArms,
      v743,
      v741,
      v740,
      v739,
      (__int64)&dword_7FF88CC46AB8,
      (__int64)&dword_7FF88CC46AC8);
    sub_7FF88C592D60(v253);
    v744 = byte_7FF88CE335BE != 0;
    v745 = sub_7FF88C602830(v254, byte_7FF88CE335BE != 0);
    v746 = v745;
    v747 = sub_7FF88C5CC430(v255, aBChsWorld, v745);
    v748 = v747;
    v749 = sub_7FF88C5CC2F0(v256, v747, asc_7FF88CA5DBE0);
    v750 = v749;
    sub_7FF88C5E9C60(v20, v749);
    sub_7FF88C592D60(v256);
    sub_7FF88C592D60(v255);
    sub_7FF88C592D60(v254);
    v751 = sub_7FF88C5C1240(v257, &dword_7FF88CC46AD8);
    v752 = v751;
    v753 = sub_7FF88C5CC430(v258, aCChsWorldC, v751);
    v754 = v753;
    v755 = sub_7FF88C5CC2F0(v259, v753, asc_7FF88CA5DBF8);
    v756 = v755;
    sub_7FF88C5E9C60(v20, v755);
    sub_7FF88C592D60(v259);
    sub_7FF88C592D60(v258);
    sub_7FF88C592D60(v257);
    v757 = *(unsigned __int8 *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) + 396) != 0;
    v758 = sub_7FF88C602830(v260, v757);
    v759 = v758;
    v760 = sub_7FF88C5CC430(v261, aBScAgentEn, v758);
    v761 = v760;
    v762 = sub_7FF88C5CC2F0(v262, v760, asc_7FF88CA5DC10);
    v763 = v762;
    sub_7FF88C5E9C60(v20, v762);
    sub_7FF88C592D60(v262);
    sub_7FF88C592D60(v261);
    sub_7FF88C592D60(v260);
    v14 = sub_7FF88C5E84A0(&unk_7FF88CC5A2E0);
    v764 = sub_7FF88C602830(v263, *(unsigned int *)(v14 + 400));
    v765 = v764;
    v766 = sub_7FF88C5CC430(v264, aIScAgentCt, v764);
    v767 = v766;
    v768 = sub_7FF88C5CC2F0(v265, v766, asc_7FF88CA5DC28);
    v769 = v768;
    sub_7FF88C5E9C60(v20, v768);
    sub_7FF88C592D60(v265);
    sub_7FF88C592D60(v264);
    sub_7FF88C592D60(v263);
    v15 = sub_7FF88C5E84A0(&unk_7FF88CC5A2E0);
    v770 = sub_7FF88C602830(v266, *(unsigned int *)(v15 + 404));
    v771 = v770;
    v772 = sub_7FF88C5CC430(v267, aIScAgentT, v770);
    v773 = v772;
    v774 = sub_7FF88C5CC2F0(v268, v772, asc_7FF88CA5DC40);
    v775 = v774;
    sub_7FF88C5E9C60(v20, v774);
    sub_7FF88C592D60(v268);
    sub_7FF88C592D60(v267);
    sub_7FF88C592D60(v266);
    v776 = sub_7FF88C5E8470(&unk_7FF88CC5A318);
    v777 = sub_7FF88C8F7350(v776, v269, 3);
    v778 = v777;
    v779 = sub_7FF88C5CC430(v270, aSScAgentCustom, v777);
    v780 = v779;
    v781 = sub_7FF88C5CC2F0(v271, v779, asc_7FF88CA5DC58);
    v782 = v781;
    sub_7FF88C5E9C60(v20, v781);
    sub_7FF88C592D60(v271);
    sub_7FF88C592D60(v270);
    sub_7FF88C592D60(v269);
    v783 = sub_7FF88C5E8470(&unk_7FF88CC5A318);
    v784 = sub_7FF88C8F7350(v783, v272, 2);
    v785 = v784;
    v786 = sub_7FF88C5CC430(v273, aSScAgentCustom_0, v784);
    v787 = v786;
    v788 = sub_7FF88C5CC2F0(v274, v786, asc_7FF88CA5DC78);
    v789 = v788;
    sub_7FF88C5E9C60(v20, v788);
    sub_7FF88C592D60(v274);
    sub_7FF88C592D60(v273);
    sub_7FF88C592D60(v272);
  }
  if ( a2 == 5 )
  {
    v790 = *(unsigned __int8 *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2E0) + 396) != 0;
    v791 = sub_7FF88C602830(v275, v790);
    v792 = v791;
    v793 = sub_7FF88C5CC430(v276, aBScAgentEn_0, v791);
    v794 = v793;
    v795 = sub_7FF88C5CC2F0(v277, v793, asc_7FF88CA5DC98);
    v796 = v795;
    sub_7FF88C5E9C60(v20, v795);
    sub_7FF88C592D60(v277);
    sub_7FF88C592D60(v276);
    sub_7FF88C592D60(v275);
    v16 = sub_7FF88C5E84A0(&unk_7FF88CC5A2E0);
    v797 = sub_7FF88C602830(v278, *(unsigned int *)(v16 + 400));
    v798 = v797;
    v799 = sub_7FF88C5CC430(v279, aIScAgentCt_0, v797);
    v800 = v799;
    v801 = sub_7FF88C5CC2F0(v280, v799, asc_7FF88CA5DCB0);
    v802 = v801;
    sub_7FF88C5E9C60(v20, v801);
    sub_7FF88C592D60(v280);
    sub_7FF88C592D60(v279);
    sub_7FF88C592D60(v278);
    v17 = sub_7FF88C5E84A0(&unk_7FF88CC5A2E0);
    v803 = sub_7FF88C602830(v281, *(unsigned int *)(v17 + 404));
    v804 = v803;
    v805 = sub_7FF88C5CC430(v282, aIScAgentT_0, v803);
    v806 = v805;
    v807 = sub_7FF88C5CC2F0(v283, v805, asc_7FF88CA5DCC8);
    v808 = v807;
    sub_7FF88C5E9C60(v20, v807);
    sub_7FF88C592D60(v283);
    sub_7FF88C592D60(v282);
    sub_7FF88C592D60(v281);
    v809 = sub_7FF88C5E8470(&unk_7FF88CC5A318);
    v810 = sub_7FF88C8F7350(v809, v284, 3);
    v811 = v810;
    v812 = sub_7FF88C5CC430(v285, aSScAgentCustom_1, v810);
    v813 = v812;
    v814 = sub_7FF88C5CC2F0(v286, v812, asc_7FF88CA5DCE0);
    v815 = v814;
    sub_7FF88C5E9C60(v20, v814);
    sub_7FF88C592D60(v286);
    sub_7FF88C592D60(v285);
    sub_7FF88C592D60(v284);
    v816 = sub_7FF88C5E8470(&unk_7FF88CC5A318);
    v817 = sub_7FF88C8F7350(v816, v287, 2);
    v818 = v817;
    v819 = sub_7FF88C5CC430(v288, aSScAgentCustom_2, v817);
    v820 = v819;
    v821 = sub_7FF88C5CC2F0(v289, v819, asc_7FF88CA5DD00);
    v822 = v821;
    sub_7FF88C5E9C60(v20, v821);
    sub_7FF88C592D60(v289);
    sub_7FF88C592D60(v288);
    sub_7FF88C592D60(v287);
  }
  if ( (unsigned __int8)sub_7FF88C5FE420(v20) == 0 )
  {
    v823 = sub_7FF88C5C0B80(v290, v20);
    v824 = v823;
    v825 = sub_7FF88C5CC430(v291, aGs, v823);
    v826 = v825;
    sub_7FF88C5EACA0(v825);
    sub_7FF88C592D60(v291);
    sub_7FF88C592D60(v290);
  }
  return sub_7FF88C592D60(v20);
}
