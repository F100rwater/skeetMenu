// address: 0x7ff88c750f00
// name: sub_7FF88C750F00
// callers: ['0x7ff88c75a03e', '0x7ff88cf2e0f4']
// callees: ['0x7ff88c5889b0', '0x7ff88c591570', '0x7ff88c5939a0', '0x7ff88c593a30', '0x7ff88c5e0ec0', '0x7ff88c6025b0', '0x7ff88c635920', '0x7ff88c635e20', '0x7ff88c65d2a0', '0x7ff88c67b510', '0x7ff88c753be0', '0x7ff88c7555f0', '0x7ff88c756600', '0x7ff88c757230', '0x7ff88c7572b0', '0x7ff88c757520', '0x7ff88c7575f0', '0x7ff88c7576d0', '0x7ff88c7577b0', '0x7ff88c757ae0', '0x7ff88c757bf0', '0x7ff88c758f80', '0x7ff88c759280', '0x7ff88c75a1a0', '0x7ff88c75a540', '0x7ff88c75a570', '0x7ff88c75a5b0', '0x7ff88c75a620', '0x7ff88c75ed50', '0x7ff88c75eeb0', '0x7ff88c761940', '0x7ff88c7619c0', '0x7ff88c761a70', '0x7ff88c761f80', '0x7ff88c761fc0', '0x7ff88c7a9e10', '0x7ff88c7aa3d0', '0x7ff88c7aad70', '0x7ff88c8be2d0', '0x7ff88c8bec00', '0x7ff88c8c9de0', '0x7ff88c91e2e0', '0x7ff88c91e410', '0x7ff88c91fd60', '0x7ff88c93f570', '0x7ff88c9759f0', '0x7ff88c983630', '0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d80']

// Hidden C++ exception states: #wind=9
char sub_7FF88C750F00()
{
  char *v0; // rdi
  __int64 i; // rcx
  __int64 v2; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  char v6; // [rsp+30h] [rbp-908h] BYREF
  _BYTE v7[20]; // [rsp+34h] [rbp-904h] BYREF
  __int64 v8; // [rsp+48h] [rbp-8F0h]
  __int64 v9; // [rsp+50h] [rbp-8E8h]
  __int64 v10; // [rsp+58h] [rbp-8E0h]
  HMODULE hModule; // [rsp+60h] [rbp-8D8h]
  __int64 (__fastcall *v12)(_QWORD, _QWORD); // [rsp+68h] [rbp-8D0h]
  __int64 v13; // [rsp+70h] [rbp-8C8h]
  const void *v14; // [rsp+78h] [rbp-8C0h]
  __int64 v15; // [rsp+80h] [rbp-8B8h]
  int v16; // [rsp+88h] [rbp-8B0h]
  __int64 v17; // [rsp+90h] [rbp-8A8h]
  const void *v18; // [rsp+98h] [rbp-8A0h]
  HMODULE ModuleHandleA; // [rsp+A0h] [rbp-898h]
  __int64 (__fastcall *v20)(_QWORD, _QWORD); // [rsp+A8h] [rbp-890h]
  __int64 v21; // [rsp+B0h] [rbp-888h]
  __int64 v22; // [rsp+B8h] [rbp-880h]
  __int64 (__fastcall *v23)(_QWORD, _QWORD); // [rsp+C0h] [rbp-878h]
  __int64 v24; // [rsp+C8h] [rbp-870h]
  const void *v25; // [rsp+D0h] [rbp-868h]
  __int64 v26; // [rsp+D8h] [rbp-860h]
  const void *v27; // [rsp+E0h] [rbp-858h]
  __int64 v28; // [rsp+E8h] [rbp-850h]
  const void *v29; // [rsp+F0h] [rbp-848h]
  __int64 v30; // [rsp+F8h] [rbp-840h]
  __int64 (__fastcall *v31)(_QWORD, _QWORD); // [rsp+100h] [rbp-838h]
  __int64 v32; // [rsp+108h] [rbp-830h]
  int v33; // [rsp+110h] [rbp-828h]
  __int64 v34; // [rsp+118h] [rbp-820h]
  int v35; // [rsp+120h] [rbp-818h]
  __int64 v36; // [rsp+128h] [rbp-810h]
  __int64 v37; // [rsp+130h] [rbp-808h]
  int v38; // [rsp+138h] [rbp-800h]
  int v39; // [rsp+13Ch] [rbp-7FCh]
  const void *v40; // [rsp+140h] [rbp-7F8h]
  __int64 v41; // [rsp+148h] [rbp-7F0h]
  int v42; // [rsp+150h] [rbp-7E8h]
  __int64 v43; // [rsp+158h] [rbp-7E0h]
  _QWORD v44[2]; // [rsp+160h] [rbp-7D8h] BYREF
  _BYTE v45[8]; // [rsp+170h] [rbp-7C8h] BYREF
  int v46; // [rsp+178h] [rbp-7C0h]
  const void *v47; // [rsp+180h] [rbp-7B8h]
  __int64 v48; // [rsp+188h] [rbp-7B0h]
  int v49; // [rsp+190h] [rbp-7A8h]
  __int64 v50; // [rsp+198h] [rbp-7A0h]
  int v51; // [rsp+1A0h] [rbp-798h]
  const void *v52; // [rsp+1A8h] [rbp-790h]
  __int64 v53; // [rsp+1B0h] [rbp-788h]
  __int64 (__fastcall *v54)(_QWORD, _QWORD); // [rsp+1B8h] [rbp-780h]
  __int64 v55; // [rsp+1C0h] [rbp-778h]
  int v56; // [rsp+1C8h] [rbp-770h]
  const void *v57; // [rsp+1D0h] [rbp-768h]
  _QWORD v58[2]; // [rsp+1D8h] [rbp-760h] BYREF
  _BYTE v59[8]; // [rsp+1E8h] [rbp-750h] BYREF
  int v60; // [rsp+1F0h] [rbp-748h]
  int v61; // [rsp+1F4h] [rbp-744h]
  int v62; // [rsp+1F8h] [rbp-740h]
  _BYTE v63[28]; // [rsp+204h] [rbp-734h] BYREF
  _BYTE v64[40]; // [rsp+220h] [rbp-718h] BYREF
  _BYTE *v65; // [rsp+248h] [rbp-6F0h]
  _BYTE v66[40]; // [rsp+250h] [rbp-6E8h] BYREF
  _BYTE *v67; // [rsp+278h] [rbp-6C0h]
  _BYTE v68[40]; // [rsp+280h] [rbp-6B8h] BYREF
  _BYTE *v69; // [rsp+2A8h] [rbp-690h]
  _BYTE v70[40]; // [rsp+2B0h] [rbp-688h] BYREF
  _BYTE *v71; // [rsp+2D8h] [rbp-660h]
  _BYTE v72[40]; // [rsp+2E0h] [rbp-658h] BYREF
  _BYTE *v73; // [rsp+308h] [rbp-630h]
  _BYTE v74[40]; // [rsp+310h] [rbp-628h] BYREF
  _BYTE *v75; // [rsp+338h] [rbp-600h]
  _BYTE v76[40]; // [rsp+340h] [rbp-5F8h] BYREF
  _BYTE *v77; // [rsp+368h] [rbp-5D0h]
  _BYTE v78[40]; // [rsp+370h] [rbp-5C8h] BYREF
  _BYTE *v79; // [rsp+398h] [rbp-5A0h]
  _BYTE v80[40]; // [rsp+3A0h] [rbp-598h] BYREF
  _BYTE *v81; // [rsp+3C8h] [rbp-570h]
  _BYTE v82[40]; // [rsp+3D0h] [rbp-568h] BYREF
  _BYTE *v83; // [rsp+3F8h] [rbp-540h]
  _BYTE v84[40]; // [rsp+400h] [rbp-538h] BYREF
  _BYTE *v85; // [rsp+428h] [rbp-510h]
  _BYTE v86[40]; // [rsp+430h] [rbp-508h] BYREF
  _BYTE *v87; // [rsp+458h] [rbp-4E0h]
  _BYTE v88[40]; // [rsp+460h] [rbp-4D8h] BYREF
  _BYTE *v89; // [rsp+488h] [rbp-4B0h]
  _BYTE v90[40]; // [rsp+490h] [rbp-4A8h] BYREF
  _BYTE *v91; // [rsp+4B8h] [rbp-480h]
  _BYTE v92[40]; // [rsp+4C0h] [rbp-478h] BYREF
  _BYTE *v93; // [rsp+4E8h] [rbp-450h]
  _BYTE v94[40]; // [rsp+4F0h] [rbp-448h] BYREF
  _BYTE *v95; // [rsp+518h] [rbp-420h]
  _BYTE v96[16]; // [rsp+520h] [rbp-418h] BYREF
  _BYTE v97[40]; // [rsp+530h] [rbp-408h] BYREF
  _BYTE *v98; // [rsp+558h] [rbp-3E0h]
  _BYTE v99[40]; // [rsp+560h] [rbp-3D8h] BYREF
  _BYTE *v100; // [rsp+588h] [rbp-3B0h]
  _BYTE v101[16]; // [rsp+590h] [rbp-3A8h] BYREF
  __int128 v102; // [rsp+5A0h] [rbp-398h] BYREF
  __int128 v103; // [rsp+5B0h] [rbp-388h] BYREF
  __int64 v104; // [rsp+5C0h] [rbp-378h]
  char *v105; // [rsp+5C8h] [rbp-370h]
  char *v106; // [rsp+5D0h] [rbp-368h]
  char *v107; // [rsp+5D8h] [rbp-360h]
  char *v108; // [rsp+5E0h] [rbp-358h]
  FARPROC ProcAddress; // [rsp+5E8h] [rbp-350h]
  __int64 (__fastcall *v110)(_QWORD, _QWORD); // [rsp+5F0h] [rbp-348h]
  __int64 v111; // [rsp+5F8h] [rbp-340h]
  const void *v112; // [rsp+600h] [rbp-338h]
  __int64 v113; // [rsp+608h] [rbp-330h]
  __int64 v114; // [rsp+610h] [rbp-328h]
  __int64 v115; // [rsp+618h] [rbp-320h]
  __int64 v116; // [rsp+620h] [rbp-318h]
  __int64 v117; // [rsp+628h] [rbp-310h]
  __int64 v118; // [rsp+630h] [rbp-308h]
  __int64 v119; // [rsp+638h] [rbp-300h]
  __int64 v120; // [rsp+640h] [rbp-2F8h]
  __int64 v121; // [rsp+648h] [rbp-2F0h]
  __int64 v122; // [rsp+650h] [rbp-2E8h]
  __int64 v123; // [rsp+658h] [rbp-2E0h]
  __int64 v124; // [rsp+660h] [rbp-2D8h]
  __int64 v125; // [rsp+668h] [rbp-2D0h]
  __int64 v126; // [rsp+670h] [rbp-2C8h]
  __int64 v127; // [rsp+678h] [rbp-2C0h]
  __int64 v128; // [rsp+680h] [rbp-2B8h]
  const void *v129; // [rsp+688h] [rbp-2B0h]
  char *v130; // [rsp+690h] [rbp-2A8h]
  FARPROC v131; // [rsp+698h] [rbp-2A0h]
  __int64 (__fastcall *v132)(_QWORD, _QWORD); // [rsp+6A0h] [rbp-298h]
  __int64 v133; // [rsp+6A8h] [rbp-290h]
  __int64 (__fastcall *v134)(_QWORD, _QWORD); // [rsp+6B0h] [rbp-288h]
  __int64 v135; // [rsp+6B8h] [rbp-280h]
  __int64 v136; // [rsp+6C0h] [rbp-278h]
  const void *v137; // [rsp+6C8h] [rbp-270h]
  char *v138; // [rsp+6D0h] [rbp-268h]
  char *v139; // [rsp+6D8h] [rbp-260h]
  __int64 v140; // [rsp+6E0h] [rbp-258h]
  __int64 v141; // [rsp+6E8h] [rbp-250h]
  __int64 v142; // [rsp+6F0h] [rbp-248h]
  __int64 v143; // [rsp+6F8h] [rbp-240h]
  __int64 v144; // [rsp+700h] [rbp-238h]
  __int64 v145; // [rsp+708h] [rbp-230h]
  __int64 v146; // [rsp+710h] [rbp-228h]
  __int64 v147; // [rsp+718h] [rbp-220h]
  __int64 v148; // [rsp+720h] [rbp-218h]
  __int64 v149; // [rsp+728h] [rbp-210h]
  __int64 v150; // [rsp+730h] [rbp-208h]
  __int64 v151; // [rsp+738h] [rbp-200h]
  __int64 v152; // [rsp+740h] [rbp-1F8h]
  __int64 v153; // [rsp+748h] [rbp-1F0h]
  __int64 v154; // [rsp+750h] [rbp-1E8h]
  __int64 v155; // [rsp+758h] [rbp-1E0h]
  __int64 v156; // [rsp+760h] [rbp-1D8h]
  __int64 v157; // [rsp+768h] [rbp-1D0h]
  __int64 v158; // [rsp+770h] [rbp-1C8h]
  __int64 v159; // [rsp+778h] [rbp-1C0h]
  __int64 v160; // [rsp+780h] [rbp-1B8h]
  const void *v161; // [rsp+788h] [rbp-1B0h]
  __int64 (__fastcall *v162)(_QWORD, _QWORD); // [rsp+790h] [rbp-1A8h]
  __int64 v163; // [rsp+798h] [rbp-1A0h]
  __int64 v164; // [rsp+7A0h] [rbp-198h]
  __int64 v165; // [rsp+7A8h] [rbp-190h]
  __int64 v166; // [rsp+7B0h] [rbp-188h]
  __int64 v167; // [rsp+7B8h] [rbp-180h]
  __int64 v168; // [rsp+7C0h] [rbp-178h]
  __int64 v169; // [rsp+7C8h] [rbp-170h]
  __int64 v170; // [rsp+7D0h] [rbp-168h]
  __int64 v171; // [rsp+7D8h] [rbp-160h]
  __int64 v172; // [rsp+7E0h] [rbp-158h]
  __int64 v173; // [rsp+7E8h] [rbp-150h]
  __int64 v174; // [rsp+7F0h] [rbp-148h]
  __int64 v175; // [rsp+7F8h] [rbp-140h]
  __int64 v176; // [rsp+800h] [rbp-138h]
  __int64 v177; // [rsp+808h] [rbp-130h]
  __int64 v178; // [rsp+810h] [rbp-128h]
  __int64 v179; // [rsp+818h] [rbp-120h]
  __int64 v180; // [rsp+820h] [rbp-118h]
  __int64 v181; // [rsp+828h] [rbp-110h]
  __int64 v182; // [rsp+830h] [rbp-108h]
  __int64 v183; // [rsp+838h] [rbp-100h]
  __int64 v184; // [rsp+840h] [rbp-F8h]
  __int64 v185; // [rsp+848h] [rbp-F0h]
  __int64 v186; // [rsp+850h] [rbp-E8h]
  __int64 v187; // [rsp+858h] [rbp-E0h]
  __int64 v188; // [rsp+860h] [rbp-D8h]
  __int64 v189; // [rsp+868h] [rbp-D0h]
  __int64 v190; // [rsp+870h] [rbp-C8h]
  __int64 v191; // [rsp+878h] [rbp-C0h]
  __int64 v192; // [rsp+880h] [rbp-B8h]
  __int64 v193; // [rsp+888h] [rbp-B0h]
  __int64 v194; // [rsp+890h] [rbp-A8h]
  __int64 v195; // [rsp+898h] [rbp-A0h]
  __int64 v196; // [rsp+8A0h] [rbp-98h]
  __int64 v197; // [rsp+8A8h] [rbp-90h]
  __int64 (__fastcall *v198)(_QWORD, _QWORD); // [rsp+8B0h] [rbp-88h]
  __int64 v199; // [rsp+8B8h] [rbp-80h]
  __int64 v200; // [rsp+8C0h] [rbp-78h]
  __int64 v201; // [rsp+8C8h] [rbp-70h]
  const void *v202; // [rsp+8D0h] [rbp-68h]
  __int64 v203; // [rsp+8D8h] [rbp-60h]
  __int64 v204; // [rsp+8E0h] [rbp-58h]
  __int64 v205; // [rsp+8E8h] [rbp-50h]
  __int64 v206; // [rsp+8F0h] [rbp-48h]
  __int64 v207; // [rsp+8F8h] [rbp-40h]
  __int64 v208; // [rsp+900h] [rbp-38h]
  __int64 v209; // [rsp+908h] [rbp-30h]
  __int64 v210; // [rsp+910h] [rbp-28h]

  v0 = &v6;
  for ( i = 574; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEAF5F3);
  memset(v7, 0, 1u);
  sub_7FF88C7AAD70(qword_7FF88CE0D2B8);
  v2 = sub_7FF88C635E20(&unk_7FF88CC5A2F8);
  sub_7FF88C8C9DE0(v2);
  sub_7FF88C8BE2D0();
  sub_7FF88C8BEC00();
  sub_7FF88C91FD60();
  sub_7FF88C67B510();
  if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
  {
    v104 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    v105 = aOn_0;
    v106 = aOn_1;
    v107 = aOn_2;
    v108 = aOn_3;
    sub_7FF88C7A9E10(
      v104,
      "[init] hooks: world modulation=%s, glow=%s, view overrides=%s, item dump=%s",
      aOn_3,
      aOn_2,
      aOn_1,
      aOn_0);
  }
  if ( (unsigned __int8)sub_7FF88C635920(&unk_7FF88CC5A2F8) == 0
    || *(_QWORD *)(sub_7FF88C635E20(&unk_7FF88CC5A2F8) + 8) == 0 )
  {
    return sub_7FF88C75A5B0(v7, aEntitySystemUn);
  }
  qword_7FF88CE0CAD0 = sub_7FF88C75A1A0();
  if ( qword_7FF88CE0CAD0 == 0 )
    return sub_7FF88C75A5B0(v7, aCreatedummyswa);
  v8 = sub_7FF88C75A540(qword_7FF88CE0CAD0);
  v9 = *(_QWORD *)(v8 + 64);
  v10 = *(_QWORD *)(v8 + 104);
  hModule = GetModuleHandleA(aClientDll_27);
  if ( hModule != nullptr )
    ProcAddress = GetProcAddress(hModule, aCreateinterfac_0);
  else
    ProcAddress = nullptr;
  v12 = (__int64 (__fastcall *)(_QWORD, _QWORD))ProcAddress;
  if ( ProcAddress != nullptr )
  {
    v110 = v12;
    v111 = v12(aSource2client0, 0);
  }
  else
  {
    v111 = 0;
  }
  v13 = v111;
  if ( v111 != 0 )
    v112 = *(const void **)(*(_QWORD *)v13 + 288LL);
  else
    v112 = nullptr;
  v14 = v112;
  v113 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  v65 = v64;
  v114 = sub_7FF88C591570(v64, a488b0d8b10E845);
  v115 = v114;
  v116 = v114;
  v67 = v66;
  v117 = sub_7FF88C591570(v66, aClientDll_28);
  v118 = v117;
  v15 = sub_7FF88C7AA3D0(v113, v117, v116);
  if ( v15 != 0 )
  {
    v16 = *(_DWORD *)(v15 + 3);
    qword_7FF88CE0CE30 = v15 + v16 + 7;
    v119 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    v120 = qword_7FF88CE0CE30;
    sub_7FF88C7A9E10(v119, "[input] CCSGOInput storage=%p", (const void *)qword_7FF88CE0CE30);
  }
  else
  {
    v121 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    v69 = v68;
    v122 = sub_7FF88C591570(v68, aE8488b56488bC8);
    v123 = v122;
    v124 = v122;
    v71 = v70;
    v125 = sub_7FF88C591570(v70, aClientDll_29);
    v126 = v125;
    v17 = sub_7FF88C7AA3D0(v121, v125, v124);
    if ( v17 != 0 )
      v127 = v17 + *(int *)(v17 + 1) + 5;
    else
      v127 = 0;
    v18 = (const void *)v127;
    if ( (unsigned __int8)sub_7FF88C753BE0(v127, aClientDll_30) != 0 )
      qword_7FF88CE0CE28 = (__int64)v18;
    v128 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    v129 = v18;
    if ( qword_7FF88CE0CE28 != 0 )
      v130 = aOk_13;
    else
      v130 = aFailed_10;
    sub_7FF88C7A9E10(v128, "[input] CCSGOInput getter pattern %s @ %p", v130, v129);
  }
  ModuleHandleA = GetModuleHandleA(aScenesystemDll);
  if ( ModuleHandleA != nullptr )
    v131 = GetProcAddress(ModuleHandleA, aCreateinterfac_1);
  else
    v131 = nullptr;
  v20 = (__int64 (__fastcall *)(_QWORD, _QWORD))v131;
  if ( v131 != nullptr )
  {
    v132 = v20;
    v133 = v20(aScenesystem002, 0);
  }
  else
  {
    v133 = 0;
  }
  qword_7FF88CE0CAC8 = v133;
  v21 = 0;
  if ( v133 != 0 )
  {
    v22 = *(_QWORD *)qword_7FF88CE0CAC8;
    v23 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v22 + 136);
    if ( v23 != nullptr )
    {
      v134 = v23;
      v135 = v23(qword_7FF88CE0CAC8, aAnimatablescen);
    }
    else
    {
      v135 = 0;
    }
    v24 = v135;
    if ( v135 != 0 )
      v21 = *(_QWORD *)(*(_QWORD *)v24 + 32LL);
  }
  v136 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  v137 = v14;
  if ( v14 != nullptr )
    v138 = aOk_14;
  else
    v138 = aFailed_11;
  sub_7FF88C7A9E10(v136, "[custom models] frame-stage target %s @ %p", v138, v137);
  if ( v14 != nullptr && v21 != 0 )
  {
    if ( (unsigned int)sub_7FF88C761940() != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_7FF88CE0CAD0 + 16LL))(qword_7FF88CE0CAD0);
      qword_7FF88CE0CAD0 = 0;
      return sub_7FF88C75A5B0(v7, aMhInitializeFa);
    }
    else
    {
      sub_7FF88C65D2A0();
      if ( (unsigned int)sub_7FF88C761A70(v9, sub_7FF88C756600, &qword_7FF88CE0CD78) != 0
        || (unsigned int)sub_7FF88C761A70(v10, sub_7FF88C757230, &qword_7FF88CE0CD80) != 0
        || (unsigned int)sub_7FF88C761A70(v14, sub_7FF88C7572B0, &qword_7FF88CE0CD88) != 0
        || (unsigned int)sub_7FF88C761A70(v21, sub_7FF88C757520, &qword_7FF88CE0CD90) != 0 )
      {
        sub_7FF88C7619C0();
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_7FF88CE0CAD0 + 16LL))(qword_7FF88CE0CAD0);
        qword_7FF88CE0CAD0 = 0;
        return sub_7FF88C75A5B0(v7, aMhCreatehookFa);
      }
      else
      {
        v140 = sub_7FF88C593A30(&unk_7FF88CE0D220);
        sub_7FF88C7A9E10(v140, "[custom models] frame-stage hook CREATED @ %p", v14);
        v25 = nullptr;
        v141 = sub_7FF88C593A30(&unk_7FF88CE0D220);
        v73 = v72;
        v142 = sub_7FF88C591570(v72, aE8F30f10Be488b);
        v143 = v142;
        v144 = v142;
        v75 = v74;
        v145 = sub_7FF88C591570(v74, aClientDll_31);
        v146 = v145;
        v147 = sub_7FF88C7AA3D0(v141, v145, v144);
        v26 = v147;
        if ( v147 != 0 )
        {
          v25 = (const void *)(v26 + *(int *)(v26 + 1) + 5);
          if ( (unsigned int)sub_7FF88C761A70(v25, sub_7FF88C91E2E0, &qword_7FF88CE0CDF8) != 0 )
            v25 = nullptr;
        }
        v27 = nullptr;
        v148 = sub_7FF88C593A30(&unk_7FF88CE0D220);
        v77 = v76;
        v149 = sub_7FF88C591570(v76, aE84533F684C00f);
        v150 = v149;
        v151 = v149;
        v79 = v78;
        v152 = sub_7FF88C591570(v78, aClientDll_32);
        v153 = v152;
        v154 = sub_7FF88C7AA3D0(v148, v152, v151);
        v28 = v154;
        if ( v154 != 0 )
          v27 = (const void *)(v28 + *(int *)(v28 + 1) + 5);
        if ( v27 != nullptr && (unsigned int)sub_7FF88C761A70(v27, sub_7FF88C91E410, &qword_7FF88CE0CE00) != 0 )
          v27 = nullptr;
        v155 = sub_7FF88C593A30(&unk_7FF88CE0D220);
        v81 = v80;
        v156 = sub_7FF88C591570(v80, a4585C90f8e4c8b);
        v157 = v156;
        v158 = v156;
        v83 = v82;
        v159 = sub_7FF88C591570(v82, aScenesystemDll_0);
        v160 = v159;
        v161 = (const void *)sub_7FF88C7AA3D0(v155, v159, v158);
        v29 = v161;
        if ( v161 == nullptr && qword_7FF88CE0CAC8 != 0 )
        {
          v30 = *(_QWORD *)qword_7FF88CE0CAC8;
          v31 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v30 + 136);
          if ( v31 != nullptr )
          {
            v162 = v31;
            v163 = v31(qword_7FF88CE0CAC8, aSkyboxsceneobj);
          }
          else
          {
            v163 = 0;
          }
          v32 = v163;
          if ( v163 != 0 )
            v29 = *(const void **)(*(_QWORD *)v32 + 8LL);
        }
        if ( v29 != nullptr )
        {
          v33 = sub_7FF88C761A70(v29, sub_7FF88C7575F0, &qword_7FF88CE0CD98);
          if ( v33 != 0 )
            v29 = nullptr;
          v164 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v164, "[sky] active DrawSkyboxArray create=%d target=%p", v33, v29);
        }
        else
        {
          v165 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v165, aSkyActiveDraws_0);
        }
        v166 = sub_7FF88C593A30(&unk_7FF88CE0D220);
        v85 = v84;
        v167 = sub_7FF88C591570(v84, a8b028901F20f10);
        v168 = v167;
        v169 = v167;
        v87 = v86;
        v170 = sub_7FF88C591570(v86, aScenesystemDll_1);
        v171 = v170;
        v172 = sub_7FF88C7AA3D0(v166, v170, v169);
        v34 = v172;
        if ( v172 != 0 )
        {
          v35 = sub_7FF88C761A70(v34, sub_7FF88C757BF0, &qword_7FF88CE0CDB8);
          if ( v35 != 0 )
            v34 = 0;
        }
        v36 = 0;
        v173 = sub_7FF88C593A30(&unk_7FF88CE0D220);
        v89 = v88;
        v174 = sub_7FF88C591570(v88, aE8440f285c2460);
        v175 = v174;
        v176 = v174;
        v91 = v90;
        v177 = sub_7FF88C591570(v90, aScenesystemDll_2);
        v178 = v177;
        v179 = sub_7FF88C7AA3D0(v173, v177, v176);
        v37 = v179;
        if ( v179 != 0 )
        {
          v38 = *(_DWORD *)(v37 + 1);
          v36 = v37 + v38 + 5;
          v39 = sub_7FF88C761A70(v36, sub_7FF88C757AE0, &qword_7FF88CE0CDC0);
          if ( v39 != 0 )
            v36 = 0;
        }
        v40 = nullptr;
        v180 = sub_7FF88C593A30(&unk_7FF88CE0D220);
        v93 = v92;
        v181 = sub_7FF88C591570(v92, off_7FF88CAAF950);
        v182 = v181;
        v183 = v181;
        v95 = v94;
        v184 = sub_7FF88C591570(v94, aClientDll_33);
        v185 = v184;
        v41 = sub_7FF88C7AA3D0(v180, v184, v183);
        if ( v41 != 0 )
        {
          v42 = *(_DWORD *)(v41 + 7);
          v43 = v41 + v42 + 11;
          v40 = (const void *)sub_7FF88C75A570(v41 + v42 + 131);
          v186 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v186, "[view] OverrideView lea=0x%llX table=0x%llX fn=0x%llX", v41, v43, v40);
        }
        if ( v40 == nullptr )
        {
          v44[0] = off_7FF88CAAF988;
          v44[1] = off_7FF88CAAF9C0;
          v102 = *(_OWORD *)sub_7FF88C5E0EC0(v96, v44, v45);
          v40 = (const void *)sub_7FF88C75ED50(aClientDll_34, &v102, 0);
        }
        if ( v40 != nullptr )
        {
          v46 = sub_7FF88C761A70(v40, sub_7FF88C758F80, &qword_7FF88CE0CDA0);
          if ( v46 != 0 )
            v40 = nullptr;
          v187 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v187, "[view] OverrideView create=%d target=%p", v46, v40);
        }
        else
        {
          v188 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v188, aViewOverridevi_1);
        }
        v47 = nullptr;
        v189 = sub_7FF88C593A30(&unk_7FF88CE0D220);
        v98 = v97;
        v190 = sub_7FF88C591570(v97, a488d0548890748);
        v191 = v190;
        v192 = v190;
        v100 = v99;
        v193 = sub_7FF88C591570(v99, aScenesystemDll_3);
        v194 = v193;
        v195 = sub_7FF88C7AA3D0(v189, v193, v192);
        v48 = v195;
        if ( v195 != 0 )
        {
          v49 = *(_DWORD *)(v48 + 3);
          v50 = v48 + v49 + 7;
          v47 = (const void *)sub_7FF88C75A570(v48 + v49 + 15);
        }
        if ( v47 != nullptr )
        {
          v51 = sub_7FF88C761A70(v47, sub_7FF88C7576D0, &qword_7FF88CE0CDA8);
          if ( v51 != 0 )
            v47 = nullptr;
          v196 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v196, "[world] DrawSceneObject create=%d target=%p", v51, v47);
        }
        else
        {
          v197 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v197, aWorldDrawscene_0);
        }
        v52 = nullptr;
        if ( qword_7FF88CE0CAC8 != 0 )
        {
          v53 = *(_QWORD *)qword_7FF88CE0CAC8;
          v54 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v53 + 136);
          if ( v54 != nullptr )
          {
            v198 = v54;
            v199 = v54(qword_7FF88CE0CAC8, aBasesceneobjec);
          }
          else
          {
            v199 = 0;
          }
          v55 = v199;
          if ( v199 != 0 )
            v52 = *(const void **)(*(_QWORD *)v55 + 8LL);
        }
        if ( v52 != nullptr )
        {
          v56 = sub_7FF88C761A70(v52, sub_7FF88C7577B0, &qword_7FF88CE0CDB0);
          if ( v56 != 0 )
            v52 = nullptr;
          v200 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v200, "[world] BaseDrawArray create=%d target=%p", v56, v52);
        }
        else
        {
          v201 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v201, aWorldBasedrawa_0);
        }
        v58[0] = off_7FF88CAAFA08;
        v58[1] = off_7FF88CAAFA40;
        v103 = *(_OWORD *)sub_7FF88C5E0EC0(v101, v58, v59);
        v202 = (const void *)sub_7FF88C75ED50(aClientDll_35, &v103, 0);
        v57 = v202;
        if ( v202 != nullptr )
        {
          v60 = sub_7FF88C761A70(v57, sub_7FF88C759280, &qword_7FF88CE0CDE8);
          if ( v60 != 0 )
            v57 = nullptr;
          v203 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v203, "[view] CalcViewmodel create=%d target=%p", v60, v57);
        }
        else
        {
          v204 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v204, aViewCalcviewmo_0);
        }
        if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
        {
          v205 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v205, "[glow] Apply=%p Should=%p", v25, v27);
        }
        sub_7FF88C7555F0();
        if ( (unsigned int)sub_7FF88C761F80(v9) != 0
          || (unsigned int)sub_7FF88C761F80(v10) != 0
          || (unsigned int)sub_7FF88C761F80(v14) != 0
          || (unsigned int)sub_7FF88C761F80(v21) != 0 )
        {
          sub_7FF88C761FC0(0);
          sub_7FF88C7619C0();
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_7FF88CE0CAD0 + 16LL))(qword_7FF88CE0CAD0);
          qword_7FF88CE0CAD0 = 0;
          return sub_7FF88C75A5B0(v7, aMhEnablehookFa);
        }
        else
        {
          v206 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          sub_7FF88C7A9E10(v206, "[custom models] frame-stage hook ENABLED @ %p", v14);
          if ( v25 != nullptr )
          {
            v61 = sub_7FF88C761F80(v25);
            if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
            {
              v207 = sub_7FF88C593A30(&unk_7FF88CE0D220);
              sub_7FF88C7A9E10(v207, "[glow] Apply hook enable=%d", v61);
            }
          }
          if ( v27 != nullptr )
          {
            v62 = sub_7FF88C761F80(v27);
            if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
            {
              v208 = sub_7FF88C593A30(&unk_7FF88CE0D220);
              sub_7FF88C7A9E10(v208, "[glow] Should hook enable=%d", v62);
            }
          }
          memset(v63, 0, 1u);
          sub_7FF88C75A620(v63, v29, aDrawskyboxarra);
          sub_7FF88C75A620(v63, v34, aDrawlightscene);
          sub_7FF88C75A620(v63, v36, aLightsceneobje);
          sub_7FF88C75A620(v63, v40, aOverrideview);
          sub_7FF88C75A620(v63, v47, aDrawsceneobjec);
          sub_7FF88C75A620(v63, v52, aBasedrawarray);
          sub_7FF88C75A620(v63, v57, aCalcviewmodel);
          sub_7FF88C983630();
          sub_7FF88C93F570();
          sub_7FF88C5889B0();
          if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
          {
            v209 = sub_7FF88C593A30(&unk_7FF88CE0D220);
            v5 = sub_7FF88C9759F0();
            v210 = sub_7FF88C75EEB0(v5);
            sub_7FF88C7A9E10(v209, "[skybox] System initialized with %zu skyboxes", v210);
          }
          LOBYTE(v4) = 1;
          sub_7FF88C6025B0(&unk_7FF88CE0CAD8, v4, 3);
          return 1;
        }
      }
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_7FF88CE0CAD0 + 16LL))(qword_7FF88CE0CAD0);
    qword_7FF88CE0CAD0 = 0;
    if ( v14 != nullptr )
      v139 = aGenerateprimit;
    else
      v139 = aEntitysystemfr;
    return sub_7FF88C75A5B0(v7, v139);
  }
}
