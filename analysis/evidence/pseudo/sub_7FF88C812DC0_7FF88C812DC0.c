// address: 0x7ff88c812dc0
// name: sub_7FF88C812DC0
// callers: ['0x7ff88c756c95', '0x7ff88cf36194']
// callees: ['0x7ff88c591570', '0x7ff88c591bf0', '0x7ff88c592d60', '0x7ff88c593880', '0x7ff88c5938c0', '0x7ff88c5939a0', '0x7ff88c593a30', '0x7ff88c59a420', '0x7ff88c59b2f0', '0x7ff88c5cc430', '0x7ff88c5e6270', '0x7ff88c5e6e50', '0x7ff88c5faba0', '0x7ff88c5fe420', '0x7ff88c602830', '0x7ff88c6306f0', '0x7ff88c6358e0', '0x7ff88c635dc0', '0x7ff88c64aad0', '0x7ff88c64b150', '0x7ff88c653a70', '0x7ff88c731ca0', '0x7ff88c7322b0', '0x7ff88c7322f0', '0x7ff88c7a9e10', '0x7ff88c7ae7f0', '0x7ff88c7aee00', '0x7ff88c7f7580', '0x7ff88c7f88f0', '0x7ff88c8070a0', '0x7ff88c8091c0', '0x7ff88c83e890', '0x7ff88c853020', '0x7ff88c855d20', '0x7ff88c8573d0', '0x7ff88c858650', '0x7ff88c863670', '0x7ff88c8636f0', '0x7ff88c867b30', '0x7ff88c867e10', '0x7ff88c89d7c0', '0x7ff88c8a0c90', '0x7ff88c8a2610', '0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d80']

// Hidden C++ exception states: #wind=13
__int64 sub_7FF88C812DC0()
{
  __int64 *v0; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  unsigned __int8 *v3; // rax
  _DWORD *v4; // rax
  __int64 v5; // rax
  float v6; // xmm0_4
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // rax
  int v12; // r8d
  int v13; // r9d
  __int64 v14; // rax
  int v15; // [rsp+20h] [rbp-FC8h]
  int v16; // [rsp+20h] [rbp-FC8h]
  int v17; // [rsp+20h] [rbp-FC8h]
  int v18; // [rsp+20h] [rbp-FC8h]
  int v19; // [rsp+20h] [rbp-FC8h]
  int v20; // [rsp+20h] [rbp-FC8h]
  __int64 v21; // [rsp+50h] [rbp-F98h] BYREF
  _BYTE v22[40]; // [rsp+58h] [rbp-F90h] BYREF
  _BYTE v23[64]; // [rsp+80h] [rbp-F68h] BYREF
  _QWORD v24[258]; // [rsp+C0h] [rbp-F28h] BYREF
  int v25; // [rsp+8D8h] [rbp-710h] BYREF
  int v26; // [rsp+8DCh] [rbp-70Ch]
  int v27; // [rsp+8E0h] [rbp-708h]
  int v28; // [rsp+8E4h] [rbp-704h]
  int v29; // [rsp+8E8h] [rbp-700h]
  int v30; // [rsp+8ECh] [rbp-6FCh]
  int v31; // [rsp+8F4h] [rbp-6F4h]
  _BYTE v32[40]; // [rsp+8F8h] [rbp-6F0h] BYREF
  ULONGLONG TickCount64; // [rsp+920h] [rbp-6C8h]
  int v34; // [rsp+928h] [rbp-6C0h]
  _BYTE v35[44]; // [rsp+938h] [rbp-6B0h] BYREF
  int j; // [rsp+964h] [rbp-684h]
  _BYTE v37[48]; // [rsp+978h] [rbp-670h] BYREF
  _BYTE v38[40]; // [rsp+9A8h] [rbp-640h] BYREF
  _BYTE v39[40]; // [rsp+9D0h] [rbp-618h] BYREF
  _BYTE v40[40]; // [rsp+9F8h] [rbp-5F0h] BYREF
  int v41; // [rsp+A20h] [rbp-5C8h]
  int v42; // [rsp+A24h] [rbp-5C4h]
  int v43; // [rsp+A28h] [rbp-5C0h]
  int v44; // [rsp+A2Ch] [rbp-5BCh]
  int v45; // [rsp+A30h] [rbp-5B8h]
  int v46; // [rsp+A34h] [rbp-5B4h]
  int v47; // [rsp+A38h] [rbp-5B0h]
  int v48; // [rsp+A3Ch] [rbp-5ACh]
  int v49; // [rsp+A40h] [rbp-5A8h]
  int v50; // [rsp+A44h] [rbp-5A4h]
  int v51; // [rsp+A48h] [rbp-5A0h]
  int v52; // [rsp+A4Ch] [rbp-59Ch]
  __int64 v53; // [rsp+A50h] [rbp-598h]
  int v54; // [rsp+A58h] [rbp-590h]
  int v55; // [rsp+A5Ch] [rbp-58Ch]
  _BYTE v56[88]; // [rsp+A70h] [rbp-578h] BYREF
  _BYTE v57[40]; // [rsp+AC8h] [rbp-520h] BYREF
  _BYTE v58[56]; // [rsp+AF0h] [rbp-4F8h] BYREF
  _BYTE v59[4]; // [rsp+B28h] [rbp-4C0h] BYREF
  float v60; // [rsp+B2Ch] [rbp-4BCh]
  float v61; // [rsp+B34h] [rbp-4B4h]
  _BYTE v62[40]; // [rsp+B38h] [rbp-4B0h] BYREF
  float v63; // [rsp+B60h] [rbp-488h]
  float v64; // [rsp+B64h] [rbp-484h]
  _BYTE v65[48]; // [rsp+B78h] [rbp-470h] BYREF
  _BYTE *v66; // [rsp+BA8h] [rbp-440h]
  __int64 v67; // [rsp+BB0h] [rbp-438h]
  __int64 v68; // [rsp+BB8h] [rbp-430h]
  __int64 v69; // [rsp+BC0h] [rbp-428h]
  float v70[5]; // [rsp+BD8h] [rbp-410h] BYREF
  int k; // [rsp+BECh] [rbp-3FCh]
  int v72; // [rsp+BF0h] [rbp-3F8h]
  int m; // [rsp+BF4h] [rbp-3F4h]
  int v74; // [rsp+BF8h] [rbp-3F0h]
  float v75; // [rsp+BFCh] [rbp-3ECh]
  int v76; // [rsp+C00h] [rbp-3E8h]
  unsigned __int64 n; // [rsp+C08h] [rbp-3E0h]
  bool v78; // [rsp+C18h] [rbp-3D0h]
  bool v79; // [rsp+C19h] [rbp-3CFh]
  char v80; // [rsp+C1Ah] [rbp-3CEh]
  char v81; // [rsp+C1Bh] [rbp-3CDh]
  _BYTE v82[24]; // [rsp+C20h] [rbp-3C8h] BYREF
  _BYTE *v83; // [rsp+C38h] [rbp-3B0h]
  _BYTE v84[24]; // [rsp+C40h] [rbp-3A8h] BYREF
  _BYTE *v85; // [rsp+C58h] [rbp-390h]
  _BYTE v86[24]; // [rsp+C60h] [rbp-388h] BYREF
  _BYTE v87[24]; // [rsp+C78h] [rbp-370h] BYREF
  _BYTE v88[8]; // [rsp+C90h] [rbp-358h] BYREF
  _BYTE v89[8]; // [rsp+C98h] [rbp-350h] BYREF
  __int64 v90; // [rsp+CA0h] [rbp-348h]
  __int64 v91; // [rsp+CA8h] [rbp-340h]
  __int64 v92; // [rsp+CB0h] [rbp-338h]
  __int64 v93; // [rsp+CB8h] [rbp-330h]
  _BYTE v94[8]; // [rsp+CC0h] [rbp-328h] BYREF
  _BYTE v95[8]; // [rsp+CC8h] [rbp-320h] BYREF
  __int64 v96; // [rsp+CD0h] [rbp-318h]
  __int64 v97; // [rsp+CD8h] [rbp-310h]
  __int64 v98; // [rsp+CE0h] [rbp-308h]
  __int64 v99; // [rsp+CE8h] [rbp-300h]
  _BYTE v100[8]; // [rsp+CF0h] [rbp-2F8h] BYREF
  _BYTE v101[8]; // [rsp+CF8h] [rbp-2F0h] BYREF
  __int64 v102; // [rsp+D00h] [rbp-2E8h]
  __int64 v103; // [rsp+D08h] [rbp-2E0h]
  __int64 v104; // [rsp+D10h] [rbp-2D8h]
  __int64 v105; // [rsp+D18h] [rbp-2D0h]
  _BYTE v106[8]; // [rsp+D20h] [rbp-2C8h] BYREF
  _BYTE v107[8]; // [rsp+D28h] [rbp-2C0h] BYREF
  __int64 v108; // [rsp+D30h] [rbp-2B8h]
  __int64 v109; // [rsp+D38h] [rbp-2B0h]
  __int64 v110; // [rsp+D40h] [rbp-2A8h]
  __int64 v111; // [rsp+D48h] [rbp-2A0h]
  _BYTE v112[8]; // [rsp+D50h] [rbp-298h] BYREF
  _BYTE v113[8]; // [rsp+D58h] [rbp-290h] BYREF
  __int64 v114; // [rsp+D60h] [rbp-288h]
  __int64 v115; // [rsp+D68h] [rbp-280h]
  __int64 v116; // [rsp+D70h] [rbp-278h]
  __int64 v117; // [rsp+D78h] [rbp-270h]
  _BYTE v118[8]; // [rsp+D80h] [rbp-268h] BYREF
  _BYTE v119[8]; // [rsp+D88h] [rbp-260h] BYREF
  __int64 v120; // [rsp+D90h] [rbp-258h]
  __int64 v121; // [rsp+D98h] [rbp-250h]
  __int64 v122; // [rsp+DA0h] [rbp-248h]
  __int64 v123; // [rsp+DA8h] [rbp-240h]
  _BYTE v124[8]; // [rsp+DB0h] [rbp-238h] BYREF
  _BYTE v125[8]; // [rsp+DB8h] [rbp-230h] BYREF
  __int64 v126; // [rsp+DC0h] [rbp-228h]
  __int64 v127; // [rsp+DC8h] [rbp-220h]
  __int64 v128; // [rsp+DD0h] [rbp-218h]
  __int64 v129; // [rsp+DD8h] [rbp-210h]
  _BYTE v130[8]; // [rsp+DE0h] [rbp-208h] BYREF
  _BYTE v131[8]; // [rsp+DE8h] [rbp-200h] BYREF
  __int64 v132; // [rsp+DF0h] [rbp-1F8h]
  __int64 v133; // [rsp+DF8h] [rbp-1F0h]
  __int64 v134; // [rsp+E00h] [rbp-1E8h]
  __int64 v135; // [rsp+E08h] [rbp-1E0h]
  _BYTE v136[8]; // [rsp+E10h] [rbp-1D8h] BYREF
  _BYTE v137[8]; // [rsp+E18h] [rbp-1D0h] BYREF
  __int64 v138; // [rsp+E20h] [rbp-1C8h]
  __int64 v139; // [rsp+E28h] [rbp-1C0h]
  __int64 v140; // [rsp+E30h] [rbp-1B8h]
  __int64 v141; // [rsp+E38h] [rbp-1B0h]
  _BYTE v142[8]; // [rsp+E40h] [rbp-1A8h] BYREF
  __int64 v143; // [rsp+E48h] [rbp-1A0h]
  __int64 v144; // [rsp+E50h] [rbp-198h]
  _BYTE v145[8]; // [rsp+E58h] [rbp-190h] BYREF
  __int64 v146; // [rsp+E60h] [rbp-188h]
  __int64 v147; // [rsp+E68h] [rbp-180h]
  int v148; // [rsp+E70h] [rbp-178h]
  __int64 v149; // [rsp+E78h] [rbp-170h]
  __int64 v150; // [rsp+E80h] [rbp-168h]
  BOOL v151; // [rsp+E88h] [rbp-160h]
  __int64 v152; // [rsp+E90h] [rbp-158h]
  BOOL v153; // [rsp+E98h] [rbp-150h]
  BOOL v154; // [rsp+E9Ch] [rbp-14Ch]
  int v155; // [rsp+EA0h] [rbp-148h]
  int v156; // [rsp+EA4h] [rbp-144h]
  int v157; // [rsp+EA8h] [rbp-140h]
  int v158; // [rsp+EACh] [rbp-13Ch]
  int v159; // [rsp+EB0h] [rbp-138h]
  int v160; // [rsp+EB4h] [rbp-134h]
  int v161; // [rsp+EB8h] [rbp-130h]
  __int64 v162; // [rsp+EC0h] [rbp-128h]
  __int64 v163; // [rsp+EC8h] [rbp-120h]
  __int64 v164; // [rsp+ED0h] [rbp-118h]
  __int64 v165; // [rsp+ED8h] [rbp-110h]
  __int64 v166; // [rsp+EE0h] [rbp-108h]
  __int64 v167; // [rsp+EE8h] [rbp-100h]
  __int64 v168; // [rsp+EF0h] [rbp-F8h]
  __int64 v169; // [rsp+EF8h] [rbp-F0h]
  __int64 v170; // [rsp+F00h] [rbp-E8h]
  __int64 v171; // [rsp+F08h] [rbp-E0h]
  __int64 v172; // [rsp+F10h] [rbp-D8h]
  __int64 v173; // [rsp+F18h] [rbp-D0h]
  __int64 v174; // [rsp+F20h] [rbp-C8h]
  int v175; // [rsp+F28h] [rbp-C0h]
  __int64 v176; // [rsp+F30h] [rbp-B8h]
  __int64 v177; // [rsp+F38h] [rbp-B0h]
  __int64 v178; // [rsp+F40h] [rbp-A8h]
  __int64 v179; // [rsp+F48h] [rbp-A0h]
  __int64 v180; // [rsp+F50h] [rbp-98h]
  __int64 v181; // [rsp+F58h] [rbp-90h]
  float v182; // [rsp+F60h] [rbp-88h]
  __int64 v183; // [rsp+F68h] [rbp-80h]
  __int64 v184; // [rsp+F70h] [rbp-78h]
  __int64 v185; // [rsp+F78h] [rbp-70h]
  __int64 v186; // [rsp+F80h] [rbp-68h]
  __int64 v187; // [rsp+F88h] [rbp-60h]
  __int64 v188; // [rsp+F90h] [rbp-58h]
  __int64 v189; // [rsp+F98h] [rbp-50h]
  __int64 v190; // [rsp+FA0h] [rbp-48h]
  __int64 v191; // [rsp+FA8h] [rbp-40h]
  __int64 v192; // [rsp+FB0h] [rbp-38h]
  __int64 v193; // [rsp+FB8h] [rbp-30h]
  __int64 v194; // [rsp+FC0h] [rbp-28h]
  __int64 v195; // [rsp+FC8h] [rbp-20h]

  v0 = &v21;
  for ( i = 996; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 = (__int64 *)((char *)v0 + 4);
  }
  v148 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB102E);
  result = (unsigned __int8)sub_7FF88C6358E0(&unk_7FF88CE164C8);
  if ( (_BYTE)result != 0 && qword_7FF88CE16360 != 0 )
  {
    v21 = sub_7FF88C59B2F0();
    v149 = v21;
    sub_7FF88C591570(v22, aHudSpectators_0);
    v148 |= 1u;
    v151 = *(_BYTE *)sub_7FF88C5938C0(v149, v22) == 0
        && (v150 = v21, sub_7FF88C591570(v23, aMiscSpectators), v148 |= 2u, *(_BYTE *)sub_7FF88C5938C0(v150, v23) == 0);
    v78 = v151;
    if ( (v148 & 2) != 0 )
    {
      v148 &= ~2u;
      sub_7FF88C592D60(v23);
    }
    if ( (v148 & 1) != 0 )
    {
      v148 &= ~1u;
      sub_7FF88C592D60(v22);
    }
    result = v78;
    if ( !v78 )
    {
      v25 = 0;
      v26 = 0;
      v27 = 0;
      v28 = 0;
      v29 = 0;
      v30 = 0;
      v31 = sub_7FF88C83E890(v24, 64, &v25);
      v153 = v31 == 0
          && (v152 = v21, sub_7FF88C591570(v32, aRageDebugLogs_4),
                          v148 |= 4u,
                          *(_BYTE *)sub_7FF88C5938C0(v152, v32) != 0)
          && (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0;
      v79 = v153;
      if ( (v148 & 4) != 0 )
      {
        v148 &= ~4u;
        sub_7FF88C592D60(v32);
      }
      result = v79;
      if ( v79 )
      {
        TickCount64 = GetTickCount64();
        if ( qword_7FF88CE16060 == 0
          || (result = TickCount64 - qword_7FF88CE16060, TickCount64 - qword_7FF88CE16060 >= 0xBB8) )
        {
          qword_7FF88CE16060 = TickCount64;
          v154 = dword_7FF88CE15958 != 0;
          if ( dword_7FF88CE1595C != 0 )
            v155 = 2;
          else
            v155 = 0;
          v156 = v155 | v154;
          if ( dword_7FF88CE15960 != 0 )
            v157 = 4;
          else
            v157 = 0;
          v158 = v157 | v156;
          if ( dword_7FF88CE15950 != 0 )
            v159 = 8;
          else
            v159 = 0;
          v160 = v159 | v158;
          if ( dword_7FF88CC5A4D8 != 0 )
            v161 = 16;
          else
            v161 = 0;
          v34 = v161 | v160;
          v162 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          result = sub_7FF88C7A9E10(
                     v162,
                     "[spectators] none: view_pawn=%d controllers=%d viewers=%d targets=%d matched=%d name_failed=%d keys=0x%02X",
                     v30,
                     v25,
                     v26,
                     v27,
                     v28,
                     v29,
                     v34);
        }
      }
      if ( v31 != 0 )
      {
        sub_7FF88C5FABA0(v35, 32);
        sub_7FF88C591BF0(v35);
        for ( j = 0; j < v31; ++j )
        {
          sub_7FF88C591570(v37, &v24[4 * j]);
          v163 = v21;
          sub_7FF88C591570(v38, aStreamerMode_4);
          v80 = *(_BYTE *)sub_7FF88C5938C0(v163, v38);
          sub_7FF88C592D60(v38);
          if ( v80 != 0 )
          {
            v164 = sub_7FF88C602830(v39, (unsigned int)(j + 1));
            v165 = v164;
            v166 = sub_7FF88C5CC430(v40, aSpectator, v164);
            sub_7FF88C5E6E50(v37, v166);
            sub_7FF88C592D60(v40);
            sub_7FF88C592D60(v39);
          }
          if ( (unsigned __int8)sub_7FF88C5FE420(v37) != 0 )
            goto LABEL_47;
          v83 = v82;
          v167 = sub_7FF88C8091C0(v35, v82);
          v168 = v167;
          v85 = v84;
          v169 = sub_7FF88C8070A0(v35, v84);
          v170 = v169;
          v171 = sub_7FF88C853020(v86, v169, v168, v37);
          v148 |= 8u;
          v172 = v171;
          v173 = sub_7FF88C8091C0(v35, v87);
          v148 |= 0x10u;
          v174 = v173;
          if ( (unsigned __int8)sub_7FF88C7F88F0(v172, v173) == 0 )
LABEL_47:
            v175 = 0;
          else
            v175 = 1;
          v81 = v175;
          if ( (v148 & 0x10) != 0 )
          {
            v148 &= ~0x10u;
            sub_7FF88C7F7580(v87);
          }
          if ( (v148 & 8) != 0 )
          {
            v148 &= ~8u;
            sub_7FF88C7F7580(v86);
          }
          if ( v81 != 0 )
            sub_7FF88C7322B0(v35, v37);
          sub_7FF88C592D60(v37);
        }
        if ( (unsigned __int8)sub_7FF88C653A70(v35) != 0 )
        {
          return sub_7FF88C5E6270(v35);
        }
        else
        {
          v41 = 11;
          v42 = 11;
          v43 = 11;
          v44 = 107;
          v45 = 31;
          v46 = 31;
          v47 = 37;
          v48 = 134;
          v49 = dword_7FF88CA69F8C;
          v50 = dword_7FF88CA771A4;
          v51 = 25;
          v52 = 30;
          v53 = qword_7FF88CE16360;
          v54 = 10;
          v55 = 10;
          sub_7FF88C8636F0(v56, 72);
          v176 = v21;
          sub_7FF88C591570(v57, aMiscWatermark_1);
          v3 = (unsigned __int8 *)sub_7FF88C5938C0(v176, v57);
          sub_7FF88C7AE7F0(v56, aMiscWatermark_2, *v3);
          sub_7FF88C592D60(v57);
          if ( (unsigned __int8)sub_7FF88C867B30(v56) != 0 )
          {
            v177 = v21 + 80;
            sub_7FF88C591570(v58, aMiscWatermarkX_1);
            v54 = *(_DWORD *)sub_7FF88C593880(v177, v58);
            sub_7FF88C592D60(v58);
            v178 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            sub_7FF88C8A2610(v178, v59, v53, aTest);
            v61 = v60 + *(float *)&dword_7FF88CA771AC;
            v179 = v21 + 80;
            sub_7FF88C591570(v62, aMiscWatermarkY_1);
            v4 = (_DWORD *)sub_7FF88C593880(v179, v62);
            v55 = *v4 + (int)v61 + 4;
            sub_7FF88C592D60(v62);
          }
          sub_7FF88C7AEE00(v56);
          v63 = 0.0;
          v64 = 0.0;
          sub_7FF88C863670(v65, 32);
          sub_7FF88C855D20(v65);
          v66 = v35;
          v67 = sub_7FF88C64AAD0(v35);
          v68 = sub_7FF88C64B150(v66);
          while ( v67 != v68 )
          {
            v69 = v67;
            v180 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v181 = sub_7FF88C59A420(v69);
            sub_7FF88C8A2610(v180, v70, v53, v181);
            sub_7FF88C867E10(v65, v70);
            if ( v70[0] > v63 )
              v63 = v70[0];
            v64 = v64 + v70[1];
            v67 += 40;
          }
          v70[3] = v63 + *(float *)&dword_7FF88CA69F90;
          v182 = v64 + *(float *)&dword_7FF88CA771AC;
          v5 = sub_7FF88C7322F0(v35) - 1;
          if ( v5 < 0 )
            v6 = (float)(v5 & 1 | ((unsigned __int64)v5 >> 1)) + (float)(v5 & 1 | ((unsigned __int64)v5 >> 1));
          else
            v6 = (float)v5;
          v70[4] = v182 + (float)(v6 * X);
          v183 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
          v91 = *(_QWORD *)sub_7FF88C6306F0(v88);
          v93 = v91;
          v90 = *(_QWORD *)sub_7FF88C6306F0(v89);
          v92 = v90;
          LOBYTE(v15) = 0;
          sub_7FF88C89D7C0(v183, v90, v93, 1795885835, v15);
          for ( k = 1; k <= 25; ++k )
          {
            v72 = (int)(float)(*(float *)&dword_7FF88CAE2294
                             * (float)(*(float *)&dword_7FF88CA57BA4 - (float)((float)k / *(float *)&dword_7FF88CA771C8)));
            if ( (float)((float)v54 - (float)k) >= *(float *)&dword_7FF88CA69F60 )
            {
              v184 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
              v97 = *(_QWORD *)sub_7FF88C6306F0(v94);
              v99 = v97;
              v96 = *(_QWORD *)sub_7FF88C6306F0(v95);
              v98 = v96;
              LOBYTE(v16) = 0;
              sub_7FF88C89D7C0(v184, v96, v99, ((unsigned __int8)v72 << 24) | 0xB0B0Bu, v16);
            }
            v185 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v103 = *(_QWORD *)sub_7FF88C6306F0(v100);
            v105 = v103;
            v102 = *(_QWORD *)sub_7FF88C6306F0(v101);
            v104 = v102;
            LOBYTE(v16) = 0;
            sub_7FF88C89D7C0(v185, v102, v105, ((unsigned __int8)v72 << 24) | 0xB0B0Bu, v16);
          }
          v186 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
          v109 = *(_QWORD *)sub_7FF88C6306F0(v106);
          v111 = v109;
          v108 = *(_QWORD *)sub_7FF88C6306F0(v107);
          v110 = v108;
          LOBYTE(v16) = 0;
          sub_7FF88C89D7C0(v186, v108, v111, 2250186533LL, v16);
          v187 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
          v115 = *(_QWORD *)sub_7FF88C6306F0(v112);
          v117 = v115;
          v114 = *(_QWORD *)sub_7FF88C6306F0(v113);
          v116 = v114;
          LOBYTE(v17) = 0;
          sub_7FF88C89D7C0(v187, v114, v117, 2250186533LL, v17);
          for ( m = 1; m <= 30; ++m )
          {
            v74 = (int)(float)(*(float *)&dword_7FF88CACAD30
                             * (float)(*(float *)&dword_7FF88CA57BA4 - (float)((float)m / *(float *)&dword_7FF88CA8F544)));
            if ( (float)((float)v54 - (float)m) >= *(float *)&dword_7FF88CA69F60 )
            {
              v188 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
              v121 = *(_QWORD *)sub_7FF88C6306F0(v118);
              v123 = v121;
              v120 = *(_QWORD *)sub_7FF88C6306F0(v119);
              v122 = v120;
              LOBYTE(v18) = 0;
              sub_7FF88C89D7C0(v188, v120, v123, ((unsigned __int8)v74 << 24) | 0x1F1F25u, v18);
              v189 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
              v127 = *(_QWORD *)sub_7FF88C6306F0(v124);
              v129 = v127;
              v126 = *(_QWORD *)sub_7FF88C6306F0(v125);
              v128 = v126;
              LOBYTE(v19) = 0;
              sub_7FF88C89D7C0(v189, v126, v129, ((unsigned __int8)v74 << 24) | 0x1F1F25u, v19);
            }
            v190 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v133 = *(_QWORD *)sub_7FF88C6306F0(v130);
            v135 = v133;
            v132 = *(_QWORD *)sub_7FF88C6306F0(v131);
            v134 = v132;
            LOBYTE(v18) = 0;
            sub_7FF88C89D7C0(v190, v132, v135, ((unsigned __int8)v74 << 24) | 0x1F1F25u, v18);
            v191 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v139 = *(_QWORD *)sub_7FF88C6306F0(v136);
            v141 = v139;
            v138 = *(_QWORD *)sub_7FF88C6306F0(v137);
            v140 = v138;
            LOBYTE(v20) = 0;
            sub_7FF88C89D7C0(v191, v138, v141, ((unsigned __int8)v74 << 24) | 0x1F1F25u, v20);
          }
          v75 = (float)v55 + *(float *)&dword_7FF88CA771A4;
          v76 = -1;
          for ( n = 0; ; ++n )
          {
            v7 = sub_7FF88C7322F0(v35);
            if ( n >= v7 )
              break;
            v192 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v143 = *(_QWORD *)sub_7FF88C6306F0(v142);
            v144 = v143;
            v8 = sub_7FF88C731CA0(v35, n);
            v193 = sub_7FF88C59A420(v8);
            sub_7FF88C8A0C90(v192, v193, v9, v10, 0, v53, 0, 671088640, v144);
            v194 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v146 = *(_QWORD *)sub_7FF88C6306F0(v145);
            v147 = v146;
            v11 = sub_7FF88C731CA0(v35, n);
            v195 = sub_7FF88C59A420(v11);
            sub_7FF88C8A0C90(v194, v195, v12, v13, 0, v53, 0, v76, v147);
            v14 = sub_7FF88C858650(v65, n);
            v75 = v75 + (float)(*(float *)(v14 + 4) + X);
          }
          sub_7FF88C8573D0(v65);
          return sub_7FF88C5E6270(v35);
        }
      }
    }
  }
  return result;
}
