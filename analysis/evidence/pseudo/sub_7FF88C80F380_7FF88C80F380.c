// address: 0x7ff88c80f380
// name: sub_7FF88C80F380
// callers: ['0x7ff88c756c7b', '0x7ff88cf3617c']
// callees: ['0x7ff88c591570', '0x7ff88c592d60', '0x7ff88c593880', '0x7ff88c5938c0', '0x7ff88c593a30', '0x7ff88c59a420', '0x7ff88c59b2f0', '0x7ff88c5d8d30', '0x7ff88c5dbea0', '0x7ff88c5dff40', '0x7ff88c5e5a30', '0x7ff88c5e8120', '0x7ff88c5fe420', '0x7ff88c62b030', '0x7ff88c62b0f0', '0x7ff88c62b3a0', '0x7ff88c62b440', '0x7ff88c62b4e0', '0x7ff88c6306f0', '0x7ff88c6358e0', '0x7ff88c635dc0', '0x7ff88c651670', '0x7ff88c6583f0', '0x7ff88c69f2b0', '0x7ff88c7aa260', '0x7ff88c818f60', '0x7ff88c83cb40', '0x7ff88c83cbe0', '0x7ff88c83cc40', '0x7ff88c83cd00', '0x7ff88c83ce70', '0x7ff88c83ceb0', '0x7ff88c83d160', '0x7ff88c83d1e0', '0x7ff88c83d290', '0x7ff88c83d2d0', '0x7ff88c83d300', '0x7ff88c83d330', '0x7ff88c83d390', '0x7ff88c83d490', '0x7ff88c83d540', '0x7ff88c83db90', '0x7ff88c83dbc0', '0x7ff88c83ddc0', '0x7ff88c83de10', '0x7ff88c83dea0', '0x7ff88c83df00', '0x7ff88c83e000', '0x7ff88c83e320', '0x7ff88c83e360', '0x7ff88c83e450', '0x7ff88c83e4b0', '0x7ff88c83e830', '0x7ff88c853c50', '0x7ff88c853e80', '0x7ff88c85ab20', '0x7ff88c85aec0', '0x7ff88c879f00', '0x7ff88c87a0a0', '0x7ff88c87a0d0', '0x7ff88c87a100', '0x7ff88c8a0c90', '0x7ff88c8a2610', '0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d80', '0x7ff88c9876d0', '0x7ff88c987730']

// Hidden C++ exception states: #wind=13
__int64 sub_7FF88C80F380()
{
  _DWORD *v0; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  unsigned __int64 v3; // rax
  float v4; // xmm1_4
  int v5; // eax
  float v6; // xmm0_4
  __int64 v7; // rax
  float *v8; // rax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  float *v15; // rax
  float *v16; // rax
  float *v17; // rax
  float *v18; // rax
  int v19; // edx
  int v20; // r8d
  int v21; // edx
  int v22; // r8d
  int v23; // edx
  int v24; // r8d
  int v25; // r8d
  int v26; // r9d
  int v27; // r8d
  int v28; // r9d
  _DWORD *v29; // [rsp+50h] [rbp-B38h] BYREF
  _BYTE v30[48]; // [rsp+58h] [rbp-B30h] BYREF
  __int64 v31[4]; // [rsp+88h] [rbp-B00h] BYREF
  __int64 v32[4]; // [rsp+A8h] [rbp-AE0h] BYREF
  __int64 v33; // [rsp+C8h] [rbp-AC0h] BYREF
  int v34; // [rsp+D4h] [rbp-AB4h]
  unsigned int v35; // [rsp+D8h] [rbp-AB0h]
  ULONGLONG TickCount64; // [rsp+E0h] [rbp-AA8h]
  struct _SYSTEMTIME SystemTime; // [rsp+F8h] [rbp-A90h] BYREF
  int v38; // [rsp+114h] [rbp-A74h]
  char v39; // [rsp+118h] [rbp-A70h]
  int v40; // [rsp+11Ch] [rbp-A6Ch]
  int v41; // [rsp+120h] [rbp-A68h]
  _BYTE v42[48]; // [rsp+138h] [rbp-A50h] BYREF
  _BYTE v43[48]; // [rsp+168h] [rbp-A20h] BYREF
  _BYTE v44[48]; // [rsp+198h] [rbp-9F0h] BYREF
  _BYTE v45[48]; // [rsp+1C8h] [rbp-9C0h] BYREF
  _BYTE v46[48]; // [rsp+1F8h] [rbp-990h] BYREF
  _BYTE v47[48]; // [rsp+228h] [rbp-960h] BYREF
  _BYTE v48[28]; // [rsp+258h] [rbp-930h] BYREF
  int v49; // [rsp+274h] [rbp-914h]
  __int64 v50; // [rsp+278h] [rbp-910h]
  _BYTE v51[56]; // [rsp+280h] [rbp-908h] BYREF
  _BYTE v52[32]; // [rsp+2B8h] [rbp-8D0h] BYREF
  _BYTE v53[60]; // [rsp+2D8h] [rbp-8B0h] BYREF
  int v54[9]; // [rsp+314h] [rbp-874h] BYREF
  _BYTE v55[48]; // [rsp+338h] [rbp-850h] BYREF
  _BYTE v56[44]; // [rsp+368h] [rbp-820h] BYREF
  _BYTE v57[28]; // [rsp+394h] [rbp-7F4h] BYREF
  _BYTE v58[44]; // [rsp+3B0h] [rbp-7D8h] BYREF
  int v59; // [rsp+3DCh] [rbp-7ACh]
  int v60; // [rsp+3E0h] [rbp-7A8h]
  char v61; // [rsp+3E4h] [rbp-7A4h]
  char v62; // [rsp+3E5h] [rbp-7A3h]
  char v63; // [rsp+3E6h] [rbp-7A2h]
  int v64; // [rsp+3E8h] [rbp-7A0h]
  int v65; // [rsp+3ECh] [rbp-79Ch]
  int v66; // [rsp+3F0h] [rbp-798h]
  char v67; // [rsp+3F4h] [rbp-794h]
  _BYTE v68[44]; // [rsp+400h] [rbp-788h] BYREF
  unsigned int v69; // [rsp+42Ch] [rbp-75Ch]
  int v70; // [rsp+430h] [rbp-758h]
  char v71; // [rsp+434h] [rbp-754h]
  char v72; // [rsp+435h] [rbp-753h]
  char v73; // [rsp+436h] [rbp-752h]
  int v74; // [rsp+438h] [rbp-750h]
  int v75; // [rsp+43Ch] [rbp-74Ch]
  int v76; // [rsp+440h] [rbp-748h]
  char v77; // [rsp+444h] [rbp-744h]
  _BYTE v78[48]; // [rsp+458h] [rbp-730h] BYREF
  _BYTE v79[48]; // [rsp+488h] [rbp-700h] BYREF
  _BYTE v80[48]; // [rsp+4B8h] [rbp-6D0h] BYREF
  _BYTE v81[48]; // [rsp+4E8h] [rbp-6A0h] BYREF
  _BYTE v82[56]; // [rsp+518h] [rbp-670h] BYREF
  _BYTE v83[44]; // [rsp+550h] [rbp-638h] BYREF
  int v84; // [rsp+57Ch] [rbp-60Ch]
  int v85; // [rsp+580h] [rbp-608h]
  char v86; // [rsp+584h] [rbp-604h]
  char v87; // [rsp+585h] [rbp-603h]
  char v88; // [rsp+586h] [rbp-602h]
  int v89; // [rsp+588h] [rbp-600h]
  int v90; // [rsp+58Ch] [rbp-5FCh]
  int v91; // [rsp+590h] [rbp-5F8h]
  char v92; // [rsp+594h] [rbp-5F4h]
  _BYTE v93[44]; // [rsp+5A0h] [rbp-5E8h] BYREF
  int v94; // [rsp+5CCh] [rbp-5BCh]
  int v95; // [rsp+5D0h] [rbp-5B8h]
  char v96; // [rsp+5D4h] [rbp-5B4h]
  char v97; // [rsp+5D5h] [rbp-5B3h]
  char v98; // [rsp+5D6h] [rbp-5B2h]
  int v99; // [rsp+5D8h] [rbp-5B0h]
  int v100; // [rsp+5DCh] [rbp-5ACh]
  int v101; // [rsp+5E0h] [rbp-5A8h]
  char v102; // [rsp+5E4h] [rbp-5A4h]
  int v103; // [rsp+5F0h] [rbp-598h]
  int v104; // [rsp+5F4h] [rbp-594h]
  int v105; // [rsp+5F8h] [rbp-590h]
  _DWORD v106[7]; // [rsp+604h] [rbp-584h] BYREF
  float v107; // [rsp+620h] [rbp-568h]
  float v108; // [rsp+624h] [rbp-564h]
  float v109; // [rsp+628h] [rbp-560h]
  float v110; // [rsp+62Ch] [rbp-55Ch]
  float v111[5]; // [rsp+634h] [rbp-554h] BYREF
  _BYTE *v112; // [rsp+648h] [rbp-540h]
  __int64 v113; // [rsp+650h] [rbp-538h]
  __int64 v114; // [rsp+658h] [rbp-530h]
  __int64 v115; // [rsp+660h] [rbp-528h]
  float v116[8]; // [rsp+678h] [rbp-510h] BYREF
  _BYTE v117[16]; // [rsp+698h] [rbp-4F0h] BYREF
  _BYTE *v118; // [rsp+6A8h] [rbp-4E0h]
  __int64 v119; // [rsp+6B0h] [rbp-4D8h]
  __int64 v120; // [rsp+6B8h] [rbp-4D0h]
  __int64 v121; // [rsp+6C0h] [rbp-4C8h]
  float v122; // [rsp+6C8h] [rbp-4C0h]
  int v123[4]; // [rsp+6D4h] [rbp-4B4h] BYREF
  float v124; // [rsp+6E4h] [rbp-4A4h]
  float v125; // [rsp+6E8h] [rbp-4A0h]
  float v126; // [rsp+6ECh] [rbp-49Ch]
  int v127; // [rsp+6F0h] [rbp-498h]
  float v128[8]; // [rsp+704h] [rbp-484h] BYREF
  float v129[4]; // [rsp+724h] [rbp-464h] BYREF
  int v130; // [rsp+734h] [rbp-454h]
  unsigned __int64 v131[4]; // [rsp+748h] [rbp-440h] BYREF
  unsigned __int64 v132[4]; // [rsp+768h] [rbp-420h] BYREF
  _BYTE v133[28]; // [rsp+788h] [rbp-400h] BYREF
  float v134; // [rsp+7A4h] [rbp-3E4h]
  unsigned __int64 j; // [rsp+7A8h] [rbp-3E0h]
  float v136; // [rsp+7B0h] [rbp-3D8h]
  unsigned __int64 k; // [rsp+7B8h] [rbp-3D0h]
  __int64 v138; // [rsp+7C0h] [rbp-3C8h]
  float v139; // [rsp+7C8h] [rbp-3C0h]
  float v140; // [rsp+7CCh] [rbp-3BCh]
  int *v141; // [rsp+7D0h] [rbp-3B8h]
  _BYTE v142[40]; // [rsp+7D8h] [rbp-3B0h] BYREF
  int *v143; // [rsp+800h] [rbp-388h]
  _BYTE v144[44]; // [rsp+808h] [rbp-380h] BYREF
  _DWORD v145[8]; // [rsp+834h] [rbp-354h] BYREF
  float v146[8]; // [rsp+854h] [rbp-334h] BYREF
  _DWORD v147[8]; // [rsp+874h] [rbp-314h] BYREF
  float v148[5]; // [rsp+894h] [rbp-2F4h] BYREF
  __int64 v149; // [rsp+8A8h] [rbp-2E0h]
  bool v150; // [rsp+8B0h] [rbp-2D8h]
  float v151; // [rsp+8B4h] [rbp-2D4h]
  float v152; // [rsp+8B8h] [rbp-2D0h]
  bool v153; // [rsp+8BCh] [rbp-2CCh]
  _DWORD v154[9]; // [rsp+8C0h] [rbp-2C8h]
  float v155[8]; // [rsp+8E4h] [rbp-2A4h] BYREF
  float v156[8]; // [rsp+904h] [rbp-284h] BYREF
  int v157[9]; // [rsp+924h] [rbp-264h] BYREF
  _BYTE v158[28]; // [rsp+948h] [rbp-240h] BYREF
  int v159; // [rsp+964h] [rbp-224h]
  int m; // [rsp+968h] [rbp-220h]
  float v161; // [rsp+96Ch] [rbp-21Ch]
  float v162; // [rsp+970h] [rbp-218h]
  _BYTE *v163; // [rsp+978h] [rbp-210h]
  __int64 v164; // [rsp+980h] [rbp-208h]
  __int64 v165; // [rsp+988h] [rbp-200h]
  __int64 v166; // [rsp+990h] [rbp-1F8h]
  float v167; // [rsp+998h] [rbp-1F0h]
  __int64 v168; // [rsp+9A0h] [rbp-1E8h]
  float v169; // [rsp+9A8h] [rbp-1E0h]
  bool v170; // [rsp+9B8h] [rbp-1D0h]
  char v171[3]; // [rsp+9B9h] [rbp-1CFh] BYREF
  int v172; // [rsp+9BCh] [rbp-1CCh] BYREF
  _BYTE v173[32]; // [rsp+9C0h] [rbp-1C8h] BYREF
  float v174; // [rsp+9E0h] [rbp-1A8h] BYREF
  int v175; // [rsp+9E4h] [rbp-1A4h] BYREF
  bool v176; // [rsp+9E8h] [rbp-1A0h]
  char v177; // [rsp+9E9h] [rbp-19Fh]
  float v178; // [rsp+9ECh] [rbp-19Ch] BYREF
  char v179[8]; // [rsp+9F0h] [rbp-198h] BYREF
  float v180; // [rsp+9F8h] [rbp-190h] BYREF
  float v181; // [rsp+9FCh] [rbp-18Ch] BYREF
  int v182; // [rsp+A00h] [rbp-188h] BYREF
  float v183; // [rsp+A04h] [rbp-184h] BYREF
  float v184; // [rsp+A08h] [rbp-180h] BYREF
  float v185; // [rsp+A0Ch] [rbp-17Ch] BYREF
  float v186; // [rsp+A10h] [rbp-178h] BYREF
  float v187; // [rsp+A14h] [rbp-174h] BYREF
  char v188[8]; // [rsp+A18h] [rbp-170h] BYREF
  __int64 v189; // [rsp+A20h] [rbp-168h]
  __int64 v190; // [rsp+A28h] [rbp-160h]
  char v191[8]; // [rsp+A30h] [rbp-158h] BYREF
  __int64 v192; // [rsp+A38h] [rbp-150h]
  __int64 v193; // [rsp+A40h] [rbp-148h]
  __int64 v194; // [rsp+A48h] [rbp-140h]
  int v195; // [rsp+A50h] [rbp-138h]
  _DWORD *v196; // [rsp+A58h] [rbp-130h]
  BOOL v197; // [rsp+A60h] [rbp-128h]
  __int64 v198; // [rsp+A68h] [rbp-120h]
  __int64 v199; // [rsp+A70h] [rbp-118h]
  __int64 v200; // [rsp+A78h] [rbp-110h]
  int v201; // [rsp+A80h] [rbp-108h]
  int v202; // [rsp+A84h] [rbp-104h]
  int v203; // [rsp+A88h] [rbp-100h]
  char *v204; // [rsp+A90h] [rbp-F8h]
  _DWORD *v205; // [rsp+A98h] [rbp-F0h]
  char *v206; // [rsp+AA0h] [rbp-E8h]
  _DWORD *v207; // [rsp+AA8h] [rbp-E0h]
  BOOL v208; // [rsp+AB0h] [rbp-D8h]
  _DWORD *v209; // [rsp+AB8h] [rbp-D0h]
  __int64 v210; // [rsp+AC0h] [rbp-C8h]
  __int64 v211; // [rsp+AC8h] [rbp-C0h]
  __int64 v212; // [rsp+AD0h] [rbp-B8h]
  float v213; // [rsp+AD8h] [rbp-B0h]
  __int64 v214; // [rsp+AE0h] [rbp-A8h]
  __int64 v215; // [rsp+AE8h] [rbp-A0h]
  int v216; // [rsp+AF0h] [rbp-98h]
  __int64 v217; // [rsp+AF8h] [rbp-90h]
  float v218; // [rsp+B00h] [rbp-88h]
  _DWORD *v219; // [rsp+B08h] [rbp-80h]
  _DWORD *v220; // [rsp+B10h] [rbp-78h]
  int v221; // [rsp+B18h] [rbp-70h]
  int v222; // [rsp+B1Ch] [rbp-6Ch]
  int v223; // [rsp+B20h] [rbp-68h]
  int v224; // [rsp+B24h] [rbp-64h]
  bool v225; // [rsp+B28h] [rbp-60h]
  bool v226; // [rsp+B29h] [rbp-5Fh]
  float v227; // [rsp+B2Ch] [rbp-5Ch]
  int v228; // [rsp+B30h] [rbp-58h]
  float v229; // [rsp+B34h] [rbp-54h]
  float v230; // [rsp+B38h] [rbp-50h]
  __int64 v231; // [rsp+B40h] [rbp-48h]
  __int64 v232; // [rsp+B48h] [rbp-40h]
  __int64 v233; // [rsp+B50h] [rbp-38h]
  int v234; // [rsp+B58h] [rbp-30h]
  __int64 v235; // [rsp+B60h] [rbp-28h]

  v0 = &v29;
  for ( i = 714; i != 0; --i )
    *v0++ = -858993460;
  v195 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB102E);
  result = (unsigned __int8)sub_7FF88C6358E0(&unk_7FF88CE164C8);
  if ( (_BYTE)result != 0 && qword_7FF88CE16360 != 0 )
  {
    v29 = (_DWORD *)sub_7FF88C59B2F0();
    v196 = v29;
    sub_7FF88C591570(v30, aMiscWatermark_0);
    v197 = *(unsigned __int8 *)sub_7FF88C5938C0(v196, v30) == 0;
    v170 = v197;
    sub_7FF88C592D60(v30);
    result = v170;
    if ( !v170 )
    {
      sub_7FF88C83CC40();
      v31[0] = qword_7FF88CE16360;
      if ( qword_7FF88CE16368 != 0 )
        v198 = qword_7FF88CE16368;
      else
        v198 = qword_7FF88CE16360;
      v32[0] = v198;
      if ( qword_7FF88CE16400 != 0 )
      {
        v199 = qword_7FF88CE16400;
      }
      else
      {
        if ( qword_7FF88CE16388 != 0 )
          v200 = qword_7FF88CE16388;
        else
          v200 = qword_7FF88CE16360;
        v199 = v200;
      }
      v33 = v199;
      v34 = -1;
      v35 = (unsigned __int8)v29[128]
          | ((unsigned __int8)v29[127] << 8)
          | ((unsigned __int8)v29[126] << 16)
          | 0xFF000000;
      if ( dword_7FF88CE15E68 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                            + (unsigned int)TlsIndex)
                                          + 7624LL) )
      {
        Init_thread_header(&dword_7FF88CE15E68);
        if ( dword_7FF88CE15E68 == -1 )
        {
          qword_7FF88CE15E60 = GetTickCount64();
          Init_thread_footer(&dword_7FF88CE15E68);
        }
      }
      ++dword_7FF88CE15E6C;
      TickCount64 = GetTickCount64();
      if ( TickCount64 - qword_7FF88CE15E60 >= 0x1F4 )
      {
        v3 = TickCount64 - qword_7FF88CE15E60;
        if ( (__int64)(TickCount64 - qword_7FF88CE15E60) < 0 )
          v4 = (float)(v3 & 1 | (v3 >> 1)) + (float)(v3 & 1 | (v3 >> 1));
        else
          v4 = (float)(__int64)v3;
        dword_7FF88CE15E70 = (int)(float)((float)((float)dword_7FF88CE15E6C * *(float *)&dword_7FF88CA77220) / v4);
        dword_7FF88CE15E6C = 0;
        qword_7FF88CE15E60 = TickCount64;
      }
      memset(&SystemTime, 0, sizeof(SystemTime));
      GetLocalTime(&SystemTime);
      sub_7FF88C879F00();
      v38 = sub_7FF88C87A100();
      v39 = sub_7FF88C83CBE0();
      if ( v39 != 0 )
        v201 = sub_7FF88C818F60();
      else
        v201 = 0;
      v40 = v201;
      if ( v39 != 0 )
        v202 = sub_7FF88C83CB40();
      else
        v202 = -1;
      v41 = v202;
      sub_7FF88C62B3A0(v42, "%d", dword_7FF88CE15E70);
      v5 = sub_7FF88C87A0A0();
      sub_7FF88C62B3A0(v43, "%d%%", v5);
      v6 = sub_7FF88C87A0D0().m128_f32[0];
      sub_7FF88C62B3A0(v44, a1f, v6);
      sub_7FF88C62B3A0(v45, "%d%%", v38);
      sub_7FF88C62B3A0(v46, "%d", v40);
      if ( SystemTime.wHour % 12 != 0 )
        v203 = SystemTime.wHour % 12;
      else
        v203 = 12;
      v49 = v203;
      if ( SystemTime.wHour >= 0xCu )
        v204 = aPm;
      else
        v204 = aAm;
      sub_7FF88C62B440(v47, "%d:%02d:%02d %s", v49, SystemTime.wMinute, SystemTime.wSecond, v204);
      if ( v41 < 0 )
        sub_7FF88C853C50(v48, asc_7FF88CACB9BC);
      else
        sub_7FF88C62B3A0(v48, "%d", v41);
      v205 = v29 + 80;
      sub_7FF88C591570(v51, aHudWatermarkIt_10);
      v50 = sub_7FF88C5E8120(v205, v51);
      sub_7FF88C592D60(v51);
      v171[0] = 1;
      v172 = 8;
      sub_7FF88C853E80(v50, v173, &v172, v171);
      sub_7FF88C5E5A30(v173);
      sub_7FF88C83CE70(v52, v50);
      sub_7FF88C83DB90(v53, 32);
      sub_7FF88C83D160(v53);
      v54[0] = dword_7FF88CACAC80;
      sub_7FF88C83DDC0(v55, v53, v54);
      sub_7FF88C83DEA0(v56, &v33, v32, v31);
      memset(v57, 0, 1u);
      if ( (unsigned __int8)sub_7FF88C83CD00(v52, 0) != 0 )
      {
        sub_7FF88C591570(v58, aGame_5);
        v58[40] = 0;
        v59 = -1;
        v60 = 0;
        v61 = 0;
        v62 = 1;
        v63 = 0;
        v64 = 0;
        v65 = 0;
        v66 = 0;
        v67 = 0;
        sub_7FF88C83D290(v53, v58);
        sub_7FF88C83CEB0(v58);
        sub_7FF88C591570(v68, aSense);
        v68[40] = 0;
        v69 = v35;
        v70 = 0;
        v71 = 0;
        v72 = 0;
        v73 = 0;
        v74 = 0;
        v75 = 0;
        v76 = 0;
        v77 = 0;
        sub_7FF88C83D290(v53, v68);
        sub_7FF88C83CEB0(v68);
        v54[0] = dword_7FF88CACAC94;
      }
      if ( (unsigned __int8)sub_7FF88C83CD00(v52, 9) != 0 )
      {
        if ( (unsigned __int8)sub_7FF88C5FE420(v29 + 138) != 0 )
          v206 = aDefault;
        else
          v206 = (char *)sub_7FF88C59A420(v29 + 138);
        sub_7FF88C83DBC0((unsigned int)v55, (_DWORD)v206, (unsigned int)&unk_7FF88CACB69D, -1, 0);
        *(_BYTE *)(sub_7FF88C83D540(v53) + 54) = 1;
      }
      if ( (unsigned __int8)sub_7FF88C83CD00(v52, 1) != 0 )
        sub_7FF88C83DBC0((unsigned int)v55, (unsigned int)v42, (unsigned int)aFps, v35, 0);
      if ( (unsigned __int8)sub_7FF88C83CD00(v52, 10) != 0 )
      {
        memset(v78, 0, 0x20u);
        v7 = sub_7FF88C593A30(&unk_7FF88CE0D220);
        v174 = sub_7FF88C7AA260(v7);
        v175 = 0;
        v8 = (float *)sub_7FF88C62B030(&v175, &v174);
        sub_7FF88C62B4E0(v78, a1f_0, (float)(*v8 * *(float *)&dword_7FF88CA77220));
        sub_7FF88C83DBC0((unsigned int)v55, (unsigned int)v78, (unsigned int)aMs, v35, 0);
      }
      if ( (unsigned __int8)sub_7FF88C83CD00(v52, 2) != 0 )
        sub_7FF88C83DBC0((unsigned int)v55, (unsigned int)v43, (unsigned int)aCpu_2, v35, 0);
      if ( (unsigned __int8)sub_7FF88C83CD00(v52, 3) != 0 )
        sub_7FF88C83DBC0((unsigned int)v55, (unsigned int)v44, (unsigned int)aGhz, v35, 0);
      if ( (unsigned __int8)sub_7FF88C83CD00(v52, 4) != 0 && v38 >= 0 )
      {
        v9 = sub_7FF88C83DF00(v57);
        sub_7FF88C83DBC0((unsigned int)v55, (unsigned int)v45, (unsigned int)aGpu_1, v9, 0);
      }
      v208 = v39 != 0
          && (unsigned __int8)sub_7FF88C83CD00(v52, 5) != 0
          && (v207 = v29, sub_7FF88C591570(v79, aStreamerMode_3), v195 |= 1u, *(_BYTE *)sub_7FF88C5938C0(v207, v79) == 0);
      v176 = v208;
      if ( (v195 & 1) != 0 )
      {
        v195 &= ~1u;
        sub_7FF88C592D60(v79);
      }
      if ( v176 )
      {
        sub_7FF88C85AB20(v80);
        v10 = sub_7FF88C59A420(v80);
        sub_7FF88C83DBC0((unsigned int)v55, v10, (unsigned int)&unk_7FF88CACB69E, -1, 0);
        *(_BYTE *)(sub_7FF88C83D540(v53) + 54) = 1;
        v209 = v29;
        sub_7FF88C591570(v81, aHudWatermarkSe_0);
        v177 = *(_BYTE *)sub_7FF88C5938C0(v209, v81);
        sub_7FF88C592D60(v81);
        if ( v177 != 0 )
        {
          sub_7FF88C85AEC0(v82);
          if ( (unsigned __int8)sub_7FF88C5FE420(v82) == 0 )
          {
            sub_7FF88C5DFF40(v83, v82);
            v83[40] = 0;
            v84 = -5592406;
            v85 = dword_7FF88CA771A4;
            v86 = 0;
            v87 = 0;
            v88 = 1;
            v89 = 0;
            v90 = 0;
            v91 = 0;
            v92 = 0;
            sub_7FF88C83D290(v53, v83);
            sub_7FF88C83CEB0(v83);
            sub_7FF88C591570(v93, aIp);
            v93[40] = 1;
            v94 = -1;
            v95 = dword_7FF88CA57BA4;
            v96 = 0;
            v97 = 0;
            v98 = 0;
            v99 = 0;
            v100 = 0;
            v101 = 0;
            v102 = 0;
            sub_7FF88C83D290(v53, v93);
            sub_7FF88C83CEB0(v93);
          }
          sub_7FF88C592D60(v82);
        }
        sub_7FF88C592D60(v80);
      }
      if ( v39 != 0 && (unsigned __int8)sub_7FF88C83CD00(v52, 6) != 0 )
      {
        v11 = sub_7FF88C83DF00(v57);
        sub_7FF88C83DBC0((unsigned int)v55, (unsigned int)v46, (unsigned int)aSpeed_1, v11, 0);
      }
      if ( v39 != 0 && v41 >= 0 && (unsigned __int8)sub_7FF88C83CD00(v52, 8) != 0 )
      {
        sub_7FF88C83DBC0((unsigned int)v55, (unsigned int)v48, (unsigned int)aDelay_1, v35, 0);
        v54[0] = dword_7FF88CA69F90;
      }
      if ( (unsigned __int8)sub_7FF88C83CD00(v52, 7) != 0 )
        sub_7FF88C83DBC0((unsigned int)v55, (unsigned int)v47, (unsigned int)&unk_7FF88CACB69F, -1, 1);
      if ( (unsigned __int8)sub_7FF88C83D330(v53) == 0 )
      {
        v103 = dword_7FF88CA69F8C;
        v104 = dword_7FF88CA69F88;
        v105 = dword_7FF88CA69F88;
        v106[0] = dword_7FF88CA771D4;
        v106[4] = dword_7FF88CACAC90;
        v106[5] = dword_7FF88CA771A4;
        v106[6] = dword_7FF88CA771A4;
        sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v107 = sub_7FF88C69F2B0();
        sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v108 = sub_7FF88C69F2B0();
        if ( (unsigned __int8)sub_7FF88C5DBEA0() != 0 && (unsigned __int8)sub_7FF88C5DBEA0() != 0 )
        {
          v109 = (float)((float)((float)(v107 - *(float *)&dword_7FF88CA771AC) - *(float *)&dword_7FF88CACAC90)
                       - *(float *)&dword_7FF88CA771A4)
               - *(float *)&dword_7FF88CA69F90;
          if ( v109 > 0.0 )
          {
            v110 = 0.0;
            v111[0] = 0.0;
            v112 = v53;
            v113 = sub_7FF88C83D2D0(v53);
            v114 = sub_7FF88C83D300(v112);
            while ( v113 != v114 )
            {
              v115 = v113;
              v210 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
              v211 = sub_7FF88C59A420(v115);
              v212 = sub_7FF88C83DE10(v56, v115);
              sub_7FF88C8A2610(v210, v116, v212, v211);
              *(float *)(v115 + 56) = v116[0];
              v110 = v110 + (float)(*(float *)(v115 + 48) + *(float *)(v115 + 56));
              if ( *(_BYTE *)(v115 + 40) != 0 )
                v213 = *(float *)&dword_7FF88CA69F88;
              else
                v213 = 0.0;
              v178 = v116[1] + v213;
              v111[0] = *(float *)sub_7FF88C62B030(v111, &v178);
              v113 += 72;
            }
            sub_7FF88C83E320(v117, v56);
            v118 = v53;
            v119 = sub_7FF88C83D2D0(v53);
            v120 = sub_7FF88C83D300(v118);
            while ( v119 != v120 )
            {
              v121 = v119;
              if ( v109 >= v110 )
                break;
              if ( *(_BYTE *)(v121 + 54) != 0 )
              {
                v122 = *(float *)(v121 + 56);
                v214 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
                v215 = sub_7FF88C83DE10(v56, v121);
                v123[0] = *(_DWORD *)sub_7FF88C8A2610(v214, v179, v215, asc_7FF88CACBA50);
                v180 = *(float *)(v121 + 56) - (float)(v110 - v109);
                sub_7FF88C62B030(v123, &v180);
                sub_7FF88C83E000(v117, v121);
                v110 = v110 - (float)(v122 - *(float *)(v121 + 56));
              }
              v119 += 72;
            }
            v124 = v111[0] + *(float *)&dword_7FF88CA69F88;
            v125 = (float)(v111[0] + *(float *)&dword_7FF88CA771A8) + *(float *)&dword_7FF88CA57BA4;
            v126 = v108 - *(float *)&dword_7FF88CA771AC;
            if ( v125 <= (float)(v108 - *(float *)&dword_7FF88CA771AC) )
            {
              v127 = (int)(float)((float)(v126 - v125) / v124) + 1;
              v128[0] = 0.0;
              v129[0] = 0.0;
              v130 = 0;
              v131[0] = 0;
              while ( 1 )
              {
                v12 = sub_7FF88C83D390(v53);
                if ( v131[0] >= v12 )
                  break;
                for ( v132[0] = v131[0] + 1; ; ++v132[0] )
                {
                  v13 = sub_7FF88C83D390(v53);
                  if ( v132[0] >= v13 || *(_BYTE *)(sub_7FF88C83D490(v53, v132[0]) + 53) != 0 )
                    break;
                }
                sub_7FF88C83E450(v133, v131, v132, v53);
                v134 = sub_7FF88C83E360(v133);
                if ( v134 > v109 )
                {
                  for ( j = v131[0]; j < v132[0] && v134 > v109; ++j )
                  {
                    if ( *(_BYTE *)(sub_7FF88C83D490(v53, j) + 40) == 0 )
                    {
                      v14 = sub_7FF88C83D490(v53, j);
                      v181 = *(float *)(v14 + 56) - (float)(v134 - v109);
                      v182 = 0;
                      v216 = *(_DWORD *)sub_7FF88C62B030(&v182, &v181);
                      v217 = sub_7FF88C83D490(v53, j);
                      sub_7FF88C83E000(v117, v217);
                      v134 = sub_7FF88C83E360(v133);
                    }
                  }
                }
                if ( v134 <= v109 && v134 > 0.0 )
                {
                  if ( v128[0] <= *(float *)&dword_7FF88CA69F60 )
                    v218 = 0.0;
                  else
                    v218 = *(float *)(sub_7FF88C83D490(v53, v131[0]) + 48);
                  v136 = v218;
                  if ( v128[0] > *(float *)&dword_7FF88CA69F60 && (float)((float)(v128[0] + v136) + v134) > v109 )
                  {
                    if ( v130 + 1 >= v127 )
                      break;
                    ++v130;
                    v128[0] = 0.0;
                    v136 = 0.0;
                  }
                  v128[0] = v128[0] + v136;
                  for ( k = v131[0]; k < v132[0]; ++k )
                  {
                    v138 = sub_7FF88C83D490(v53, k);
                    if ( k != v131[0] )
                      v128[0] = v128[0] + *(float *)(v138 + 48);
                    *(float *)(v138 + 60) = v128[0];
                    *(_DWORD *)(v138 + 64) = v130;
                    *(_BYTE *)(v138 + 68) = 1;
                    v128[0] = v128[0] + *(float *)(v138 + 56);
                  }
                  v129[0] = *(float *)sub_7FF88C62B030(v129, v128);
                  v131[0] = v132[0];
                }
                else
                {
                  v131[0] = v132[0];
                }
              }
              if ( v129[0] > 0.0 )
              {
                v139 = sub_7FF88C651670();
                v140 = sub_7FF88C651670();
                v219 = v29 + 20;
                sub_7FF88C591570(v142, aMiscWatermarkX_0);
                v141 = (int *)sub_7FF88C593880(v219, v142);
                sub_7FF88C592D60(v142);
                v220 = v29 + 20;
                sub_7FF88C591570(v144, aMiscWatermarkY_0);
                v143 = (int *)sub_7FF88C593880(v220, v144);
                sub_7FF88C592D60(v144);
                if ( byte_7FF88CE15E74 == 0 && byte_7FF88CE15E98 != 0 )
                {
                  if ( *v141 == dword_7FF88CE15E80
                    && (float)((float)dword_7FF88CE15E80
                             + (float)(*(float *)&dword_7FF88CE15E88 * *(float *)&dword_7FF88CA69F70)) > (float)(*(float *)&dword_7FF88CE15E90 * *(float *)&dword_7FF88CA69F70) )
                  {
                    v221 = (int)sub_7FF88C6583F0();
                    v222 = *v141;
                    *v141 = v221 + v222;
                  }
                  if ( *v143 == dword_7FF88CE15E84
                    && (float)((float)dword_7FF88CE15E84
                             + (float)(*(float *)&dword_7FF88CE15E8C * *(float *)&dword_7FF88CA69F70)) > (float)(*(float *)&dword_7FF88CE15E94 * *(float *)&dword_7FF88CA69F70) )
                  {
                    v223 = (int)sub_7FF88C6583F0();
                    v224 = *v143;
                    *v143 = v223 + v224;
                  }
                }
                v145[0] = dword_7FF88CACAC98;
                v146[0] = (float)((float)(v107 - *(float *)&dword_7FF88CA771A4) - v139) - *(float *)&dword_7FF88CA771A4;
                v147[0] = dword_7FF88CA771A4;
                v148[0] = (float)(v108 - *(float *)&dword_7FF88CA771A4) - v140;
                if ( *v141 < 0 )
                  *v141 = (int)v146[0];
                v183 = (float)*v141;
                v15 = (float *)sub_7FF88C5D8D30(&v183, v145, v146);
                *v141 = (int)*v15;
                v184 = (float)*v143;
                v16 = (float *)sub_7FF88C5D8D30(&v184, v147, v148);
                *v143 = (int)*v16;
                v149 = qword_7FF88CE0D2C0;
                v225 = GetAsyncKeyState(1) < 0;
                v150 = v225;
                if ( !v225 || v149 == 0 )
                  byte_7FF88CE15E74 = 0;
                if ( v149 != 0 )
                {
                  v151 = *(float *)(v149 + 652);
                  v152 = *(float *)(v149 + 656);
                  v226 = v151 >= (float)((float)*v141 - *(float *)&dword_7FF88CACAC90)
                      && (float)((float)((float)*v141 + v139) + *(float *)&dword_7FF88CA771A4) >= v151
                      && v152 >= (float)*v143
                      && (float)((float)*v143 + v140) >= v152;
                  v153 = v226;
                  if ( v150 && v153 && byte_7FF88CE15E74 == 0 )
                  {
                    byte_7FF88CE15E74 = 1;
                    *(float *)&dword_7FF88CE15E78 = v151 - (float)*v141;
                    *(float *)&dword_7FF88CE15E7C = v152 - (float)*v143;
                  }
                  if ( byte_7FF88CE15E74 != 0 )
                  {
                    v185 = v151 - *(float *)&dword_7FF88CE15E78;
                    v17 = (float *)sub_7FF88C5D8D30(&v185, v145, v146);
                    *v141 = (int)*v17;
                    v186 = v152 - *(float *)&dword_7FF88CE15E7C;
                    v18 = (float *)sub_7FF88C5D8D30(&v186, v147, v148);
                    *v143 = (int)*v18;
                  }
                }
                v154[0] = *v141;
                v154[1] = *v143;
                *(float *)&v154[2] = v139;
                *(float *)&v154[3] = v140;
                *(float *)&v154[4] = v107;
                *(float *)&v154[5] = v108;
                LOBYTE(v154[6]) = 1;
                qmemcpy(&dword_7FF88CE15E80, v154, 28);
                v155[0] = (float)*v141 - *(float *)&dword_7FF88CACAC90;
                v156[0] = (float)((float)*v141 + v139) + *(float *)&dword_7FF88CA771A4;
                v187 = (float)(v156[0] - v155[0]) * *(float *)&dword_7FF88CA69F70;
                v157[0] = *(_DWORD *)sub_7FF88C62B0F0(v106, &v187);
                sub_7FF88C83E830(v158, v155, v157, v156);
                v159 = (int)v140;
                for ( m = 0; m < v159; ++m )
                {
                  if ( v159 <= 1 )
                    v227 = 0.0;
                  else
                    v227 = (float)m / (float)(v159 - 1);
                  v161 = v227;
                  v228 = (int)sub_7FF88C6583F0();
                  v229 = (float)(m + *v143);
                  sub_7FF88C83E4B0((unsigned int)v158, v21, v22, 11, 11, 11, v228);
                }
                sub_7FF88C83E4B0((unsigned int)v158, v19, v20, 31, 31, 37, 134);
                sub_7FF88C83E4B0((unsigned int)v158, v23, v24, 31, 31, 37, 134);
                v162 = (float)*v143 + *(float *)&dword_7FF88CA69F88;
                v163 = v53;
                v164 = sub_7FF88C83D2D0(v53);
                v165 = sub_7FF88C83D300(v163);
                while ( v164 != v165 )
                {
                  v166 = v164;
                  if ( *(_BYTE *)(v164 + 68) != 0 && (unsigned __int8)sub_7FF88C5FE420(v166) == 0 )
                  {
                    v167 = (float)((float)*v141 + *(float *)&dword_7FF88CA69F8C) + *(float *)(v166 + 60);
                    v168 = sub_7FF88C83DE10(v56, v166);
                    if ( *(_BYTE *)(v166 + 40) != 0 )
                      v230 = *(float *)&dword_7FF88CA69F88;
                    else
                      v230 = 0.0;
                    v169 = (float)(v162 + (float)((float)*(int *)(v166 + 64) * v124)) + v230;
                    v231 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
                    v189 = *(_QWORD *)sub_7FF88C6306F0(v188);
                    v190 = v189;
                    v232 = sub_7FF88C59A420(v166);
                    sub_7FF88C8A0C90(v231, v232, v25, v26, 0, v168, 0, -939524096, v190);
                    v233 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
                    v192 = *(_QWORD *)sub_7FF88C6306F0(v191);
                    v193 = v192;
                    v194 = v192;
                    v234 = *(_DWORD *)(v166 + 44);
                    v235 = sub_7FF88C59A420(v166);
                    sub_7FF88C8A0C90(v233, v235, v27, v28, 0, v168, 0, v234, v194);
                  }
                  v164 += 72;
                }
              }
            }
          }
        }
      }
      return sub_7FF88C83D1E0(v53);
    }
  }
  return result;
}
