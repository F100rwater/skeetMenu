// address: 0x7ff88c895bb0
// name: sub_7FF88C895BB0
// callers: ['0x7ff88c895b6b', '0x7ff88cf3c698']
// callees: ['0x7ff88c591320', '0x7ff88c592d60', '0x7ff88c593a30', '0x7ff88c5cc2f0', '0x7ff88c5e82a0', '0x7ff88c6396e0', '0x7ff88c707030', '0x7ff88c714fd0', '0x7ff88c78af70', '0x7ff88c78b4d0', '0x7ff88c78bf30', '0x7ff88c78bfb0', '0x7ff88c78c1e0', '0x7ff88c7a9e10', '0x7ff88c855590', '0x7ff88c87a7b0', '0x7ff88c87aa60', '0x7ff88c87af10', '0x7ff88c87b1b0', '0x7ff88c87b5c0', '0x7ff88c895900', '0x7ff88c89ae00', '0x7ff88c8a8a00', '0x7ff88c8a98f0', '0x7ff88c8a9f60', '0x7ff88c8b1690', '0x7ff88c8b27c0', '0x7ff88c8b3050', '0x7ff88c8b6420', '0x7ff88c8b6a90', '0x7ff88c8b71d0', '0x7ff88c8b75f0', '0x7ff88c986133', '0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d20', '0x7ff88c986d80', '0x7ff88c986da0', '0x7ff88c9876d0', '0x7ff88c987730', '0x7ff88ca05cff']

// Hidden C++ exception states: #wind=45
__int64 __fastcall sub_7FF88C895BB0(__int64 a1)
{
  char *v1; // rdi
  __int64 i; // rcx
  double v3; // xmm0_8
  __int64 v4; // rax
  __int64 v5; // rax
  char *v6; // rax
  __int64 v7; // rax
  char *v8; // rax
  __int64 v9; // rax
  char *v10; // rax
  char v12; // [rsp+60h] [rbp-1238h] BYREF
  __int64 v13; // [rsp+68h] [rbp-1230h] BYREF
  __int64 v14; // [rsp+88h] [rbp-1210h] BYREF
  __int64 v15; // [rsp+A8h] [rbp-11F0h] BYREF
  __int64 v16; // [rsp+C8h] [rbp-11D0h] BYREF
  __int64 v17; // [rsp+E8h] [rbp-11B0h] BYREF
  __int64 v18; // [rsp+108h] [rbp-1190h] BYREF
  __int64 v19; // [rsp+128h] [rbp-1170h] BYREF
  __int64 v20; // [rsp+148h] [rbp-1150h] BYREF
  int v21; // [rsp+154h] [rbp-1144h]
  char **v22; // [rsp+158h] [rbp-1140h]
  char **v23; // [rsp+160h] [rbp-1138h]
  int *v24; // [rsp+168h] [rbp-1130h]
  const char **v25; // [rsp+170h] [rbp-1128h]
  ID3DBlob *ppErrorMsgs; // [rsp+188h] [rbp-1110h] BYREF
  HRESULT v27; // [rsp+194h] [rbp-1104h]
  char *v28; // [rsp+1B0h] [rbp-10E8h] BYREF
  int v29; // [rsp+1B8h] [rbp-10E0h]
  int v30; // [rsp+1BCh] [rbp-10DCh]
  int v31; // [rsp+1C0h] [rbp-10D8h]
  int v32; // [rsp+1C4h] [rbp-10D4h]
  int v33; // [rsp+1C8h] [rbp-10D0h]
  int v34; // [rsp+1CCh] [rbp-10CCh]
  char *v35; // [rsp+1D0h] [rbp-10C8h]
  int v36; // [rsp+1D8h] [rbp-10C0h]
  int v37; // [rsp+1DCh] [rbp-10BCh]
  int v38; // [rsp+1E0h] [rbp-10B8h]
  int v39; // [rsp+1E4h] [rbp-10B4h]
  int v40; // [rsp+1E8h] [rbp-10B0h]
  int v41; // [rsp+1ECh] [rbp-10ACh]
  char *v42; // [rsp+1F0h] [rbp-10A8h]
  int v43; // [rsp+1F8h] [rbp-10A0h]
  int v44; // [rsp+1FCh] [rbp-109Ch]
  int v45; // [rsp+200h] [rbp-1098h]
  int v46; // [rsp+204h] [rbp-1094h]
  int v47; // [rsp+208h] [rbp-1090h]
  int v48; // [rsp+20Ch] [rbp-108Ch]
  _DWORD v49[12]; // [rsp+228h] [rbp-1070h] BYREF
  _DWORD v50[14]; // [rsp+258h] [rbp-1040h] BYREF
  _DWORD v51[76]; // [rsp+290h] [rbp-1008h] BYREF
  _DWORD v52[74]; // [rsp+3C0h] [rbp-ED8h] BYREF
  _DWORD v53[16]; // [rsp+4E8h] [rbp-DB0h] BYREF
  _DWORD v54[20]; // [rsp+528h] [rbp-D70h] BYREF
  _DWORD v55[15]; // [rsp+578h] [rbp-D20h] BYREF
  float v56; // [rsp+5B4h] [rbp-CE4h]
  _BYTE v57[48]; // [rsp+5C8h] [rbp-CD0h] BYREF
  _BYTE v58[56]; // [rsp+5F8h] [rbp-CA0h] BYREF
  _BYTE v59[280]; // [rsp+630h] [rbp-C68h] BYREF
  __int64 v60; // [rsp+748h] [rbp-B50h]
  _BYTE v61[64]; // [rsp+758h] [rbp-B40h] BYREF
  _BYTE v62[48]; // [rsp+798h] [rbp-B00h] BYREF
  _BYTE v63[56]; // [rsp+7C8h] [rbp-AD0h] BYREF
  _BYTE v64[280]; // [rsp+800h] [rbp-A98h] BYREF
  __int64 v65; // [rsp+918h] [rbp-980h]
  int v66; // [rsp+920h] [rbp-978h]
  _BYTE v67[48]; // [rsp+938h] [rbp-960h] BYREF
  _BYTE v68[56]; // [rsp+968h] [rbp-930h] BYREF
  _BYTE v69[280]; // [rsp+9A0h] [rbp-8F8h] BYREF
  __int64 v70; // [rsp+AB8h] [rbp-7E0h]
  int v71; // [rsp+AC0h] [rbp-7D8h]
  __int64 v72; // [rsp+AD0h] [rbp-7C8h]
  void *v73; // [rsp+AD8h] [rbp-7C0h]
  __int64 v74; // [rsp+AE0h] [rbp-7B8h]
  void *v75; // [rsp+AE8h] [rbp-7B0h]
  __int64 v76; // [rsp+AF0h] [rbp-7A8h]
  void *v77; // [rsp+AF8h] [rbp-7A0h]
  __int64 v78; // [rsp+B00h] [rbp-798h]
  void *v79; // [rsp+B08h] [rbp-790h]
  __int64 v80; // [rsp+B10h] [rbp-788h]
  void *v81; // [rsp+B18h] [rbp-780h]
  __int64 v82; // [rsp+B20h] [rbp-778h]
  void *v83; // [rsp+B28h] [rbp-770h]
  __int64 v84; // [rsp+B30h] [rbp-768h]
  __int64 v85; // [rsp+B38h] [rbp-760h]
  void *v86; // [rsp+B40h] [rbp-758h]
  __int64 v87; // [rsp+B48h] [rbp-750h]
  void *v88; // [rsp+B50h] [rbp-748h]
  __int64 v89; // [rsp+B58h] [rbp-740h]
  void *v90; // [rsp+B60h] [rbp-738h]
  __int64 v91; // [rsp+B68h] [rbp-730h]
  void *v92; // [rsp+B70h] [rbp-728h]
  __int64 v93; // [rsp+B78h] [rbp-720h]
  void *v94; // [rsp+B80h] [rbp-718h]
  __int64 v95; // [rsp+B88h] [rbp-710h]
  void *v96; // [rsp+B90h] [rbp-708h]
  __int64 v97; // [rsp+B98h] [rbp-700h]
  void *v98; // [rsp+BA0h] [rbp-6F8h]
  __int64 v99; // [rsp+BA8h] [rbp-6F0h]
  void *v100; // [rsp+BB0h] [rbp-6E8h]
  __int64 v101; // [rsp+BB8h] [rbp-6E0h]
  void *v102; // [rsp+BC0h] [rbp-6D8h]
  __int64 v103; // [rsp+BC8h] [rbp-6D0h]
  void *v104; // [rsp+BD0h] [rbp-6C8h]
  __int64 v105; // [rsp+BD8h] [rbp-6C0h]
  void *v106; // [rsp+BE0h] [rbp-6B8h]
  __int64 v107; // [rsp+BE8h] [rbp-6B0h]
  void *v108; // [rsp+BF0h] [rbp-6A8h]
  __int64 v109; // [rsp+BF8h] [rbp-6A0h]
  void *v110; // [rsp+C00h] [rbp-698h]
  __int64 v111; // [rsp+C08h] [rbp-690h]
  void *v112; // [rsp+C10h] [rbp-688h]
  __int64 v113; // [rsp+C18h] [rbp-680h]
  _BYTE v114[24]; // [rsp+C20h] [rbp-678h] BYREF
  _BYTE v115[8]; // [rsp+C38h] [rbp-660h] BYREF
  std::istream *v116; // [rsp+C40h] [rbp-658h]
  __int64 v117; // [rsp+C48h] [rbp-650h]
  void *v118; // [rsp+C50h] [rbp-648h]
  __int64 v119; // [rsp+C58h] [rbp-640h]
  __int64 v120; // [rsp+C60h] [rbp-638h]
  void *v121; // [rsp+C68h] [rbp-630h]
  _BYTE v122[24]; // [rsp+C70h] [rbp-628h] BYREF
  std::istream *v123; // [rsp+C88h] [rbp-610h]
  __int64 v124; // [rsp+C90h] [rbp-608h]
  void *v125; // [rsp+C98h] [rbp-600h]
  _BYTE v126[24]; // [rsp+CA0h] [rbp-5F8h] BYREF
  std::istream *v127; // [rsp+CB8h] [rbp-5E0h]
  __int64 v128; // [rsp+CC0h] [rbp-5D8h]
  void *v129; // [rsp+CC8h] [rbp-5D0h]
  __int64 v130; // [rsp+CD0h] [rbp-5C8h]
  __int64 v131; // [rsp+CD8h] [rbp-5C0h]
  void *v132; // [rsp+CE0h] [rbp-5B8h]
  __int64 v133; // [rsp+CE8h] [rbp-5B0h]
  void *v134; // [rsp+CF0h] [rbp-5A8h]
  __int64 v135; // [rsp+CF8h] [rbp-5A0h]
  __int64 v136; // [rsp+D00h] [rbp-598h]
  void *v137; // [rsp+D08h] [rbp-590h]
  __int64 v138; // [rsp+D10h] [rbp-588h]
  void *v139; // [rsp+D18h] [rbp-580h]
  __int64 v140; // [rsp+D20h] [rbp-578h]
  void *v141; // [rsp+D28h] [rbp-570h]
  __int64 v142; // [rsp+D30h] [rbp-568h]
  void *v143; // [rsp+D38h] [rbp-560h]
  __int64 v144; // [rsp+D40h] [rbp-558h]
  void *v145; // [rsp+D48h] [rbp-550h]
  __int64 v146; // [rsp+D50h] [rbp-548h]
  __int64 v147; // [rsp+D58h] [rbp-540h]
  void *v148; // [rsp+D60h] [rbp-538h]
  __int64 v149; // [rsp+D68h] [rbp-530h]
  __int64 v150; // [rsp+D70h] [rbp-528h]
  ID3DBlob **ppCode; // [rsp+D78h] [rbp-520h]
  LPCSTR pTarget; // [rsp+D80h] [rbp-518h]
  SIZE_T SrcDataSize; // [rsp+D88h] [rbp-510h]
  LPCVOID pSrcData; // [rsp+D90h] [rbp-508h]
  __int64 v155; // [rsp+D98h] [rbp-500h]
  const char *v156; // [rsp+DA0h] [rbp-4F8h]
  __int64 v157; // [rsp+DA8h] [rbp-4F0h]
  const char *v158; // [rsp+DB0h] [rbp-4E8h]
  const char *v159; // [rsp+DB8h] [rbp-4E0h]
  __int64 v160; // [rsp+DC0h] [rbp-4D8h]
  __int64 (__fastcall *v161)(__int64, __int64, __int64, _QWORD, __int64); // [rsp+DC8h] [rbp-4D0h]
  __int64 v162; // [rsp+DD0h] [rbp-4C8h]
  __int64 v163; // [rsp+DD8h] [rbp-4C0h]
  __int64 v164; // [rsp+DE0h] [rbp-4B8h]
  __int64 v165; // [rsp+DE8h] [rbp-4B0h]
  __int64 (__fastcall *v166)(__int64, char **, __int64, __int64, __int64, __int64); // [rsp+DF0h] [rbp-4A8h]
  __int64 v167; // [rsp+DF8h] [rbp-4A0h]
  __int64 v168; // [rsp+E00h] [rbp-498h]
  __int64 v169; // [rsp+E08h] [rbp-490h]
  __int64 v170; // [rsp+E10h] [rbp-488h]
  void (__fastcall *v171)(__int64, __int64, __int64, _QWORD, __int64); // [rsp+E18h] [rbp-480h]
  __int64 v172; // [rsp+E20h] [rbp-478h]
  __int64 v173; // [rsp+E28h] [rbp-470h]
  __int64 v174; // [rsp+E30h] [rbp-468h]
  void (__fastcall *v175)(__int64, __int64, __int64, _QWORD, __int64); // [rsp+E38h] [rbp-460h]
  __int64 v176; // [rsp+E40h] [rbp-458h]
  __int64 v177; // [rsp+E48h] [rbp-450h]
  __int64 v178; // [rsp+E50h] [rbp-448h]
  void (__fastcall *v179)(__int64, __int64, __int64, _QWORD, __int64); // [rsp+E58h] [rbp-440h]
  __int64 v180; // [rsp+E60h] [rbp-438h]
  __int64 v181; // [rsp+E68h] [rbp-430h]
  __int64 v182; // [rsp+E70h] [rbp-428h]
  void (__fastcall *v183)(__int64, __int64, __int64, _QWORD, __int64); // [rsp+E78h] [rbp-420h]
  __int64 v184; // [rsp+E80h] [rbp-418h]
  __int64 v185; // [rsp+E88h] [rbp-410h]
  __int64 v186; // [rsp+E90h] [rbp-408h]
  void (__fastcall *v187)(__int64, __int64, __int64, _QWORD, __int64); // [rsp+E98h] [rbp-400h]
  __int64 v188; // [rsp+EA0h] [rbp-3F8h]
  __int64 v189; // [rsp+EA8h] [rbp-3F0h]
  __int64 v190; // [rsp+EB0h] [rbp-3E8h]
  void (__fastcall *v191)(__int64, __int64, __int64, _QWORD, __int64); // [rsp+EB8h] [rbp-3E0h]
  __int64 v192; // [rsp+EC0h] [rbp-3D8h]
  __int64 v193; // [rsp+EC8h] [rbp-3D0h]
  __int64 v194; // [rsp+ED0h] [rbp-3C8h]
  void (__fastcall *v195)(__int64, __int64, __int64, _QWORD, __int64); // [rsp+ED8h] [rbp-3C0h]
  __int64 v196; // [rsp+EE0h] [rbp-3B8h]
  __int64 v197; // [rsp+EE8h] [rbp-3B0h]
  __int64 v198; // [rsp+EF0h] [rbp-3A8h]
  void (__fastcall *v199)(__int64, _DWORD *, _QWORD, __int64); // [rsp+EF8h] [rbp-3A0h]
  __int64 v200; // [rsp+F00h] [rbp-398h]
  void (__fastcall *v201)(__int64, _DWORD *, _QWORD, __int64); // [rsp+F08h] [rbp-390h]
  __int64 v202; // [rsp+F10h] [rbp-388h]
  __int64 (__fastcall *v203)(__int64, _DWORD *, _QWORD, __int64); // [rsp+F18h] [rbp-380h]
  __int64 v204; // [rsp+F20h] [rbp-378h]
  __int64 v205; // [rsp+F28h] [rbp-370h]
  void (__fastcall *v206)(__int64, _DWORD *, __int64); // [rsp+F30h] [rbp-368h]
  __int64 v207; // [rsp+F38h] [rbp-360h]
  void (__fastcall *v208)(__int64, _DWORD *, __int64); // [rsp+F40h] [rbp-358h]
  __int64 v209; // [rsp+F48h] [rbp-350h]
  void (__fastcall *v210)(__int64, _DWORD *, __int64); // [rsp+F50h] [rbp-348h]
  __int64 v211; // [rsp+F58h] [rbp-340h]
  void (__fastcall *v212)(__int64, _DWORD *, __int64); // [rsp+F60h] [rbp-338h]
  __int64 v213; // [rsp+F68h] [rbp-330h]
  void (__fastcall *v214)(__int64, _DWORD *, __int64); // [rsp+F70h] [rbp-328h]
  __int64 v215; // [rsp+F78h] [rbp-320h]
  void (__fastcall *v216)(__int64, _DWORD *, __int64); // [rsp+F80h] [rbp-318h]
  __int64 v217; // [rsp+F88h] [rbp-310h]
  __int64 v218; // [rsp+F90h] [rbp-308h]
  __int64 v219; // [rsp+F98h] [rbp-300h]
  __int64 v220; // [rsp+FA0h] [rbp-2F8h]
  __int64 v221; // [rsp+FA8h] [rbp-2F0h]
  __int64 v222; // [rsp+FB0h] [rbp-2E8h]
  __int64 v223; // [rsp+FB8h] [rbp-2E0h]
  __int64 v224; // [rsp+FC0h] [rbp-2D8h]
  __int64 v225; // [rsp+FC8h] [rbp-2D0h]
  int v226; // [rsp+FD0h] [rbp-2C8h]
  double v227; // [rsp+FD8h] [rbp-2C0h]
  int v228; // [rsp+FE0h] [rbp-2B8h]
  char *v229; // [rsp+FE8h] [rbp-2B0h]
  __int64 v230; // [rsp+FF0h] [rbp-2A8h]
  __int64 v231; // [rsp+FF8h] [rbp-2A0h]
  __int64 v232; // [rsp+1000h] [rbp-298h]
  __int64 v233; // [rsp+1008h] [rbp-290h]
  __int64 v234; // [rsp+1010h] [rbp-288h]
  __int64 v235; // [rsp+1018h] [rbp-280h]
  __int64 v236; // [rsp+1020h] [rbp-278h]
  __int64 v237; // [rsp+1028h] [rbp-270h]
  __int64 v238; // [rsp+1030h] [rbp-268h]
  __int64 v239; // [rsp+1038h] [rbp-260h]
  __int64 v240; // [rsp+1040h] [rbp-258h]
  __int64 v241; // [rsp+1048h] [rbp-250h]
  __int64 v242; // [rsp+1050h] [rbp-248h]
  __int64 v243; // [rsp+1058h] [rbp-240h]
  __int64 v244; // [rsp+1060h] [rbp-238h]
  __int64 v245; // [rsp+1068h] [rbp-230h]
  __int64 v246; // [rsp+1070h] [rbp-228h]
  __int64 v247; // [rsp+1078h] [rbp-220h]
  __int64 v248; // [rsp+1080h] [rbp-218h]
  __int64 v249; // [rsp+1088h] [rbp-210h]
  __int64 v250; // [rsp+1090h] [rbp-208h]
  __int64 v251; // [rsp+1098h] [rbp-200h]
  __int64 v252; // [rsp+10A0h] [rbp-1F8h]
  __int64 v253; // [rsp+10A8h] [rbp-1F0h]
  __int64 v254; // [rsp+10B0h] [rbp-1E8h]
  __int64 v255; // [rsp+10B8h] [rbp-1E0h]
  __int64 v256; // [rsp+10C0h] [rbp-1D8h]
  __int64 v257; // [rsp+10C8h] [rbp-1D0h]
  __int64 v258; // [rsp+10D0h] [rbp-1C8h]
  __int64 v259; // [rsp+10D8h] [rbp-1C0h]
  __int64 v260; // [rsp+10E0h] [rbp-1B8h]
  __int64 v261; // [rsp+10E8h] [rbp-1B0h]
  __int64 v262; // [rsp+10F0h] [rbp-1A8h]
  __int64 v263; // [rsp+10F8h] [rbp-1A0h]
  __int64 v264; // [rsp+1100h] [rbp-198h]
  __int64 v265; // [rsp+1108h] [rbp-190h]
  __int64 v266; // [rsp+1110h] [rbp-188h]
  __int64 v267; // [rsp+1118h] [rbp-180h]
  __int64 v268; // [rsp+1120h] [rbp-178h]
  __int64 v269; // [rsp+1128h] [rbp-170h]
  __int64 v270; // [rsp+1130h] [rbp-168h]
  __int64 v271; // [rsp+1138h] [rbp-160h]
  __int64 v272; // [rsp+1140h] [rbp-158h]
  __int64 v273; // [rsp+1148h] [rbp-150h]
  __int64 v274; // [rsp+1150h] [rbp-148h]
  __int64 v275; // [rsp+1158h] [rbp-140h]
  __int64 v276; // [rsp+1160h] [rbp-138h]
  __int64 v277; // [rsp+1168h] [rbp-130h]
  __int64 v278; // [rsp+1170h] [rbp-128h]
  __int64 v279; // [rsp+1178h] [rbp-120h]
  __int64 v280; // [rsp+1180h] [rbp-118h]
  __int64 v281; // [rsp+1188h] [rbp-110h]
  __int64 v282; // [rsp+1190h] [rbp-108h]
  __int64 v283; // [rsp+1198h] [rbp-100h]
  __int64 v284; // [rsp+11A0h] [rbp-F8h]
  __int64 v285; // [rsp+11A8h] [rbp-F0h]
  __int64 v286; // [rsp+11B0h] [rbp-E8h]
  __int64 v287; // [rsp+11B8h] [rbp-E0h]
  __int64 v288; // [rsp+11C0h] [rbp-D8h]
  __int64 v289; // [rsp+11C8h] [rbp-D0h]
  __int64 v290; // [rsp+11D0h] [rbp-C8h]
  __int64 v291; // [rsp+11D8h] [rbp-C0h]
  __int64 v292; // [rsp+11E0h] [rbp-B8h]
  __int64 v293; // [rsp+11E8h] [rbp-B0h]
  __int64 v294; // [rsp+11F0h] [rbp-A8h]
  __int64 v295; // [rsp+11F8h] [rbp-A0h]
  __int64 v296; // [rsp+1200h] [rbp-98h]
  __int64 v297; // [rsp+1208h] [rbp-90h]
  __int64 v298; // [rsp+1210h] [rbp-88h]
  __int64 v299; // [rsp+1218h] [rbp-80h]
  __int64 v300; // [rsp+1220h] [rbp-78h]
  __int64 v301; // [rsp+1228h] [rbp-70h]
  __int64 v302; // [rsp+1230h] [rbp-68h]
  __int64 v303; // [rsp+1238h] [rbp-60h]
  __int64 v304; // [rsp+1240h] [rbp-58h]
  __int64 v305; // [rsp+1248h] [rbp-50h]
  __int64 v306; // [rsp+1250h] [rbp-48h]
  __int64 v307; // [rsp+1258h] [rbp-40h]
  __int64 v308; // [rsp+1260h] [rbp-38h]
  __int64 v309; // [rsp+1268h] [rbp-30h]
  __int64 v310; // [rsp+1270h] [rbp-28h]
  __int64 v311; // [rsp+1278h] [rbp-20h]

  v1 = &v12;
  for ( i = 1164; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  v150 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  sub_7FF88C7A9E10(v150, aRenderCreating);
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  if ( dword_7FF88CE16580 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE16580);
    if ( dword_7FF88CE16580 == -1 )
    {
      off_7FF88CC46948[0] = off_7FF88CC46900[0];
      off_7FF88CC46950 = aVs40;
      qword_7FF88CC46958 = (__int64)&v13;
      off_7FF88CC46960[0] = aPixel;
      off_7FF88CC46968[0] = off_7FF88CC46908[0];
      off_7FF88CC46970 = aPs40;
      qword_7FF88CC46978 = (__int64)&v14;
      off_7FF88CC46980[0] = aText_2;
      off_7FF88CC46988[0] = off_7FF88CC46910[0];
      off_7FF88CC46990 = aPs40_0;
      qword_7FF88CC46998 = (__int64)&v15;
      off_7FF88CC469A0[0] = aTextSubpixel;
      off_7FF88CC469A8[0] = off_7FF88CC46918[0];
      off_7FF88CC469B0 = aPs40_1;
      qword_7FF88CC469B8 = (__int64)&v16;
      off_7FF88CC469C0[0] = aTextOutline;
      off_7FF88CC469C8[0] = off_7FF88CC46920[0];
      off_7FF88CC469D0 = aPs40_2;
      qword_7FF88CC469D8 = (__int64)&v17;
      off_7FF88CC469E0[0] = aSprite;
      off_7FF88CC469E8[0] = off_7FF88CC46930[0];
      off_7FF88CC469F0 = aPs40_3;
      qword_7FF88CC469F8 = (__int64)&v18;
      off_7FF88CC46A00[0] = aIcon_1;
      off_7FF88CC46A08[0] = off_7FF88CC46928[0];
      off_7FF88CC46A10 = aPs40_4;
      qword_7FF88CC46A18 = (__int64)&v19;
      off_7FF88CC46A20[0] = aImageTint;
      off_7FF88CC46A28[0] = off_7FF88CC46938[0];
      off_7FF88CC46A30 = aPs40_5;
      qword_7FF88CC46A38 = (__int64)&v20;
      Init_thread_footer(&dword_7FF88CE16580);
    }
  }
  v22 = off_7FF88CC46940;
  v23 = off_7FF88CC46940;
  v24 = &dword_7FF88CC46A40;
  while ( v23 != (char **)v24 )
  {
    v25 = (const char **)v23;
    ppErrorMsgs = nullptr;
    ppCode = (ID3DBlob **)v23[3];
    pTarget = v23[2];
    SrcDataSize = strlen(v23[1]);
    pSrcData = v23[1];
    v27 = D3DCompile(pSrcData, SrcDataSize, nullptr, nullptr, nullptr, pEntrypoint, pTarget, 0, 0, ppCode, &ppErrorMsgs);
    if ( v27 < 0 )
    {
      v155 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      v156 = *v25;
      sub_7FF88C7A9E10(v155, "[error] %s shader compile: 0x%08X", v156, v27);
    }
    if ( ppErrorMsgs != nullptr )
    {
      v157 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      v158 = (const char *)((__int64 (__fastcall *)(ID3DBlob *))ppErrorMsgs->lpVtbl->GetBufferPointer)(ppErrorMsgs);
      v159 = *v25;
      sub_7FF88C7A9E10(v157, "[error] %s shader compile: %s", v159, v158);
      ((void (__fastcall *)(ID3DBlob *))ppErrorMsgs->lpVtbl->Release)(ppErrorMsgs);
    }
    v23 += 4;
  }
  if ( v13 != 0 )
  {
    v160 = *(_QWORD *)(a1 + 24);
    v161 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 96LL);
    v162 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13);
    v163 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    v21 = v161(v160, v163, v162, 0, a1 + 48);
    if ( v21 < 0 )
    {
      v164 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      sub_7FF88C7A9E10(v164, "[error] CreateVertexShader FAILED: 0x%08X", v21);
    }
    v28 = aPosition;
    v29 = 0;
    v30 = 16;
    v31 = 0;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v35 = aColor;
    v36 = 0;
    v37 = 2;
    v38 = 0;
    v39 = 8;
    v40 = 0;
    v41 = 0;
    v42 = aTexcoord;
    v43 = 0;
    v44 = 16;
    v45 = 0;
    v46 = 24;
    v47 = 0;
    v48 = 0;
    v165 = *(_QWORD *)(a1 + 24);
    v166 = *(__int64 (__fastcall **)(__int64, char **, __int64, __int64, __int64, __int64))(**(_QWORD **)(a1 + 24) + 88LL);
    v167 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13);
    v168 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    v21 = v166(v165, &v28, 3, v168, v167, a1 + 112);
    if ( v21 < 0 )
    {
      v169 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      sub_7FF88C7A9E10(v169, "[error] CreateInputLayout FAILED: 0x%08X", v21);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( v14 != 0 )
  {
    v170 = *(_QWORD *)(a1 + 24);
    v171 = *(void (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 120LL);
    v172 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
    v173 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
    v171(v170, v173, v172, 0, a1 + 56);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v15 != 0 )
  {
    v174 = *(_QWORD *)(a1 + 24);
    v175 = *(void (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 120LL);
    v176 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15);
    v177 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
    v175(v174, v177, v176, 0, a1 + 64);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( v16 != 0 )
  {
    v178 = *(_QWORD *)(a1 + 24);
    v179 = *(void (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 120LL);
    v180 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 32LL))(v16);
    v181 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
    v179(v178, v181, v180, 0, a1 + 72);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( v17 != 0 )
  {
    v182 = *(_QWORD *)(a1 + 24);
    v183 = *(void (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 120LL);
    v184 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17);
    v185 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
    v183(v182, v185, v184, 0, a1 + 80);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( v18 != 0 )
  {
    v186 = *(_QWORD *)(a1 + 24);
    v187 = *(void (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 120LL);
    v188 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18);
    v189 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
    v187(v186, v189, v188, 0, a1 + 88);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( v19 != 0 )
  {
    v190 = *(_QWORD *)(a1 + 24);
    v191 = *(void (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 120LL);
    v192 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 32LL))(v19);
    v193 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
    v191(v190, v193, v192, 0, a1 + 104);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( v20 != 0 )
  {
    v194 = *(_QWORD *)(a1 + 24);
    v195 = *(void (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 120LL);
    v196 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 32LL))(v20);
    v197 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
    v195(v194, v197, v196, 0, a1 + 96);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  memset(v49, 0, 0x18u);
  v49[1] = 2;
  v49[0] = 0x20000;
  v49[2] = 1;
  v49[3] = 0x10000;
  v198 = *(_QWORD *)(a1 + 24);
  v199 = *(void (__fastcall **)(__int64, _DWORD *, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 24LL);
  v199(v198, v49, 0, a1 + 40);
  memset(v50, 0, 0x18u);
  v50[1] = 2;
  v50[0] = 64;
  v50[2] = 4;
  v50[3] = 0x10000;
  v200 = *(_QWORD *)(a1 + 24);
  v201 = *(void (__fastcall **)(__int64, _DWORD *, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 24LL);
  v201(v200, v50, 0, a1 + 136);
  v50[0] = 16;
  v202 = *(_QWORD *)(a1 + 24);
  v203 = *(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 24LL);
  v21 = v203(v202, v50, 0, a1 + 144);
  if ( v21 < 0 )
  {
    v204 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v204, "[render] 3D menu clip buffer unavailable: 0x%08X", v21);
  }
  sub_7FF88C8A8A00(a1);
  memset(v51, 0, 0x108u);
  v51[2] = 1;
  v51[3] = 5;
  v51[4] = 6;
  v51[5] = 1;
  v51[6] = 2;
  v51[7] = 1;
  v51[8] = 1;
  LOBYTE(v51[9]) = 15;
  v205 = *(_QWORD *)(a1 + 24);
  v206 = *(void (__fastcall **)(__int64, _DWORD *, __int64))(**(_QWORD **)(a1 + 24) + 160LL);
  v206(v205, v51, a1 + 120);
  memset(v52, 0, 0x108u);
  v52[2] = 1;
  v52[3] = 16;
  v52[4] = 17;
  v52[5] = 1;
  v52[6] = 18;
  v52[7] = 19;
  v52[8] = 1;
  LOBYTE(v52[9]) = 15;
  v207 = *(_QWORD *)(a1 + 24);
  v208 = *(void (__fastcall **)(__int64, _DWORD *, __int64))(**(_QWORD **)(a1 + 24) + 160LL);
  v208(v207, v52, a1 + 128);
  memset(v53, 0, 0x28u);
  v53[0] = 3;
  v53[1] = 1;
  v53[7] = 1;
  v53[6] = 1;
  v209 = *(_QWORD *)(a1 + 24);
  v210 = *(void (__fastcall **)(__int64, _DWORD *, __int64))(**(_QWORD **)(a1 + 24) + 176LL);
  v210(v209, v53, a1 + 152);
  memset(v54, 0, 0x34u);
  v54[0] = 0;
  v54[3] = 0;
  v211 = *(_QWORD *)(a1 + 24);
  v212 = *(void (__fastcall **)(__int64, _DWORD *, __int64))(**(_QWORD **)(a1 + 24) + 168LL);
  v212(v211, v54, a1 + 160);
  memset(v55, 0, 0x34u);
  v55[0] = 21;
  v55[3] = 3;
  v55[2] = 3;
  v55[1] = 3;
  v55[6] = 8;
  v55[12] = dword_7FF88CA7724C;
  v213 = *(_QWORD *)(a1 + 24);
  v214 = *(void (__fastcall **)(__int64, _DWORD *, __int64))(**(_QWORD **)(a1 + 24) + 184LL);
  v214(v213, v55, a1 + 168);
  v55[0] = 0;
  v215 = *(_QWORD *)(a1 + 24);
  v216 = *(void (__fastcall **)(__int64, _DWORD *, __int64))(**(_QWORD **)(a1 + 24) + 184LL);
  v216(v215, v55, a1 + 176);
  v73 = operator new(0x138u);
  if ( v73 != nullptr )
  {
    sub_7FF88C8B6420(v73, 312);
    memset(v73, 0, 0x138u);
    v217 = sub_7FF88C8B1690(v73);
  }
  else
  {
    v217 = 0;
  }
  v72 = v217;
  qword_7FF88CE16360 = v217;
  sub_7FF88C87A7B0(v217, *(_QWORD *)(a1 + 24), (unsigned int)aVerdana_2, 9, 0, 6, 1, 0);
  v75 = operator new(0x138u);
  if ( v75 != nullptr )
  {
    sub_7FF88C8B6420(v75, 312);
    memset(v75, 0, 0x138u);
    v218 = sub_7FF88C8B1690(v75);
  }
  else
  {
    v218 = 0;
  }
  v74 = v218;
  qword_7FF88CE16368 = v218;
  sub_7FF88C87A7B0(v218, *(_QWORD *)(a1 + 24), (unsigned int)aVerdana_3, 9, 1, 6, 1, 0);
  v77 = operator new(0x138u);
  if ( v77 != nullptr )
  {
    sub_7FF88C8B6420(v77, 312);
    memset(v77, 0, 0x138u);
    v219 = sub_7FF88C8B1690(v77);
  }
  else
  {
    v219 = 0;
  }
  v76 = v219;
  qword_7FF88CE16370 = v219;
  sub_7FF88C87A7B0(v219, *(_QWORD *)(a1 + 24), (unsigned int)aCalibri, 30, 0, 4, 0, 600);
  v79 = operator new(0x138u);
  if ( v79 != nullptr )
  {
    sub_7FF88C8B6420(v79, 312);
    memset(v79, 0, 0x138u);
    v220 = sub_7FF88C8B1690(v79);
  }
  else
  {
    v220 = 0;
  }
  v78 = v220;
  qword_7FF88CE16378 = v220;
  sub_7FF88C87A7B0(v220, *(_QWORD *)(a1 + 24), (unsigned int)aCalibri_0, 12, 0, 4, 0, 600);
  v81 = operator new(0x138u);
  if ( v81 != nullptr )
  {
    sub_7FF88C8B6420(v81, 312);
    memset(v81, 0, 0x138u);
    v221 = sub_7FF88C8B1690(v81);
  }
  else
  {
    v221 = 0;
  }
  v80 = v221;
  qword_7FF88CE16388 = v221;
  sub_7FF88C87A7B0(v221, *(_QWORD *)(a1 + 24), (unsigned int)aSmallFonts_1, 8, 0, 3, 0, 0);
  v83 = operator new(0x138u);
  if ( v83 != nullptr )
  {
    sub_7FF88C8B6420(v83, 312);
    memset(v83, 0, 0x138u);
    v222 = sub_7FF88C8B1690(v83);
  }
  else
  {
    v222 = 0;
  }
  v82 = v222;
  qword_7FF88CE16390 = v222;
  v3 = sub_7FF88C895900();
  v56 = *(float *)&v3;
  if ( (unsigned __int8)sub_7FF88C87AA60(qword_7FF88CE16390, *(_QWORD *)(a1 + 24)) != 0 )
  {
    v225 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    v226 = *(unsigned __int8 *)(qword_7FF88CE16390 + 46);
    v227 = v56;
    v228 = sub_7FF88C6396E0(qword_7FF88CE16390);
    if ( *(_BYTE *)(qword_7FF88CE16390 + 46) != 0 )
      v229 = aSmallFonts_2;
    else
      v229 = aVerdana_4;
    sub_7FF88C7A9E10(v225, "[ok] Keybind font: %s @ %dpx, dpi %.2f, outline=%d", v229, v228, v227, v226);
  }
  else
  {
    v223 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v223, aErrorKeybindFo);
    v84 = qword_7FF88CE16390;
    if ( qword_7FF88CE16390 != 0 )
      v224 = sub_7FF88C8B3050(v84, 1);
    else
      v224 = 0;
    qword_7FF88CE16390 = qword_7FF88CE16388;
  }
  v86 = operator new(0x138u);
  if ( v86 != nullptr )
  {
    sub_7FF88C8B6420(v86, 312);
    memset(v86, 0, 0x138u);
    v230 = sub_7FF88C8B1690(v86);
  }
  else
  {
    v230 = 0;
  }
  v85 = v230;
  *(_QWORD *)&qword_7FF88CE16398 = v230;
  if ( (unsigned __int8)sub_7FF88C87AF10(
                          v230,
                          *(_QWORD *)(a1 + 24),
                          (int)&dword_7FF88CBB16A0,
                          dword_7FF88CAB0930,
                          aGamesense_2,
                          53,
                          0) == 0 )
  {
    v231 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v231, aErrorTabiconsF);
  }
  v88 = operator new(0x138u);
  if ( v88 != nullptr )
  {
    sub_7FF88C8B6420(v88, 312);
    memset(v88, 0, 0x138u);
    v232 = sub_7FF88C8B1690(v88);
  }
  else
  {
    v232 = 0;
  }
  v87 = v232;
  *(_QWORD *)&qword_7FF88CE163A0 = v232;
  if ( (unsigned __int8)sub_7FF88C87AF10(
                          v232,
                          *(_QWORD *)(a1 + 24),
                          (int)&dword_7FF88CBB16A0,
                          dword_7FF88CAB0930,
                          aGamesense_3,
                          56,
                          0) == 0 )
  {
    v233 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v233, aErrorRageiconF);
  }
  v90 = operator new(0x138u);
  if ( v90 != nullptr )
  {
    sub_7FF88C8B6420(v90, 312);
    memset(v90, 0, 0x138u);
    v234 = sub_7FF88C8B1690(v90);
  }
  else
  {
    v234 = 0;
  }
  v89 = v234;
  qword_7FF88CE163A8 = v234;
  if ( (unsigned __int8)sub_7FF88C87B1B0(
                          v234,
                          *(_QWORD *)(a1 + 24),
                          (unsigned int)&dword_7FF88CBA5DC0,
                          dword_7FF88CAB0934,
                          20,
                          0,
                          4) == 0 )
  {
    v235 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v235, aErrorLegittabi);
  }
  v92 = operator new(0x138u);
  if ( v92 != nullptr )
  {
    sub_7FF88C8B6420(v92, 312);
    memset(v92, 0, 0x138u);
    v236 = sub_7FF88C8B1690(v92);
  }
  else
  {
    v236 = 0;
  }
  v91 = v236;
  *(_QWORD *)&qword_7FF88CE163B0 = v236;
  if ( (unsigned __int8)sub_7FF88C87AF10(
                          v236,
                          *(_QWORD *)(a1 + 24),
                          (int)&dword_7FF88CBA5DC0,
                          dword_7FF88CAB0934,
                          aUndefeated,
                          22,
                          0) == 0 )
  {
    v237 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v237, aErrorLbicons3U);
  }
  v94 = operator new(0x138u);
  if ( v94 != nullptr )
  {
    sub_7FF88C8B6420(v94, 312);
    memset(v94, 0, 0x138u);
    v238 = sub_7FF88C8B1690(v94);
  }
  else
  {
    v238 = 0;
  }
  v93 = v238;
  qword_7FF88CE163B8 = v238;
  if ( (unsigned __int8)sub_7FF88C87B5C0(
                          v238,
                          *(_QWORD *)(a1 + 24),
                          (unsigned int)&unk_7FF88CC31150,
                          dword_7FF88CABB810,
                          59648,
                          65,
                          50) == 0 )
  {
    v239 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v239, aErrorVisualsic);
  }
  v96 = operator new(0x138u);
  if ( v96 != nullptr )
  {
    sub_7FF88C8B6420(v96, 312);
    memset(v96, 0, 0x138u);
    v240 = sub_7FF88C8B1690(v96);
  }
  else
  {
    v240 = 0;
  }
  v95 = v240;
  qword_7FF88CE163C0 = v240;
  if ( (unsigned __int8)sub_7FF88C87B5C0(
                          v240,
                          *(_QWORD *)(a1 + 24),
                          (unsigned int)&unk_7FF88CC31150,
                          dword_7FF88CABB810,
                          59649,
                          65,
                          55) == 0 )
  {
    v241 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v241, aErrorPlayersic);
  }
  v98 = operator new(0x138u);
  if ( v98 != nullptr )
  {
    sub_7FF88C8B6420(v98, 312);
    memset(v98, 0, 0x138u);
    v242 = sub_7FF88C8B1690(v98);
  }
  else
  {
    v242 = 0;
  }
  v97 = v242;
  qword_7FF88CE163C8 = v242;
  if ( (unsigned __int8)sub_7FF88C87B5C0(
                          v242,
                          *(_QWORD *)(a1 + 24),
                          (unsigned int)&unk_7FF88CC35D20,
                          dword_7FF88CABBC10,
                          59650,
                          65,
                          62) == 0 )
  {
    v243 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v243, aErrorConfigico);
  }
  v100 = operator new(0x138u);
  if ( v100 != nullptr )
  {
    sub_7FF88C8B6420(v100, 312);
    memset(v100, 0, 0x138u);
    v244 = sub_7FF88C8B1690(v100);
  }
  else
  {
    v244 = 0;
  }
  v99 = v244;
  qword_7FF88CE163D0 = v244;
  if ( (unsigned __int8)sub_7FF88C87B5C0(
                          v244,
                          *(_QWORD *)(a1 + 24),
                          (unsigned int)&unk_7FF88CC39E60,
                          dword_7FF88CABBE10,
                          59651,
                          65,
                          60) == 0 )
  {
    v245 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v245, aErrorMisciconF);
  }
  v102 = operator new(0x138u);
  if ( v102 != nullptr )
  {
    sub_7FF88C8B6420(v102, 312);
    memset(v102, 0, 0x138u);
    v246 = sub_7FF88C8B1690(v102);
  }
  else
  {
    v246 = 0;
  }
  v101 = v246;
  qword_7FF88CE163D8 = v246;
  if ( (unsigned __int8)sub_7FF88C87B5C0(
                          v246,
                          *(_QWORD *)(a1 + 24),
                          (unsigned int)&unk_7FF88CC3DFA0,
                          dword_7FF88CABC010,
                          59652,
                          65,
                          55) == 0 )
  {
    v247 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v247, aErrorLegiticon);
  }
  v104 = operator new(0x138u);
  if ( v104 != nullptr )
  {
    sub_7FF88C8B6420(v104, 312);
    memset(v104, 0, 0x138u);
    v248 = sub_7FF88C8B1690(v104);
  }
  else
  {
    v248 = 0;
  }
  v103 = v248;
  qword_7FF88CE163E0 = v248;
  if ( (unsigned __int8)sub_7FF88C87B5C0(
                          v248,
                          *(_QWORD *)(a1 + 24),
                          (unsigned int)&unk_7FF88CC42050,
                          dword_7FF88CABC210,
                          59648,
                          65,
                          55) == 0 )
  {
    v249 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v249, aErrorVisualcat);
  }
  v106 = operator new(0x138u);
  if ( v106 != nullptr )
  {
    sub_7FF88C8B6420(v106, 312);
    memset(v106, 0, 0x138u);
    v250 = sub_7FF88C8B1690(v106);
  }
  else
  {
    v250 = 0;
  }
  v105 = v250;
  qword_7FF88CE163E8 = v250;
  if ( (unsigned __int8)sub_7FF88C87B5C0(
                          v250,
                          *(_QWORD *)(a1 + 24),
                          (unsigned int)&unk_7FF88CC42050,
                          dword_7FF88CABC210,
                          59649,
                          65,
                          60) == 0 )
  {
    v251 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v251, aErrorVisualcat_0);
  }
  v108 = operator new(0x138u);
  if ( v108 != nullptr )
  {
    sub_7FF88C8B6420(v108, 312);
    memset(v108, 0, 0x138u);
    v252 = sub_7FF88C8B1690(v108);
  }
  else
  {
    v252 = 0;
  }
  v107 = v252;
  qword_7FF88CE163F0 = v252;
  if ( (unsigned __int8)sub_7FF88C87B5C0(
                          v252,
                          *(_QWORD *)(a1 + 24),
                          (unsigned int)&unk_7FF88CC42050,
                          dword_7FF88CABC210,
                          59650,
                          65,
                          72) == 0 )
  {
    v253 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v253, aErrorVisualcat_1);
  }
  v110 = operator new(0x138u);
  if ( v110 != nullptr )
  {
    sub_7FF88C8B6420(v110, 312);
    memset(v110, 0, 0x138u);
    v254 = sub_7FF88C8B1690(v110);
  }
  else
  {
    v254 = 0;
  }
  v109 = v254;
  qword_7FF88CE163F8 = v254;
  if ( (unsigned __int8)sub_7FF88C87B5C0(
                          v254,
                          *(_QWORD *)(a1 + 24),
                          (unsigned int)&unk_7FF88CC42050,
                          dword_7FF88CABC210,
                          59651,
                          65,
                          75) == 0 )
  {
    v255 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v255, aErrorVisualcat_2);
  }
  sub_7FF88C89AE00(a1);
  v112 = operator new(0x138u);
  if ( v112 != nullptr )
  {
    sub_7FF88C8B6420(v112, 312);
    memset(v112, 0, 0x138u);
    v256 = sub_7FF88C8B1690(v112);
  }
  else
  {
    v256 = 0;
  }
  v111 = v256;
  qword_7FF88CE16380 = v256;
  if ( (unsigned __int8)sub_7FF88C87A7B0(v256, *(_QWORD *)(a1 + 24), (unsigned int)aCalibri_1, 16, 1, 6, 1, 700) != 0 )
  {
    v258 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v258, aOkBombtextCrea);
  }
  else
  {
    v113 = qword_7FF88CE16380;
    if ( qword_7FF88CE16380 != 0 )
      v257 = sub_7FF88C8B3050(v113, 1);
    else
      v257 = 0;
    qword_7FF88CE16380 = 0;
  }
  if ( qword_7FF88CE16380 == 0 )
  {
    v259 = sub_7FF88C8A9F60(v58);
    v260 = v259;
    sub_7FF88C5CC2F0(v57, v259, aTahomaBoldTtf);
    sub_7FF88C592D60(v58);
    sub_7FF88C78BF30(v59, 272);
    sub_7FF88C855590((unsigned int)v59, (unsigned int)v57, 36, 64, 1);
    if ( (unsigned __int8)sub_7FF88C8B71D0(v59) != 0 )
    {
      v4 = std::istream::tellg(v59, v114);
      v60 = sub_7FF88C5E82A0(v4);
      std::istream::seekg((std::istream *)v59, 0, 0);
      sub_7FF88C78BFB0(v61, 32);
      v5 = sub_7FF88C591320(v115);
      sub_7FF88C78AF70(v61, v60, v5);
      v6 = (char *)sub_7FF88C78C1E0(v61);
      v116 = std::istream::read((std::istream *)v59, v6, v60);
      if ( (unsigned __int8)std::ios_base::operator bool((std::istream *)((char *)v116 + *(int *)(*(_QWORD *)v116 + 4LL))) != 0 )
      {
        sub_7FF88C8B27C0(&unk_7FF88CE164D0, v61);
        v118 = operator new(0x138u);
        if ( v118 != nullptr )
        {
          sub_7FF88C8B6420(v118, 312);
          memset(v118, 0, 0x138u);
          v261 = sub_7FF88C8B1690(v118);
        }
        else
        {
          v261 = 0;
        }
        v117 = v261;
        qword_7FF88CE16380 = v261;
        v262 = sub_7FF88C78C1E0(v61);
        v263 = *(_QWORD *)(a1 + 24);
        if ( (unsigned __int8)sub_7FF88C87B1B0(qword_7FF88CE16380, v263, v262, v60, 16, 0, 1) != 0 )
        {
          v266 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v266, aOkBombtextCrea_0);
        }
        else
        {
          v264 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v264, aErrorBombtextT);
          v119 = qword_7FF88CE16380;
          if ( qword_7FF88CE16380 != 0 )
            v265 = sub_7FF88C8B3050(v119, 1);
          else
            v265 = 0;
          qword_7FF88CE16380 = 0;
        }
      }
      sub_7FF88C8B6A90(v59);
      sub_7FF88C707030(v61);
    }
    if ( qword_7FF88CE16380 == 0 )
    {
      v267 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      sub_7FF88C7A9E10(v267, aErrorTahomaBol);
      v121 = operator new(0x138u);
      if ( v121 != nullptr )
      {
        sub_7FF88C8B6420(v121, 312);
        memset(v121, 0, 0x138u);
        v268 = sub_7FF88C8B1690(v121);
      }
      else
      {
        v268 = 0;
      }
      v120 = v268;
      qword_7FF88CE16380 = v268;
      sub_7FF88C87A7B0(v268, *(_QWORD *)(a1 + 24), (unsigned int)aTahoma, 16, 1, 6, 1, 0);
    }
    sub_7FF88C78B4D0(v59);
    sub_7FF88C592D60(v57);
  }
  v269 = sub_7FF88C8A9F60(v63);
  v270 = v269;
  sub_7FF88C5CC2F0(v62, v269, aVerdanabTtf);
  sub_7FF88C592D60(v63);
  sub_7FF88C78BF30(v64, 272);
  sub_7FF88C855590((unsigned int)v64, (unsigned int)v62, 36, 64, 1);
  if ( (unsigned __int8)sub_7FF88C8B71D0(v64) != 0 )
  {
    v7 = std::istream::tellg(v64, v122);
    v65 = sub_7FF88C5E82A0(v7);
    std::istream::seekg((std::istream *)v64, 0, 0);
    sub_7FF88C8B75F0(&unk_7FF88CE16488, v65);
    v8 = (char *)sub_7FF88C78C1E0(&unk_7FF88CE16488);
    v123 = std::istream::read((std::istream *)v64, v8, v65);
    if ( (unsigned __int8)std::ios_base::operator bool((std::istream *)((char *)v123 + *(int *)(*(_QWORD *)v123 + 4LL))) != 0 )
    {
      v66 = 9;
      v125 = operator new(0x138u);
      if ( v125 != nullptr )
      {
        sub_7FF88C8B6420(v125, 312);
        memset(v125, 0, 0x138u);
        v271 = sub_7FF88C8B1690(v125);
      }
      else
      {
        v271 = 0;
      }
      v124 = v271;
      qword_7FF88CE16408 = v271;
      v272 = sub_7FF88C78C1E0(&unk_7FF88CE16488);
      v273 = *(_QWORD *)(a1 + 24);
      if ( (unsigned __int8)sub_7FF88C87B1B0(qword_7FF88CE16408, v273, v272, v65, v66, 1, 1) != 0 )
      {
        v275 = sub_7FF88C593A30(&unk_7FF88CE0D220);
        sub_7FF88C7A9E10(v275, "[ok] FontTestFont created from verdanab.ttf at %dpx", v66);
      }
      else
      {
        v274 = sub_7FF88C593A30(&unk_7FF88CE0D220);
        sub_7FF88C7A9E10(v274, aErrorFonttestf);
      }
    }
    else
    {
      sub_7FF88C714FD0(&unk_7FF88CE16488);
    }
    sub_7FF88C8B6A90(v64);
  }
  else
  {
    v276 = sub_7FF88C8A9F60(v68);
    v277 = v276;
    sub_7FF88C5CC2F0(v67, v276, aTahomaBoldTtf_0);
    sub_7FF88C592D60(v68);
    sub_7FF88C78BF30(v69, 272);
    sub_7FF88C855590((unsigned int)v69, (unsigned int)v67, 36, 64, 1);
    if ( (unsigned __int8)sub_7FF88C8B71D0(v69) != 0 )
    {
      v9 = std::istream::tellg(v69, v126);
      v70 = sub_7FF88C5E82A0(v9);
      std::istream::seekg((std::istream *)v69, 0, 0);
      sub_7FF88C8B75F0(&unk_7FF88CE16488, v70);
      v10 = (char *)sub_7FF88C78C1E0(&unk_7FF88CE16488);
      v127 = std::istream::read((std::istream *)v69, v10, v70);
      if ( (unsigned __int8)std::ios_base::operator bool((std::istream *)((char *)v127 + *(int *)(*(_QWORD *)v127 + 4LL))) != 0 )
      {
        v71 = 20;
        v129 = operator new(0x138u);
        if ( v129 != nullptr )
        {
          sub_7FF88C8B6420(v129, 312);
          memset(v129, 0, 0x138u);
          v278 = sub_7FF88C8B1690(v129);
        }
        else
        {
          v278 = 0;
        }
        v128 = v278;
        qword_7FF88CE16408 = v278;
        v279 = sub_7FF88C78C1E0(&unk_7FF88CE16488);
        v280 = *(_QWORD *)(a1 + 24);
        if ( (unsigned __int8)sub_7FF88C87B1B0(qword_7FF88CE16408, v280, v279, v70, 20, 1, 1) != 0 )
        {
          v283 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v283, "[ok] FontTestFont created from Tahoma-Bold.ttf at %dpx", 20);
        }
        else
        {
          v281 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v281, "[error] FontTestFont (Tahoma-Bold.ttf) FAILED at %dpx", 20);
          v130 = qword_7FF88CE16408;
          if ( qword_7FF88CE16408 != 0 )
            v282 = sub_7FF88C8B3050(v130, 1);
          else
            v282 = 0;
          qword_7FF88CE16408 = 0;
        }
      }
      else
      {
        sub_7FF88C714FD0(&unk_7FF88CE16488);
      }
      sub_7FF88C8B6A90(v69);
    }
    if ( qword_7FF88CE16408 == 0 )
    {
      v284 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      sub_7FF88C7A9E10(v284, aErrorVerdanabT);
      qword_7FF88CE16408 = qword_7FF88CE16368;
    }
    sub_7FF88C78B4D0(v69);
    sub_7FF88C592D60(v67);
  }
  sub_7FF88C78B4D0(v64);
  sub_7FF88C592D60(v62);
  sub_7FF88C714FD0(&unk_7FF88CE16468);
  v132 = operator new(0x138u);
  if ( v132 != nullptr )
  {
    sub_7FF88C8B6420(v132, 312);
    memset(v132, 0, 0x138u);
    v285 = sub_7FF88C8B1690(v132);
  }
  else
  {
    v285 = 0;
  }
  v131 = v285;
  qword_7FF88CE16428 = v285;
  if ( (unsigned __int8)sub_7FF88C87A7B0(v285, *(_QWORD *)(a1 + 24), (unsigned int)aSegoeUiSymbol, 32, 0, 0, 0, 0) != 0 )
  {
    v287 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v287, aOkSegoeiconCre);
  }
  else
  {
    v286 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v286, aErrorSegoeicon);
    qword_7FF88CE16428 = qword_7FF88CE16388;
  }
  v134 = operator new(0x138u);
  if ( v134 != nullptr )
  {
    sub_7FF88C8B6420(v134, 312);
    memset(v134, 0, 0x138u);
    v288 = sub_7FF88C8B1690(v134);
  }
  else
  {
    v288 = 0;
  }
  v133 = v288;
  qword_7FF88CE16430 = v288;
  if ( (unsigned __int8)sub_7FF88C87A7B0(v288, *(_QWORD *)(a1 + 24), (unsigned int)aSegoeUiSymbol_0, 12, 0, 0, 0, 0) != 0 )
  {
    v291 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v291, aOkSegoeiconsma);
  }
  else
  {
    v289 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v289, aErrorSegoeicon_0);
    v135 = qword_7FF88CE16430;
    if ( qword_7FF88CE16430 != 0 )
      v290 = sub_7FF88C8B3050(v135, 1);
    else
      v290 = 0;
    qword_7FF88CE16430 = qword_7FF88CE16388;
  }
  v137 = operator new(0x138u);
  if ( v137 != nullptr )
  {
    sub_7FF88C8B6420(v137, 312);
    memset(v137, 0, 0x138u);
    v292 = sub_7FF88C8B1690(v137);
  }
  else
  {
    v292 = 0;
  }
  v136 = v292;
  qword_7FF88CE16438 = v292;
  if ( (unsigned __int8)sub_7FF88C87A7B0(v292, *(_QWORD *)(a1 + 24), (unsigned int)aSegoeUiSymbol_1, 26, 0, 0, 0, 0) != 0 )
  {
    v294 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v294, aOkSegoeiconcat);
  }
  else
  {
    v293 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v293, aErrorSegoeicon_1);
    qword_7FF88CE16438 = qword_7FF88CE16388;
  }
  v139 = operator new(0x138u);
  if ( v139 != nullptr )
  {
    sub_7FF88C8B6420(v139, 312);
    memset(v139, 0, 0x138u);
    v295 = sub_7FF88C8B1690(v139);
  }
  else
  {
    v295 = 0;
  }
  v138 = v295;
  qword_7FF88CE16440 = v295;
  if ( (unsigned __int8)sub_7FF88C87A7B0(v295, *(_QWORD *)(a1 + 24), (unsigned int)aSegoeUiSymbol_2, 26, 0, 0, 0, 0) != 0 )
  {
    v297 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v297, aOkSegoeiconcat_0);
  }
  else
  {
    v296 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v296, aErrorSegoeicon_2);
    qword_7FF88CE16440 = qword_7FF88CE16388;
  }
  v141 = operator new(0x138u);
  if ( v141 != nullptr )
  {
    sub_7FF88C8B6420(v141, 312);
    memset(v141, 0, 0x138u);
    v298 = sub_7FF88C8B1690(v141);
  }
  else
  {
    v298 = 0;
  }
  v140 = v298;
  qword_7FF88CE16448 = v298;
  if ( (unsigned __int8)sub_7FF88C87A7B0(v298, *(_QWORD *)(a1 + 24), (unsigned int)aSegoeUiSymbol_3, 26, 0, 0, 0, 0) != 0 )
  {
    v300 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v300, aOkSegoeiconcat_1);
  }
  else
  {
    v299 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v299, aErrorSegoeicon_3);
    qword_7FF88CE16448 = qword_7FF88CE16388;
  }
  v143 = operator new(0x138u);
  if ( v143 != nullptr )
  {
    sub_7FF88C8B6420(v143, 312);
    memset(v143, 0, 0x138u);
    v301 = sub_7FF88C8B1690(v143);
  }
  else
  {
    v301 = 0;
  }
  v142 = v301;
  qword_7FF88CE16450 = v301;
  if ( (unsigned __int8)sub_7FF88C87A7B0(v301, *(_QWORD *)(a1 + 24), (unsigned int)aSegoeMdl2Asset, 15, 0, 0, 0, 0) != 0 )
  {
    v303 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v303, aOkMdl2iconCrea);
  }
  else
  {
    v302 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v302, aErrorMdl2iconS);
    qword_7FF88CE16450 = qword_7FF88CE16388;
  }
  v145 = operator new(0x138u);
  if ( v145 != nullptr )
  {
    sub_7FF88C8B6420(v145, 312);
    memset(v145, 0, 0x138u);
    v304 = sub_7FF88C8B1690(v145);
  }
  else
  {
    v304 = 0;
  }
  v144 = v304;
  qword_7FF88CE16458 = v304;
  if ( (unsigned __int8)sub_7FF88C87A7B0(v304, *(_QWORD *)(a1 + 24), (unsigned int)aSegoeMdl2Asset_0, 12, 0, 0, 0, 0) == 0 )
  {
    v146 = qword_7FF88CE16458;
    if ( qword_7FF88CE16458 != 0 )
      v305 = sub_7FF88C8B3050(v146, 1);
    else
      v305 = 0;
    qword_7FF88CE16458 = 0;
    v306 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v306, aErrorSkinfilte);
  }
  v148 = operator new(0x138u);
  if ( v148 != nullptr )
  {
    sub_7FF88C8B6420(v148, 312);
    memset(v148, 0, 0x138u);
    v307 = sub_7FF88C8B1690(v148);
  }
  else
  {
    v307 = 0;
  }
  v147 = v307;
  qword_7FF88CE16460 = v307;
  if ( (unsigned __int8)sub_7FF88C87A7B0(v307, *(_QWORD *)(a1 + 24), (unsigned int)aSegoeMdl2Asset_1, 10, 0, 0, 0, 0) == 0 )
  {
    v149 = qword_7FF88CE16460;
    if ( qword_7FF88CE16460 != 0 )
      v308 = sub_7FF88C8B3050(v149, 1);
    else
      v308 = 0;
    qword_7FF88CE16460 = 0;
    v309 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v309, aErrorFeaturese);
  }
  v310 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  sub_7FF88C7A9E10(v310, aOkFontsCreated);
  sub_7FF88C8A98F0(a1);
  v311 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  return sub_7FF88C7A9E10(v311, aOkRendererObje);
}
