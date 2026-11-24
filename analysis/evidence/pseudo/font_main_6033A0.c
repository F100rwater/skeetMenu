// Hidden C++ exception states: #wind=65
__int64 __fastcall sub_7FF88C6033A0(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  unsigned int *v4; // rax
  unsigned int *v5; // rax
  __int64 v6; // rdx
  int v7; // r8d
  int v8; // r8d
  __int64 v9; // rax
  int v10; // r9d
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // r8d
  unsigned int *v14; // rax
  int v15; // r8d
  int v16; // r9d
  int v17; // r8d
  int v18; // r9d
  int v19; // r8d
  int v20; // r9d
  int v21; // r9d
  float v22; // xmm0_4
  __int64 v23; // [rsp+50h] [rbp-2208h] BYREF
  __int64 v24; // [rsp+58h] [rbp-2200h]
  __int64 v25; // [rsp+60h] [rbp-21F8h]
  int v26; // [rsp+68h] [rbp-21F0h]
  __int64 v27; // [rsp+70h] [rbp-21E8h]
  int v28; // [rsp+78h] [rbp-21E0h]
  int vKey; // [rsp+7Ch] [rbp-21DCh]
  _BYTE v30[40]; // [rsp+80h] [rbp-21D8h] BYREF
  bool v31; // [rsp+A8h] [rbp-21B0h]
  char v32; // [rsp+A9h] [rbp-21AFh]
  _BYTE v33[40]; // [rsp+B0h] [rbp-21A8h] BYREF
  bool v34; // [rsp+D8h] [rbp-2180h]
  _BYTE v35[40]; // [rsp+E0h] [rbp-2178h] BYREF
  int v36; // [rsp+108h] [rbp-2150h]
  _BYTE v37[40]; // [rsp+110h] [rbp-2148h] BYREF
  bool v38; // [rsp+138h] [rbp-2120h]
  char v39; // [rsp+139h] [rbp-211Fh]
  _BYTE v40[40]; // [rsp+140h] [rbp-2118h] BYREF
  bool v41; // [rsp+168h] [rbp-20F0h]
  _BYTE v42[40]; // [rsp+170h] [rbp-20E8h] BYREF
  _BYTE v43[56]; // [rsp+198h] [rbp-20C0h] BYREF
  _BYTE v44[224]; // [rsp+1D0h] [rbp-2088h] BYREF
  _BYTE v45[196]; // [rsp+2B0h] [rbp-1FA8h] BYREF
  int j; // [rsp+374h] [rbp-1EE4h]
  __int64 v47; // [rsp+378h] [rbp-1EE0h]
  unsigned int v48; // [rsp+380h] [rbp-1ED8h]
  __int64 v49; // [rsp+398h] [rbp-1EC0h] BYREF
  int v50; // [rsp+3A4h] [rbp-1EB4h]
  int v51; // [rsp+3A8h] [rbp-1EB0h]
  unsigned __int8 v52; // [rsp+3ACh] [rbp-1EACh]
  _BYTE v53[20]; // [rsp+3B4h] [rbp-1EA4h]
  _BYTE v54[40]; // [rsp+3C8h] [rbp-1E90h] BYREF
  _BYTE v55[64]; // [rsp+3F0h] [rbp-1E68h] BYREF
  _DWORD v56[513]; // [rsp+430h] [rbp-1E28h] BYREF
  int v57; // [rsp+C34h] [rbp-1624h]
  int k; // [rsp+C38h] [rbp-1620h]
  _BYTE v59[48]; // [rsp+C48h] [rbp-1610h] BYREF
  int v60; // [rsp+C78h] [rbp-15E0h] BYREF
  _DWORD *v61; // [rsp+C98h] [rbp-15C0h]
  _BYTE v62[40]; // [rsp+CA0h] [rbp-15B8h] BYREF
  int v63; // [rsp+CC8h] [rbp-1590h]
  _BYTE v64[56]; // [rsp+CD0h] [rbp-1588h] BYREF
  __int128 v65; // [rsp+D08h] [rbp-1550h] BYREF
  char v66; // [rsp+D18h] [rbp-1540h]
  bool v67; // [rsp+D24h] [rbp-1534h]
  _BYTE v68[40]; // [rsp+D28h] [rbp-1530h] BYREF
  __int64 v69; // [rsp+D50h] [rbp-1508h]
  _BYTE v70[40]; // [rsp+D58h] [rbp-1500h] BYREF
  _BYTE v71[40]; // [rsp+D80h] [rbp-14D8h] BYREF
  _BYTE v72[40]; // [rsp+DA8h] [rbp-14B0h] BYREF
  _BYTE v73[40]; // [rsp+DD0h] [rbp-1488h] BYREF
  _BYTE v74[40]; // [rsp+DF8h] [rbp-1460h] BYREF
  _DWORD *v75; // [rsp+E20h] [rbp-1438h]
  _BYTE v76[40]; // [rsp+E28h] [rbp-1430h] BYREF
  _BYTE v77[40]; // [rsp+E50h] [rbp-1408h] BYREF
  char v78; // [rsp+E78h] [rbp-13E0h]
  _BYTE v79[40]; // [rsp+E80h] [rbp-13D8h] BYREF
  _BYTE v80[40]; // [rsp+EA8h] [rbp-13B0h] BYREF
  int v81; // [rsp+ED0h] [rbp-1388h]
  _BYTE v82[40]; // [rsp+ED8h] [rbp-1380h] BYREF
  _BYTE v83[40]; // [rsp+F00h] [rbp-1358h] BYREF
  char v84; // [rsp+F28h] [rbp-1330h]
  bool v85; // [rsp+F29h] [rbp-132Fh]
  bool v86; // [rsp+F2Ah] [rbp-132Eh]
  char v87; // [rsp+F2Bh] [rbp-132Dh]
  _BYTE v88[28]; // [rsp+F38h] [rbp-1320h] BYREF
  int v89; // [rsp+F54h] [rbp-1304h]
  float v90; // [rsp+F58h] [rbp-1300h]
  float v91; // [rsp+F5Ch] [rbp-12FCh]
  __int64 v92; // [rsp+F60h] [rbp-12F8h]
  _BYTE v93[40]; // [rsp+F68h] [rbp-12F0h] BYREF
  _BYTE v94[40]; // [rsp+F90h] [rbp-12C8h] BYREF
  __int64 v95; // [rsp+FB8h] [rbp-12A0h]
  _BYTE v96[40]; // [rsp+FC0h] [rbp-1298h] BYREF
  _BYTE v97[40]; // [rsp+FE8h] [rbp-1270h] BYREF
  __int64 v98; // [rsp+1010h] [rbp-1248h]
  _BYTE v99[36]; // [rsp+1024h] [rbp-1234h] BYREF
  _BYTE v100[32]; // [rsp+1048h] [rbp-1210h] BYREF
  float v101[3]; // [rsp+1068h] [rbp-11F0h] BYREF
  float v102; // [rsp+1074h] [rbp-11E4h]
  __int128 v103; // [rsp+1088h] [rbp-11D0h]
  char v104; // [rsp+10A4h] [rbp-11B4h]
  float v105; // [rsp+10A8h] [rbp-11B0h]
  float v106; // [rsp+10ACh] [rbp-11ACh]
  char v107; // [rsp+10B0h] [rbp-11A8h]
  _BYTE v108[40]; // [rsp+10B8h] [rbp-11A0h] BYREF
  _BYTE v109[40]; // [rsp+10E0h] [rbp-1178h] BYREF
  char v110; // [rsp+1108h] [rbp-1150h]
  _BYTE v111[40]; // [rsp+1110h] [rbp-1148h] BYREF
  _BYTE v112[40]; // [rsp+1138h] [rbp-1120h] BYREF
  _BYTE *v113; // [rsp+1160h] [rbp-10F8h]
  _BYTE *v114; // [rsp+1168h] [rbp-10F0h]
  _BYTE v115[48]; // [rsp+1178h] [rbp-10E0h] BYREF
  _BYTE v116[44]; // [rsp+11A8h] [rbp-10B0h] BYREF
  _BYTE v117[20]; // [rsp+11D4h] [rbp-1084h] BYREF
  __int64 v118; // [rsp+11E8h] [rbp-1070h]
  float v119; // [rsp+11F8h] [rbp-1060h] BYREF
  float v120; // [rsp+11FCh] [rbp-105Ch]
  __int64 v121; // [rsp+1208h] [rbp-1050h]
  float v122; // [rsp+1210h] [rbp-1048h]
  __int64 v123; // [rsp+1218h] [rbp-1040h]
  float v124; // [rsp+1220h] [rbp-1038h]
  float v125; // [rsp+1224h] [rbp-1034h]
  _DWORD v126[7]; // [rsp+1238h] [rbp-1020h] BYREF
  float v127; // [rsp+1254h] [rbp-1004h]
  int v128; // [rsp+1258h] [rbp-1000h]
  _DWORD *v129; // [rsp+1260h] [rbp-FF8h]
  _BYTE v130[40]; // [rsp+1268h] [rbp-FF0h] BYREF
  _BYTE v131[40]; // [rsp+1290h] [rbp-FC8h] BYREF
  _BYTE v132[40]; // [rsp+12B8h] [rbp-FA0h] BYREF
  _BYTE v133[40]; // [rsp+12E0h] [rbp-F78h] BYREF
  int v134; // [rsp+1308h] [rbp-F50h]
  _BYTE v135[40]; // [rsp+1310h] [rbp-F48h] BYREF
  _BYTE v136[40]; // [rsp+1338h] [rbp-F20h] BYREF
  _DWORD *v137; // [rsp+1360h] [rbp-EF8h]
  _BYTE v138[40]; // [rsp+1368h] [rbp-EF0h] BYREF
  _BYTE v139[40]; // [rsp+1390h] [rbp-EC8h] BYREF
  int v140; // [rsp+13B8h] [rbp-EA0h]
  float v141; // [rsp+13BCh] [rbp-E9Ch]
  float v142; // [rsp+13C0h] [rbp-E98h]
  float v143; // [rsp+13C4h] [rbp-E94h]
  float v144; // [rsp+13C8h] [rbp-E90h]
  float v145; // [rsp+13CCh] [rbp-E8Ch]
  _BYTE v146[288]; // [rsp+13E0h] [rbp-E78h] BYREF
  _BYTE v147[292]; // [rsp+1500h] [rbp-D58h] BYREF
  int m; // [rsp+1624h] [rbp-C34h]
  float *v149; // [rsp+1628h] [rbp-C30h]
  _QWORD v150[36]; // [rsp+1640h] [rbp-C18h] BYREF
  __int64 v151; // [rsp+1768h] [rbp-AF0h]
  void *v152; // [rsp+1770h] [rbp-AE8h]
  char *v153; // [rsp+1778h] [rbp-AE0h]
  char *v154; // [rsp+1780h] [rbp-AD8h]
  char *v155; // [rsp+1788h] [rbp-AD0h]
  float *v156; // [rsp+1790h] [rbp-AC8h]
  float *v157; // [rsp+1798h] [rbp-AC0h]
  float v158; // [rsp+17A0h] [rbp-AB8h]
  float v159; // [rsp+17A4h] [rbp-AB4h]
  char v160; // [rsp+17A8h] [rbp-AB0h]
  _BYTE v161[40]; // [rsp+17B0h] [rbp-AA8h] BYREF
  _BYTE v162[40]; // [rsp+17D8h] [rbp-A80h] BYREF
  char v163; // [rsp+1800h] [rbp-A58h]
  _BYTE v164[40]; // [rsp+1808h] [rbp-A50h] BYREF
  _BYTE v165[40]; // [rsp+1830h] [rbp-A28h] BYREF
  __int64 v166; // [rsp+1858h] [rbp-A00h]
  _BYTE v167[40]; // [rsp+1860h] [rbp-9F8h] BYREF
  _BYTE v168[40]; // [rsp+1888h] [rbp-9D0h] BYREF
  __int64 v169; // [rsp+18B0h] [rbp-9A8h]
  _BYTE v170[40]; // [rsp+18B8h] [rbp-9A0h] BYREF
  _BYTE v171[40]; // [rsp+18E0h] [rbp-978h] BYREF
  float v172; // [rsp+1908h] [rbp-950h]
  float v173[5]; // [rsp+1914h] [rbp-944h] BYREF
  _BYTE v174[40]; // [rsp+1928h] [rbp-930h] BYREF
  _BYTE v175[40]; // [rsp+1950h] [rbp-908h] BYREF
  __int64 v176; // [rsp+1978h] [rbp-8E0h]
  _BYTE v177[40]; // [rsp+1980h] [rbp-8D8h] BYREF
  _BYTE v178[40]; // [rsp+19A8h] [rbp-8B0h] BYREF
  _BYTE v179[40]; // [rsp+19D0h] [rbp-888h] BYREF
  _BYTE v180[40]; // [rsp+19F8h] [rbp-860h] BYREF
  __int64 v181; // [rsp+1A20h] [rbp-838h]
  _BYTE v182[40]; // [rsp+1A28h] [rbp-830h] BYREF
  _BYTE v183[40]; // [rsp+1A50h] [rbp-808h] BYREF
  _BYTE v184[40]; // [rsp+1A78h] [rbp-7E0h] BYREF
  _BYTE v185[40]; // [rsp+1AA0h] [rbp-7B8h] BYREF
  _BYTE v186[40]; // [rsp+1AC8h] [rbp-790h] BYREF
  _BYTE v187[48]; // [rsp+1AF0h] [rbp-768h] BYREF
  bool v188; // [rsp+1B20h] [rbp-738h]
  char v189[184]; // [rsp+1B28h] [rbp-730h] BYREF
  __int64 v190[23]; // [rsp+1BE0h] [rbp-678h] BYREF
  _BYTE v191[24]; // [rsp+1C98h] [rbp-5C0h] BYREF
  char v192[24]; // [rsp+1CB0h] [rbp-5A8h] BYREF
  char v193[8]; // [rsp+1CC8h] [rbp-590h] BYREF
  bool v194; // [rsp+1CD0h] [rbp-588h]
  char v195[12]; // [rsp+1CD4h] [rbp-584h] BYREF
  __int64 v196; // [rsp+1CE0h] [rbp-578h]
  char v197[8]; // [rsp+1CE8h] [rbp-570h] BYREF
  __int64 v198; // [rsp+1CF0h] [rbp-568h]
  bool v199; // [rsp+1CF8h] [rbp-560h]
  __int128 v200; // [rsp+1CFCh] [rbp-55Ch]
  __int128 v201; // [rsp+1D10h] [rbp-548h]
  char v202; // [rsp+1D20h] [rbp-538h]
  char v203; // [rsp+1D21h] [rbp-537h]
  _BYTE v204[24]; // [rsp+1D28h] [rbp-530h] BYREF
  float v205; // [rsp+1D40h] [rbp-518h] BYREF
  _BYTE v206[32]; // [rsp+1D48h] [rbp-510h] BYREF
  char v207[8]; // [rsp+1D68h] [rbp-4F0h] BYREF
  __int64 v208; // [rsp+1D70h] [rbp-4E8h]
  char v209; // [rsp+1D78h] [rbp-4E0h]
  __int64 v210; // [rsp+1D80h] [rbp-4D8h]
  __int64 v211; // [rsp+1D88h] [rbp-4D0h]
  char v212[8]; // [rsp+1D90h] [rbp-4C8h] BYREF
  char v213[8]; // [rsp+1D98h] [rbp-4C0h] BYREF
  __int64 v214; // [rsp+1DA0h] [rbp-4B8h]
  __int64 v215; // [rsp+1DA8h] [rbp-4B0h]
  __int64 v216; // [rsp+1DB0h] [rbp-4A8h]
  __int64 v217; // [rsp+1DB8h] [rbp-4A0h]
  char v218[8]; // [rsp+1DC0h] [rbp-498h] BYREF
  __int64 v219; // [rsp+1DC8h] [rbp-490h]
  char v220[8]; // [rsp+1DD0h] [rbp-488h] BYREF
  __int64 v221; // [rsp+1DD8h] [rbp-480h]
  char v222; // [rsp+1DE0h] [rbp-478h]
  _BYTE v223[16]; // [rsp+1DE4h] [rbp-474h] BYREF
  char v224[8]; // [rsp+1DF4h] [rbp-464h] BYREF
  char v225[8]; // [rsp+1DFCh] [rbp-45Ch] BYREF
  char v226; // [rsp+1E04h] [rbp-454h]
  char v227; // [rsp+1E05h] [rbp-453h]
  char v228; // [rsp+1E06h] [rbp-452h]
  char v229; // [rsp+1E07h] [rbp-451h]
  __int128 v230; // [rsp+1E10h] [rbp-448h] BYREF
  int v231; // [rsp+1E20h] [rbp-438h]
  int v232; // [rsp+1E24h] [rbp-434h]
  __int64 v233; // [rsp+1E28h] [rbp-430h]
  bool v234; // [rsp+1E30h] [rbp-428h]
  __int64 v235; // [rsp+1E38h] [rbp-420h]
  __int64 v236; // [rsp+1E40h] [rbp-418h]
  bool v237; // [rsp+1E48h] [rbp-410h]
  __int64 v238; // [rsp+1E50h] [rbp-408h]
  bool v239; // [rsp+1E58h] [rbp-400h]
  __int64 v240; // [rsp+1E60h] [rbp-3F8h]
  __int64 v241; // [rsp+1E68h] [rbp-3F0h]
  bool v242; // [rsp+1E70h] [rbp-3E8h]
  __int64 v243; // [rsp+1E78h] [rbp-3E0h]
  BOOL v244; // [rsp+1E80h] [rbp-3D8h]
  BOOL v245; // [rsp+1E84h] [rbp-3D4h]
  __int64 v246; // [rsp+1E88h] [rbp-3D0h]
  __int64 v247; // [rsp+1E90h] [rbp-3C8h]
  BOOL v248; // [rsp+1E98h] [rbp-3C0h]
  __int64 v249; // [rsp+1EA0h] [rbp-3B8h]
  __int64 v250; // [rsp+1EA8h] [rbp-3B0h]
  __int64 v251; // [rsp+1EB0h] [rbp-3A8h]
  int v252; // [rsp+1EB8h] [rbp-3A0h]
  int v253; // [rsp+1EBCh] [rbp-39Ch]
  __int64 v254; // [rsp+1EC0h] [rbp-398h]
  bool v255; // [rsp+1EC8h] [rbp-390h]
  bool v256; // [rsp+1EC9h] [rbp-38Fh]
  __int64 v257; // [rsp+1ED0h] [rbp-388h]
  BOOL v258; // [rsp+1ED8h] [rbp-380h]
  __int64 v259; // [rsp+1EE0h] [rbp-378h]
  __int64 v260; // [rsp+1EE8h] [rbp-370h]
  int v261; // [rsp+1EF0h] [rbp-368h]
  __int64 v262; // [rsp+1EF8h] [rbp-360h]
  int v263; // [rsp+1F00h] [rbp-358h]
  __int64 v264; // [rsp+1F08h] [rbp-350h]
  __int64 v265; // [rsp+1F10h] [rbp-348h]
  _BYTE *v266; // [rsp+1F18h] [rbp-340h]
  float v267; // [rsp+1F20h] [rbp-338h]
  __int64 v268; // [rsp+1F28h] [rbp-330h]
  char v269; // [rsp+1F30h] [rbp-328h]
  __int64 v270; // [rsp+1F38h] [rbp-320h]
  __int64 v271; // [rsp+1F40h] [rbp-318h]
  __int64 v272; // [rsp+1F48h] [rbp-310h]
  __int64 v273; // [rsp+1F50h] [rbp-308h]
  __int64 v274; // [rsp+1F58h] [rbp-300h]
  char v275; // [rsp+1F60h] [rbp-2F8h]
  __int64 v276; // [rsp+1F68h] [rbp-2F0h]
  __int64 v277; // [rsp+1F70h] [rbp-2E8h]
  int v278; // [rsp+1F78h] [rbp-2E0h]
  __int64 v279; // [rsp+1F80h] [rbp-2D8h]
  bool v280; // [rsp+1F88h] [rbp-2D0h]
  bool v281; // [rsp+1F89h] [rbp-2CFh]
  __int64 v284; // [rsp+1FA0h] [rbp-2B8h]
  __int64 v285; // [rsp+1FA8h] [rbp-2B0h]
  __int64 v287; // [rsp+1FB8h] [rbp-2A0h]
  __int64 v288; // [rsp+1FC0h] [rbp-298h]
  float v289; // [rsp+1FC8h] [rbp-290h]
  float v290; // [rsp+1FCCh] [rbp-28Ch]
  float v291; // [rsp+1FD0h] [rbp-288h]
  float *v292; // [rsp+1FD8h] [rbp-280h]
  float v293; // [rsp+1FE0h] [rbp-278h]
  __int64 v294; // [rsp+1FE8h] [rbp-270h]
  __int64 v295; // [rsp+1FF0h] [rbp-268h]
  __int64 v296; // [rsp+1FF8h] [rbp-260h]
  __int64 v297; // [rsp+2000h] [rbp-258h]
  __int64 v298; // [rsp+2008h] [rbp-250h]
  __int64 v299; // [rsp+2010h] [rbp-248h]
  __int64 v300; // [rsp+2018h] [rbp-240h]
  __int64 v302; // [rsp+2028h] [rbp-230h]
  float v305; // [rsp+2040h] [rbp-218h]
  float v306; // [rsp+2044h] [rbp-214h]
  __int64 v307; // [rsp+2048h] [rbp-210h]
  __int64 v308; // [rsp+2050h] [rbp-208h]
  char v309; // [rsp+2058h] [rbp-200h]
  __int64 v310; // [rsp+2060h] [rbp-1F8h]
  __int64 v311; // [rsp+2068h] [rbp-1F0h]
  char v312; // [rsp+2070h] [rbp-1E8h]
  __int64 v313; // [rsp+2078h] [rbp-1E0h]
  _BYTE *v314; // [rsp+2080h] [rbp-1D8h]
  __int64 v315; // [rsp+2088h] [rbp-1D0h]
  __int64 v317; // [rsp+2098h] [rbp-1C0h]
  __int64 v318; // [rsp+20A0h] [rbp-1B8h]
  __int64 v319; // [rsp+20A8h] [rbp-1B0h]
  float v320; // [rsp+20B0h] [rbp-1A8h]
  float v321; // [rsp+20B4h] [rbp-1A4h]
  __int64 v323; // [rsp+20C0h] [rbp-198h]
  __int64 v324; // [rsp+20C8h] [rbp-190h]
  __int64 v325; // [rsp+20D0h] [rbp-188h]
  __int64 v326; // [rsp+20D8h] [rbp-180h]
  __int64 v327; // [rsp+20E0h] [rbp-178h]
  __int64 v328; // [rsp+20E8h] [rbp-170h]
  __int64 v329; // [rsp+20F0h] [rbp-168h]
  __int64 v330; // [rsp+20F8h] [rbp-160h]
  __int64 v331; // [rsp+2100h] [rbp-158h]
  char v332; // [rsp+2108h] [rbp-150h]
  __int64 v333; // [rsp+2110h] [rbp-148h]
  __int64 v334; // [rsp+2118h] [rbp-140h]
  __int64 v335; // [rsp+2120h] [rbp-138h]
  __int64 v336; // [rsp+2128h] [rbp-130h]
  BOOL v337; // [rsp+2130h] [rbp-128h]
  _QWORD *v338; // [rsp+2138h] [rbp-120h]
  __int64 v339; // [rsp+2140h] [rbp-118h]
  __int64 v340; // [rsp+2148h] [rbp-110h]
  char v341; // [rsp+2150h] [rbp-108h]
  __int64 v342; // [rsp+2158h] [rbp-100h]
  __int64 v343; // [rsp+2160h] [rbp-F8h]
  char v344; // [rsp+2168h] [rbp-F0h]
  __int64 v345; // [rsp+2170h] [rbp-E8h]
  __int64 v346; // [rsp+2178h] [rbp-E0h]
  __int64 v347; // [rsp+2180h] [rbp-D8h]
  __int64 v348; // [rsp+2188h] [rbp-D0h]
  __int64 v349; // [rsp+2190h] [rbp-C8h]
  __int64 v350; // [rsp+2198h] [rbp-C0h]
  __int64 v351; // [rsp+21A0h] [rbp-B8h]
  __int64 v352; // [rsp+21A8h] [rbp-B0h]
  char v353; // [rsp+21B0h] [rbp-A8h]
  __int64 v354; // [rsp+21B8h] [rbp-A0h]
  __int64 v355; // [rsp+21C0h] [rbp-98h]
  __int64 v356; // [rsp+21C8h] [rbp-90h]
  __int64 v357; // [rsp+21D0h] [rbp-88h]
  __int64 v358; // [rsp+21D8h] [rbp-80h]
  char v359; // [rsp+21E0h] [rbp-78h]
  __int64 v360; // [rsp+21E8h] [rbp-70h]
  __int64 v361; // [rsp+21F0h] [rbp-68h]
  __int64 v362; // [rsp+21F8h] [rbp-60h]
  __int64 v363; // [rsp+2200h] [rbp-58h]
  __int64 v364; // [rsp+2208h] [rbp-50h]
  char v365; // [rsp+2210h] [rbp-48h]
  __int64 v366; // [rsp+2218h] [rbp-40h]
  __int64 v367; // [rsp+2220h] [rbp-38h]
  char v368; // [rsp+2228h] [rbp-30h]
  __int64 v369; // [rsp+2230h] [rbp-28h]

  v1 = &v23;
  for ( i = 2174; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 = (__int64 *)((char *)v1 + 4);
  }
  v231 = 0;
  v232 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEAD4E5);
  result = (unsigned __int8)sub_7FF88C635920(&unk_7FF88CC5A2F8);
  if ( (_BYTE)result != 0 )
  {
    result = sub_7FF88C635E20(&unk_7FF88CC5A2F8);
    if ( *(_QWORD *)(result + 8) != 0 )
    {
      result = (unsigned __int8)sub_7FF88C6358E0(&unk_7FF88CE164C8);
      if ( (_BYTE)result != 0 )
      {
        if ( (unsigned __int64)sub_7FF88C658450(a1 + 112) > 0x80 )
          sub_7FF88C651A20(a1 + 112);
        if ( (unsigned __int64)sub_7FF88C658420(a1 + 568) > 0x80 )
          sub_7FF88C651860(a1 + 568);
        if ( (unsigned __int64)sub_7FF88C658480(a1 + 648) > 0x80 )
          sub_7FF88C651B00(a1 + 648);
        if ( (unsigned __int64)sub_7FF88C6584B0(a1 + 728) > 0x80 )
          sub_7FF88C651DA0(a1 + 728);
        *(_DWORD *)(a1 + 8) = *(_DWORD *)sub_7FF88C635DC0(&unk_7FF88CE164C8);
        *(_DWORD *)(a1 + 12) = *(_DWORD *)(sub_7FF88C635DC0(&unk_7FF88CE164C8) + 4);
        result = a1;
        if ( *(float *)(a1 + 8) > 0.0 )
        {
          result = a1;
          if ( *(float *)(a1 + 12) > 0.0 )
          {
            result = (__int64)GetModuleHandleA(aClientDll_2);
            v23 = result;
            if ( result != 0 )
            {
              v24 = sub_7FF88C59B2F0();
              v25 = sub_7FF88C8C9FA0();
              result = (unsigned __int8)sub_7FF88C611F20(v25);
              if ( (_BYTE)result != 0 )
              {
                result = sub_7FF88C614EB0((unsigned int)dword_7FF88CC5A4EC + v25);
                v26 = result;
                if ( (_DWORD)result != 0 && v26 != -1 )
                {
                  result = sub_7FF88C60A6A0(a1, v26 & 0x7FFF);
                  v27 = result;
                  if ( result != 0 )
                  {
                    result = (unsigned __int8)sub_7FF88C619CB0((unsigned int)dword_7FF88CC5A48C + v27);
                    v28 = (unsigned __int8)result;
                    if ( (unsigned __int8)result == 2 || v28 == 3 )
                    {
                      sub_7FF88C615C70(a1, v27);
                      sub_7FF88C60F5F0(a1, v27);
                      *(_BYTE *)(a1 + 808) = 0;
                      *(_DWORD *)(a1 + 812) = -1;
                      *(_BYTE *)(a1 + 816) = 0;
                      sub_7FF88C60D120(a1, v27);
                      v233 = v24 + 80;
                      sub_7FF88C591570(v30, aVisEnemyEnable_1);
                      vKey = *(_DWORD *)sub_7FF88C593880(v233, v30);
                      sub_7FF88C592D60(v30);
                      v234 = vKey > 0 && vKey < 256 && GetAsyncKeyState(vKey) < 0;
                      v31 = v234;
                      v235 = v24 + 80;
                      sub_7FF88C591570(v33, aVisEnemyEnable_2);
                      v4 = (unsigned int *)sub_7FF88C593880(v235, v33);
                      v32 = sub_7FF88C63C610(&unk_7FF88CBA2028, (unsigned int)vKey, *v4, v31);
                      sub_7FF88C592D60(v33);
                      v236 = v24;
                      sub_7FF88C591570(v35, aVisEnemyEnable_3);
                      v231 |= 1u;
                      v237 = *(_BYTE *)sub_7FF88C5938C0(v236, v35) != 0 && v32 != 0;
                      v34 = v237;
                      if ( (v231 & 1) != 0 )
                      {
                        v231 &= ~1u;
                        sub_7FF88C592D60(v35);
                      }
                      v238 = v24 + 80;
                      sub_7FF88C591570(v37, aVisTeamEnabled_1);
                      v36 = *(_DWORD *)sub_7FF88C593880(v238, v37);
                      sub_7FF88C592D60(v37);
                      v239 = v36 > 0 && v36 < 256 && GetAsyncKeyState(v36) < 0;
                      v38 = v239;
                      v240 = v24 + 80;
                      sub_7FF88C591570(v40, aVisTeamEnabled_2);
                      v5 = (unsigned int *)sub_7FF88C593880(v240, v40);
                      v39 = sub_7FF88C63C610(&unk_7FF88CBA2038, (unsigned int)v36, *v5, v38);
                      sub_7FF88C592D60(v40);
                      v241 = v24;
                      sub_7FF88C591570(v42, aVisTeamEnabled_3);
                      v231 |= 2u;
                      v242 = *(_BYTE *)sub_7FF88C5938C0(v241, v42) != 0 && v39 != 0;
                      v41 = v242;
                      if ( (v231 & 2) != 0 )
                      {
                        v231 &= ~2u;
                        sub_7FF88C592D60(v42);
                      }
                      v244 = !v34
                          && !v41
                          && (v243 = v24,
                              sub_7FF88C591570(v43, aRageHitboxDots_1),
                              v231 |= 4u,
                              *(_BYTE *)sub_7FF88C5938C0(v243, v43) == 0);
                      v188 = v244;
                      if ( (v231 & 4) != 0 )
                      {
                        v231 &= ~4u;
                        sub_7FF88C592D60(v43);
                      }
                      result = v188;
                      if ( !v188 )
                      {
                        LOBYTE(v6) = 1;
                        qmemcpy(v44, (const void *)sub_7FF88C63BCF0(v189, v6), 180);
                        qmemcpy(v45, (const void *)sub_7FF88C63BCF0(v190, 0), 180);
                        for ( j = 1; j <= 64; ++j )
                        {
                          v47 = sub_7FF88C60A6A0(a1, (unsigned int)j);
                          if ( v47 != 0
                            && v47 != v25
                            && (dword_7FF88CC5A4E8 == 0
                             || (unsigned __int8)sub_7FF88C615280((unsigned int)dword_7FF88CC5A4E8 + v47) != 0) )
                          {
                            v48 = sub_7FF88C614EB0((unsigned int)dword_7FF88CC5A4EC + v47);
                            if ( v48 != -1 && v48 != 0 )
                            {
                              v49 = sub_7FF88C60A6A0(a1, v48 & 0x7FFF);
                              if ( (unsigned __int8)sub_7FF88C611EC0(v49) != 0 && v49 != v27 )
                              {
                                v50 = sub_7FF88C613C30((unsigned int)dword_7FF88CC5A488 + v49);
                                if ( v50 > 0 && v50 <= 100 )
                                {
                                  v51 = (unsigned __int8)sub_7FF88C619CB0((unsigned int)dword_7FF88CC5A48C + v49);
                                  v245 = v51 != v28;
                                  v52 = v51 != v28;
                                  qmemcpy(v191, (const void *)sub_7FF88C638CE0(v192, v47), sizeof(v191));
                                  qmemcpy(v53, (const void *)sub_7FF88C639150(v193, v191), 7);
                                  if ( v53[2] == 0 )
                                  {
                                    v248 = v52 != 0
                                        && ((v246 = v24,
                                             sub_7FF88C591570(v54, aRageHitboxDots_2),
                                             v231 |= 8u,
                                             *(_BYTE *)sub_7FF88C5938C0(v246, v54) != 0)
                                         || v34
                                         && (v247 = v24,
                                             sub_7FF88C591570(v55, aVisEnemyVisaim_4),
                                             v231 |= 0x10u,
                                             *(_BYTE *)sub_7FF88C5938C0(v247, v55) != 0))
                                        && (unsigned __int8)sub_7FF88C6358E0(&unk_7FF88CE164C8) != 0;
                                    v194 = v248;
                                    if ( (v231 & 0x10) != 0 )
                                    {
                                      v231 &= ~0x10u;
                                      sub_7FF88C592D60(v55);
                                    }
                                    if ( (v231 & 8) != 0 )
                                    {
                                      v231 &= ~8u;
                                      sub_7FF88C592D60(v54);
                                    }
                                    if ( v194 )
                                    {
                                      memset(v56, 0, 0x800u);
                                      v57 = sub_7FF88C687010(v49, v56, 128);
                                      for ( k = 0; k < v57; ++k )
                                      {
                                        sub_7FF88C630C90(v59);
                                        sub_7FF88C630C90(&v60);
                                        if ( (unsigned __int8)sub_7FF88C607AC0(a1, v59, &v60) != 0
                                          && (unsigned __int8)sub_7FF88C5DBEA0() != 0
                                          && (unsigned __int8)sub_7FF88C5DBEA0() != 0 )
                                        {
                                          v249 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
                                          v196 = *(_QWORD *)((__int64 (__fastcall *)(char *))sub_7FF88C6306F0)(v195);
                                          sub_7FF88C89E800(v249, v196, v7, -603979776, 32, 0);
                                          v250 = v24 + 240;
                                          sub_7FF88C591570(v62, aVisEnemyVisaim_5);
                                          v61 = (_DWORD *)sub_7FF88C5E7F20(v250, v62);
                                          sub_7FF88C592D60(v62);
                                          v251 = v24;
                                          sub_7FF88C591570(v64, aVisEnemyVisaim_6);
                                          if ( *(_BYTE *)sub_7FF88C5938C0(v251, v64) != 0 )
                                          {
                                            v252 = (unsigned __int8)v61[2]
                                                 | ((unsigned __int8)v61[1] << 8)
                                                 | ((unsigned __int8)*v61 << 16)
                                                 | ((unsigned __int8)v61[3] << 24);
                                          }
                                          else
                                          {
                                            if ( v56[4 * k + 3] != 0 )
                                              v253 = -11472676;
                                            else
                                              v253 = -11696;
                                            v252 = v253;
                                          }
                                          v63 = v252;
                                          sub_7FF88C592D60(v64);
                                          v254 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
                                          v198 = *(_QWORD *)((__int64 (__fastcall *)(char *))sub_7FF88C6306F0)(v197);
                                          sub_7FF88C89E800(v254, v198, v8, v63, 32, 0);
                                        }
                                      }
                                    }
                                    if ( v52 != 0 )
                                      v255 = v34;
                                    else
                                      v255 = v41;
                                    v64[40] = v255;
                                    if ( v255 )
                                    {
                                      sub_7FF88C607D10(a1, &v65, v49);
                                      v256 = v66 != 0
                                          && (float)(*(float *)&v65 + *((float *)&v65 + 2)) >= *(float *)&dword_7FF88CA69F60
                                          && (float)(*((float *)&v65 + 1) + *((float *)&v65 + 3)) >= *(float *)&dword_7FF88CA69F60
                                          && *(float *)(a1 + 8) >= *(float *)&v65
                                          && *(float *)(a1 + 12) >= *((float *)&v65 + 1);
                                      v67 = v256;
                                      v258 = v52 != 0
                                          && (v257 = v24,
                                              sub_7FF88C591570(v68, aVisEnemyOof),
                                              v231 |= 0x20u,
                                              *(_BYTE *)sub_7FF88C5938C0(v257, v68) != 0)
                                          && !v67;
                                      v199 = v258;
                                      if ( (v231 & 0x20) != 0 )
                                      {
                                        v231 &= ~0x20u;
                                        sub_7FF88C592D60(v68);
                                      }
                                      if ( v199 )
                                      {
                                        v259 = v24 + 240;
                                        sub_7FF88C591570(v70, aVisEnemyOofCol_3);
                                        v69 = sub_7FF88C5E7F20(v259, v70);
                                        sub_7FF88C592D60(v70);
                                        v260 = v24 + 80;
                                        sub_7FF88C591570(v72, aOofradius_0);
                                        v261 = *(_DWORD *)sub_7FF88C593880(v260, v72);
                                        v262 = v24 + 80;
                                        sub_7FF88C591570(v71, aOofsize_0);
                                        v263 = *(_DWORD *)sub_7FF88C593880(v262, v71);
                                        v264 = v49;
                                        sub_7FF88C60C9A0(a1, v49, v27, 255, v69, v263, v261);
                                        sub_7FF88C592D60(v71);
                                        sub_7FF88C592D60(v72);
                                      }
                                      if ( v67 )
                                      {
                                        v265 = a1 + 192;
                                        if ( v52 != 0 )
                                          v266 = v44;
                                        else
                                          v266 = v45;
                                        v9 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
                                        v267 = sub_7FF88C639710(v9);
                                        v200 = v65;
                                        v201 = v65;
                                        v230 = v65;
                                        sub_7FF88C638660(v265, (unsigned int)&v230, v52, v10, (__int64)v266);
                                        if ( v52 != 0 )
                                        {
                                          v268 = v24;
                                          sub_7FF88C591570(v73, aVisEnemyBbox);
                                          v231 |= 0x40u;
                                          v269 = *(_BYTE *)sub_7FF88C5938C0(v268, v73);
                                        }
                                        else
                                        {
                                          v270 = v24;
                                          sub_7FF88C591570(v74, aVisTeamBbox);
                                          v231 |= 0x80u;
                                          v269 = *(_BYTE *)sub_7FF88C5938C0(v270, v74);
                                        }
                                        v202 = v269;
                                        if ( (v231 & 0x80) != 0 )
                                        {
                                          v231 &= ~0x80u;
                                          sub_7FF88C592D60(v74);
                                        }
                                        if ( (v231 & 0x40) != 0 )
                                        {
                                          v231 &= ~0x40u;
                                          sub_7FF88C592D60(v73);
                                        }
                                        if ( v202 != 0 )
                                        {
                                          if ( v52 != 0 )
                                          {
                                            v271 = v24 + 240;
                                            sub_7FF88C591570(v76, aVisEnemyBboxCo_3);
                                            v231 |= 0x100u;
                                            v272 = sub_7FF88C5E7F20(v271, v76);
                                          }
                                          else
                                          {
                                            v273 = v24 + 240;
                                            sub_7FF88C591570(v77, aVisTeamBboxCol_3);
                                            v231 |= 0x200u;
                                            v272 = sub_7FF88C5E7F20(v273, v77);
                                          }
                                          v75 = (_DWORD *)v272;
                                          if ( (v231 & 0x200) != 0 )
                                          {
                                            v231 &= ~0x200u;
                                            sub_7FF88C592D60(v77);
                                          }
                                          if ( (v231 & 0x100) != 0 )
                                          {
                                            v231 &= ~0x100u;
                                            sub_7FF88C592D60(v76);
                                          }
                                          sub_7FF88C608A40(
                                            a1,
                                            &v65,
                                            (unsigned __int8)v75[2]
                                          | ((unsigned __int8)v75[1] << 8)
                                          | ((unsigned __int8)*v75 << 16)
                                          | ((unsigned __int8)v75[3] << 24),
                                            255);
                                        }
                                        if ( v52 != 0 )
                                        {
                                          v274 = v24;
                                          sub_7FF88C591570(v79, aVisEnemyHpbar_0);
                                          v231 |= 0x400u;
                                          v275 = *(_BYTE *)sub_7FF88C5938C0(v274, v79);
                                        }
                                        else
                                        {
                                          v276 = v24;
                                          sub_7FF88C591570(v80, aVisTeamHpbar_0);
                                          v231 |= 0x800u;
                                          v275 = *(_BYTE *)sub_7FF88C5938C0(v276, v80);
                                        }
                                        v78 = v275;
                                        if ( (v231 & 0x800) != 0 )
                                        {
                                          v231 &= ~0x800u;
                                          sub_7FF88C592D60(v80);
                                        }
                                        if ( (v231 & 0x400) != 0 )
                                        {
                                          v231 &= ~0x400u;
                                          sub_7FF88C592D60(v79);
                                        }
                                        if ( v52 != 0 )
                                        {
                                          v277 = v24 + 80;
                                          sub_7FF88C591570(v82, aVisEnemyHpbarS_0);
                                          v231 |= 0x1000u;
                                          v278 = *(_DWORD *)sub_7FF88C593880(v277, v82);
                                        }
                                        else
                                        {
                                          v279 = v24 + 80;
                                          sub_7FF88C591570(v83, aVisTeamHpbarSt_0);
                                          v231 |= 0x2000u;
                                          v278 = *(_DWORD *)sub_7FF88C593880(v279, v83);
                                        }
                                        v81 = v278;
                                        if ( (v231 & 0x2000) != 0 )
                                        {
                                          v231 &= ~0x2000u;
                                          sub_7FF88C592D60(v83);
                                        }
                                        if ( (v231 & 0x1000) != 0 )
                                        {
                                          v231 &= ~0x1000u;
                                          sub_7FF88C592D60(v82);
                                        }
                                        v84 = v78;
                                        v280 = v78 != 0 && v81 == 2;
                                        v85 = v280;
                                        v281 = v78 != 0 && v81 == 1;
                                        v86 = v281;
                                        v87 = v78;
                                        sub_7FF88C64FC50(v88, 24);
                                        sub_7FF88C655310(a1 + 568, v88, &v49);
                                        v284 = sub_7FF88C653C50(a1 + 568, v204);
                                        v285 = v284;
                                        v203 = sub_7FF88C6345B0(v88, v284);
                                        sub_7FF88C631CF0(v204);
                                        if ( v203 != 0 )
                                        {
                                          v205 = (float)v50;
                                          v287 = sub_7FF88C629610(a1 + 568, v206, &v49, &v205);
                                          v288 = v287;
                                          sub_7FF88C633EF0(v88, v287);
                                          sub_7FF88C632E30(v206);
                                        }
                                        if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
                                        {
                                          v11 = sub_7FF88C593A30(&unk_7FF88CE0D220);
                                          v289 = sub_7FF88C7AA260(v11);
                                        }
                                        else
                                        {
                                          v289 = *(float *)&dword_7FF88CA7716C;
                                        }
                                        *(float *)&v89 = v289;
                                        if ( (unsigned __int8)sub_7FF88C5DBEA0() == 0 || *(float *)&v89 <= 0.0 )
                                          v89 = dword_7FF88CA7716C;
                                        if ( *(float *)&v89 > *(float *)&dword_7FF88CA7717C )
                                          v89 = dword_7FF88CA7717C;
                                        v90 = *(float *)&dword_7FF88CA57BA4
                                            - expf(*(float *)&dword_7FF88CA77254 * *(float *)&v89);
                                        v290 = (float)v50;
                                        v12 = sub_7FF88C635A20(v88);
                                        v291 = (float)(v290 - *(float *)(v12 + 8)) * v90;
                                        v292 = (float *)(sub_7FF88C635A20(v88) + 8);
                                        v293 = *v292;
                                        *v292 = v293 + v291;
                                        v91 = *(float *)(sub_7FF88C635A20(v88) + 8);
                                        if ( v84 != 0 )
                                        {
                                          if ( v52 != 0 )
                                          {
                                            v294 = v24 + 240;
                                            sub_7FF88C591570(v93, aVisEnemyHpbarC_11);
                                            v231 |= 0x4000u;
                                            v295 = sub_7FF88C5E7F20(v294, v93);
                                          }
                                          else
                                          {
                                            v296 = v24 + 240;
                                            sub_7FF88C591570(v94, aVisTeamHpbarCo_11);
                                            v231 |= 0x8000u;
                                            v295 = sub_7FF88C5E7F20(v296, v94);
                                          }
                                          v92 = v295;
                                          if ( (v231 & 0x8000) != 0 )
                                          {
                                            v231 &= ~0x8000u;
                                            sub_7FF88C592D60(v94);
                                          }
                                          if ( (v231 & 0x4000) != 0 )
                                          {
                                            v231 &= ~0x4000u;
                                            sub_7FF88C592D60(v93);
                                          }
                                          if ( v52 != 0 )
                                          {
                                            v297 = v24 + 240;
                                            sub_7FF88C591570(v96, aVisEnemyHpbarC_12);
                                            v231 |= 0x10000u;
                                            v298 = sub_7FF88C5E7F20(v297, v96);
                                          }
                                          else
                                          {
                                            v299 = v24 + 240;
                                            sub_7FF88C591570(v97, aVisTeamHpbarCo_12);
                                            v231 |= 0x20000u;
                                            v298 = sub_7FF88C5E7F20(v299, v97);
                                          }
                                          v95 = v298;
                                          if ( (v231 & 0x20000) != 0 )
                                          {
                                            v231 &= ~0x20000u;
                                            sub_7FF88C592D60(v97);
                                          }
                                          if ( (v231 & 0x10000) != 0 )
                                          {
                                            v231 &= ~0x10000u;
                                            sub_7FF88C592D60(v96);
                                          }
                                          if ( v85 )
                                          {
                                            sub_7FF88C608F40(a1, (unsigned int)&v65, v13, v50, 255, v92, v95);
                                          }
                                          else if ( v86 )
                                          {
                                            sub_7FF88C608F40(a1, (unsigned int)&v65, v13, v50, 255, v92, v92);
                                          }
                                          else
                                          {
                                            sub_7FF88C608DA0(a1, (unsigned int)&v65, v13, v50, 255);
                                          }
                                        }
                                        if ( v84 != 0 && v50 <= 95 )
                                        {
                                          v300 = qword_7FF88CE16400 != 0 ? qword_7FF88CE16400 : qword_7FF88CE16388;
                                          v98 = v300;
                                          if ( v300 != 0 )
                                          {
                                            sub_7FF88C635490(a1 + 388, 0);
                                            sub_7FF88C630350(v99);
                                            sub_7FF88C62B300(v100, "%d", v50);
                                            v302 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
                                            sub_7FF88C8A2610(v302, v101, v98, v100);
                                            v102 = v91 / *(float *)&dword_7FF88CA69FA0;
                                            if ( (float)(v91 / *(float *)&dword_7FF88CA69FA0) < 0.0 )
                                              v102 = 0.0;
                                            if ( v102 > *(float *)&dword_7FF88CA57BA4 )
                                              v102 = *(float *)&dword_7FF88CA57BA4;
                                            v103 = *(_OWORD *)sub_7FF88C635510(a1 + 232, 0);
                                            v14 = (unsigned int *)sub_7FF88C635490(a1 + 388, 0);
                                            v104 = sub_7FF88C63C740(*v14);
                                            if ( v104 != 0 )
                                              v305 = *(float *)&v103
                                                   + (float)(*((float *)&v103 + 2) * *(float *)&dword_7FF88CA69F70);
                                            else
                                              v305 = *(float *)&v103 + (float)(*((float *)&v103 + 2) * v102);
                                            v105 = v305 - (float)(v101[0] * *(float *)&dword_7FF88CA69F70);
                                            if ( v104 != 0 )
                                              v306 = *((float *)&v103 + 1)
                                                   + (float)(*((float *)&v103 + 3)
                                                           * (float)(*(float *)&dword_7FF88CA57BA4 - v102));
                                            else
                                              v306 = *((float *)&v103 + 1)
                                                   + (float)(*((float *)&v103 + 3) * *(float *)&dword_7FF88CA69F70);
                                            v106 = v306 - (float)(v101[1] * *(float *)&dword_7FF88CA69F70);
                                            v307 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
                                            v208 = *(_QWORD *)((__int64 (__fastcall *)(char *))sub_7FF88C6306F0)(v207);
                                            sub_7FF88C8A0C90(v307, (unsigned int)v100, v15, v16, 0, v98, 1, -1, v208);
                                            sub_7FF88C633640(v99);
                                          }
                                        }
                                        if ( v52 != 0 )
                                        {
                                          v308 = v24;
                                          sub_7FF88C591570(v108, aVisEnemyName);
                                          v231 |= 0x40000u;
                                          v309 = *(_BYTE *)sub_7FF88C5938C0(v308, v108);
                                        }
                                        else
                                        {
                                          v310 = v24;
                                          sub_7FF88C591570(v109, aVisTeamName);
                                          v231 |= 0x80000u;
                                          v309 = *(_BYTE *)sub_7FF88C5938C0(v310, v109);
                                        }
                                        v107 = v309;
                                        if ( (v231 & 0x80000) != 0 )
                                        {
                                          v231 &= ~0x80000u;
                                          sub_7FF88C592D60(v109);
                                        }
                                        if ( (v231 & 0x40000) != 0 )
                                        {
                                          v231 &= ~0x40000u;
                                          sub_7FF88C592D60(v108);
                                        }
                                        if ( v52 != 0 )
                                        {
                                          v311 = v24;
                                          sub_7FF88C591570(v111, aVisEnemyAvatar);
                                          v231 |= 0x100000u;
                                          v312 = *(_BYTE *)sub_7FF88C5938C0(v311, v111);
                                        }
                                        else
                                        {
                                          v313 = v24;
                                          sub_7FF88C591570(v112, aVisTeamAvatar);
                                          v231 |= 0x200000u;
                                          v312 = *(_BYTE *)sub_7FF88C5938C0(v313, v112);
                                        }
                                        v110 = v312;
                                        if ( (v231 & 0x200000) != 0 )
                                        {
                                          v231 &= ~0x200000u;
                                          sub_7FF88C592D60(v112);
                                        }
                                        if ( (v231 & 0x100000) != 0 )
                                        {
                                          v231 &= ~0x100000u;
                                          sub_7FF88C592D60(v111);
                                        }
                                        if ( v107 != 0 || v110 != 0 )
                                        {
                                          v113 = (_BYTE *)((unsigned int)dword_7FF88CC5A4D8 + v47);
                                          if ( (unsigned __int8)sub_7FF88C611EC0(v113) != 0 && *v113 != 0 )
                                            v314 = v113;
                                          else
                                            v314 = nullptr;
                                          v114 = v314;
                                          memset(v115, 0, 0x20u);
                                          v315 = v24;
                                          sub_7FF88C591570(v116, aStreamerMode_1);
                                          v209 = *(_BYTE *)sub_7FF88C5938C0(v315, v116);
                                          sub_7FF88C592D60(v116);
                                          if ( v209 != 0 )
                                          {
                                            sub_7FF88C602EC0(v115, 32, "Player %d", j);
                                            v114 = v115;
                                            v110 = 0;
                                          }
                                          sub_7FF88C635490(a1 + 388, 1);
                                          sub_7FF88C630350(v117);
                                          if ( qword_7FF88CE16360 != 0 )
                                            v317 = qword_7FF88CE16360;
                                          else
                                            v317 = qword_7FF88CE16388;
                                          v118 = v317;
                                          if ( v317 != 0 && v114 != nullptr )
                                          {
                                            v318 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
                                            v319 = sub_7FF88C8A2610(v318, &v119, v118, v114);
                                          }
                                          else
                                          {
                                            v319 = ((__int64 (__fastcall *)(float *))sub_7FF88C6306F0)(&v119);
                                          }
                                          v210 = v319;
                                          v121 = 0;
                                          v122 = 0.0;
                                          if ( v110 != 0 )
                                          {
                                            v123 = sub_7FF88C612610((unsigned int)dword_7FF88CC5A4D4 + v47);
                                            v121 = sub_7FF88C6393B0(v123);
                                            if ( v121 != 0 )
                                              v122 = v120;
                                          }
                                          if ( v107 != 0 && v114 != nullptr )
                                            v320 = v119;
                                          else
                                            v320 = 0.0;
                                          v124 = v320;
                                          if ( v121 != 0 )
                                            v321 = X;
                                          else
                                            v321 = 0.0;
                                          v125 = (float)(v122 + v321) + v124;
                                          *(float *)&v211 = v125;
                                          *((float *)&v211 + 1) = v120;
                                          sub_7FF88C639F50(a1 + 192, v126, 1, v211);
                                          v127 = *(float *)v126;
                                          v128 = v126[1];
                                          if ( v121 != 0 )
                                          {
                                            v323 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
                                            v215 = *(_QWORD *)((__int64 (__fastcall *)(char *))sub_7FF88C6306F0)(v212);
                                            v217 = v215;
                                            v214 = *(_QWORD *)((__int64 (__fastcall *)(char *))sub_7FF88C6306F0)(v213);
                                            v216 = v214;
                                            sub_7FF88C8A4E30(v323, v121, v214, v217, -1);
                                            v127 = v127 + (float)(v122 + X);
                                          }
                                          if ( v107 != 0 && v114 != nullptr )
                                          {
                                            if ( v52 != 0 )
                                            {
                                              v324 = v24 + 240;
                                              sub_7FF88C591570(v130, aVisEnemyNameCo_3);
                                              v231 |= 0x400000u;
                                              v325 = sub_7FF88C5E7F20(v324, v130);
                                            }
                                            else
                                            {
                                              v326 = v24 + 240;
                                              sub_7FF88C591570(v131, aVisTeamNameCol_3);
                                              v231 |= 0x800000u;
                                              v325 = sub_7FF88C5E7F20(v326, v131);
                                            }
                                            v129 = (_DWORD *)v325;
                                            if ( (v231 & 0x800000) != 0 )
                                            {
                                              v231 &= ~0x800000u;
                                              sub_7FF88C592D60(v131);
                                            }
                                            if ( (v231 & 0x400000) != 0 )
                                            {
                                              v231 &= ~0x400000u;
                                              sub_7FF88C592D60(v130);
                                            }
                                            if ( v53[0] != 0 )
                                            {
                                              v327 = v24 + 240;
                                              sub_7FF88C591570(v132, aPlrWlColor_3);
                                              v129 = (_DWORD *)sub_7FF88C5E7F20(v327, v132);
                                              sub_7FF88C592D60(v132);
                                            }
                                            else if ( v53[1] != 0 )
                                            {
                                              v328 = v24 + 240;
                                              sub_7FF88C591570(v133, aPlrPrioColor_3);
                                              v129 = (_DWORD *)sub_7FF88C5E7F20(v328, v133);
                                              sub_7FF88C592D60(v133);
                                            }
                                            v134 = (unsigned __int8)v129[2]
                                                 | ((unsigned __int8)v129[1] << 8)
                                                 | ((unsigned __int8)*v129 << 16)
                                                 | ((unsigned __int8)v129[3] << 24);
                                            v329 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
                                            v219 = *(_QWORD *)((__int64 (__fastcall *)(char *))sub_7FF88C6306F0)(v218);
                                            sub_7FF88C8A0C90(
                                              v329,
                                              (_DWORD)v114,
                                              v17,
                                              v18,
                                              0,
                                              v118,
                                              0,
                                              -1610612736,
                                              v219);
                                            v330 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
                                            v221 = *(_QWORD *)((__int64 (__fastcall *)(char *))sub_7FF88C6306F0)(v220);
                                            sub_7FF88C8A0C90(v330, (_DWORD)v114, v19, v20, 0, v118, 0, v134, v221);
                                          }
                                          sub_7FF88C633640(v117);
                                        }
                                        if ( v52 != 0 )
                                        {
                                          v331 = v24;
                                          sub_7FF88C591570(v135, aVisEnemySkelet_3);
                                          v231 |= 0x1000000u;
                                          v332 = *(_BYTE *)sub_7FF88C5938C0(v331, v135);
                                        }
                                        else
                                        {
                                          v333 = v24;
                                          sub_7FF88C591570(v136, aVisTeamSkeleto_3);
                                          v231 |= 0x2000000u;
                                          v332 = *(_BYTE *)sub_7FF88C5938C0(v333, v136);
                                        }
                                        v222 = v332;
                                        if ( (v231 & 0x2000000) != 0 )
                                        {
                                          v231 &= ~0x2000000u;
                                          sub_7FF88C592D60(v136);
                                        }
                                        if ( (v231 & 0x1000000) != 0 )
                                        {
                                          v231 &= ~0x1000000u;
                                          sub_7FF88C592D60(v135);
                                        }
                                        if ( v222 != 0 )
                                        {
                                          if ( v52 != 0 )
                                          {
                                            v334 = v24 + 240;
                                            sub_7FF88C591570(v138, aVisEnemySkelet_4);
                                            v231 |= 0x4000000u;
                                            v335 = sub_7FF88C5E7F20(v334, v138);
                                          }
                                          else
                                          {
                                            v336 = v24 + 240;
                                            sub_7FF88C591570(v139, aVisTeamSkeleto_4);
                                            v231 |= 0x8000000u;
                                            v335 = sub_7FF88C5E7F20(v336, v139);
                                          }
                                          v137 = (_DWORD *)v335;
                                          if ( (v231 & 0x8000000) != 0 )
                                          {
                                            v231 &= ~0x8000000u;
                                            sub_7FF88C592D60(v139);
                                          }
                                          if ( (v231 & 0x4000000) != 0 )
                                          {
                                            v231 &= ~0x4000000u;
                                            sub_7FF88C592D60(v138);
                                          }
                                          v140 = (unsigned __int8)v137[2]
                                               | ((unsigned __int8)v137[1] << 8)
                                               | ((unsigned __int8)*v137 << 16)
                                               | ((unsigned __int8)v137[3] << 24);
                                          v141 = *((float *)&v65 + 3) * *(float *)&dword_7FF88CA77190;
                                          v142 = *(float *)&v65
                                               - (float)(*((float *)&v65 + 3) * *(float *)&dword_7FF88CA77188);
                                          v143 = (float)(*(float *)&v65 + *((float *)&v65 + 2))
                                               + (float)(*((float *)&v65 + 3) * *(float *)&dword_7FF88CA77188);
                                          v144 = *((float *)&v65 + 1)
                                               - (float)(*((float *)&v65 + 3) * *(float *)&dword_7FF88CA77178);
                                          v145 = (float)(*((float *)&v65 + 1) + *((float *)&v65 + 3))
                                               + (float)(*((float *)&v65 + 3) * *(float *)&dword_7FF88CA77178);
                                          sub_7FF88C627A50(v146, 19);
                                          memset(&v146[228], 0, 20);
                                          if ( (unsigned __int8)sub_7FF88C612EF0((unsigned int)j, v49, v48, v146) != 0 )
                                          {
                                            sub_7FF88C627A50(v147, 19);
                                            memset(&v147[264], 0, 0x13u);
                                            for ( m = 0; m < 19; ++m )
                                            {
                                              v149 = (float *)&v147[12 * m];
                                              v337 = v146[m + 228] != 0
                                                  && (unsigned __int8)sub_7FF88C607AC0(a1, &v146[12 * m], v149) != 0
                                                  && (unsigned __int8)sub_7FF88C5DBEA0() != 0
                                                  && (unsigned __int8)sub_7FF88C5DBEA0() != 0
                                                  && *v149 >= v142
                                                  && v143 >= *v149
                                                  && v149[1] >= v144
                                                  && v145 >= v149[1];
                                              v147[m + 264] = v337;
                                            }
                                            sub_7FF88C5EA600(v150, 16, 18, sub_7FF88C61C120);
                                            v151 = 0;
                                            v152 = &unk_7FF88CA76430;
                                            v153 = (char *)&unk_7FF88CA76430;
                                            v154 = aDeagle_1;
                                            while ( v153 != v154 )
                                            {
                                              v155 = v153;
                                              if ( v147[*(int *)v153 + 264] != 0 && v147[*((int *)v155 + 1) + 264] != 0 )
                                              {
                                                v156 = (float *)&v147[12 * *(int *)v155];
                                                v157 = (float *)&v147[12 * *((int *)v155 + 1)];
                                                v158 = *v156 - *v157;
                                                v159 = v156[1] - v157[1];
                                                if ( (float)((float)(v158 * v158) + (float)(v159 * v159)) <= (float)(v141 * v141) )
                                                {
                                                  sub_7FF88C6306F0(v225);
                                                  sub_7FF88C6306F0(v224);
                                                  sub_7FF88C61C0D0(v223, v225, v224);
                                                  v338 = &v150[2 * v151++];
                                                  sub_7FF88C61CA20(v338, v223);
                                                }
                                              }
                                              v153 += 8;
                                            }
                                            v339 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
                                            sub_7FF88C89C7A0(v339, (unsigned int)v150, v151, v21, v140);
                                          }
                                        }
                                        if ( v52 != 0 )
                                        {
                                          v340 = v24;
                                          sub_7FF88C591570(v161, aVisEnemyAmmo);
                                          v231 |= 0x10000000u;
                                          v341 = *(_BYTE *)sub_7FF88C5938C0(v340, v161);
                                        }
                                        else
                                        {
                                          v342 = v24;
                                          sub_7FF88C591570(v162, aVisTeamAmmo);
                                          v231 |= 0x20000000u;
                                          v341 = *(_BYTE *)sub_7FF88C5938C0(v342, v162);
                                        }
                                        v160 = v341;
                                        if ( (v231 & 0x20000000) != 0 )
                                        {
                                          v231 &= ~0x20000000u;
                                          sub_7FF88C592D60(v162);
                                        }
                                        if ( (v231 & 0x10000000) != 0 )
                                        {
                                          v231 &= ~0x10000000u;
                                          sub_7FF88C592D60(v161);
                                        }
                                        if ( v52 != 0 )
                                        {
                                          v343 = v24;
                                          sub_7FF88C591570(v164, aVisEnemyNextsh_3);
                                          v231 |= 0x40000000u;
                                          v344 = *(_BYTE *)sub_7FF88C5938C0(v343, v164);
                                        }
                                        else
                                        {
                                          v345 = v24;
                                          sub_7FF88C591570(v165, aVisTeamNextsho_3);
                                          v231 |= 0x80000000;
                                          v344 = *(_BYTE *)sub_7FF88C5938C0(v345, v165);
                                        }
                                        v163 = v344;
                                        if ( v231 < 0 )
                                        {
                                          v231 &= ~0x80000000;
                                          sub_7FF88C592D60(v165);
                                        }
                                        if ( (v231 & 0x40000000) != 0 )
                                        {
                                          v231 &= ~0x40000000u;
                                          sub_7FF88C592D60(v164);
                                        }
                                        if ( v52 != 0 )
                                        {
                                          v346 = v24 + 240;
                                          sub_7FF88C591570(v167, aVisEnemyAmmoCo_3);
                                          v232 |= 1u;
                                          v347 = sub_7FF88C5E7F20(v346, v167);
                                        }
                                        else
                                        {
                                          v348 = v24 + 240;
                                          sub_7FF88C591570(v168, aVisTeamAmmoCol_3);
                                          v232 |= 2u;
                                          v347 = sub_7FF88C5E7F20(v348, v168);
                                        }
                                        v166 = v347;
                                        if ( (v232 & 2) != 0 )
                                        {
                                          v232 &= ~2u;
                                          sub_7FF88C592D60(v168);
                                        }
                                        if ( (v232 & 1) != 0 )
                                        {
                                          v232 &= ~1u;
                                          sub_7FF88C592D60(v167);
                                        }
                                        if ( v52 != 0 )
                                        {
                                          v349 = v24 + 240;
                                          sub_7FF88C591570(v170, aVisEnemyNextsh_4);
                                          v232 |= 4u;
                                          v350 = sub_7FF88C5E7F20(v349, v170);
                                        }
                                        else
                                        {
                                          v351 = v24 + 240;
                                          sub_7FF88C591570(v171, aVisTeamNextsho_4);
                                          v232 |= 8u;
                                          v350 = sub_7FF88C5E7F20(v351, v171);
                                        }
                                        v169 = v350;
                                        if ( (v232 & 8) != 0 )
                                        {
                                          v232 &= ~8u;
                                          sub_7FF88C592D60(v171);
                                        }
                                        if ( (v232 & 4) != 0 )
                                        {
                                          v232 &= ~4u;
                                          sub_7FF88C592D60(v170);
                                        }
                                        sub_7FF88C609170(a1, (unsigned int)&v65, v49, 255, v166, v169, v52, v160, v163);
                                        v172 = v22;
                                        v173[0] = (float)((float)(*((float *)&v65 + 1) + *((float *)&v65 + 3))
                                                        + *(float *)&dword_7FF88CA69F8C)
                                                + v22;
                                        if ( v52 != 0 )
                                        {
                                          v352 = v24;
                                          sub_7FF88C591570(v174, aVisEnemyWeapon_3);
                                          v232 |= 0x10u;
                                          v353 = *(_BYTE *)sub_7FF88C5938C0(v352, v174);
                                        }
                                        else
                                        {
                                          v354 = v24;
                                          sub_7FF88C591570(v175, aVisTeamWeapon);
                                          v232 |= 0x20u;
                                          v353 = *(_BYTE *)sub_7FF88C5938C0(v354, v175);
                                        }
                                        v226 = v353;
                                        if ( (v232 & 0x20) != 0 )
                                        {
                                          v232 &= ~0x20u;
                                          sub_7FF88C592D60(v175);
                                        }
                                        if ( (v232 & 0x10) != 0 )
                                        {
                                          v232 &= ~0x10u;
                                          sub_7FF88C592D60(v174);
                                        }
                                        if ( v226 != 0 )
                                        {
                                          if ( v52 != 0 )
                                          {
                                            v355 = v24 + 240;
                                            sub_7FF88C591570(v177, aVisEnemyWeapon_4);
                                            v232 |= 0x40u;
                                            v356 = sub_7FF88C5E7F20(v355, v177);
                                          }
                                          else
                                          {
                                            v357 = v24 + 240;
                                            sub_7FF88C591570(v178, aVisTeamWeaponC_3);
                                            v232 |= 0x80u;
                                            v356 = sub_7FF88C5E7F20(v357, v178);
                                          }
                                          v176 = v356;
                                          if ( (v232 & 0x80) != 0 )
                                          {
                                            v232 &= ~0x80u;
                                            sub_7FF88C592D60(v178);
                                          }
                                          if ( (v232 & 0x40) != 0 )
                                          {
                                            v232 &= ~0x40u;
                                            sub_7FF88C592D60(v177);
                                          }
                                          sub_7FF88C60A9D0(a1, (unsigned int)&v65, v49, 255, v176, (__int64)v173, v52);
                                        }
                                        if ( v52 != 0 )
                                        {
                                          v358 = v24;
                                          sub_7FF88C591570(v179, aVisEnemyDistan_3);
                                          v232 |= 0x100u;
                                          v359 = *(_BYTE *)sub_7FF88C5938C0(v358, v179);
                                        }
                                        else
                                        {
                                          v360 = v24;
                                          sub_7FF88C591570(v180, aVisTeamDistanc_3);
                                          v232 |= 0x200u;
                                          v359 = *(_BYTE *)sub_7FF88C5938C0(v360, v180);
                                        }
                                        v227 = v359;
                                        if ( (v232 & 0x200) != 0 )
                                        {
                                          v232 &= ~0x200u;
                                          sub_7FF88C592D60(v180);
                                        }
                                        if ( (v232 & 0x100) != 0 )
                                        {
                                          v232 &= ~0x100u;
                                          sub_7FF88C592D60(v179);
                                        }
                                        if ( v227 != 0 )
                                        {
                                          if ( v52 != 0 )
                                          {
                                            v361 = v24 + 240;
                                            sub_7FF88C591570(v182, aVisEnemyDistan_4);
                                            v232 |= 0x400u;
                                            v362 = sub_7FF88C5E7F20(v361, v182);
                                          }
                                          else
                                          {
                                            v363 = v24 + 240;
                                            sub_7FF88C591570(v183, aVisTeamDistanc_4);
                                            v232 |= 0x800u;
                                            v362 = sub_7FF88C5E7F20(v363, v183);
                                          }
                                          v181 = v362;
                                          if ( (v232 & 0x800) != 0 )
                                          {
                                            v232 &= ~0x800u;
                                            sub_7FF88C592D60(v183);
                                          }
                                          if ( (v232 & 0x400) != 0 )
                                          {
                                            v232 &= ~0x400u;
                                            sub_7FF88C592D60(v182);
                                          }
                                          sub_7FF88C60B270(a1, (unsigned int)&v65, v49, v27, 255, v181, (__int64)v173);
                                        }
                                        if ( v52 != 0 )
                                        {
                                          v364 = v24;
                                          sub_7FF88C591570(v184, aVisEnemyGrenad);
                                          v232 |= 0x1000u;
                                          v365 = *(_BYTE *)sub_7FF88C5938C0(v364, v184);
                                        }
                                        else
                                        {
                                          v366 = v24;
                                          sub_7FF88C591570(v185, aVisTeamGrenade);
                                          v232 |= 0x2000u;
                                          v365 = *(_BYTE *)sub_7FF88C5938C0(v366, v185);
                                        }
                                        v228 = v365;
                                        if ( (v232 & 0x2000) != 0 )
                                        {
                                          v232 &= ~0x2000u;
                                          sub_7FF88C592D60(v185);
                                        }
                                        if ( (v232 & 0x1000) != 0 )
                                        {
                                          v232 &= ~0x1000u;
                                          sub_7FF88C592D60(v184);
                                        }
                                        if ( v228 != 0 )
                                          sub_7FF88C60B860(a1, (unsigned int)&v65, v49, 255, (__int64)v173);
                                        if ( v52 != 0 )
                                        {
                                          v367 = v24;
                                          sub_7FF88C591570(v186, aVisEnemyFlags);
                                          v232 |= 0x4000u;
                                          v368 = *(_BYTE *)sub_7FF88C5938C0(v367, v186);
                                        }
                                        else
                                        {
                                          v369 = v24;
                                          sub_7FF88C591570(v187, aVisTeamFlags);
                                          v232 |= 0x8000u;
                                          v368 = *(_BYTE *)sub_7FF88C5938C0(v369, v187);
                                        }
                                        v229 = v368;
                                        if ( (v232 & 0x8000) != 0 )
                                        {
                                          v232 &= ~0x8000u;
                                          sub_7FF88C592D60(v187);
                                        }
                                        if ( (v232 & 0x4000) != 0 )
                                        {
                                          v232 &= ~0x4000u;
                                          sub_7FF88C592D60(v186);
                                        }
                                        if ( v229 != 0 )
                                          sub_7FF88C60BF90(a1, (unsigned int)&v65, v49, v47, v27, 255, v52);
                                        sub_7FF88C631CF0(v88);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        return sub_7FF88C6101A0(a1);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
