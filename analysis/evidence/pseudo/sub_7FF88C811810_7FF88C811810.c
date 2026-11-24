// address: 0x7ff88c811810
// name: sub_7FF88C811810
// callers: ['0x7ff88c756c88', '0x7ff88cf36188']
// callees: ['0x7ff88c591570', '0x7ff88c592d60', '0x7ff88c5938c0', '0x7ff88c5939a0', '0x7ff88c593a30', '0x7ff88c59b2f0', '0x7ff88c5e7f20', '0x7ff88c602ec0', '0x7ff88c62b030', '0x7ff88c6306f0', '0x7ff88c6358e0', '0x7ff88c635dc0', '0x7ff88c7a9e10', '0x7ff88c83cc40', '0x7ff88c83ef20', '0x7ff88c83f740', '0x7ff88c840b50', '0x7ff88c8410d0', '0x7ff88c841210', '0x7ff88c841400', '0x7ff88c841520', '0x7ff88c841620', '0x7ff88c842520', '0x7ff88c842700', '0x7ff88c8429c0', '0x7ff88c842eb0', '0x7ff88c89c060', '0x7ff88c8a0c90', '0x7ff88c8a2610', '0x7ff88c8a3d90', '0x7ff88c8c9fa0', '0x7ff88c91f870', '0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d80', '0x7ff88c987660']

// Hidden C++ exception states: #wind=3
__int64 sub_7FF88C811810()
{
  __int64 *v0; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  __int64 v3; // r8
  const char *v4; // rax
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  int v13; // edx
  int v14; // r8d
  int v15; // r8d
  int v16; // r9d
  int v17; // r8d
  int v18; // r9d
  int v19; // r8d
  int v20; // r9d
  int v21; // r8d
  int v22; // r9d
  float v23; // xmm0_4
  __int64 v24; // [rsp+50h] [rbp-578h] BYREF
  char v25; // [rsp+58h] [rbp-570h]
  _BYTE v26[40]; // [rsp+60h] [rbp-568h] BYREF
  unsigned __int8 v27; // [rsp+88h] [rbp-540h]
  _BYTE v28[40]; // [rsp+90h] [rbp-538h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-510h]
  int v30; // [rsp+C0h] [rbp-508h]
  int v31; // [rsp+C4h] [rbp-504h]
  _DWORD v32[16]; // [rsp+D8h] [rbp-4F0h] BYREF
  _QWORD v33[7]; // [rsp+118h] [rbp-4B0h] BYREF
  bool v34; // [rsp+154h] [rbp-474h]
  __int64 v35; // [rsp+168h] [rbp-460h]
  int v36; // [rsp+174h] [rbp-454h]
  bool v37; // [rsp+178h] [rbp-450h]
  DWORD TickCount; // [rsp+17Ch] [rbp-44Ch]
  char v39; // [rsp+180h] [rbp-448h]
  bool v40; // [rsp+181h] [rbp-447h]
  _DWORD *v41; // [rsp+188h] [rbp-440h]
  _BYTE v42[44]; // [rsp+190h] [rbp-438h] BYREF
  int v43; // [rsp+1BCh] [rbp-40Ch]
  _DWORD v44[33]; // [rsp+1D0h] [rbp-3F8h]
  bool v45; // [rsp+254h] [rbp-374h]
  bool v46; // [rsp+255h] [rbp-373h]
  bool v47; // [rsp+256h] [rbp-372h]
  int v48; // [rsp+258h] [rbp-370h]
  int v49; // [rsp+25Ch] [rbp-36Ch]
  float v50; // [rsp+268h] [rbp-360h] BYREF
  float v51[7]; // [rsp+26Ch] [rbp-35Ch] BYREF
  float v52[8]; // [rsp+288h] [rbp-340h] BYREF
  _DWORD v53[6]; // [rsp+2A8h] [rbp-320h] BYREF
  float v54; // [rsp+2C4h] [rbp-304h]
  int v55; // [rsp+2C8h] [rbp-300h]
  int v56; // [rsp+2CCh] [rbp-2FCh]
  int v57; // [rsp+2D0h] [rbp-2F8h]
  int v58; // [rsp+2D4h] [rbp-2F4h]
  int v59; // [rsp+2D8h] [rbp-2F0h]
  float v60; // [rsp+2DCh] [rbp-2ECh]
  float v61; // [rsp+2E0h] [rbp-2E8h]
  float v62; // [rsp+2E4h] [rbp-2E4h]
  float v63; // [rsp+2E8h] [rbp-2E0h]
  float v64; // [rsp+2ECh] [rbp-2DCh]
  float v65; // [rsp+2F0h] [rbp-2D8h]
  float v66; // [rsp+2F4h] [rbp-2D4h]
  float v67; // [rsp+2F8h] [rbp-2D0h]
  __int128 v68; // [rsp+308h] [rbp-2C0h] BYREF
  float v69; // [rsp+324h] [rbp-2A4h]
  float v70; // [rsp+328h] [rbp-2A0h]
  float v71; // [rsp+32Ch] [rbp-29Ch]
  int v72; // [rsp+330h] [rbp-298h]
  float v73; // [rsp+334h] [rbp-294h]
  float v74; // [rsp+338h] [rbp-290h]
  float v75; // [rsp+33Ch] [rbp-28Ch]
  char v76[32]; // [rsp+348h] [rbp-280h] BYREF
  char v77[56]; // [rsp+368h] [rbp-260h] BYREF
  __int64 v78; // [rsp+3A0h] [rbp-228h]
  char v79; // [rsp+3A8h] [rbp-220h] BYREF
  __int64 v80; // [rsp+428h] [rbp-1A0h]
  __int64 v81; // [rsp+430h] [rbp-198h]
  __int64 v82; // [rsp+438h] [rbp-190h]
  __int64 v83; // [rsp+440h] [rbp-188h]
  char v84[24]; // [rsp+448h] [rbp-180h] BYREF
  char v85; // [rsp+460h] [rbp-168h] BYREF
  char v86[8]; // [rsp+470h] [rbp-158h] BYREF
  __int64 v87; // [rsp+478h] [rbp-150h]
  char v88[8]; // [rsp+480h] [rbp-148h] BYREF
  __int64 v89; // [rsp+488h] [rbp-140h]
  char v90[8]; // [rsp+490h] [rbp-138h] BYREF
  __int64 v91; // [rsp+498h] [rbp-130h]
  char v92[8]; // [rsp+4A0h] [rbp-128h] BYREF
  __int64 v93; // [rsp+4A8h] [rbp-120h]
  __int64 v94; // [rsp+4B0h] [rbp-118h]
  __int64 v95; // [rsp+4B8h] [rbp-110h]
  __int64 v96; // [rsp+4C0h] [rbp-108h]
  __int64 v97; // [rsp+4C8h] [rbp-100h]
  int v98; // [rsp+4D0h] [rbp-F8h]
  bool v99; // [rsp+4D4h] [rbp-F4h]
  int v100; // [rsp+4D8h] [rbp-F0h]
  int v101; // [rsp+4DCh] [rbp-ECh]
  int v102; // [rsp+4E0h] [rbp-E8h]
  int v103; // [rsp+4E4h] [rbp-E4h]
  __int64 v104; // [rsp+4E8h] [rbp-E0h]
  int v105; // [rsp+4F0h] [rbp-D8h]
  int v106; // [rsp+4F4h] [rbp-D4h]
  char *v107; // [rsp+4F8h] [rbp-D0h]
  bool v108; // [rsp+500h] [rbp-C8h]
  bool v109; // [rsp+501h] [rbp-C7h]
  __int64 v110; // [rsp+508h] [rbp-C0h]
  bool v111; // [rsp+510h] [rbp-B8h]
  int v112; // [rsp+514h] [rbp-B4h]
  bool v113; // [rsp+518h] [rbp-B0h]
  double v114; // [rsp+520h] [rbp-A8h]
  bool v115; // [rsp+528h] [rbp-A0h]
  bool v116; // [rsp+529h] [rbp-9Fh]
  __int64 v117; // [rsp+530h] [rbp-98h]
  __int64 v118; // [rsp+538h] [rbp-90h]
  __int64 v119; // [rsp+540h] [rbp-88h]
  __int64 v120; // [rsp+548h] [rbp-80h]
  float v121; // [rsp+550h] [rbp-78h]
  float v122; // [rsp+554h] [rbp-74h]
  float v123; // [rsp+558h] [rbp-70h]
  float v124; // [rsp+55Ch] [rbp-6Ch]
  float v125; // [rsp+560h] [rbp-68h]
  __int64 v126; // [rsp+568h] [rbp-60h]
  __int64 v127; // [rsp+570h] [rbp-58h]
  __int64 v128; // [rsp+578h] [rbp-50h]
  __int64 v129; // [rsp+580h] [rbp-48h]
  __int64 v130; // [rsp+588h] [rbp-40h]
  int v131; // [rsp+590h] [rbp-38h]
  float v132; // [rsp+594h] [rbp-34h]
  int v133; // [rsp+598h] [rbp-30h]

  v0 = &v24;
  for ( i = 346; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 = (__int64 *)((char *)v0 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB102E);
  result = (unsigned __int8)sub_7FF88C6358E0(&unk_7FF88CE164C8);
  if ( (_BYTE)result != 0 && qword_7FF88CE16368 != 0 )
  {
    result = sub_7FF88C59B2F0();
    v24 = result;
    if ( result != 0 )
    {
      v95 = v24;
      sub_7FF88C591570(v26, aVisBombIndicat_0);
      v25 = *(_BYTE *)sub_7FF88C5938C0(v95, v26);
      sub_7FF88C592D60(v26);
      v96 = v24;
      sub_7FF88C591570(v28, aVisDefuseIndic_0);
      v27 = *(_BYTE *)sub_7FF88C5938C0(v96, v28);
      sub_7FF88C592D60(v28);
      if ( qword_7FF88CE16380 != 0 && dword_7FF88CE15F5C != 22 )
      {
        v97 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        LOBYTE(v3) = 1;
        sub_7FF88C89C060(v97, 22, v3);
        if ( qword_7FF88CE16380 != 0 )
          v98 = 22;
        else
          v98 = 0;
        dword_7FF88CE15F5C = v98;
      }
      if ( v25 != 0 || (result = v27, v27 != 0) )
      {
        result = qword_7FF88CE16380;
        v29 = qword_7FF88CE16380;
        if ( qword_7FF88CE16380 != 0 )
        {
          v30 = dword_7FF88CACACC8;
          v31 = dword_7FF88CAE22E0;
          qmemcpy(v32, (const void *)sub_7FF88C91F870(v76), 32);
          qmemcpy(v33, (const void *)sub_7FF88C83F740(v77, v32), sizeof(v33));
          v99 = v33[0] == 0 && sub_7FF88C8C9FA0() != 0 && (LOBYTE(v32[0]) != 0 || HIWORD(v32[0]) != 0);
          v34 = v99;
          if ( v99 )
          {
            BYTE1(v33[3]) = BYTE1(v32[0]);
            BYTE1(v33[2]) = v32[0];
            LOBYTE(v33[3]) = BYTE2(v32[0]);
            LODWORD(v33[1]) = v32[2];
            BYTE4(v33[4]) = 0;
          }
          if ( LOBYTE(v33[2]) != 0 )
          {
            v35 = sub_7FF88C840B50();
          }
          else
          {
            LODWORD(v35) = -1;
            WORD2(v35) = 0;
          }
          v78 = v35;
          if ( v33[0] != 0 )
          {
            if ( BYTE1(v33[3]) != 0 )
              v100 = 2;
            else
              v100 = 1;
            v101 = v100;
          }
          else
          {
            if ( v34 )
            {
              if ( BYTE1(v32[0]) != 0 )
                v102 = 4;
              else
                v102 = 3;
              v103 = v102;
            }
            else
            {
              v103 = 0;
            }
            v101 = v103;
          }
          v36 = v101;
          if ( v101 != dword_7FF88CC466D8 )
          {
            dword_7FF88CC466D8 = v36;
            if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 && v36 != 0 )
            {
              v104 = sub_7FF88C593A30(&unk_7FF88CE0D220);
              v105 = LOBYTE(v33[2]);
              v106 = BYTE1(v33[3]);
              if ( v34 )
                v107 = aEventsEntityUn;
              else
                v107 = aEntity_1;
              sub_7FF88C7A9E10(
                v104,
                "[bomb] HUD source=%s defusing=%d timer=%d site=%d\n",
                v107,
                v106,
                v105,
                LODWORD(v33[1]));
            }
          }
          if ( BYTE1(v33[2]) != 0 && LOBYTE(v33[3]) == 0 )
          {
            byte_7FF88CE15F64 = 0;
            dword_7FF88CE15F60 = 0;
          }
          if ( LOBYTE(v33[3]) != 0 && byte_7FF88CE15F64 == 0 )
          {
            byte_7FF88CE15F64 = 1;
            dword_7FF88CC466DC = v33[1];
            dword_7FF88CE15F60 = GetTickCount() + 4000;
          }
          v108 = byte_7FF88CE15F64 != 0 && GetTickCount() < dword_7FF88CE15F60;
          v37 = v108;
          TickCount = GetTickCount();
          if ( BYTE1(v33[2]) == 0 || LOBYTE(v33[3]) != 0 )
          {
            if ( byte_7FF88CE15F6C != 0 )
            {
              byte_7FF88CE15F6C = 0;
              if ( LOBYTE(v33[3]) == 0
                && byte_7FF88CE15F64 == 0
                && *(float *)&dword_7FF88CA69F78 >= *(float *)&dword_7FF88CC466E8 )
              {
                dword_7FF88CC466E0 = dword_7FF88CC466E4;
                dword_7FF88CE15F68 = TickCount + 4000;
              }
            }
          }
          else
          {
            if ( byte_7FF88CE15F6C == 0 )
            {
              byte_7FF88CE15F6C = 1;
              dword_7FF88CC466E8 = dword_7FF88CA7721C;
              dword_7FF88CE15F68 = 0;
            }
            if ( LOBYTE(v33[2]) != 0 )
              dword_7FF88CC466E8 = HIDWORD(v33[1]);
            if ( LODWORD(v33[1]) <= 1 )
              dword_7FF88CC466E4 = v33[1];
          }
          v109 = TickCount < dword_7FF88CE15F68 || v34 && HIBYTE(v32[0]) != 0;
          v39 = v109;
          v40 = false;
          if ( BYTE1(v33[2]) == 0 || LOBYTE(v33[3]) != 0 || *((float *)&v33[2] + 1) <= *(float *)&dword_7FF88CA69F60 )
          {
            dword_7FF88CC466EC = dword_7FF88CA69FAC;
          }
          else
          {
            if ( *(float *)&dword_7FF88CC466EC >= *(float *)&dword_7FF88CA69F60 )
              v40 = *((float *)&v33[2] + 1) != *(float *)&dword_7FF88CC466EC;
            dword_7FF88CC466EC = HIDWORD(v33[2]);
          }
          sub_7FF88C841210(&unk_7FF88CE15F70, v40, TickCount);
          v110 = v24 + 240;
          sub_7FF88C591570(v42, aVisDefuseIndic_1);
          v41 = (_DWORD *)sub_7FF88C5E7F20(v110, v42);
          sub_7FF88C592D60(v42);
          v111 = *v41 == 0 && v41[1] == 0 && v41[2] == 0 && v41[3] == 0;
          v42[40] = v111;
          if ( v111 )
            v112 = -10177281;
          else
            v112 = (unsigned __int8)v41[2]
                 | ((unsigned __int8)v41[1] << 8)
                 | ((unsigned __int8)*v41 << 16)
                 | ((unsigned __int8)v41[3] << 24);
          v43 = v112;
          qmemcpy(
            v44,
            (const void *)sub_7FF88C8429C0(
                            (unsigned int)&v79,
                            (unsigned int)v33,
                            v37,
                            dword_7FF88CC466DC,
                            v39,
                            dword_7FF88CC466E0,
                            v112),
            124);
          if ( v44[0] == 1 || v44[0] == 2 )
          {
            if ( v27 == 0 )
              LOBYTE(v44[1]) = 0;
          }
          else if ( v25 == 0 )
          {
            LOBYTE(v44[1]) = 0;
          }
          v113 = v25 != 0 && LOWORD(v33[2]) != 0;
          v45 = v113;
          if ( v113 && v44[0] == 3 )
            LOBYTE(v44[1]) = 0;
          sub_7FF88C8410D0(&dword_7FF88CE15F80, v45);
          sub_7FF88C8410D0(&dword_7FF88CE15F88, LOBYTE(v44[1]));
          if ( v45 )
          {
            if ( LOBYTE(v33[2]) != 0 )
            {
              v114 = *((float *)&v33[1] + 1);
              v4 = (const char *)sub_7FF88C83EF20(LODWORD(v33[1]));
              sub_7FF88C602EC0(byte_7FF88CE15FA0, 32, "%s - %.1fs", v4, v114);
            }
            else
            {
              sub_7FF88C602EC0(byte_7FF88CE15FA0, 32, aS_4);
            }
            byte_7FF88CE15F98 = 0;
            if ( LOBYTE(v33[2]) != 0 && BYTE5(v35) != 0 )
            {
              if ( (int)v35 <= 100 )
              {
                if ( (int)v35 > 0 )
                {
                  sub_7FF88C602EC0(byte_7FF88CE15FC0, 32, "-%d HP", v35);
                  dword_7FF88CC466F0 = -14276;
                  byte_7FF88CE15F98 = 1;
                }
              }
              else
              {
                sub_7FF88C602EC0(byte_7FF88CE15FC0, 32, aFatal_0);
                dword_7FF88CC466F0 = -2343876;
                byte_7FF88CE15F98 = 1;
              }
            }
          }
          if ( LOBYTE(v44[1]) != 0 )
            qmemcpy(unk_7FF88CE15FE0, v44, sizeof(unk_7FF88CE15FE0));
          v115 = *(float *)&dword_7FF88CE15F80 > *(float *)&dword_7FF88CA69F60 && byte_7FF88CE15FA0[0] != 0;
          v46 = v115;
          v116 = LOBYTE(v44[1]) != 0 || *(float *)&dword_7FF88CE15F88 > *(float *)&dword_7FF88CA69F60;
          v47 = v116;
          if ( v45 )
          {
            sub_7FF88C8410D0(&qword_7FF88CE15F90, (unsigned __int8)byte_7FF88CE15F98);
          }
          else if ( !v46 )
          {
            v80 = 0;
            qword_7FF88CE15F90 = 0;
          }
          if ( *(float *)&qword_7FF88CE15F90 <= 0.0 )
          {
            v81 = 0;
            byte_7FF88CE15FC0[0] = 0;
          }
          if ( v46 || (result = v47) != 0 )
          {
            v48 = dword_7FF88CACACC8;
            v49 = dword_7FF88CAE22E0;
            if ( v46 )
            {
              v117 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
              v118 = sub_7FF88C8A2610(v117, &v50, v29, byte_7FF88CE15FA0);
            }
            else
            {
              v118 = sub_7FF88C6306F0(&v50);
            }
            v82 = v118;
            if ( v46 && byte_7FF88CE15FC0[0] != 0 )
            {
              v119 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
              v120 = sub_7FF88C8A2610(v119, v52, v29, byte_7FF88CE15FC0);
            }
            else
            {
              v120 = sub_7FF88C6306F0(v52);
            }
            v83 = v120;
            qmemcpy(v53, (const void *)sub_7FF88C842520(v84, 0), sizeof(v53));
            if ( *(_QWORD *)v53 != 0 )
              v121 = *(float *)&v53[2];
            else
              v121 = 0.0;
            v54 = v121;
            v55 = sub_7FF88C841400();
            v56 = dword_7FF88CA771A8;
            v57 = 0;
            v58 = dword_7FF88CA69F88;
            v59 = dword_7FF88CA69F88;
            if ( v50 <= v52[0] )
              v122 = v52[0];
            else
              v122 = v50;
            v60 = v122;
            if ( *(_QWORD *)v53 != 0 )
              v123 = X;
            else
              v123 = 0.0;
            v61 = v123;
            v62 = (float)((float)(v60 + v54) + v123) + *(float *)&dword_7FF88CA69F94;
            if ( byte_7FF88CE15FC0[0] != 0 )
              v124 = *(float *)&dword_7FF88CA69F88 + v52[1];
            else
              v124 = 0.0;
            v63 = v124;
            v64 = v124 * *(float *)&qword_7FF88CE15F90;
            v65 = *(float *)sub_7FF88C62B030(v51, &v53[3]);
            v66 = (float)((float)(v65 + *(float *)&dword_7FF88CA69F60) + *(float *)&dword_7FF88CA69F88) + v64;
            if ( v46 )
              v125 = v66 * *(float *)&dword_7FF88CE15F80;
            else
              v125 = 0.0;
            v67 = v125;
            if ( v46 )
            {
              v68 = *(_OWORD *)sub_7FF88C841520((unsigned int)&v85, v5, v7, v8, LODWORD(v67), dword_7FF88CA57BA4);
              v126 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
              sub_7FF88C8A3D90(v126, &v68);
              sub_7FF88C841620(v10, v9, v11, v12, dword_7FF88CA57BA4);
              v69 = (float)(*(float *)&dword_7FF88CA69F98 + v54) + v61;
              v70 = *(float *)&dword_7FF88CAE22E0 + (float)((float)(v65 - v51[0]) * *(float *)&dword_7FF88CA69F70);
              sub_7FF88C842700((unsigned int)v53, v13, v14, v55, 1);
              v127 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
              v87 = *(_QWORD *)sub_7FF88C6306F0(v86);
              sub_7FF88C8A0C90(v127, (unsigned int)byte_7FF88CE15FA0, v15, v16, 0, v29, 0, 2013265920, v87);
              v128 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
              v89 = *(_QWORD *)sub_7FF88C6306F0(v88);
              sub_7FF88C8A0C90(v128, (unsigned int)byte_7FF88CE15FA0, v17, v18, 0, v29, 0, -2302756, v89);
              if ( byte_7FF88CE15FC0[0] != 0 )
              {
                v71 = (float)(*(float *)&dword_7FF88CAE22E0 + v65) + *(float *)&dword_7FF88CA69F88;
                v129 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
                v91 = *(_QWORD *)sub_7FF88C6306F0(v90);
                sub_7FF88C8A0C90(v129, (unsigned int)byte_7FF88CE15FC0, v19, v20, 0, v29, 0, 2013265920, v91);
                v130 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
                v93 = *(_QWORD *)sub_7FF88C6306F0(v92);
                v94 = v93;
                v131 = dword_7FF88CC466F0;
                sub_7FF88C8A0C90(v130, (unsigned int)byte_7FF88CE15FC0, v21, v22, 0, v29, 0, dword_7FF88CC466F0, v93);
              }
              sub_7FF88C83CC40();
            }
            v72 = dword_7FF88CA771A4;
            v73 = 0.0;
            result = v47;
            if ( v47 )
            {
              v132 = v67 <= *(float *)&dword_7FF88CA69F60 ? 0.0 : *(float *)&dword_7FF88CA771A4;
              v74 = (float)(*(float *)&dword_7FF88CAE22E0 + v67) + v132;
              result = sub_7FF88C842EB0(v6, v5, (unsigned int)&unk_7FF88CE15FE0, v29, dword_7FF88CE15F88);
              v75 = v23;
              if ( v23 > *(float *)&dword_7FF88CA69F60 )
                v73 = (float)(v74 - *(float *)&dword_7FF88CAE22E0) + v75;
            }
            dword_7FF88CC46674 = dword_7FF88CACACC8;
            dword_7FF88CC46678 = dword_7FF88CAE22E0;
            if ( v67 <= v73 )
              v133 = LODWORD(v73);
            else
              v133 = LODWORD(v67);
            dword_7FF88CE158C8 = v133;
          }
          else
          {
            dword_7FF88CC46674 = dword_7FF88CACACC8;
            dword_7FF88CC46678 = dword_7FF88CAE22E0;
            dword_7FF88CE158C8 = 0;
          }
        }
      }
      else
      {
        dword_7FF88CC46674 = dword_7FF88CACACC8;
        dword_7FF88CC46678 = dword_7FF88CAE22E0;
        dword_7FF88CE158C8 = 0;
      }
    }
  }
  return result;
}
