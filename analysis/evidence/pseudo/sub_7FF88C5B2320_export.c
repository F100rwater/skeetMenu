// Hidden C++ exception states: #wind=238
void __fastcall sub_7FF88C5B2320(__int64 a1, unsigned int a2)
{
  char *v2; // rdi
  __int64 i; // rcx
  const char *v4; // r9
  int v5; // r9d
  const char *v6; // r9
  __int64 v7; // rax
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
  __int64 v20; // rax
  __int64 v21; // [rsp+0h] [rbp-38A8h] BYREF
  const char *v22; // [rsp+20h] [rbp-3888h]
  char v23; // [rsp+40h] [rbp-3868h] BYREF
  _BYTE v24[48]; // [rsp+48h] [rbp-3860h] BYREF
  __int64 v25; // [rsp+78h] [rbp-3830h]
  _BYTE v26[32]; // [rsp+88h] [rbp-3820h] BYREF
  _BYTE v27[16]; // [rsp+A8h] [rbp-3800h] BYREF
  __int64 v28; // [rsp+B8h] [rbp-37F0h]
  _BYTE v29[40]; // [rsp+C0h] [rbp-37E8h] BYREF
  _BYTE v30[40]; // [rsp+E8h] [rbp-37C0h] BYREF
  _BYTE v31[40]; // [rsp+110h] [rbp-3798h] BYREF
  _BYTE v32[40]; // [rsp+138h] [rbp-3770h] BYREF
  _BYTE v33[40]; // [rsp+160h] [rbp-3748h] BYREF
  __int64 v34; // [rsp+188h] [rbp-3720h]
  _BYTE v35[32]; // [rsp+198h] [rbp-3710h] BYREF
  _BYTE v36[16]; // [rsp+1B8h] [rbp-36F0h] BYREF
  __int64 v37; // [rsp+1C8h] [rbp-36E0h]
  _BYTE v38[40]; // [rsp+1D0h] [rbp-36D8h] BYREF
  _BYTE v39[40]; // [rsp+1F8h] [rbp-36B0h] BYREF
  _BYTE v40[40]; // [rsp+220h] [rbp-3688h] BYREF
  _BYTE v41[40]; // [rsp+248h] [rbp-3660h] BYREF
  _BYTE v42[40]; // [rsp+270h] [rbp-3638h] BYREF
  __int64 v43; // [rsp+298h] [rbp-3610h]
  _BYTE v44[32]; // [rsp+2A8h] [rbp-3600h] BYREF
  _BYTE v45[16]; // [rsp+2C8h] [rbp-35E0h] BYREF
  __int64 v46; // [rsp+2D8h] [rbp-35D0h]
  _BYTE v47[40]; // [rsp+2E0h] [rbp-35C8h] BYREF
  _BYTE v48[40]; // [rsp+308h] [rbp-35A0h] BYREF
  _BYTE v49[40]; // [rsp+330h] [rbp-3578h] BYREF
  _BYTE v50[40]; // [rsp+358h] [rbp-3550h] BYREF
  _BYTE v51[40]; // [rsp+380h] [rbp-3528h] BYREF
  __int64 v52; // [rsp+3A8h] [rbp-3500h]
  _BYTE v53[32]; // [rsp+3B8h] [rbp-34F0h] BYREF
  _BYTE v54[16]; // [rsp+3D8h] [rbp-34D0h] BYREF
  __int64 v55; // [rsp+3E8h] [rbp-34C0h]
  _BYTE v56[40]; // [rsp+3F0h] [rbp-34B8h] BYREF
  _BYTE v57[40]; // [rsp+418h] [rbp-3490h] BYREF
  _BYTE v58[40]; // [rsp+440h] [rbp-3468h] BYREF
  _BYTE v59[40]; // [rsp+468h] [rbp-3440h] BYREF
  _BYTE v60[40]; // [rsp+490h] [rbp-3418h] BYREF
  __int64 v61; // [rsp+4B8h] [rbp-33F0h]
  _BYTE v62[32]; // [rsp+4C8h] [rbp-33E0h] BYREF
  _BYTE v63[16]; // [rsp+4E8h] [rbp-33C0h] BYREF
  __int64 v64; // [rsp+4F8h] [rbp-33B0h]
  _BYTE v65[48]; // [rsp+508h] [rbp-33A0h] BYREF
  __int64 v66; // [rsp+538h] [rbp-3370h]
  _BYTE v67[32]; // [rsp+548h] [rbp-3360h] BYREF
  _BYTE v68[16]; // [rsp+568h] [rbp-3340h] BYREF
  unsigned int *v69; // [rsp+578h] [rbp-3330h]
  _BYTE v70[40]; // [rsp+580h] [rbp-3328h] BYREF
  _BYTE v71[40]; // [rsp+5A8h] [rbp-3300h] BYREF
  _BYTE v72[40]; // [rsp+5D0h] [rbp-32D8h] BYREF
  _BYTE v73[40]; // [rsp+5F8h] [rbp-32B0h] BYREF
  _BYTE v74[40]; // [rsp+620h] [rbp-3288h] BYREF
  _BYTE v75[40]; // [rsp+648h] [rbp-3260h] BYREF
  __int64 v76; // [rsp+670h] [rbp-3238h]
  int j; // [rsp+678h] [rbp-3230h]
  unsigned int *v78; // [rsp+680h] [rbp-3228h]
  char v79; // [rsp+688h] [rbp-3220h]
  int k; // [rsp+68Ch] [rbp-321Ch]
  bool v81; // [rsp+690h] [rbp-3218h]
  _BYTE v82[48]; // [rsp+6A8h] [rbp-3200h] BYREF
  _BYTE v83[40]; // [rsp+6D8h] [rbp-31D0h] BYREF
  _BYTE v84[40]; // [rsp+700h] [rbp-31A8h] BYREF
  _BYTE v85[40]; // [rsp+728h] [rbp-3180h] BYREF
  _BYTE v86[40]; // [rsp+750h] [rbp-3158h] BYREF
  _BYTE v87[40]; // [rsp+778h] [rbp-3130h] BYREF
  _BYTE v88[40]; // [rsp+7A0h] [rbp-3108h] BYREF
  _BYTE v89[40]; // [rsp+7C8h] [rbp-30E0h] BYREF
  _BYTE v90[40]; // [rsp+7F0h] [rbp-30B8h] BYREF
  _BYTE v91[40]; // [rsp+818h] [rbp-3090h] BYREF
  _BYTE v92[40]; // [rsp+840h] [rbp-3068h] BYREF
  _BYTE v93[40]; // [rsp+868h] [rbp-3040h] BYREF
  _BYTE v94[40]; // [rsp+890h] [rbp-3018h] BYREF
  _BYTE v95[40]; // [rsp+8B8h] [rbp-2FF0h] BYREF
  _BYTE v96[40]; // [rsp+8E0h] [rbp-2FC8h] BYREF
  _BYTE v97[40]; // [rsp+908h] [rbp-2FA0h] BYREF
  _BYTE v98[40]; // [rsp+930h] [rbp-2F78h] BYREF
  _BYTE v99[40]; // [rsp+958h] [rbp-2F50h] BYREF
  _BYTE v100[40]; // [rsp+980h] [rbp-2F28h] BYREF
  _BYTE v101[40]; // [rsp+9A8h] [rbp-2F00h] BYREF
  _BYTE v102[40]; // [rsp+9D0h] [rbp-2ED8h] BYREF
  _BYTE v103[40]; // [rsp+9F8h] [rbp-2EB0h] BYREF
  _BYTE v104[40]; // [rsp+A20h] [rbp-2E88h] BYREF
  _BYTE v105[40]; // [rsp+A48h] [rbp-2E60h] BYREF
  _BYTE v106[40]; // [rsp+A70h] [rbp-2E38h] BYREF
  _BYTE v107[40]; // [rsp+A98h] [rbp-2E10h] BYREF
  _BYTE v108[40]; // [rsp+AC0h] [rbp-2DE8h] BYREF
  _BYTE v109[40]; // [rsp+AE8h] [rbp-2DC0h] BYREF
  _BYTE v110[40]; // [rsp+B10h] [rbp-2D98h] BYREF
  _BYTE v111[40]; // [rsp+B38h] [rbp-2D70h] BYREF
  _BYTE v112[40]; // [rsp+B60h] [rbp-2D48h] BYREF
  _BYTE v113[40]; // [rsp+B88h] [rbp-2D20h] BYREF
  _BYTE v114[40]; // [rsp+BB0h] [rbp-2CF8h] BYREF
  _BYTE v115[40]; // [rsp+BD8h] [rbp-2CD0h] BYREF
  _BYTE v116[40]; // [rsp+C00h] [rbp-2CA8h] BYREF
  _BYTE v117[40]; // [rsp+C28h] [rbp-2C80h] BYREF
  _BYTE v118[40]; // [rsp+C50h] [rbp-2C58h] BYREF
  _BYTE v119[40]; // [rsp+C78h] [rbp-2C30h] BYREF
  _BYTE v120[40]; // [rsp+CA0h] [rbp-2C08h] BYREF
  _BYTE v121[40]; // [rsp+CC8h] [rbp-2BE0h] BYREF
  _BYTE v122[40]; // [rsp+CF0h] [rbp-2BB8h] BYREF
  _BYTE v123[40]; // [rsp+D18h] [rbp-2B90h] BYREF
  _BYTE v124[40]; // [rsp+D40h] [rbp-2B68h] BYREF
  _BYTE v125[40]; // [rsp+D68h] [rbp-2B40h] BYREF
  _BYTE v126[40]; // [rsp+D90h] [rbp-2B18h] BYREF
  _BYTE v127[40]; // [rsp+DB8h] [rbp-2AF0h] BYREF
  _BYTE v128[40]; // [rsp+DE0h] [rbp-2AC8h] BYREF
  _BYTE v129[40]; // [rsp+E08h] [rbp-2AA0h] BYREF
  _BYTE v130[40]; // [rsp+E30h] [rbp-2A78h] BYREF
  _BYTE v131[40]; // [rsp+E58h] [rbp-2A50h] BYREF
  _BYTE v132[40]; // [rsp+E80h] [rbp-2A28h] BYREF
  _BYTE v133[40]; // [rsp+EA8h] [rbp-2A00h] BYREF
  _BYTE v134[40]; // [rsp+ED0h] [rbp-29D8h] BYREF
  _BYTE v135[40]; // [rsp+EF8h] [rbp-29B0h] BYREF
  _BYTE v136[40]; // [rsp+F20h] [rbp-2988h] BYREF
  _BYTE v137[40]; // [rsp+F48h] [rbp-2960h] BYREF
  _BYTE v138[40]; // [rsp+F70h] [rbp-2938h] BYREF
  _BYTE v139[40]; // [rsp+F98h] [rbp-2910h] BYREF
  _BYTE v140[40]; // [rsp+FC0h] [rbp-28E8h] BYREF
  _BYTE v141[40]; // [rsp+FE8h] [rbp-28C0h] BYREF
  _BYTE v142[40]; // [rsp+1010h] [rbp-2898h] BYREF
  int m; // [rsp+1038h] [rbp-2870h]
  _BYTE v144[48]; // [rsp+1048h] [rbp-2860h] BYREF
  _BYTE v145[40]; // [rsp+1078h] [rbp-2830h] BYREF
  _BYTE v146[40]; // [rsp+10A0h] [rbp-2808h] BYREF
  _BYTE v147[40]; // [rsp+10C8h] [rbp-27E0h] BYREF
  _BYTE v148[40]; // [rsp+10F0h] [rbp-27B8h] BYREF
  _BYTE v149[40]; // [rsp+1118h] [rbp-2790h] BYREF
  _BYTE v150[40]; // [rsp+1140h] [rbp-2768h] BYREF
  _BYTE v151[40]; // [rsp+1168h] [rbp-2740h] BYREF
  _BYTE v152[40]; // [rsp+1190h] [rbp-2718h] BYREF
  _BYTE v153[40]; // [rsp+11B8h] [rbp-26F0h] BYREF
  _BYTE v154[40]; // [rsp+11E0h] [rbp-26C8h] BYREF
  _BYTE v155[40]; // [rsp+1208h] [rbp-26A0h] BYREF
  _BYTE v156[40]; // [rsp+1230h] [rbp-2678h] BYREF
  _BYTE v157[40]; // [rsp+1258h] [rbp-2650h] BYREF
  _BYTE v158[40]; // [rsp+1280h] [rbp-2628h] BYREF
  _BYTE v159[40]; // [rsp+12A8h] [rbp-2600h] BYREF
  _BYTE v160[40]; // [rsp+12D0h] [rbp-25D8h] BYREF
  _BYTE v161[40]; // [rsp+12F8h] [rbp-25B0h] BYREF
  _BYTE v162[40]; // [rsp+1320h] [rbp-2588h] BYREF
  _BYTE v163[40]; // [rsp+1348h] [rbp-2560h] BYREF
  _BYTE v164[40]; // [rsp+1370h] [rbp-2538h] BYREF
  _BYTE v165[40]; // [rsp+1398h] [rbp-2510h] BYREF
  _BYTE v166[40]; // [rsp+13C0h] [rbp-24E8h] BYREF
  _BYTE v167[40]; // [rsp+13E8h] [rbp-24C0h] BYREF
  _BYTE v168[40]; // [rsp+1410h] [rbp-2498h] BYREF
  _BYTE v169[40]; // [rsp+1438h] [rbp-2470h] BYREF
  _BYTE v170[40]; // [rsp+1460h] [rbp-2448h] BYREF
  _BYTE v171[40]; // [rsp+1488h] [rbp-2420h] BYREF
  _BYTE v172[40]; // [rsp+14B0h] [rbp-23F8h] BYREF
  _BYTE v173[40]; // [rsp+14D8h] [rbp-23D0h] BYREF
  _BYTE v174[40]; // [rsp+1500h] [rbp-23A8h] BYREF
  _BYTE v175[40]; // [rsp+1528h] [rbp-2380h] BYREF
  _BYTE v176[40]; // [rsp+1550h] [rbp-2358h] BYREF
  int n; // [rsp+1578h] [rbp-2330h]
  _BYTE v178[48]; // [rsp+1588h] [rbp-2320h] BYREF
  _BYTE v179[40]; // [rsp+15B8h] [rbp-22F0h] BYREF
  _BYTE v180[40]; // [rsp+15E0h] [rbp-22C8h] BYREF
  _BYTE v181[40]; // [rsp+1608h] [rbp-22A0h] BYREF
  _BYTE v182[40]; // [rsp+1630h] [rbp-2278h] BYREF
  _BYTE v183[40]; // [rsp+1658h] [rbp-2250h] BYREF
  _BYTE v184[40]; // [rsp+1680h] [rbp-2228h] BYREF
  _BYTE v185[40]; // [rsp+16A8h] [rbp-2200h] BYREF
  _BYTE v186[40]; // [rsp+16D0h] [rbp-21D8h] BYREF
  _BYTE v187[40]; // [rsp+16F8h] [rbp-21B0h] BYREF
  int ii; // [rsp+1720h] [rbp-2188h]
  _BYTE v189[32]; // [rsp+1738h] [rbp-2170h] BYREF
  _BYTE v190[40]; // [rsp+1758h] [rbp-2150h] BYREF
  _BYTE v191[40]; // [rsp+1780h] [rbp-2128h] BYREF
  _BYTE v192[40]; // [rsp+17A8h] [rbp-2100h] BYREF
  _BYTE v193[40]; // [rsp+17D0h] [rbp-20D8h] BYREF
  _BYTE v194[40]; // [rsp+17F8h] [rbp-20B0h] BYREF
  _BYTE v195[40]; // [rsp+1820h] [rbp-2088h] BYREF
  _BYTE v196[40]; // [rsp+1848h] [rbp-2060h] BYREF
  _BYTE v197[40]; // [rsp+1870h] [rbp-2038h] BYREF
  _BYTE v198[40]; // [rsp+1898h] [rbp-2010h] BYREF
  _BYTE v199[40]; // [rsp+18C0h] [rbp-1FE8h] BYREF
  _BYTE v200[40]; // [rsp+18E8h] [rbp-1FC0h] BYREF
  _BYTE v201[40]; // [rsp+1910h] [rbp-1F98h] BYREF
  _BYTE v202[40]; // [rsp+1938h] [rbp-1F70h] BYREF
  _BYTE v203[40]; // [rsp+1960h] [rbp-1F48h] BYREF
  _BYTE v204[40]; // [rsp+1988h] [rbp-1F20h] BYREF
  _BYTE v205[40]; // [rsp+19B0h] [rbp-1EF8h] BYREF
  _BYTE v206[40]; // [rsp+19D8h] [rbp-1ED0h] BYREF
  _BYTE v207[40]; // [rsp+1A00h] [rbp-1EA8h] BYREF
  _BYTE v208[40]; // [rsp+1A28h] [rbp-1E80h] BYREF
  _BYTE v209[40]; // [rsp+1A50h] [rbp-1E58h] BYREF
  _BYTE v210[40]; // [rsp+1A78h] [rbp-1E30h] BYREF
  _BYTE v211[40]; // [rsp+1AA0h] [rbp-1E08h] BYREF
  _BYTE v212[40]; // [rsp+1AC8h] [rbp-1DE0h] BYREF
  _BYTE v213[40]; // [rsp+1AF0h] [rbp-1DB8h] BYREF
  _BYTE v214[40]; // [rsp+1B18h] [rbp-1D90h] BYREF
  _BYTE v215[40]; // [rsp+1B40h] [rbp-1D68h] BYREF
  _BYTE v216[40]; // [rsp+1B68h] [rbp-1D40h] BYREF
  _BYTE v217[40]; // [rsp+1B90h] [rbp-1D18h] BYREF
  _BYTE v218[40]; // [rsp+1BB8h] [rbp-1CF0h] BYREF
  _BYTE v219[40]; // [rsp+1BE0h] [rbp-1CC8h] BYREF
  _BYTE v220[40]; // [rsp+1C08h] [rbp-1CA0h] BYREF
  _BYTE v221[40]; // [rsp+1C30h] [rbp-1C78h] BYREF
  _BYTE v222[40]; // [rsp+1C58h] [rbp-1C50h] BYREF
  _BYTE v223[40]; // [rsp+1C80h] [rbp-1C28h] BYREF
  _BYTE v224[40]; // [rsp+1CA8h] [rbp-1C00h] BYREF
  _BYTE v225[40]; // [rsp+1CD0h] [rbp-1BD8h] BYREF
  _BYTE v226[40]; // [rsp+1CF8h] [rbp-1BB0h] BYREF
  _BYTE v227[40]; // [rsp+1D20h] [rbp-1B88h] BYREF
  _BYTE v228[40]; // [rsp+1D48h] [rbp-1B60h] BYREF
  _BYTE v229[40]; // [rsp+1D70h] [rbp-1B38h] BYREF
  _BYTE v230[40]; // [rsp+1D98h] [rbp-1B10h] BYREF
  _BYTE v231[40]; // [rsp+1DC0h] [rbp-1AE8h] BYREF
  _BYTE v232[40]; // [rsp+1DE8h] [rbp-1AC0h] BYREF
  _BYTE v233[40]; // [rsp+1E10h] [rbp-1A98h] BYREF
  _BYTE v234[40]; // [rsp+1E38h] [rbp-1A70h] BYREF
  _BYTE v235[40]; // [rsp+1E60h] [rbp-1A48h] BYREF
  _BYTE v236[40]; // [rsp+1E88h] [rbp-1A20h] BYREF
  _BYTE v237[40]; // [rsp+1EB0h] [rbp-19F8h] BYREF
  _BYTE v238[40]; // [rsp+1ED8h] [rbp-19D0h] BYREF
  _BYTE v239[40]; // [rsp+1F00h] [rbp-19A8h] BYREF
  _BYTE v240[40]; // [rsp+1F28h] [rbp-1980h] BYREF
  _BYTE v241[40]; // [rsp+1F50h] [rbp-1958h] BYREF
  _BYTE v242[40]; // [rsp+1F78h] [rbp-1930h] BYREF
  _BYTE v243[40]; // [rsp+1FA0h] [rbp-1908h] BYREF
  _BYTE v244[40]; // [rsp+1FC8h] [rbp-18E0h] BYREF
  _BYTE v245[40]; // [rsp+1FF0h] [rbp-18B8h] BYREF
  _BYTE v246[40]; // [rsp+2018h] [rbp-1890h] BYREF
  _BYTE v247[40]; // [rsp+2040h] [rbp-1868h] BYREF
  _BYTE v248[40]; // [rsp+2068h] [rbp-1840h] BYREF
  _BYTE v249[40]; // [rsp+2090h] [rbp-1818h] BYREF
  _BYTE v250[40]; // [rsp+20B8h] [rbp-17F0h] BYREF
  _BYTE v251[40]; // [rsp+20E0h] [rbp-17C8h] BYREF
  _BYTE v252[40]; // [rsp+2108h] [rbp-17A0h] BYREF
  _BYTE v253[40]; // [rsp+2130h] [rbp-1778h] BYREF
  _BYTE v254[40]; // [rsp+2158h] [rbp-1750h] BYREF
  _BYTE v255[56]; // [rsp+2180h] [rbp-1728h] BYREF
  _BYTE v256[16]; // [rsp+21B8h] [rbp-16F0h] BYREF
  _BYTE v257[40]; // [rsp+21C8h] [rbp-16E0h] BYREF
  _BYTE v258[40]; // [rsp+21F0h] [rbp-16B8h] BYREF
  _BYTE v259[40]; // [rsp+2218h] [rbp-1690h] BYREF
  _BYTE v260[40]; // [rsp+2240h] [rbp-1668h] BYREF
  _BYTE v261[40]; // [rsp+2268h] [rbp-1640h] BYREF
  _BYTE v262[40]; // [rsp+2290h] [rbp-1618h] BYREF
  _BYTE v263[40]; // [rsp+22B8h] [rbp-15F0h] BYREF
  _BYTE v264[40]; // [rsp+22E0h] [rbp-15C8h] BYREF
  _BYTE v265[40]; // [rsp+2308h] [rbp-15A0h] BYREF
  _BYTE v266[40]; // [rsp+2330h] [rbp-1578h] BYREF
  _BYTE v267[40]; // [rsp+2358h] [rbp-1550h] BYREF
  _BYTE v268[40]; // [rsp+2380h] [rbp-1528h] BYREF
  _BYTE v269[40]; // [rsp+23A8h] [rbp-1500h] BYREF
  _BYTE v270[40]; // [rsp+23D0h] [rbp-14D8h] BYREF
  _BYTE v271[40]; // [rsp+23F8h] [rbp-14B0h] BYREF
  _BYTE v272[40]; // [rsp+2420h] [rbp-1488h] BYREF
  _BYTE v273[40]; // [rsp+2448h] [rbp-1460h] BYREF
  _BYTE v274[40]; // [rsp+2470h] [rbp-1438h] BYREF
  _BYTE v275[40]; // [rsp+2498h] [rbp-1410h] BYREF
  _BYTE v276[40]; // [rsp+24C0h] [rbp-13E8h] BYREF
  _BYTE v277[40]; // [rsp+24E8h] [rbp-13C0h] BYREF
  _BYTE v278[40]; // [rsp+2510h] [rbp-1398h] BYREF
  _BYTE v279[40]; // [rsp+2538h] [rbp-1370h] BYREF
  _BYTE v280[40]; // [rsp+2560h] [rbp-1348h] BYREF
  _BYTE v281[40]; // [rsp+2588h] [rbp-1320h] BYREF
  _BYTE v282[40]; // [rsp+25B0h] [rbp-12F8h] BYREF
  _BYTE v283[40]; // [rsp+25D8h] [rbp-12D0h] BYREF
  _BYTE v284[40]; // [rsp+2600h] [rbp-12A8h] BYREF
  _BYTE v285[40]; // [rsp+2628h] [rbp-1280h] BYREF
  _BYTE v286[40]; // [rsp+2650h] [rbp-1258h] BYREF
  _BYTE v287[40]; // [rsp+2678h] [rbp-1230h] BYREF
  _BYTE v288[40]; // [rsp+26A0h] [rbp-1208h] BYREF
  _BYTE v289[40]; // [rsp+26C8h] [rbp-11E0h] BYREF
  _BYTE v290[40]; // [rsp+26F0h] [rbp-11B8h] BYREF
  _BYTE v291[40]; // [rsp+2718h] [rbp-1190h] BYREF
  _BYTE v292[40]; // [rsp+2740h] [rbp-1168h] BYREF
  _BYTE v293[40]; // [rsp+2768h] [rbp-1140h] BYREF
  _BYTE v294[40]; // [rsp+2790h] [rbp-1118h] BYREF
  _BYTE v295[48]; // [rsp+27B8h] [rbp-10F0h] BYREF
  BOOL v296; // [rsp+27E8h] [rbp-10C0h]
  __int64 v297; // [rsp+27F0h] [rbp-10B8h]
  __int64 v298; // [rsp+27F8h] [rbp-10B0h]
  __int64 v299; // [rsp+2800h] [rbp-10A8h]
  __int64 v300; // [rsp+2808h] [rbp-10A0h]
  __int64 v301; // [rsp+2810h] [rbp-1098h]
  __int64 v302; // [rsp+2818h] [rbp-1090h]
  __int64 v303; // [rsp+2820h] [rbp-1088h]
  __int64 v304; // [rsp+2828h] [rbp-1080h]
  __int64 v305; // [rsp+2830h] [rbp-1078h]
  __int64 v306; // [rsp+2838h] [rbp-1070h]
  __int64 v307; // [rsp+2840h] [rbp-1068h]
  __int64 v308; // [rsp+2848h] [rbp-1060h]
  __int64 v309; // [rsp+2850h] [rbp-1058h]
  __int64 v310; // [rsp+2858h] [rbp-1050h]
  __int64 v311; // [rsp+2860h] [rbp-1048h]
  __int64 v312; // [rsp+2868h] [rbp-1040h]
  __int64 v313; // [rsp+2870h] [rbp-1038h]
  __int64 v314; // [rsp+2878h] [rbp-1030h]
  __int64 v315; // [rsp+2880h] [rbp-1028h]
  __int64 v316; // [rsp+2888h] [rbp-1020h]
  __int64 v317; // [rsp+2890h] [rbp-1018h]
  __int64 v318; // [rsp+2898h] [rbp-1010h]
  __int64 v319; // [rsp+28A0h] [rbp-1008h]
  __int64 v320; // [rsp+28A8h] [rbp-1000h]
  __int64 v321; // [rsp+28B0h] [rbp-FF8h]
  __int64 v322; // [rsp+28B8h] [rbp-FF0h]
  __int64 v323; // [rsp+28C0h] [rbp-FE8h]
  __int64 v324; // [rsp+28C8h] [rbp-FE0h]
  __int64 v325; // [rsp+28D0h] [rbp-FD8h]
  __int64 v326; // [rsp+28D8h] [rbp-FD0h]
  __int64 v327; // [rsp+28E0h] [rbp-FC8h]
  __int64 v328; // [rsp+28E8h] [rbp-FC0h]
  __int64 v329; // [rsp+28F0h] [rbp-FB8h]
  __int64 v330; // [rsp+28F8h] [rbp-FB0h]
  __int64 v331; // [rsp+2900h] [rbp-FA8h]
  __int64 v332; // [rsp+2908h] [rbp-FA0h]
  __int64 v333; // [rsp+2910h] [rbp-F98h]
  __int64 v334; // [rsp+2918h] [rbp-F90h]
  __int64 v335; // [rsp+2920h] [rbp-F88h]
  __int64 v336; // [rsp+2928h] [rbp-F80h]
  __int64 v337; // [rsp+2930h] [rbp-F78h]
  __int64 v338; // [rsp+2938h] [rbp-F70h]
  __int64 v339; // [rsp+2940h] [rbp-F68h]
  __int64 v340; // [rsp+2948h] [rbp-F60h]
  __int64 v341; // [rsp+2950h] [rbp-F58h]
  __int64 v342; // [rsp+2958h] [rbp-F50h]
  __int64 v343; // [rsp+2960h] [rbp-F48h]
  __int64 v344; // [rsp+2968h] [rbp-F40h]
  __int64 v345; // [rsp+2970h] [rbp-F38h]
  __int64 v346; // [rsp+2978h] [rbp-F30h]
  __int64 v347; // [rsp+2980h] [rbp-F28h]
  __int64 v348; // [rsp+2988h] [rbp-F20h]
  __int64 v349; // [rsp+2990h] [rbp-F18h]
  __int64 v350; // [rsp+2998h] [rbp-F10h]
  __int64 v351; // [rsp+29A0h] [rbp-F08h]
  __int64 v352; // [rsp+29A8h] [rbp-F00h]
  __int64 v353; // [rsp+29B0h] [rbp-EF8h]
  __int64 v354; // [rsp+29B8h] [rbp-EF0h]
  __int64 v355; // [rsp+29C0h] [rbp-EE8h]
  __int64 v356; // [rsp+29C8h] [rbp-EE0h]
  bool v357; // [rsp+29D0h] [rbp-ED8h]
  __int64 v358; // [rsp+29D8h] [rbp-ED0h]
  __int64 v359; // [rsp+29E0h] [rbp-EC8h]
  __int64 v360; // [rsp+29E8h] [rbp-EC0h]
  __int64 v361; // [rsp+29F0h] [rbp-EB8h]
  __int64 v362; // [rsp+29F8h] [rbp-EB0h]
  __int64 v363; // [rsp+2A00h] [rbp-EA8h]
  __int64 v364; // [rsp+2A08h] [rbp-EA0h]
  __int64 v365; // [rsp+2A10h] [rbp-E98h]
  __int64 v366; // [rsp+2A18h] [rbp-E90h]
  __int64 v367; // [rsp+2A20h] [rbp-E88h]
  __int64 v368; // [rsp+2A28h] [rbp-E80h]
  __int64 v369; // [rsp+2A30h] [rbp-E78h]
  __int64 v370; // [rsp+2A38h] [rbp-E70h]
  __int64 v371; // [rsp+2A40h] [rbp-E68h]
  __int64 v372; // [rsp+2A48h] [rbp-E60h]
  __int64 v373; // [rsp+2A50h] [rbp-E58h]
  __int64 v374; // [rsp+2A58h] [rbp-E50h]
  __int64 v375; // [rsp+2A60h] [rbp-E48h]
  __int64 v376; // [rsp+2A68h] [rbp-E40h]
  __int64 v377; // [rsp+2A70h] [rbp-E38h]
  __int64 v378; // [rsp+2A78h] [rbp-E30h]
  __int64 v379; // [rsp+2A80h] [rbp-E28h]
  __int64 v380; // [rsp+2A88h] [rbp-E20h]
  __int64 v381; // [rsp+2A90h] [rbp-E18h]
  __int64 v382; // [rsp+2A98h] [rbp-E10h]
  __int64 v383; // [rsp+2AA0h] [rbp-E08h]
  __int64 v384; // [rsp+2AA8h] [rbp-E00h]
  __int64 v385; // [rsp+2AB0h] [rbp-DF8h]
  __int64 v386; // [rsp+2AB8h] [rbp-DF0h]
  __int64 v387; // [rsp+2AC0h] [rbp-DE8h]
  __int64 v388; // [rsp+2AC8h] [rbp-DE0h]
  __int64 v389; // [rsp+2AD0h] [rbp-DD8h]
  __int64 v390; // [rsp+2AD8h] [rbp-DD0h]
  __int64 v391; // [rsp+2AE0h] [rbp-DC8h]
  __int64 v392; // [rsp+2AE8h] [rbp-DC0h]
  __int64 v393; // [rsp+2AF0h] [rbp-DB8h]
  __int64 v394; // [rsp+2AF8h] [rbp-DB0h]
  __int64 v395; // [rsp+2B00h] [rbp-DA8h]
  __int64 v396; // [rsp+2B08h] [rbp-DA0h]
  __int64 v397; // [rsp+2B10h] [rbp-D98h]
  __int64 v398; // [rsp+2B18h] [rbp-D90h]
  __int64 v399; // [rsp+2B20h] [rbp-D88h]
  __int64 v400; // [rsp+2B28h] [rbp-D80h]
  __int64 v401; // [rsp+2B30h] [rbp-D78h]
  __int64 v402; // [rsp+2B38h] [rbp-D70h]
  __int64 v403; // [rsp+2B40h] [rbp-D68h]
  __int64 v404; // [rsp+2B48h] [rbp-D60h]
  __int64 v405; // [rsp+2B50h] [rbp-D58h]
  BOOL v406; // [rsp+2B58h] [rbp-D50h]
  __int64 v407; // [rsp+2B60h] [rbp-D48h]
  __int64 v408; // [rsp+2B68h] [rbp-D40h]
  __int64 v409; // [rsp+2B70h] [rbp-D38h]
  __int64 v410; // [rsp+2B78h] [rbp-D30h]
  __int64 v411; // [rsp+2B80h] [rbp-D28h]
  __int64 v412; // [rsp+2B88h] [rbp-D20h]
  __int64 v413; // [rsp+2B90h] [rbp-D18h]
  __int64 v414; // [rsp+2B98h] [rbp-D10h]
  __int64 v415; // [rsp+2BA0h] [rbp-D08h]
  __int64 v416; // [rsp+2BA8h] [rbp-D00h]
  __int64 v417; // [rsp+2BB0h] [rbp-CF8h]
  __int64 v418; // [rsp+2BB8h] [rbp-CF0h]
  __int64 v419; // [rsp+2BC0h] [rbp-CE8h]
  __int64 v420; // [rsp+2BC8h] [rbp-CE0h]
  __int64 v421; // [rsp+2BD0h] [rbp-CD8h]
  __int64 v422; // [rsp+2BD8h] [rbp-CD0h]
  __int64 v423; // [rsp+2BE0h] [rbp-CC8h]
  __int64 v424; // [rsp+2BE8h] [rbp-CC0h]
  __int64 v425; // [rsp+2BF0h] [rbp-CB8h]
  __int64 v426; // [rsp+2BF8h] [rbp-CB0h]
  __int64 v427; // [rsp+2C00h] [rbp-CA8h]
  __int64 v428; // [rsp+2C08h] [rbp-CA0h]
  __int64 v429; // [rsp+2C10h] [rbp-C98h]
  __int64 v430; // [rsp+2C18h] [rbp-C90h]
  BOOL v431; // [rsp+2C20h] [rbp-C88h]
  __int64 v432; // [rsp+2C28h] [rbp-C80h]
  __int64 v433; // [rsp+2C30h] [rbp-C78h]
  __int64 v434; // [rsp+2C38h] [rbp-C70h]
  __int64 v435; // [rsp+2C40h] [rbp-C68h]
  __int64 v436; // [rsp+2C48h] [rbp-C60h]
  __int64 v437; // [rsp+2C50h] [rbp-C58h]
  __int64 v438; // [rsp+2C58h] [rbp-C50h]
  __int64 v439; // [rsp+2C60h] [rbp-C48h]
  __int64 v440; // [rsp+2C68h] [rbp-C40h]
  __int64 v441; // [rsp+2C70h] [rbp-C38h]
  __int64 v442; // [rsp+2C78h] [rbp-C30h]
  __int64 v443; // [rsp+2C80h] [rbp-C28h]
  __int64 v444; // [rsp+2C88h] [rbp-C20h]
  __int64 v445; // [rsp+2C90h] [rbp-C18h]
  __int64 v446; // [rsp+2C98h] [rbp-C10h]
  __int64 v447; // [rsp+2CA0h] [rbp-C08h]
  __int64 v448; // [rsp+2CA8h] [rbp-C00h]
  __int64 v449; // [rsp+2CB0h] [rbp-BF8h]
  __int64 v450; // [rsp+2CB8h] [rbp-BF0h]
  __int64 v451; // [rsp+2CC0h] [rbp-BE8h]
  __int64 v452; // [rsp+2CC8h] [rbp-BE0h]
  __int64 v453; // [rsp+2CD0h] [rbp-BD8h]
  __int64 v454; // [rsp+2CD8h] [rbp-BD0h]
  __int64 v455; // [rsp+2CE0h] [rbp-BC8h]
  __int64 v456; // [rsp+2CE8h] [rbp-BC0h]
  __int64 v457; // [rsp+2CF0h] [rbp-BB8h]
  __int64 v458; // [rsp+2CF8h] [rbp-BB0h]
  __int64 v459; // [rsp+2D00h] [rbp-BA8h]
  __int64 v460; // [rsp+2D08h] [rbp-BA0h]
  __int64 v461; // [rsp+2D10h] [rbp-B98h]
  __int64 v462; // [rsp+2D18h] [rbp-B90h]
  __int64 v463; // [rsp+2D20h] [rbp-B88h]
  __int64 v464; // [rsp+2D28h] [rbp-B80h]
  __int64 v465; // [rsp+2D30h] [rbp-B78h]
  __int64 v466; // [rsp+2D38h] [rbp-B70h]
  __int64 v467; // [rsp+2D40h] [rbp-B68h]
  __int64 v468; // [rsp+2D48h] [rbp-B60h]
  __int64 v469; // [rsp+2D50h] [rbp-B58h]
  __int64 v470; // [rsp+2D58h] [rbp-B50h]
  __int64 v471; // [rsp+2D60h] [rbp-B48h]
  __int64 v472; // [rsp+2D68h] [rbp-B40h]
  __int64 v473; // [rsp+2D70h] [rbp-B38h]
  __int64 v474; // [rsp+2D78h] [rbp-B30h]
  __int64 v475; // [rsp+2D80h] [rbp-B28h]
  __int64 v476; // [rsp+2D88h] [rbp-B20h]
  __int64 v477; // [rsp+2D90h] [rbp-B18h]
  __int64 v478; // [rsp+2D98h] [rbp-B10h]
  __int64 v479; // [rsp+2DA0h] [rbp-B08h]
  __int64 v480; // [rsp+2DA8h] [rbp-B00h]
  __int64 v481; // [rsp+2DB0h] [rbp-AF8h]
  __int64 v482; // [rsp+2DB8h] [rbp-AF0h]
  __int64 v483; // [rsp+2DC0h] [rbp-AE8h]
  __int64 v484; // [rsp+2DC8h] [rbp-AE0h]
  __int64 v485; // [rsp+2DD0h] [rbp-AD8h]
  __int64 v486; // [rsp+2DD8h] [rbp-AD0h]
  __int64 v487; // [rsp+2DE0h] [rbp-AC8h]
  __int64 v488; // [rsp+2DE8h] [rbp-AC0h]
  __int64 v489; // [rsp+2DF0h] [rbp-AB8h]
  __int64 v490; // [rsp+2DF8h] [rbp-AB0h]
  __int64 v491; // [rsp+2E00h] [rbp-AA8h]
  __int64 v492; // [rsp+2E08h] [rbp-AA0h]
  __int64 v493; // [rsp+2E10h] [rbp-A98h]
  __int64 v494; // [rsp+2E18h] [rbp-A90h]
  __int64 v495; // [rsp+2E20h] [rbp-A88h]
  __int64 v496; // [rsp+2E28h] [rbp-A80h]
  __int64 v497; // [rsp+2E30h] [rbp-A78h]
  __int64 v498; // [rsp+2E38h] [rbp-A70h]
  __int64 v499; // [rsp+2E40h] [rbp-A68h]
  __int64 v500; // [rsp+2E48h] [rbp-A60h]
  __int64 v501; // [rsp+2E50h] [rbp-A58h]
  __int64 v502; // [rsp+2E58h] [rbp-A50h]
  __int64 v503; // [rsp+2E60h] [rbp-A48h]
  __int64 v504; // [rsp+2E68h] [rbp-A40h]
  __int64 v505; // [rsp+2E70h] [rbp-A38h]
  __int64 v506; // [rsp+2E78h] [rbp-A30h]
  __int64 v507; // [rsp+2E80h] [rbp-A28h]
  __int64 v508; // [rsp+2E88h] [rbp-A20h]
  __int64 v509; // [rsp+2E90h] [rbp-A18h]
  __int64 v510; // [rsp+2E98h] [rbp-A10h]
  __int64 v511; // [rsp+2EA0h] [rbp-A08h]
  __int64 v512; // [rsp+2EA8h] [rbp-A00h]
  __int64 v513; // [rsp+2EB0h] [rbp-9F8h]
  __int64 v514; // [rsp+2EB8h] [rbp-9F0h]
  __int64 v515; // [rsp+2EC0h] [rbp-9E8h]
  __int64 v516; // [rsp+2EC8h] [rbp-9E0h]
  __int64 v517; // [rsp+2ED0h] [rbp-9D8h]
  __int64 v518; // [rsp+2ED8h] [rbp-9D0h]
  __int64 v519; // [rsp+2EE0h] [rbp-9C8h]
  __int64 v520; // [rsp+2EE8h] [rbp-9C0h]
  __int64 v521; // [rsp+2EF0h] [rbp-9B8h]
  __int64 v522; // [rsp+2EF8h] [rbp-9B0h]
  __int64 v523; // [rsp+2F00h] [rbp-9A8h]
  __int64 v524; // [rsp+2F08h] [rbp-9A0h]
  __int64 v525; // [rsp+2F10h] [rbp-998h]
  __int64 v526; // [rsp+2F18h] [rbp-990h]
  __int64 v527; // [rsp+2F20h] [rbp-988h]
  __int64 v528; // [rsp+2F28h] [rbp-980h]
  __int64 v529; // [rsp+2F30h] [rbp-978h]
  __int64 v530; // [rsp+2F38h] [rbp-970h]
  __int64 v531; // [rsp+2F40h] [rbp-968h]
  __int64 v532; // [rsp+2F48h] [rbp-960h]
  __int64 v533; // [rsp+2F50h] [rbp-958h]
  __int64 v534; // [rsp+2F58h] [rbp-950h]
  __int64 v535; // [rsp+2F60h] [rbp-948h]
  __int64 v536; // [rsp+2F68h] [rbp-940h]
  __int64 v537; // [rsp+2F70h] [rbp-938h]
  __int64 v538; // [rsp+2F78h] [rbp-930h]
  __int64 v539; // [rsp+2F80h] [rbp-928h]
  __int64 v540; // [rsp+2F88h] [rbp-920h]
  __int64 v541; // [rsp+2F90h] [rbp-918h]
  __int64 v542; // [rsp+2F98h] [rbp-910h]
  __int64 v543; // [rsp+2FA0h] [rbp-908h]
  __int64 v544; // [rsp+2FA8h] [rbp-900h]
  __int64 v545; // [rsp+2FB0h] [rbp-8F8h]
  __int64 v546; // [rsp+2FB8h] [rbp-8F0h]
  __int64 v547; // [rsp+2FC0h] [rbp-8E8h]
  __int64 v548; // [rsp+2FC8h] [rbp-8E0h]
  __int64 v549; // [rsp+2FD0h] [rbp-8D8h]
  __int64 v550; // [rsp+2FD8h] [rbp-8D0h]
  __int64 v551; // [rsp+2FE0h] [rbp-8C8h]
  __int64 v552; // [rsp+2FE8h] [rbp-8C0h]
  __int64 v553; // [rsp+2FF0h] [rbp-8B8h]
  __int64 v554; // [rsp+2FF8h] [rbp-8B0h]
  __int64 v555; // [rsp+3000h] [rbp-8A8h]
  __int64 v556; // [rsp+3008h] [rbp-8A0h]
  __int64 v557; // [rsp+3010h] [rbp-898h]
  __int64 v558; // [rsp+3018h] [rbp-890h]
  __int64 v559; // [rsp+3020h] [rbp-888h]
  __int64 v560; // [rsp+3028h] [rbp-880h]
  __int64 v561; // [rsp+3030h] [rbp-878h]
  __int64 v562; // [rsp+3038h] [rbp-870h]
  __int64 v563; // [rsp+3040h] [rbp-868h]
  __int64 v564; // [rsp+3048h] [rbp-860h]
  __int64 v565; // [rsp+3050h] [rbp-858h]
  __int64 v566; // [rsp+3058h] [rbp-850h]
  __int64 v567; // [rsp+3060h] [rbp-848h]
  __int64 v568; // [rsp+3068h] [rbp-840h]
  __int64 v569; // [rsp+3070h] [rbp-838h]
  __int64 v570; // [rsp+3078h] [rbp-830h]
  __int64 v571; // [rsp+3080h] [rbp-828h]
  __int64 v572; // [rsp+3088h] [rbp-820h]
  __int64 v573; // [rsp+3090h] [rbp-818h]
  __int64 v574; // [rsp+3098h] [rbp-810h]
  __int64 v575; // [rsp+30A0h] [rbp-808h]
  __int64 v576; // [rsp+30A8h] [rbp-800h]
  __int64 v577; // [rsp+30B0h] [rbp-7F8h]
  __int64 v578; // [rsp+30B8h] [rbp-7F0h]
  __int64 v579; // [rsp+30C0h] [rbp-7E8h]
  __int64 v580; // [rsp+30C8h] [rbp-7E0h]
  __int64 v581; // [rsp+30D0h] [rbp-7D8h]
  __int64 v582; // [rsp+30D8h] [rbp-7D0h]
  __int64 v583; // [rsp+30E0h] [rbp-7C8h]
  __int64 v584; // [rsp+30E8h] [rbp-7C0h]
  __int64 v585; // [rsp+30F0h] [rbp-7B8h]
  __int64 v586; // [rsp+30F8h] [rbp-7B0h]
  __int64 v587; // [rsp+3100h] [rbp-7A8h]
  __int64 v588; // [rsp+3108h] [rbp-7A0h]
  __int64 v589; // [rsp+3110h] [rbp-798h]
  __int64 v590; // [rsp+3118h] [rbp-790h]
  __int64 v591; // [rsp+3120h] [rbp-788h]
  __int64 v592; // [rsp+3128h] [rbp-780h]
  __int64 v593; // [rsp+3130h] [rbp-778h]
  __int64 v594; // [rsp+3138h] [rbp-770h]
  __int64 v595; // [rsp+3140h] [rbp-768h]
  BOOL v596; // [rsp+3148h] [rbp-760h]
  __int64 v597; // [rsp+3150h] [rbp-758h]
  __int64 v598; // [rsp+3158h] [rbp-750h]
  __int64 v599; // [rsp+3160h] [rbp-748h]
  __int64 v600; // [rsp+3168h] [rbp-740h]
  __int64 v601; // [rsp+3170h] [rbp-738h]
  __int64 v602; // [rsp+3178h] [rbp-730h]
  __int64 v603; // [rsp+3180h] [rbp-728h]
  __int64 v604; // [rsp+3188h] [rbp-720h]
  __int64 v605; // [rsp+3190h] [rbp-718h]
  __int64 v606; // [rsp+3198h] [rbp-710h]
  __int64 v607; // [rsp+31A0h] [rbp-708h]
  __int64 v608; // [rsp+31A8h] [rbp-700h]
  __int64 v609; // [rsp+31B0h] [rbp-6F8h]
  __int64 v610; // [rsp+31B8h] [rbp-6F0h]
  __int64 v611; // [rsp+31C0h] [rbp-6E8h]
  __int64 v612; // [rsp+31C8h] [rbp-6E0h]
  __int64 v613; // [rsp+31D0h] [rbp-6D8h]
  __int64 v614; // [rsp+31D8h] [rbp-6D0h]
  __int64 v615; // [rsp+31E0h] [rbp-6C8h]
  __int64 v616; // [rsp+31E8h] [rbp-6C0h]
  BOOL v617; // [rsp+31F0h] [rbp-6B8h]
  __int64 v618; // [rsp+31F8h] [rbp-6B0h]
  __int64 v619; // [rsp+3200h] [rbp-6A8h]
  __int64 v620; // [rsp+3208h] [rbp-6A0h]
  __int64 v621; // [rsp+3210h] [rbp-698h]
  __int64 v622; // [rsp+3218h] [rbp-690h]
  __int64 v623; // [rsp+3220h] [rbp-688h]
  __int64 v624; // [rsp+3228h] [rbp-680h]
  __int64 v625; // [rsp+3230h] [rbp-678h]
  __int64 v626; // [rsp+3238h] [rbp-670h]
  __int64 v627; // [rsp+3240h] [rbp-668h]
  __int64 v628; // [rsp+3248h] [rbp-660h]
  __int64 v629; // [rsp+3250h] [rbp-658h]
  __int64 v630; // [rsp+3258h] [rbp-650h]
  __int64 v631; // [rsp+3260h] [rbp-648h]
  __int64 v632; // [rsp+3268h] [rbp-640h]
  __int64 v633; // [rsp+3270h] [rbp-638h]
  __int64 v634; // [rsp+3278h] [rbp-630h]
  __int64 v635; // [rsp+3280h] [rbp-628h]
  __int64 v636; // [rsp+3288h] [rbp-620h]
  __int64 v637; // [rsp+3290h] [rbp-618h]
  __int64 v638; // [rsp+3298h] [rbp-610h]
  __int64 v639; // [rsp+32A0h] [rbp-608h]
  __int64 v640; // [rsp+32A8h] [rbp-600h]
  __int64 v641; // [rsp+32B0h] [rbp-5F8h]
  __int64 v642; // [rsp+32B8h] [rbp-5F0h]
  __int64 v643; // [rsp+32C0h] [rbp-5E8h]
  __int64 v644; // [rsp+32C8h] [rbp-5E0h]
  __int64 v645; // [rsp+32D0h] [rbp-5D8h]
  __int64 v646; // [rsp+32D8h] [rbp-5D0h]
  __int64 v647; // [rsp+32E0h] [rbp-5C8h]
  BOOL v648; // [rsp+32E8h] [rbp-5C0h]
  __int64 v649; // [rsp+32F0h] [rbp-5B8h]
  __int64 v650; // [rsp+32F8h] [rbp-5B0h]
  __int64 v651; // [rsp+3300h] [rbp-5A8h]
  __int64 v652; // [rsp+3308h] [rbp-5A0h]
  __int64 v653; // [rsp+3310h] [rbp-598h]
  __int64 v654; // [rsp+3318h] [rbp-590h]
  __int64 v655; // [rsp+3320h] [rbp-588h]
  __int64 v656; // [rsp+3328h] [rbp-580h]
  __int64 v657; // [rsp+3330h] [rbp-578h]
  __int64 v658; // [rsp+3338h] [rbp-570h]
  __int64 v659; // [rsp+3340h] [rbp-568h]
  __int64 v660; // [rsp+3348h] [rbp-560h]
  __int64 v661; // [rsp+3350h] [rbp-558h]
  __int64 v662; // [rsp+3358h] [rbp-550h]
  __int64 v663; // [rsp+3360h] [rbp-548h]
  __int64 v664; // [rsp+3368h] [rbp-540h]
  __int64 v665; // [rsp+3370h] [rbp-538h]
  __int64 v666; // [rsp+3378h] [rbp-530h]
  BOOL v667; // [rsp+3380h] [rbp-528h]
  __int64 v668; // [rsp+3388h] [rbp-520h]
  __int64 v669; // [rsp+3390h] [rbp-518h]
  __int64 v670; // [rsp+3398h] [rbp-510h]
  __int64 v671; // [rsp+33A0h] [rbp-508h]
  __int64 v672; // [rsp+33A8h] [rbp-500h]
  __int64 v673; // [rsp+33B0h] [rbp-4F8h]
  __int64 v674; // [rsp+33B8h] [rbp-4F0h]
  __int64 v675; // [rsp+33C0h] [rbp-4E8h]
  __int64 v676; // [rsp+33C8h] [rbp-4E0h]
  __int64 v677; // [rsp+33D0h] [rbp-4D8h]
  __int64 v678; // [rsp+33D8h] [rbp-4D0h]
  __int64 v679; // [rsp+33E0h] [rbp-4C8h]
  __int64 v680; // [rsp+33E8h] [rbp-4C0h]
  __int64 v681; // [rsp+33F0h] [rbp-4B8h]
  __int64 v682; // [rsp+33F8h] [rbp-4B0h]
  __int64 v683; // [rsp+3400h] [rbp-4A8h]
  __int64 v684; // [rsp+3408h] [rbp-4A0h]
  __int64 v685; // [rsp+3410h] [rbp-498h]
  __int64 v686; // [rsp+3418h] [rbp-490h]
  __int64 v687; // [rsp+3420h] [rbp-488h]
  __int64 v688; // [rsp+3428h] [rbp-480h]
  __int64 v689; // [rsp+3430h] [rbp-478h]
  __int64 v690; // [rsp+3438h] [rbp-470h]
  __int64 v691; // [rsp+3440h] [rbp-468h]
  __int64 v692; // [rsp+3448h] [rbp-460h]
  __int64 v693; // [rsp+3450h] [rbp-458h]
  __int64 v694; // [rsp+3458h] [rbp-450h]
  __int64 v695; // [rsp+3460h] [rbp-448h]
  __int64 v696; // [rsp+3468h] [rbp-440h]
  __int64 v697; // [rsp+3470h] [rbp-438h]
  BOOL v698; // [rsp+3478h] [rbp-430h]
  __int64 v699; // [rsp+3480h] [rbp-428h]
  __int64 v700; // [rsp+3488h] [rbp-420h]
  __int64 v701; // [rsp+3490h] [rbp-418h]
  __int64 v702; // [rsp+3498h] [rbp-410h]
  __int64 v703; // [rsp+34A0h] [rbp-408h]
  __int64 v704; // [rsp+34A8h] [rbp-400h]
  BOOL v705; // [rsp+34B0h] [rbp-3F8h]
  __int64 v706; // [rsp+34B8h] [rbp-3F0h]
  __int64 v707; // [rsp+34C0h] [rbp-3E8h]
  __int64 v708; // [rsp+34C8h] [rbp-3E0h]
  __int64 v709; // [rsp+34D0h] [rbp-3D8h]
  __int64 v710; // [rsp+34D8h] [rbp-3D0h]
  __int64 v711; // [rsp+34E0h] [rbp-3C8h]
  __int64 v712; // [rsp+34E8h] [rbp-3C0h]
  __int64 v713; // [rsp+34F0h] [rbp-3B8h]
  __int64 v714; // [rsp+34F8h] [rbp-3B0h]
  __int64 v715; // [rsp+3500h] [rbp-3A8h]
  __int64 v716; // [rsp+3508h] [rbp-3A0h]
  __int64 v717; // [rsp+3510h] [rbp-398h]
  BOOL v718; // [rsp+3518h] [rbp-390h]
  __int64 v719; // [rsp+3520h] [rbp-388h]
  __int64 v720; // [rsp+3528h] [rbp-380h]
  __int64 v721; // [rsp+3530h] [rbp-378h]
  __int64 v722; // [rsp+3538h] [rbp-370h]
  __int64 v723; // [rsp+3540h] [rbp-368h]
  __int64 v724; // [rsp+3548h] [rbp-360h]
  __int64 v725; // [rsp+3550h] [rbp-358h]
  __int64 v726; // [rsp+3558h] [rbp-350h]
  __int64 v727; // [rsp+3560h] [rbp-348h]
  __int64 v728; // [rsp+3568h] [rbp-340h]
  __int64 v729; // [rsp+3570h] [rbp-338h]
  __int64 v730; // [rsp+3578h] [rbp-330h]
  __int64 v731; // [rsp+3580h] [rbp-328h]
  __int64 v732; // [rsp+3588h] [rbp-320h]
  __int64 v733; // [rsp+3590h] [rbp-318h]
  __int64 v734; // [rsp+3598h] [rbp-310h]
  __int64 v735; // [rsp+35A0h] [rbp-308h]
  __int64 v736; // [rsp+35A8h] [rbp-300h]
  __int64 v737; // [rsp+35B0h] [rbp-2F8h]
  __int64 v738; // [rsp+35B8h] [rbp-2F0h]
  __int64 v739; // [rsp+35C0h] [rbp-2E8h]
  __int64 v740; // [rsp+35C8h] [rbp-2E0h]
  __int64 v741; // [rsp+35D0h] [rbp-2D8h]
  __int64 v742; // [rsp+35D8h] [rbp-2D0h]
  int v743; // [rsp+35E0h] [rbp-2C8h]
  int v744; // [rsp+35E4h] [rbp-2C4h]
  unsigned __int8 v745; // [rsp+35E8h] [rbp-2C0h]
  __int64 v746; // [rsp+35F0h] [rbp-2B8h]
  unsigned __int8 v747; // [rsp+35F8h] [rbp-2B0h]
  BOOL v748; // [rsp+35FCh] [rbp-2ACh]
  __int64 v749; // [rsp+3600h] [rbp-2A8h]
  __int64 v750; // [rsp+3608h] [rbp-2A0h]
  __int64 v751; // [rsp+3610h] [rbp-298h]
  __int64 v752; // [rsp+3618h] [rbp-290h]
  __int64 v753; // [rsp+3620h] [rbp-288h]
  __int64 v754; // [rsp+3628h] [rbp-280h]
  __int64 v755; // [rsp+3630h] [rbp-278h]
  __int64 v756; // [rsp+3638h] [rbp-270h]
  __int64 v757; // [rsp+3640h] [rbp-268h]
  __int64 v758; // [rsp+3648h] [rbp-260h]
  __int64 v759; // [rsp+3650h] [rbp-258h]
  __int64 v760; // [rsp+3658h] [rbp-250h]
  BOOL v761; // [rsp+3660h] [rbp-248h]
  __int64 v762; // [rsp+3668h] [rbp-240h]
  __int64 v763; // [rsp+3670h] [rbp-238h]
  __int64 v764; // [rsp+3678h] [rbp-230h]
  __int64 v765; // [rsp+3680h] [rbp-228h]
  __int64 v766; // [rsp+3688h] [rbp-220h]
  __int64 v767; // [rsp+3690h] [rbp-218h]
  __int64 v768; // [rsp+3698h] [rbp-210h]
  __int64 v769; // [rsp+36A0h] [rbp-208h]
  __int64 v770; // [rsp+36A8h] [rbp-200h]
  __int64 v771; // [rsp+36B0h] [rbp-1F8h]
  __int64 v772; // [rsp+36B8h] [rbp-1F0h]
  __int64 v773; // [rsp+36C0h] [rbp-1E8h]
  __int64 v774; // [rsp+36C8h] [rbp-1E0h]
  __int64 v775; // [rsp+36D0h] [rbp-1D8h]
  __int64 v776; // [rsp+36D8h] [rbp-1D0h]
  __int64 v777; // [rsp+36E0h] [rbp-1C8h]
  __int64 v778; // [rsp+36E8h] [rbp-1C0h]
  __int64 v779; // [rsp+36F0h] [rbp-1B8h]
  __int64 v780; // [rsp+36F8h] [rbp-1B0h]
  __int64 v781; // [rsp+3700h] [rbp-1A8h]
  __int64 v782; // [rsp+3708h] [rbp-1A0h]
  __int64 v783; // [rsp+3710h] [rbp-198h]
  __int64 v784; // [rsp+3718h] [rbp-190h]
  __int64 v785; // [rsp+3720h] [rbp-188h]
  __int64 v786; // [rsp+3728h] [rbp-180h]
  __int64 v787; // [rsp+3730h] [rbp-178h]
  __int64 v788; // [rsp+3738h] [rbp-170h]
  __int64 v789; // [rsp+3740h] [rbp-168h]
  __int64 v790; // [rsp+3748h] [rbp-160h]
  __int64 v791; // [rsp+3750h] [rbp-158h]
  __int64 v792; // [rsp+3758h] [rbp-150h]
  __int64 v793; // [rsp+3760h] [rbp-148h]
  BOOL v794; // [rsp+3768h] [rbp-140h]
  __int64 v795; // [rsp+3770h] [rbp-138h]
  __int64 v796; // [rsp+3778h] [rbp-130h]
  __int64 v797; // [rsp+3780h] [rbp-128h]
  __int64 v798; // [rsp+3788h] [rbp-120h]
  __int64 v799; // [rsp+3790h] [rbp-118h]
  __int64 v800; // [rsp+3798h] [rbp-110h]
  __int64 v801; // [rsp+37A0h] [rbp-108h]
  __int64 v802; // [rsp+37A8h] [rbp-100h]
  __int64 v803; // [rsp+37B0h] [rbp-F8h]
  __int64 v804; // [rsp+37B8h] [rbp-F0h]
  __int64 v805; // [rsp+37C0h] [rbp-E8h]
  __int64 v806; // [rsp+37C8h] [rbp-E0h]
  __int64 v807; // [rsp+37D0h] [rbp-D8h]
  __int64 v808; // [rsp+37D8h] [rbp-D0h]
  __int64 v809; // [rsp+37E0h] [rbp-C8h]
  __int64 v810; // [rsp+37E8h] [rbp-C0h]
  __int64 v811; // [rsp+37F0h] [rbp-B8h]
  __int64 v812; // [rsp+37F8h] [rbp-B0h]
  __int64 v813; // [rsp+3800h] [rbp-A8h]
  __int64 v814; // [rsp+3808h] [rbp-A0h]
  __int64 v815; // [rsp+3810h] [rbp-98h]
  __int64 v816; // [rsp+3818h] [rbp-90h]
  __int64 v817; // [rsp+3820h] [rbp-88h]
  __int64 v818; // [rsp+3828h] [rbp-80h]
  __int64 v819; // [rsp+3830h] [rbp-78h]
  __int64 v820; // [rsp+3838h] [rbp-70h]
  __int64 v821; // [rsp+3840h] [rbp-68h]
  __int64 v822; // [rsp+3848h] [rbp-60h]
  __int64 v823; // [rsp+3850h] [rbp-58h]
  __int64 v824; // [rsp+3858h] [rbp-50h]
  __int64 v825; // [rsp+3860h] [rbp-48h]
  __int64 v826; // [rsp+3868h] [rbp-40h]
  __int64 v827; // [rsp+3870h] [rbp-38h]
  __int64 v828; // [rsp+3878h] [rbp-30h]
  __int64 v829; // [rsp+3880h] [rbp-28h]
  __int64 v830; // [rsp+3888h] [rbp-20h]

  v2 = &v23;
  for ( i = 3608; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEAD348);
  sub_7FF88C5915E0(v24);
  v25 = a1;
  sub_7FF88C599DE0(v26, 8);
  sub_7FF88C598C40(v25, v26);
  sub_7FF88C599DE0(v27, 8);
  sub_7FF88C598D60(v25, v27);
  while ( (unsigned __int8)sub_7FF88C593830(v26, v27) != 0 )
  {
    v28 = sub_7FF88C593AF0(v26);
    if ( (unsigned __int8)sub_7FF88C5C31D0(v28, a2) != 0 )
    {
      v296 = *(_BYTE *)(v28 + 40) != 0;
      v297 = sub_7FF88C602830(v31, v296);
      v298 = v297;
      v299 = v297;
      v300 = sub_7FF88C5CC490(v29, &aCProgramFilesM_30[88], v28);
      v301 = v300;
      v302 = sub_7FF88C5CC2F0(v30, v300, &aCProgramFilesM_30[84]);
      v303 = v302;
      v304 = v302;
      v305 = sub_7FF88C5CC1D0(v32, v302, v299);
      v306 = v305;
      v307 = sub_7FF88C5CC2F0(v33, v305, &aCProgramFilesM_30[80]);
      v308 = v307;
      sub_7FF88C5E9C60(v24, v307);
      sub_7FF88C592D60(v33);
      sub_7FF88C592D60(v32);
      sub_7FF88C592D60(v30);
      sub_7FF88C592D60(v29);
      sub_7FF88C592D60(v31);
    }
    sub_7FF88C593BD0(v26);
  }
  v34 = a1 + 80;
  sub_7FF88C599DC0(v35, 8);
  sub_7FF88C598BF0(v34, v35);
  sub_7FF88C599DC0(v36, 8);
  sub_7FF88C598D10(v34, v36);
  while ( (unsigned __int8)sub_7FF88C5937E0(v35, v36) != 0 )
  {
    v37 = sub_7FF88C593AC0(v35);
    if ( (unsigned __int8)sub_7FF88C5C31D0(v37, a2) != 0 )
    {
      v309 = sub_7FF88C602830(v40, *(unsigned int *)(v37 + 40));
      v310 = v309;
      v311 = v309;
      v312 = sub_7FF88C5CC490(v38, asc_7FF88CA5D794, v37);
      v313 = v312;
      v314 = sub_7FF88C5CC2F0(v39, v312, asc_7FF88CA5D790);
      v315 = v314;
      v316 = v314;
      v317 = sub_7FF88C5CC1D0(v41, v314, v311);
      v318 = v317;
      v319 = sub_7FF88C5CC2F0(v42, v317, &aCProgramFilesM_30[92]);
      v320 = v319;
      sub_7FF88C5E9C60(v24, v319);
      sub_7FF88C592D60(v42);
      sub_7FF88C592D60(v41);
      sub_7FF88C592D60(v39);
      sub_7FF88C592D60(v38);
      sub_7FF88C592D60(v40);
    }
    sub_7FF88C593BA0(v35);
  }
  v43 = a1 + 160;
  sub_7FF88C5FA8C0(v44, 8);
  sub_7FF88C5F6F00(v43, v44);
  sub_7FF88C5FA8C0(v45, 8);
  sub_7FF88C5F75C0(v43, v45);
  while ( (unsigned __int8)sub_7FF88C5E7BD0(v44, v45) != 0 )
  {
    v46 = sub_7FF88C5E8D10(v44);
    if ( (unsigned __int8)sub_7FF88C5C31D0(v46, a2) != 0 )
    {
      v321 = sub_7FF88C602880(v49);
      v322 = v321;
      v323 = v321;
      v324 = sub_7FF88C5CC490(v47, asc_7FF88CA5D7A0, v46);
      v325 = v324;
      v326 = sub_7FF88C5CC2F0(v48, v324, asc_7FF88CA5D79C);
      v327 = v326;
      v328 = v326;
      v329 = sub_7FF88C5CC1D0(v50, v326, v323);
      v330 = v329;
      v331 = sub_7FF88C5CC2F0(v51, v329, aB_8);
      v332 = v331;
      sub_7FF88C5E9C60(v24, v331);
      sub_7FF88C592D60(v51);
      sub_7FF88C592D60(v50);
      sub_7FF88C592D60(v48);
      sub_7FF88C592D60(v47);
      sub_7FF88C592D60(v49);
    }
    sub_7FF88C5E8FE0(v44);
  }
  v52 = a1 + 240;
  sub_7FF88C5FA880(v53, 8);
  sub_7FF88C5F6E10(v52, v53);
  sub_7FF88C5FA880(v54, 8);
  sub_7FF88C5F74D0(v52, v54);
  while ( (unsigned __int8)sub_7FF88C5E7B30(v53, v54) != 0 )
  {
    v55 = sub_7FF88C5E8CB0(v53);
    if ( (unsigned __int8)sub_7FF88C5C31D0(v55, a2) != 0 )
    {
      v333 = sub_7FF88C5C1240(v58, v55 + 40);
      v334 = v333;
      v335 = v333;
      v336 = sub_7FF88C5CC490(v56, asc_7FF88CA5D7AC, v55);
      v337 = v336;
      v338 = sub_7FF88C5CC2F0(v57, v336, asc_7FF88CA5D7A8);
      v339 = v338;
      v340 = v338;
      v341 = sub_7FF88C5CC1D0(v59, v338, v335);
      v342 = v341;
      v343 = sub_7FF88C5CC2F0(v60, v341, aI_21);
      v344 = v343;
      sub_7FF88C5E9C60(v24, v343);
      sub_7FF88C592D60(v60);
      sub_7FF88C592D60(v59);
      sub_7FF88C592D60(v57);
      sub_7FF88C592D60(v56);
      sub_7FF88C592D60(v58);
    }
    sub_7FF88C5E8F80(v53);
  }
  v61 = a1 + 320;
  sub_7FF88C5FA900(v62, 8);
  sub_7FF88C5F6FF0(v61, v62);
  sub_7FF88C5FA900(v63, 8);
  sub_7FF88C5F76B0(v61, v63);
  while ( (unsigned __int8)sub_7FF88C5E7C70(v62, v63) != 0 )
  {
    v64 = sub_7FF88C5E8D70(v62);
    if ( (unsigned __int8)sub_7FF88C5C31D0(v64, a2) != 0 )
    {
      sub_7FF88C5915E0(v65);
      v66 = v64 + 40;
      sub_7FF88C5FA860(v67, 8);
      sub_7FF88C5F6D70(v66, v67);
      sub_7FF88C5FA860(v68, 8);
      sub_7FF88C5F7430(v66, v68);
      while ( (unsigned __int8)sub_7FF88C5E7AE0(v67, v68) != 0 )
      {
        v69 = (unsigned int *)sub_7FF88C5E8C80(v67);
        if ( *((_BYTE *)v69 + 4) != 0 )
        {
          v345 = sub_7FF88C602830(v70, *v69);
          v346 = v345;
          v347 = sub_7FF88C5CC2F0(v71, v345, asc_7FF88CA5D7B0);
          v348 = v347;
          sub_7FF88C5E9C60(v65, v347);
          sub_7FF88C592D60(v71);
          sub_7FF88C592D60(v70);
        }
        sub_7FF88C5E8F50(v67);
      }
      if ( (unsigned __int8)sub_7FF88C5FE420(v65) == 0 )
      {
        v349 = sub_7FF88C5CC490(v72, aC_1, v64);
        v350 = v349;
        v351 = sub_7FF88C5CC2F0(v73, v349, asc_7FF88CA5D7B8);
        v352 = v351;
        v353 = sub_7FF88C5CC290(v74, v351, v65);
        v354 = v353;
        v355 = sub_7FF88C5CC2F0(v75, v353, asc_7FF88CA5D7B4);
        v356 = v355;
        sub_7FF88C5E9C60(v24, v355);
        sub_7FF88C592D60(v75);
        sub_7FF88C592D60(v74);
        sub_7FF88C592D60(v73);
        sub_7FF88C592D60(v72);
      }
      sub_7FF88C592D60(v65);
    }
    sub_7FF88C5E9040(v62);
  }
  if ( (a2 & 0x80000000) != 0 )
  {
    v76 = sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) + 416;
    for ( j = 0; j < 100; ++j )
    {
      v78 = (unsigned int *)(388LL * j + v76);
      v79 = 0;
      for ( k = 0; k < 5; ++k )
      {
        if ( v78[k + 45] != 0 )
        {
          v79 = 1;
          break;
        }
      }
      v357 = *((_BYTE *)v78 + 320) != 0
          || *v78 != 0
          || *((_BYTE *)v78 + 173) != 0
          || v78[75] != 0
          || *((float *)v78 + 1) > *(float *)&aCProgramFilesM_12[88]
          || *((_BYTE *)v78 + 12) != 0
          || v79 != 0;
      v81 = v357;
      if ( v357 )
      {
        sub_7FF88C602830(v82, (unsigned int)j);
        v358 = sub_7FF88C602830(v85, *v78);
        v359 = v358;
        v360 = v358;
        v361 = sub_7FF88C5CC490(v83, asc_7FF88CA5D7C8, v82);
        v362 = v361;
        v363 = sub_7FF88C5CC2F0(v84, v361, asc_7FF88CA5D7C4);
        v364 = v363;
        v365 = v363;
        v366 = sub_7FF88C5CC1D0(v86, v363, v360);
        v367 = v366;
        v368 = sub_7FF88C5CC2F0(v87, v366, a1_15);
        v369 = v368;
        sub_7FF88C5E9C60(v24, v368);
        sub_7FF88C592D60(v87);
        sub_7FF88C592D60(v86);
        sub_7FF88C592D60(v84);
        sub_7FF88C592D60(v83);
        sub_7FF88C592D60(v85);
        v370 = sub_7FF88C602830(v90, v78[2]);
        v371 = v370;
        v372 = v370;
        v373 = sub_7FF88C5CC490(v88, &aIScwPaint[8], v82);
        v374 = v373;
        v375 = sub_7FF88C5CC2F0(v89, v373, &aIScwPaint[4]);
        v376 = v375;
        v377 = v375;
        v378 = sub_7FF88C5CC1D0(v91, v375, v372);
        v379 = v378;
        v380 = sub_7FF88C5CC2F0(v92, v378, aIScwPaint);
        v381 = v380;
        sub_7FF88C5E9C60(v24, v380);
        sub_7FF88C592D60(v92);
        sub_7FF88C592D60(v91);
        sub_7FF88C592D60(v89);
        sub_7FF88C592D60(v88);
        sub_7FF88C592D60(v90);
        v382 = sub_7FF88C602880(v95);
        v383 = v382;
        v384 = v382;
        v385 = sub_7FF88C5CC490(v93, &aIScwSeed[8], v82);
        v386 = v385;
        v387 = sub_7FF88C5CC2F0(v94, v385, aIScwSeed);
        v388 = v387;
        v389 = v387;
        v390 = sub_7FF88C5CC1D0(v96, v387, v384);
        v391 = v390;
        v392 = sub_7FF88C5CC2F0(v97, v390, asc_7FF88CA5D7EC);
        v393 = v392;
        sub_7FF88C5E9C60(v24, v392);
        sub_7FF88C592D60(v97);
        sub_7FF88C592D60(v96);
        sub_7FF88C592D60(v94);
        sub_7FF88C592D60(v93);
        sub_7FF88C592D60(v95);
        v394 = sub_7FF88C591570(v100, v78 + 3);
        v395 = v394;
        v396 = v394;
        v397 = sub_7FF88C5CC490(v98, &aFScwWear[8], v82);
        v398 = v397;
        v399 = sub_7FF88C5CC2F0(v99, v397, aFScwWear);
        v400 = v399;
        v401 = v399;
        v402 = sub_7FF88C5CC1D0(v101, v399, v396);
        v403 = v402;
        v404 = sub_7FF88C5CC2F0(v102, v402, &algn_7FF88CA5D802[2]);
        v405 = v404;
        sub_7FF88C5E9C60(v24, v404);
        sub_7FF88C592D60(v102);
        sub_7FF88C592D60(v101);
        sub_7FF88C592D60(v99);
        sub_7FF88C592D60(v98);
        sub_7FF88C592D60(v100);
        v406 = *((_BYTE *)v78 + 173) != 0;
        v407 = sub_7FF88C602830(v105, v406);
        v408 = v407;
        v409 = v407;
        v410 = sub_7FF88C5CC490(v103, &aSScwName[8], v82);
        v411 = v410;
        v412 = sub_7FF88C5CC2F0(v104, v410, aSScwName);
        v413 = v412;
        v414 = v412;
        v415 = sub_7FF88C5CC1D0(v106, v412, v409);
        v416 = v415;
        v417 = sub_7FF88C5CC2F0(v107, v415, &algn_7FF88CA5D81A[2]);
        v418 = v417;
        sub_7FF88C5E9C60(v24, v417);
        sub_7FF88C592D60(v107);
        sub_7FF88C592D60(v106);
        sub_7FF88C592D60(v104);
        sub_7FF88C592D60(v103);
        sub_7FF88C592D60(v105);
        v419 = sub_7FF88C602830(v110, v78[44]);
        v420 = v419;
        v421 = v419;
        v422 = sub_7FF88C5CC490(v108, &aIScwStattrak[8], v82);
        v423 = v422;
        v424 = sub_7FF88C5CC2F0(v109, v422, &aIScwStattrak[4]);
        v425 = v424;
        v426 = v424;
        v427 = sub_7FF88C5CC1D0(v111, v424, v421);
        v428 = v427;
        v429 = sub_7FF88C5CC2F0(v112, v427, aIScwStattrak);
        v430 = v429;
        sub_7FF88C5E9C60(v24, v429);
        sub_7FF88C592D60(v112);
        sub_7FF88C592D60(v111);
        sub_7FF88C592D60(v109);
        sub_7FF88C592D60(v108);
        sub_7FF88C592D60(v110);
        v431 = *((_BYTE *)v78 + 320) != 0;
        v432 = sub_7FF88C602830(v115, v431);
        v433 = v432;
        v434 = v432;
        v435 = sub_7FF88C5CC490(v113, &aIScwStk[8], v82);
        v436 = v435;
        v437 = sub_7FF88C5CC2F0(v114, v435, aIScwStk);
        v438 = v437;
        v439 = v437;
        v440 = sub_7FF88C5CC1D0(v116, v437, v434);
        v441 = v440;
        v442 = sub_7FF88C5CC2F0(v117, v440, asc_7FF88CA5D84C);
        v443 = v442;
        sub_7FF88C5E9C60(v24, v442);
        sub_7FF88C592D60(v117);
        sub_7FF88C592D60(v116);
        sub_7FF88C592D60(v114);
        sub_7FF88C592D60(v113);
        sub_7FF88C592D60(v115);
        v444 = sub_7FF88C602830(v120, v78[75]);
        v445 = v444;
        v446 = v444;
        v447 = sub_7FF88C5CC490(v118, &aBScwCpen[8], v82);
        v448 = v447;
        v449 = sub_7FF88C5CC2F0(v119, v447, aBScwCpen);
        v450 = v449;
        v451 = v449;
        v452 = sub_7FF88C5CC1D0(v121, v449, v446);
        v453 = v452;
        v454 = sub_7FF88C5CC2F0(v122, v452, &algn_7FF88CA5D862[2]);
        v455 = v454;
        sub_7FF88C5E9C60(v24, v454);
        sub_7FF88C592D60(v122);
        sub_7FF88C592D60(v121);
        sub_7FF88C592D60(v119);
        sub_7FF88C592D60(v118);
        sub_7FF88C592D60(v120);
        v456 = sub_7FF88C602830(v125, v78[79]);
        v457 = v456;
        v458 = v456;
        v459 = sub_7FF88C5CC490(v123, &aIScwKey[8], v82);
        v460 = v459;
        v461 = sub_7FF88C5CC2F0(v124, v459, aIScwKey);
        v462 = v461;
        v463 = v461;
        v464 = sub_7FF88C5CC1D0(v126, v461, v458);
        v465 = v464;
        v466 = sub_7FF88C5CC2F0(v127, v464, &algn_7FF88CA5D87A[2]);
        v467 = v466;
        sub_7FF88C5E9C60(v24, v466);
        sub_7FF88C592D60(v127);
        sub_7FF88C592D60(v126);
        sub_7FF88C592D60(v124);
        sub_7FF88C592D60(v123);
        sub_7FF88C592D60(v125);
        v468 = sub_7FF88C602880(v130);
        v469 = v468;
        v470 = v468;
        v471 = sub_7FF88C5CC490(v128, &aIScwKsd[8], v82);
        v472 = v471;
        v473 = sub_7FF88C5CC2F0(v129, v471, aIScwKsd);
        v474 = v473;
        v475 = v473;
        v476 = sub_7FF88C5CC1D0(v131, v473, v470);
        v477 = v476;
        v478 = sub_7FF88C5CC2F0(v132, v476, &algn_7FF88CA5D892[2]);
        v479 = v478;
        sub_7FF88C5E9C60(v24, v478);
        sub_7FF88C592D60(v132);
        sub_7FF88C592D60(v131);
        sub_7FF88C592D60(v129);
        sub_7FF88C592D60(v128);
        sub_7FF88C592D60(v130);
        v480 = sub_7FF88C602880(v135);
        v481 = v480;
        v482 = v480;
        v483 = sub_7FF88C5CC490(v133, &aFScwKox[8], v82);
        v484 = v483;
        v485 = sub_7FF88C5CC2F0(v134, v483, aFScwKox);
        v486 = v485;
        v487 = v485;
        v488 = sub_7FF88C5CC1D0(v136, v485, v482);
        v489 = v488;
        v490 = sub_7FF88C5CC2F0(v137, v488, &algn_7FF88CA5D8AA[2]);
        v491 = v490;
        sub_7FF88C5E9C60(v24, v490);
        sub_7FF88C592D60(v137);
        sub_7FF88C592D60(v136);
        sub_7FF88C592D60(v134);
        sub_7FF88C592D60(v133);
        sub_7FF88C592D60(v135);
        v492 = sub_7FF88C602880(v140);
        v493 = v492;
        v494 = v492;
        v495 = sub_7FF88C5CC490(v138, &aFScwKoy[8], v82);
        v496 = v495;
        v497 = sub_7FF88C5CC2F0(v139, v495, aFScwKoy);
        v498 = v497;
        v499 = v497;
        v500 = sub_7FF88C5CC1D0(v141, v497, v494);
        v501 = v500;
        v502 = sub_7FF88C5CC2F0(v142, v500, &algn_7FF88CA5D8C2[2]);
        v503 = v502;
        sub_7FF88C5E9C60(v24, v502);
        sub_7FF88C592D60(v142);
        sub_7FF88C592D60(v141);
        sub_7FF88C592D60(v139);
        sub_7FF88C592D60(v138);
        sub_7FF88C592D60(v140);
        for ( m = 0; m < 5; ++m )
        {
          v504 = sub_7FF88C602830(v146, (unsigned int)m);
          v505 = v504;
          v506 = v504;
          v507 = sub_7FF88C5CC350(v145, v82, &algn_7FF88CA5D8DA[2]);
          v508 = v507;
          v509 = v507;
          sub_7FF88C5CC1D0(v144, v507, v506);
          sub_7FF88C592D60(v145);
          sub_7FF88C592D60(v146);
          v510 = sub_7FF88C602830(v149, v78[m + 45]);
          v511 = v510;
          v512 = v510;
          v513 = sub_7FF88C5CC490(v147, &aFScwKoz[8], v144);
          v514 = v513;
          v515 = sub_7FF88C5CC2F0(v148, v513, &aFScwKoz[4]);
          v516 = v515;
          v517 = v515;
          v518 = sub_7FF88C5CC1D0(v150, v515, v512);
          v519 = v518;
          v520 = sub_7FF88C5CC2F0(v151, v518, aFScwKoz);
          v521 = v520;
          sub_7FF88C5E9C60(v24, v520);
          sub_7FF88C592D60(v151);
          sub_7FF88C592D60(v150);
          sub_7FF88C592D60(v148);
          sub_7FF88C592D60(v147);
          sub_7FF88C592D60(v149);
          v522 = sub_7FF88C602880(v154);
          v523 = v522;
          v524 = v522;
          v525 = sub_7FF88C5CC490(v152, &aIScwStid[8], v144);
          v526 = v525;
          v527 = sub_7FF88C5CC2F0(v153, v525, aIScwStid);
          v528 = v527;
          v529 = v527;
          v530 = sub_7FF88C5CC1D0(v155, v527, v524);
          v531 = v530;
          v532 = sub_7FF88C5CC2F0(v156, v530, asc_7FF88CA5D8F4);
          v533 = v532;
          sub_7FF88C5E9C60(v24, v532);
          sub_7FF88C592D60(v156);
          sub_7FF88C592D60(v155);
          sub_7FF88C592D60(v153);
          sub_7FF88C592D60(v152);
          sub_7FF88C592D60(v154);
          v534 = sub_7FF88C602880(v159);
          v535 = v534;
          v536 = v534;
          v537 = sub_7FF88C5CC490(v157, &aFScwStwr[8], v144);
          v538 = v537;
          v539 = sub_7FF88C5CC2F0(v158, v537, aFScwStwr);
          v540 = v539;
          v541 = v539;
          v542 = sub_7FF88C5CC1D0(v160, v539, v536);
          v543 = v542;
          v544 = sub_7FF88C5CC2F0(v161, v542, &algn_7FF88CA5D90A[2]);
          v545 = v544;
          sub_7FF88C5E9C60(v24, v544);
          sub_7FF88C592D60(v161);
          sub_7FF88C592D60(v160);
          sub_7FF88C592D60(v158);
          sub_7FF88C592D60(v157);
          sub_7FF88C592D60(v159);
          v546 = sub_7FF88C602880(v164);
          v547 = v546;
          v548 = v546;
          v549 = sub_7FF88C5CC490(v162, &aFScwStsc[8], v144);
          v550 = v549;
          v551 = sub_7FF88C5CC2F0(v163, v549, aFScwStsc);
          v552 = v551;
          v553 = v551;
          v554 = sub_7FF88C5CC1D0(v165, v551, v548);
          v555 = v554;
          v556 = sub_7FF88C5CC2F0(v166, v554, &algn_7FF88CA5D922[2]);
          v557 = v556;
          sub_7FF88C5E9C60(v24, v556);
          sub_7FF88C592D60(v166);
          sub_7FF88C592D60(v165);
          sub_7FF88C592D60(v163);
          sub_7FF88C592D60(v162);
          sub_7FF88C592D60(v164);
          v558 = sub_7FF88C602880(v169);
          v559 = v558;
          v560 = v558;
          v561 = sub_7FF88C5CC490(v167, &aFScwStrot[8], v144);
          v562 = v561;
          v563 = sub_7FF88C5CC2F0(v168, v561, &aFScwStrot[4]);
          v564 = v563;
          v565 = v563;
          v566 = sub_7FF88C5CC1D0(v170, v563, v560);
          v567 = v566;
          v568 = sub_7FF88C5CC2F0(v171, v566, aFScwStrot);
          v569 = v568;
          sub_7FF88C5E9C60(v24, v568);
          sub_7FF88C592D60(v171);
          sub_7FF88C592D60(v170);
          sub_7FF88C592D60(v168);
          sub_7FF88C592D60(v167);
          sub_7FF88C592D60(v169);
          v570 = sub_7FF88C602880(v174);
          v571 = v570;
          v572 = v570;
          v573 = sub_7FF88C5CC490(v172, &aFScwStox[8], v144);
          v574 = v573;
          v575 = sub_7FF88C5CC2F0(v173, v573, aFScwStox);
          v576 = v575;
          v577 = v575;
          v578 = sub_7FF88C5CC1D0(v175, v575, v572);
          v579 = v578;
          v580 = sub_7FF88C5CC2F0(v176, v578, asc_7FF88CA5D954);
          v581 = v580;
          sub_7FF88C5E9C60(v24, v580);
          sub_7FF88C592D60(v176);
          sub_7FF88C592D60(v175);
          sub_7FF88C592D60(v173);
          sub_7FF88C592D60(v172);
          sub_7FF88C592D60(v174);
          sub_7FF88C592D60(v144);
        }
        for ( n = 0; n < 4; ++n )
        {
          v22 = (const char *)sub_7FF88C59A420(v82);
          sub_7FF88C602EC0(v178, 32, aFScwStoy, (unsigned int)n);
          v582 = sub_7FF88C5C1240(v182, &v78[4 * n + 81]);
          v583 = v582;
          v584 = v582;
          v585 = sub_7FF88C591570(v179, v178);
          v586 = v585;
          v587 = sub_7FF88C5CC430(v180, "cc%d_%s", v585, v4);
          v588 = v587;
          v589 = sub_7FF88C5CC2F0(v181, v587, "scw_cc%d_%s", v5, v22);
          v590 = v589;
          v591 = v589;
          v592 = sub_7FF88C5CC1D0(v183, v589, v584);
          v593 = v592;
          v594 = sub_7FF88C5CC2F0(v184, v592, algn_7FF88CA5D97C);
          v595 = v594;
          sub_7FF88C5E9C60(v24, v594);
          sub_7FF88C592D60(v184);
          sub_7FF88C592D60(v183);
          sub_7FF88C592D60(v181);
          sub_7FF88C592D60(v180);
          sub_7FF88C592D60(v179);
          sub_7FF88C592D60(v182);
        }
        sub_7FF88C592D60(v82);
      }
    }
    if ( *(_BYTE *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) + 188) != 0
      || *(_BYTE *)sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) != 0 )
    {
      v596 = *(unsigned __int8 *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) + 188) != 0;
      v597 = sub_7FF88C602830(v185, v596);
      v598 = v597;
      v599 = sub_7FF88C5CC430(v186, asc_7FF88CA5D990, v597);
      v600 = v599;
      v601 = sub_7FF88C5CC2F0(v187, v599, "_%s", v6);
      v602 = v601;
      sub_7FF88C5E9C60(v24, v601);
      sub_7FF88C592D60(v187);
      sub_7FF88C592D60(v186);
      sub_7FF88C592D60(v185);
      for ( ii = 0; ii < 4; ++ii )
      {
        sub_7FF88C602EC0(v189, 16, aBScCpenK, (unsigned int)ii);
        v7 = sub_7FF88C5E84A0(&unk_7FF88CC5A2D0);
        v603 = sub_7FF88C5C1240(v193, v7 + 16LL * ii + 192);
        v604 = v603;
        v605 = v603;
        v606 = sub_7FF88C591570(v190, v189);
        v607 = v606;
        v608 = sub_7FF88C5CC430(v191, "c%d_k", v606);
        v609 = v608;
        v610 = sub_7FF88C5CC2F0(v192, v608, "sc_cc%d_k", v8);
        v611 = v610;
        v612 = v610;
        v613 = sub_7FF88C5CC1D0(v194, v610, v605);
        v614 = v613;
        v615 = sub_7FF88C5CC2F0(v195, v613, &aBScCpenK[12]);
        v616 = v615;
        sub_7FF88C5E9C60(v24, v615);
        sub_7FF88C592D60(v195);
        sub_7FF88C592D60(v194);
        sub_7FF88C592D60(v192);
        sub_7FF88C592D60(v191);
        sub_7FF88C592D60(v190);
        sub_7FF88C592D60(v193);
      }
    }
    if ( *(_BYTE *)sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) != 0
      || *(_DWORD *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) + 4) != 0
      || *(_DWORD *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) + 8) != 0 )
    {
      v617 = *(unsigned __int8 *)sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) != 0;
      v618 = sub_7FF88C602830(v196, v617);
      v619 = v618;
      v620 = sub_7FF88C5CC430(v197, asc_7FF88CA5D9C0, v618);
      v621 = v620;
      v622 = sub_7FF88C5CC2F0(v198, v620, &aScCcDK[8]);
      v623 = v622;
      sub_7FF88C5E9C60(v24, v622);
      sub_7FF88C592D60(v198);
      sub_7FF88C592D60(v197);
      sub_7FF88C592D60(v196);
      v9 = sub_7FF88C5E84A0(&unk_7FF88CC5A2D0);
      v624 = sub_7FF88C602830(v199, *(unsigned int *)(v9 + 4));
      v625 = v624;
      v626 = sub_7FF88C5CC430(v200, &aBScKnifeEn[8], v624);
      v627 = v626;
      v628 = sub_7FF88C5CC2F0(v201, v626, aBScKnifeEn);
      v629 = v628;
      sub_7FF88C5E9C60(v24, v628);
      sub_7FF88C592D60(v201);
      sub_7FF88C592D60(v200);
      sub_7FF88C592D60(v199);
      v10 = sub_7FF88C5E84A0(&unk_7FF88CC5A2D0);
      v630 = sub_7FF88C602830(v202, *(unsigned int *)(v10 + 8));
      v631 = v630;
      v632 = sub_7FF88C5CC430(v203, &aIScKnifeSel[8], v630);
      v633 = v632;
      v634 = sub_7FF88C5CC2F0(v204, v632, aIScKnifeSel);
      v635 = v634;
      sub_7FF88C5E9C60(v24, v634);
      sub_7FF88C592D60(v204);
      sub_7FF88C592D60(v203);
      sub_7FF88C592D60(v202);
      sub_7FF88C5E84A0(&unk_7FF88CC5A2D0);
      v636 = sub_7FF88C602880(v205);
      v637 = v636;
      v638 = sub_7FF88C5CC430(v206, &aIScKnifePaint[8], v636);
      v639 = v638;
      v640 = sub_7FF88C5CC2F0(v207, v638, &aIScKnifePaint[4]);
      v641 = v640;
      sub_7FF88C5E9C60(v24, v640);
      sub_7FF88C592D60(v207);
      sub_7FF88C592D60(v206);
      sub_7FF88C592D60(v205);
      v11 = sub_7FF88C5E84A0(&unk_7FF88CC5A2D0);
      v642 = sub_7FF88C602830(v208, *(unsigned int *)(v11 + 16));
      v643 = v642;
      v644 = sub_7FF88C5CC430(v209, &aFScKnifeWear[8], v642);
      v645 = v644;
      v646 = sub_7FF88C5CC2F0(v210, v644, &aFScKnifeWear[4]);
      v647 = v646;
      sub_7FF88C5E9C60(v24, v646);
      sub_7FF88C592D60(v210);
      sub_7FF88C592D60(v209);
      sub_7FF88C592D60(v208);
      v648 = *(unsigned __int8 *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) + 181) != 0;
      v649 = sub_7FF88C602830(v211, v648);
      v650 = v649;
      v651 = sub_7FF88C5CC430(v212, &aIScKnifeSeed[8], v649);
      v652 = v651;
      v653 = sub_7FF88C5CC2F0(v213, v651, &aIScKnifeSeed[4]);
      v654 = v653;
      sub_7FF88C5E9C60(v24, v653);
      sub_7FF88C592D60(v213);
      sub_7FF88C592D60(v212);
      sub_7FF88C592D60(v211);
      v12 = sub_7FF88C5E84A0(&unk_7FF88CC5A2D0);
      v655 = sub_7FF88C602830(v214, *(unsigned int *)(v12 + 184));
      v656 = v655;
      v657 = sub_7FF88C5CC430(v215, &aBScKnifeSt[8], v655);
      v658 = v657;
      v659 = sub_7FF88C5CC2F0(v216, v657, aBScKnifeSt);
      v660 = v659;
      sub_7FF88C5E9C60(v24, v659);
      sub_7FF88C592D60(v216);
      sub_7FF88C592D60(v215);
      sub_7FF88C592D60(v214);
      v13 = sub_7FF88C5E84A0(&unk_7FF88CC5A2D0);
      v661 = sub_7FF88C591570(v217, v13 + 20);
      v662 = v661;
      v663 = sub_7FF88C5CC430(v218, &aIScKnifeStk[8], v661);
      v664 = v663;
      v665 = sub_7FF88C5CC2F0(v219, v663, aIScKnifeStk);
      v666 = v665;
      sub_7FF88C5E9C60(v24, v665);
      sub_7FF88C592D60(v219);
      sub_7FF88C592D60(v218);
      sub_7FF88C592D60(v217);
    }
    if ( *(_BYTE *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) + 376) != 0
      || *(int *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) + 380) >= 0
      || *(_DWORD *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) + 384) != 0 )
    {
      v667 = *(unsigned __int8 *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) + 376) != 0;
      v668 = sub_7FF88C602830(v220, v667);
      v669 = v668;
      v670 = sub_7FF88C5CC430(v221, &aSScKnifeName[8], v668);
      v671 = v670;
      v672 = sub_7FF88C5CC2F0(v222, v670, &aSScKnifeName[4]);
      v673 = v672;
      sub_7FF88C5E9C60(v24, v672);
      sub_7FF88C592D60(v222);
      sub_7FF88C592D60(v221);
      sub_7FF88C592D60(v220);
      v14 = sub_7FF88C5E84A0(&unk_7FF88CC5A2D0);
      v674 = sub_7FF88C602830(v223, *(unsigned int *)(v14 + 380));
      v675 = v674;
      v676 = sub_7FF88C5CC430(v224, &aBScGloveEn[8], v674);
      v677 = v676;
      v678 = sub_7FF88C5CC2F0(v225, v676, aBScGloveEn);
      v679 = v678;
      sub_7FF88C5E9C60(v24, v678);
      sub_7FF88C592D60(v225);
      sub_7FF88C592D60(v224);
      sub_7FF88C592D60(v223);
      v15 = sub_7FF88C5E84A0(&unk_7FF88CC5A2D0);
      v680 = sub_7FF88C602830(v226, *(unsigned int *)(v15 + 384));
      v681 = v680;
      v682 = sub_7FF88C5CC430(v227, &aIScGloveSel[8], v680);
      v683 = v682;
      v684 = sub_7FF88C5CC2F0(v228, v682, aIScGloveSel);
      v685 = v684;
      sub_7FF88C5E9C60(v24, v684);
      sub_7FF88C592D60(v228);
      sub_7FF88C592D60(v227);
      sub_7FF88C592D60(v226);
      sub_7FF88C5E84A0(&unk_7FF88CC5A2D0);
      v686 = sub_7FF88C602880(v229);
      v687 = v686;
      v688 = sub_7FF88C5CC430(v230, &aIScGlovePaint[8], v686);
      v689 = v688;
      v690 = sub_7FF88C5CC2F0(v231, v688, &aIScGlovePaint[4]);
      v691 = v690;
      sub_7FF88C5E9C60(v24, v690);
      sub_7FF88C592D60(v231);
      sub_7FF88C592D60(v230);
      sub_7FF88C592D60(v229);
      v16 = sub_7FF88C5E84A0(&unk_7FF88CC5A2D0);
      v692 = sub_7FF88C602830(v232, *(unsigned int *)(v16 + 392));
      v693 = v692;
      v694 = sub_7FF88C5CC430(v233, &aFScGloveWear[8], v692);
      v695 = v694;
      v696 = sub_7FF88C5CC2F0(v234, v694, &aFScGloveWear[4]);
      v697 = v696;
      sub_7FF88C5E9C60(v24, v696);
      sub_7FF88C592D60(v234);
      sub_7FF88C592D60(v233);
      sub_7FF88C592D60(v232);
    }
    if ( *(_BYTE *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) + 408) != 0 )
    {
      v698 = *(unsigned __int8 *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) + 408) != 0;
      v699 = sub_7FF88C602830(v235, v698);
      v700 = v699;
      v701 = sub_7FF88C5CC430(v236, &aIScGloveSeed[8], v699);
      v702 = v701;
      v703 = sub_7FF88C5CC2F0(v237, v701, &aIScGloveSeed[4]);
      v704 = v703;
      sub_7FF88C5E9C60(v24, v703);
      sub_7FF88C592D60(v237);
      sub_7FF88C592D60(v236);
      sub_7FF88C592D60(v235);
    }
    v705 = unk_7FF88CE1B2EC != 0;
    v706 = sub_7FF88C602830(v238, unk_7FF88CE1B2EC != 0);
    v707 = v706;
    v708 = sub_7FF88C5CC430(v239, &aBScWeaponEn[8], v706);
    v709 = v708;
    v710 = sub_7FF88C5CC2F0(v240, v708, aBScWeaponEn);
    v711 = v710;
    sub_7FF88C5E9C60(v24, v710);
    sub_7FF88C592D60(v240);
    sub_7FF88C592D60(v239);
    sub_7FF88C592D60(v238);
    v712 = sub_7FF88C602830(v241, *(unsigned int *)&String[152]);
    v713 = v712;
    v714 = sub_7FF88C5CC430(v242, &aBChamsPlayer[8], v712);
    v715 = v714;
    v716 = sub_7FF88C5CC2F0(v243, v714, aBChamsPlayer);
    v717 = v716;
    sub_7FF88C5E9C60(v24, v716);
    sub_7FF88C592D60(v243);
    sub_7FF88C592D60(v242);
    sub_7FF88C592D60(v241);
    v718 = unk_7FF88CE1B2EF != 0;
    v719 = sub_7FF88C602830(v244, unk_7FF88CE1B2EF != 0);
    v720 = v719;
    v721 = sub_7FF88C5CC430(v245, &aIChamsPlayerMa[8], v719);
    v722 = v721;
    v723 = sub_7FF88C5CC2F0(v246, v721, &aIChamsPlayerMa[4]);
    v724 = v723;
    sub_7FF88C5E9C60(v24, v723);
    sub_7FF88C592D60(v246);
    sub_7FF88C592D60(v245);
    sub_7FF88C592D60(v244);
    v725 = sub_7FF88C602830(v247, *(unsigned int *)&String[156]);
    v726 = v725;
    v727 = sub_7FF88C5CC430(v248, &aBChamsPlayerXq[8], v725);
    v728 = v727;
    v729 = sub_7FF88C5CC2F0(v249, v727, &aBChamsPlayerXq[4]);
    v730 = v729;
    sub_7FF88C5E9C60(v24, v729);
    sub_7FF88C592D60(v249);
    sub_7FF88C592D60(v248);
    sub_7FF88C592D60(v247);
    v731 = sub_7FF88C5C1240(v250, &unk_7FF88CC46A48);
    v732 = v731;
    v733 = sub_7FF88C5CC430(v251, &aIChamsPlayerMa_0[16], v731);
    v734 = v733;
    v735 = sub_7FF88C5CC2F0(v252, v733, &aIChamsPlayerMa_0[8]);
    v736 = v735;
    sub_7FF88C5E9C60(v24, v735);
    sub_7FF88C592D60(v252);
    sub_7FF88C592D60(v251);
    sub_7FF88C592D60(v250);
    v737 = sub_7FF88C5C1240(v253, &dword_7FF88CC46A58);
    v738 = v737;
    v739 = sub_7FF88C5CC430(v254, &aCChamsPlayerCo[8], v737);
    v740 = v739;
    v741 = sub_7FF88C5CC2F0(v255, v739, &aCChamsPlayerCo[4]);
    v742 = v741;
    sub_7FF88C5E9C60(v24, v741);
    sub_7FF88C592D60(v255);
    sub_7FF88C592D60(v254);
    sub_7FF88C592D60(v253);
    sub_7FF88C5C4140(v256, v24);
    sub_7FF88C5C3620(
      (unsigned int)v256,
      (unsigned int)&aCChamsPlayerXq[8],
      unk_7FF88CE335A8,
      unk_7FF88CE335A9,
      *(_DWORD *)&algn_7FF88CE33990[96],
      *(_DWORD *)&algn_7FF88CE33990[100],
      (__int64)&dword_7FF88CC46A68,
      (__int64)&dword_7FF88CC46A78);
    sub_7FF88C5C3620(
      (unsigned int)v256,
      (unsigned int)&aCChamsPlayerXq[16],
      unk_7FF88CE335AA,
      unk_7FF88CE335AB,
      *(_DWORD *)&algn_7FF88CE33990[104],
      *(_DWORD *)&algn_7FF88CE33990[108],
      (__int64)&dword_7FF88CC46A88,
      (__int64)&dword_7FF88CC46A98);
    v743 = dword_7FF88CE33A04;
    v744 = dword_7FF88CE33A00;
    v745 = unk_7FF88CE335AD;
    v746 = a1;
    sub_7FF88C591570(v257, aLocal);
    v747 = *(_BYTE *)sub_7FF88C5938C0(v746, v257);
    sub_7FF88C5C3620(
      (unsigned int)v256,
      (unsigned int)aVisLocalArms_3,
      v747,
      v745,
      v744,
      v743,
      (__int64)&dword_7FF88CC46AA8,
      (__int64)&dword_7FF88CC46AB8);
    sub_7FF88C592D60(v257);
    v748 = unk_7FF88CE335AE != 0;
    v749 = sub_7FF88C602830(v258, unk_7FF88CE335AE != 0);
    v750 = v749;
    v751 = sub_7FF88C5CC430(v259, aArms, v749);
    v752 = v751;
    v753 = sub_7FF88C5CC2F0(v260, v751, &aVisLocalArms_3[8]);
    v754 = v753;
    sub_7FF88C5E9C60(v24, v753);
    sub_7FF88C592D60(v260);
    sub_7FF88C592D60(v259);
    sub_7FF88C592D60(v258);
    v755 = sub_7FF88C5C1240(v261, &dword_7FF88CC46AC8);
    v756 = v755;
    v757 = sub_7FF88C5CC430(v262, &aBChsWorld[8], v755);
    v758 = v757;
    v759 = sub_7FF88C5CC2F0(v263, v757, aBChsWorld);
    v760 = v759;
    sub_7FF88C5E9C60(v24, v759);
    sub_7FF88C592D60(v263);
    sub_7FF88C592D60(v262);
    sub_7FF88C592D60(v261);
    v761 = *(unsigned __int8 *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) + 396) != 0;
    v762 = sub_7FF88C602830(v264, v761);
    v763 = v762;
    v764 = sub_7FF88C5CC430(v265, &aCChsWorldC[8], v762);
    v765 = v764;
    v766 = sub_7FF88C5CC2F0(v266, v764, aCChsWorldC);
    v767 = v766;
    sub_7FF88C5E9C60(v24, v766);
    sub_7FF88C592D60(v266);
    sub_7FF88C592D60(v265);
    sub_7FF88C592D60(v264);
    v17 = sub_7FF88C5E84A0(&unk_7FF88CC5A2D0);
    v768 = sub_7FF88C602830(v267, *(unsigned int *)(v17 + 400));
    v769 = v768;
    v770 = sub_7FF88C5CC430(v268, &aBScAgentEn[8], v768);
    v771 = v770;
    v772 = sub_7FF88C5CC2F0(v269, v770, aBScAgentEn);
    v773 = v772;
    sub_7FF88C5E9C60(v24, v772);
    sub_7FF88C592D60(v269);
    sub_7FF88C592D60(v268);
    sub_7FF88C592D60(v267);
    v18 = sub_7FF88C5E84A0(&unk_7FF88CC5A2D0);
    v774 = sub_7FF88C602830(v270, *(unsigned int *)(v18 + 404));
    v775 = v774;
    v776 = sub_7FF88C5CC430(v271, &aIScAgentCt[8], v774);
    v777 = v776;
    v778 = sub_7FF88C5CC2F0(v272, v776, aIScAgentCt);
    v779 = v778;
    sub_7FF88C5E9C60(v24, v778);
    sub_7FF88C592D60(v272);
    sub_7FF88C592D60(v271);
    sub_7FF88C592D60(v270);
    v780 = sub_7FF88C5E8470(&unk_7FF88CC5A308);
    v781 = sub_7FF88C8F7350(v780, v273, 3);
    v782 = v781;
    v783 = sub_7FF88C5CC430(v274, &aIScAgentT[8], v781);
    v784 = v783;
    v785 = sub_7FF88C5CC2F0(v275, v783, aIScAgentT);
    v786 = v785;
    sub_7FF88C5E9C60(v24, v785);
    sub_7FF88C592D60(v275);
    sub_7FF88C592D60(v274);
    sub_7FF88C592D60(v273);
    v787 = sub_7FF88C5E8470(&unk_7FF88CC5A308);
    v788 = sub_7FF88C8F7350(v787, v276, 2);
    v789 = v788;
    v790 = sub_7FF88C5CC430(v277, &aSScAgentCustom[16], v788);
    v791 = v790;
    v792 = sub_7FF88C5CC2F0(v278, v790, &aSScAgentCustom[8]);
    v793 = v792;
    sub_7FF88C5E9C60(v24, v792);
    sub_7FF88C592D60(v278);
    sub_7FF88C592D60(v277);
    sub_7FF88C592D60(v276);
  }
  if ( a2 == 5 )
  {
    v794 = *(unsigned __int8 *)(sub_7FF88C5E84A0(&unk_7FF88CC5A2D0) + 396) != 0;
    v795 = sub_7FF88C602830(v279, v794);
    v796 = v795;
    v797 = sub_7FF88C5CC430(v280, &aSScAgentCustom_0[16], v795);
    v798 = v797;
    v799 = sub_7FF88C5CC2F0(v281, v797, &aSScAgentCustom_0[8]);
    v800 = v799;
    sub_7FF88C5E9C60(v24, v799);
    sub_7FF88C592D60(v281);
    sub_7FF88C592D60(v280);
    sub_7FF88C592D60(v279);
    v19 = sub_7FF88C5E84A0(&unk_7FF88CC5A2D0);
    v801 = sub_7FF88C602830(v282, *(unsigned int *)(v19 + 400));
    v802 = v801;
    v803 = sub_7FF88C5CC430(v283, &aBScAgentEn_0[8], v801);
    v804 = v803;
    v805 = sub_7FF88C5CC2F0(v284, v803, aBScAgentEn_0);
    v806 = v805;
    sub_7FF88C5E9C60(v24, v805);
    sub_7FF88C592D60(v284);
    sub_7FF88C592D60(v283);
    sub_7FF88C592D60(v282);
    v20 = sub_7FF88C5E84A0(&unk_7FF88CC5A2D0);
    v807 = sub_7FF88C602830(v285, *(unsigned int *)(v20 + 404));
    v808 = v807;
    v809 = sub_7FF88C5CC430(v286, &aIScAgentCt_0[8], v807);
    v810 = v809;
    v811 = sub_7FF88C5CC2F0(v287, v809, aIScAgentCt_0);
    v812 = v811;
    sub_7FF88C5E9C60(v24, v811);
    sub_7FF88C592D60(v287);
    sub_7FF88C592D60(v286);
    sub_7FF88C592D60(v285);
    v813 = sub_7FF88C5E8470(&unk_7FF88CC5A308);
    v814 = sub_7FF88C8F7350(v813, v288, 3);
    v815 = v814;
    v816 = sub_7FF88C5CC430(v289, &aIScAgentT_0[8], v814);
    v817 = v816;
    v818 = sub_7FF88C5CC2F0(v290, v816, aIScAgentT_0);
    v819 = v818;
    sub_7FF88C5E9C60(v24, v818);
    sub_7FF88C592D60(v290);
    sub_7FF88C592D60(v289);
    sub_7FF88C592D60(v288);
    v820 = sub_7FF88C5E8470(&unk_7FF88CC5A308);
    v821 = sub_7FF88C8F7350(v820, v291, 2);
    v822 = v821;
    v823 = sub_7FF88C5CC430(v292, &aSScAgentCustom_1[16], v821);
    v824 = v823;
    v825 = sub_7FF88C5CC2F0(v293, v823, &aSScAgentCustom_1[8]);
    v826 = v825;
    sub_7FF88C5E9C60(v24, v825);
    sub_7FF88C592D60(v293);
    sub_7FF88C592D60(v292);
    sub_7FF88C592D60(v291);
  }
  if ( (unsigned __int8)sub_7FF88C5FE420(v24) == 0 )
  {
    v827 = sub_7FF88C5C0B80(v294, v24);
    v828 = v827;
    v829 = sub_7FF88C5CC430(v295, &aSScAgentCustom_2[8], v827);
    v830 = v829;
    sub_7FF88C5EACA0(v829);
    sub_7FF88C592D60(v295);
    sub_7FF88C592D60(v294);
  }
  sub_7FF88C592D60(v24);
  RTC_CheckStackVars(&v21, &stru_7FF88CA61350);
}
