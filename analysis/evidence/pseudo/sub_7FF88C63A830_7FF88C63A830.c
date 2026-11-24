// address: 0x7ff88c63a830
// name: sub_7FF88C63A830
// callers: ['0x7ff88c639555', '0x7ff88c80d300', '0x7ff88c826f81', '0x7ff88cf1c7d8']
// callees: ['0x7ff88c591570', '0x7ff88c592d60', '0x7ff88c5939a0', '0x7ff88c593a30', '0x7ff88c59a420', '0x7ff88c6292f0', '0x7ff88c629f50', '0x7ff88c629ff0', '0x7ff88c62b150', '0x7ff88c62bfd0', '0x7ff88c62e710', '0x7ff88c62ef10', '0x7ff88c62f6f0', '0x7ff88c62fdd0', '0x7ff88c62fe30', '0x7ff88c62fea0', '0x7ff88c630060', '0x7ff88c631d50', '0x7ff88c631d70', '0x7ff88c6327f0', '0x7ff88c632db0', '0x7ff88c632e10', '0x7ff88c632e50', '0x7ff88c633090', '0x7ff88c633140', '0x7ff88c6331f0', '0x7ff88c633560', '0x7ff88c634220', '0x7ff88c6347f0', '0x7ff88c634f00', '0x7ff88c6356e0', '0x7ff88c6357a0', '0x7ff88c6358e0', '0x7ff88c635ab0', '0x7ff88c635ae0', '0x7ff88c635dc0', '0x7ff88c6396b0', '0x7ff88c64aa10', '0x7ff88c64aa40', '0x7ff88c64ab00', '0x7ff88c64b090', '0x7ff88c64b0c0', '0x7ff88c64b180', '0x7ff88c64fcb0', '0x7ff88c64fcd0', '0x7ff88c6500b0', '0x7ff88c6500d0', '0x7ff88c6500f0', '0x7ff88c650170', '0x7ff88c650920', '0x7ff88c6509d0', '0x7ff88c650a50', '0x7ff88c650c10', '0x7ff88c6526c0', '0x7ff88c6527a0', '0x7ff88c652810', '0x7ff88c653d70', '0x7ff88c653dd0', '0x7ff88c654320', '0x7ff88c6543e0', '0x7ff88c654410', '0x7ff88c654440', '0x7ff88c654470', '0x7ff88c654800', '0x7ff88c6554c0', '0x7ff88c655550', '0x7ff88c655fe0', '0x7ff88c657b50', '0x7ff88c657f70', '0x7ff88c658040', '0x7ff88c6584e0', '0x7ff88c658840', '0x7ff88c658cd0', '0x7ff88c658d50', '0x7ff88c658dd0', '0x7ff88c659790', '0x7ff88c7a9e10', '0x7ff88c8a6710', '0x7ff88c8a71a0', '0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d80']

// Hidden C++ exception states: #wind=22
__int64 sub_7FF88C63A830()
{
  __int64 *v0; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  __int64 v3; // rax
  ULONGLONG *v4; // rax
  __int64 v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // [rsp+30h] [rbp-748h] BYREF
  ULONGLONG TickCount64; // [rsp+38h] [rbp-740h]
  _BYTE v9[64]; // [rsp+48h] [rbp-730h] BYREF
  _BYTE v10[64]; // [rsp+88h] [rbp-6F0h] BYREF
  _BYTE v11[64]; // [rsp+C8h] [rbp-6B0h] BYREF
  _BYTE v12[16]; // [rsp+108h] [rbp-670h] BYREF
  _BYTE *v13; // [rsp+118h] [rbp-660h]
  __int64 v14; // [rsp+120h] [rbp-658h]
  __int64 v15; // [rsp+128h] [rbp-650h]
  __int64 *v16; // [rsp+130h] [rbp-648h]
  unsigned int v17; // [rsp+138h] [rbp-640h]
  _BYTE *v18; // [rsp+140h] [rbp-638h]
  __int64 v19; // [rsp+148h] [rbp-630h]
  __int64 v20; // [rsp+150h] [rbp-628h]
  __int64 v21; // [rsp+158h] [rbp-620h]
  _BYTE v22[32]; // [rsp+168h] [rbp-610h] BYREF
  __int64 v23[4]; // [rsp+188h] [rbp-5F0h] BYREF
  _BYTE v24[12]; // [rsp+1A8h] [rbp-5D0h] BYREF
  unsigned int v25; // [rsp+1B4h] [rbp-5C4h]
  _BYTE v26[40]; // [rsp+1B8h] [rbp-5C0h] BYREF
  __int64 v27; // [rsp+1E0h] [rbp-598h]
  _BYTE *v28; // [rsp+1E8h] [rbp-590h]
  __int64 *v29; // [rsp+1F0h] [rbp-588h]
  __int64 v30; // [rsp+1F8h] [rbp-580h]
  __int64 v31; // [rsp+208h] [rbp-570h] BYREF
  bool v32; // [rsp+214h] [rbp-564h]
  _BYTE v33[32]; // [rsp+228h] [rbp-550h] BYREF
  _BYTE v34[44]; // [rsp+248h] [rbp-530h] BYREF
  unsigned int v35; // [rsp+274h] [rbp-504h] BYREF
  unsigned int v36[4]; // [rsp+294h] [rbp-4E4h] BYREF
  int v37; // [rsp+2A4h] [rbp-4D4h]
  _BYTE v38[64]; // [rsp+2B8h] [rbp-4C0h] BYREF
  __int64 v39[4]; // [rsp+2F8h] [rbp-480h] BYREF
  _BYTE v40[32]; // [rsp+318h] [rbp-460h] BYREF
  _BYTE v41[16]; // [rsp+338h] [rbp-440h] BYREF
  __int64 v42; // [rsp+348h] [rbp-430h]
  _QWORD *v43; // [rsp+350h] [rbp-428h]
  __int64 v44; // [rsp+358h] [rbp-420h]
  _QWORD v45[4]; // [rsp+368h] [rbp-410h] BYREF
  _BYTE v46[40]; // [rsp+388h] [rbp-3F0h] BYREF
  _BYTE v47[32]; // [rsp+3B0h] [rbp-3C8h] BYREF
  char v48; // [rsp+3D0h] [rbp-3A8h]
  _BYTE v49[24]; // [rsp+3D8h] [rbp-3A0h] BYREF
  char v50[8]; // [rsp+3F0h] [rbp-388h] BYREF
  _BYTE v51[32]; // [rsp+3F8h] [rbp-380h] BYREF
  char v52; // [rsp+418h] [rbp-360h] BYREF
  char *v53; // [rsp+430h] [rbp-348h]
  _BYTE v54[24]; // [rsp+438h] [rbp-340h] BYREF
  char v55; // [rsp+450h] [rbp-328h] BYREF
  char *v56; // [rsp+468h] [rbp-310h]
  char v57[8]; // [rsp+470h] [rbp-308h] BYREF
  _BYTE v58[24]; // [rsp+478h] [rbp-300h] BYREF
  _BYTE *v59; // [rsp+490h] [rbp-2E8h]
  _BYTE v60[24]; // [rsp+498h] [rbp-2E0h] BYREF
  _BYTE *v61; // [rsp+4B0h] [rbp-2C8h]
  _BYTE v62[24]; // [rsp+4B8h] [rbp-2C0h] BYREF
  __int64 v63; // [rsp+4D0h] [rbp-2A8h]
  __int64 v64; // [rsp+4D8h] [rbp-2A0h]
  _BYTE v65[24]; // [rsp+4E0h] [rbp-298h] BYREF
  bool v66; // [rsp+4F8h] [rbp-280h]
  _BYTE v67[24]; // [rsp+500h] [rbp-278h] BYREF
  _BYTE v68[32]; // [rsp+518h] [rbp-260h] BYREF
  int v69; // [rsp+538h] [rbp-240h]
  __int64 v70; // [rsp+540h] [rbp-238h]
  const char *v71; // [rsp+548h] [rbp-230h]
  __int64 v72; // [rsp+550h] [rbp-228h]
  __int64 v75; // [rsp+568h] [rbp-210h]
  unsigned int v76; // [rsp+570h] [rbp-208h]
  __int64 v77; // [rsp+578h] [rbp-200h]
  _DWORD *v84; // [rsp+5B0h] [rbp-1C8h]
  ULONGLONG v85; // [rsp+5B8h] [rbp-1C0h]
  __int64 v87; // [rsp+5C8h] [rbp-1B0h]
  __int64 v88; // [rsp+5D0h] [rbp-1A8h]
  __int64 v89; // [rsp+5D8h] [rbp-1A0h]
  __int64 v92; // [rsp+5F0h] [rbp-188h]
  __int64 v93; // [rsp+5F8h] [rbp-180h]
  BOOL v94; // [rsp+600h] [rbp-178h]
  __int64 v95; // [rsp+608h] [rbp-170h]
  unsigned __int64 v96; // [rsp+610h] [rbp-168h]
  unsigned int v97; // [rsp+618h] [rbp-160h]
  __int64 v98; // [rsp+620h] [rbp-158h]
  __int64 v99; // [rsp+628h] [rbp-150h]
  __int64 v100; // [rsp+630h] [rbp-148h]
  unsigned int v101; // [rsp+638h] [rbp-140h]
  unsigned int v102; // [rsp+63Ch] [rbp-13Ch]
  __int64 v107; // [rsp+660h] [rbp-118h]
  __int64 v109; // [rsp+670h] [rbp-108h]
  __int64 v110; // [rsp+678h] [rbp-100h]
  __int64 v111; // [rsp+680h] [rbp-F8h]
  __int64 v112; // [rsp+688h] [rbp-F0h]
  __int64 v113; // [rsp+690h] [rbp-E8h]
  __int64 v115; // [rsp+6A0h] [rbp-D8h]
  __int64 v116; // [rsp+6A8h] [rbp-D0h]
  __int64 v117; // [rsp+6B0h] [rbp-C8h]
  __int64 v119; // [rsp+6C0h] [rbp-B8h]
  __int64 v120; // [rsp+6C8h] [rbp-B0h]
  __int64 v121; // [rsp+6D0h] [rbp-A8h]
  __int64 v122; // [rsp+6D8h] [rbp-A0h]
  __int64 v123; // [rsp+6E0h] [rbp-98h]
  __int64 v124; // [rsp+6E8h] [rbp-90h]
  __int64 v125; // [rsp+6F0h] [rbp-88h]
  __int64 v126; // [rsp+6F8h] [rbp-80h]
  __int64 v130; // [rsp+718h] [rbp-60h]
  __int64 v131; // [rsp+720h] [rbp-58h]
  BOOL v132; // [rsp+728h] [rbp-50h]
  __int64 v133; // [rsp+730h] [rbp-48h]
  ULONGLONG v138; // [rsp+758h] [rbp-20h]

  v0 = &v7;
  for ( i = 464; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 = (__int64 *)((char *)v0 + 4);
  }
  v69 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEAD4DC);
  result = (unsigned __int8)sub_7FF88C6358E0(&unk_7FF88CE164C8);
  if ( (_BYTE)result != 0 )
  {
    v3 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    result = sub_7FF88C6396B0(v3);
    if ( result != 0 )
    {
      v7 = sub_7FF88C658CD0();
      TickCount64 = GetTickCount64();
      sub_7FF88C6500F0(v9, 32);
      sub_7FF88C62FEA0(v9);
      sub_7FF88C6500D0(v10, 32);
      sub_7FF88C62FE30(v10);
      sub_7FF88C650170(v11, 32);
      sub_7FF88C630060(v11);
      sub_7FF88C62F6F0(v12, v7);
      if ( *(_BYTE *)(v7 + 624) != 0 || TickCount64 < *(_QWORD *)(v7 + 616) )
      {
        sub_7FF88C632DB0(v12);
        sub_7FF88C633560(v11);
        sub_7FF88C633140(v10);
        return sub_7FF88C6331F0(v9);
      }
      else
      {
        *(_QWORD *)(v7 + 616) = TickCount64 + 100;
        sub_7FF88C658DD0(v9, v7 + 544);
        sub_7FF88C658D50(v10, v7 + 576);
        sub_7FF88C634220(v11, v7 + 240);
        sub_7FF88C632DB0(v12);
        if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
        {
          v13 = v10;
          v14 = sub_7FF88C64AA10(v10);
          v15 = sub_7FF88C64B090(v13);
          while ( v14 != v15 )
          {
            v16 = (__int64 *)v14;
            v70 = sub_7FF88C593A30(&unk_7FF88CE0D220);
            v71 = (const char *)sub_7FF88C59A420(v16 + 1);
            v72 = *v16;
            sub_7FF88C7A9E10(v70, "[avatar] %llu: %s\n", v72, v71);
            v14 += 48;
          }
        }
        v17 = 0;
        v18 = v9;
        v19 = sub_7FF88C64AA40(v9);
        v20 = sub_7FF88C64B0C0(v18);
        while ( v19 != v20 )
        {
          v21 = v19;
          sub_7FF88C62F6F0(v22, v7);
          if ( sub_7FF88C6526C0(v7 + 80, v21) != 0 )
          {
            sub_7FF88C654470(v7 + 304, v21);
            sub_7FF88C632DB0(v22);
          }
          else
          {
            sub_7FF88C632DB0(v22);
            v75 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
            v76 = sub_7FF88C658840(v21 + 8);
            v77 = sub_7FF88C652810(v21 + 8);
            v23[0] = sub_7FF88C8A6710(v75, v77, v76, 0, 1);
            ++v17;
            sub_7FF88C62F6F0(v24, v7);
            sub_7FF88C654470(v7 + 304, v21);
            if ( v23[0] != 0 )
            {
              sub_7FF88C6292F0(v7 + 80, v47, v21, v23);
              sub_7FF88C632E50(v47);
              sub_7FF88C654410(v7 + 160, v21);
              sub_7FF88C6543E0(v7 + 464, v21);
              sub_7FF88C654440(v7 + 384, v21);
            }
            else
            {
              v84 = (_DWORD *)sub_7FF88C6356E0(v7 + 464, v21);
              v25 = ++*v84;
              v85 = sub_7FF88C650A50(v25) + TickCount64;
              v4 = (ULONGLONG *)sub_7FF88C6357A0(v7 + 384, v21);
              *v4 = v85;
              if ( v25 == 1 )
              {
                v87 = v7 + 576;
                v88 = sub_7FF88C591570(v26, aDownloadedButI);
                v89 = v88;
                sub_7FF88C629FF0(v87, v21, v88);
                sub_7FF88C592D60(v26);
              }
            }
            sub_7FF88C632DB0(v24);
          }
          v19 += 40;
        }
        v27 = sub_7FF88C657B50();
        if ( (unsigned __int8)sub_7FF88C6509D0(v27) != 0 )
        {
          v28 = v11;
          v29 = (__int64 *)sub_7FF88C64AB00(v11);
          v30 = sub_7FF88C64B180(v28);
          while ( v29 != (__int64 *)v30 )
          {
            v31 = *v29;
            v32 = false;
            sub_7FF88C62F6F0(v33, v7);
            sub_7FF88C64FCB0(v34, 24);
            sub_7FF88C6554C0(v7 + 160, v34, &v31);
            v92 = sub_7FF88C653D70(v7 + 160, v49);
            v93 = v92;
            v48 = sub_7FF88C6347F0(v34, v92);
            sub_7FF88C631D50(v49);
            if ( v48 != 0 )
            {
              sub_7FF88C631D50(v34);
              sub_7FF88C632DB0(v33);
            }
            else
            {
              v94 = *(unsigned __int8 *)(sub_7FF88C635AB0(v34) + 16) == 0;
              v32 = v94;
              *(_BYTE *)(sub_7FF88C635AB0(v34) + 16) = 1;
              sub_7FF88C631D50(v34);
              sub_7FF88C632DB0(v33);
              v35 = 0;
              v36[0] = 0;
              v37 = sub_7FF88C657F70(v27, v31, v32, (unsigned int)&v35, (__int64)v36);
              if ( v37 > 0 && v17 < 2 && v35 != 0 && v36[0] != 0 && v35 <= 0x200 && v36[0] <= 0x200 )
              {
                sub_7FF88C6500B0(v38, 32);
                v95 = sub_7FF88C62EF10(v50);
                v96 = 4 * v36[0] * (unsigned __int64)v35;
                sub_7FF88C62FDD0(v38, v96, v95);
                v97 = sub_7FF88C658840(v38);
                v98 = sub_7FF88C652810(v38);
                if ( (unsigned __int8)sub_7FF88C658040(v27, (unsigned int)v37, v98, v97) != 0 )
                {
                  v99 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
                  v100 = sub_7FF88C652810(v38);
                  v101 = v36[0];
                  v102 = v35;
                  v39[0] = sub_7FF88C8A71A0(v99, v35, v36[0], v100, 1);
                  if ( v39[0] != 0 )
                  {
                    ++v17;
                    sub_7FF88C62F6F0(v40, v7);
                    sub_7FF88C6292F0(v7 + 80, v51, &v31, v39);
                    sub_7FF88C632E50(v51);
                    sub_7FF88C654410(v7 + 160, &v31);
                    sub_7FF88C6543E0(v7 + 464, &v31);
                    sub_7FF88C654440(v7 + 384, &v31);
                    sub_7FF88C632DB0(v40);
                  }
                }
                sub_7FF88C633090(v38);
              }
            }
            ++v29;
          }
        }
        sub_7FF88C62F6F0(v41, v7);
        v107 = v7 + 240;
        v53 = &v52;
        v109 = sub_7FF88C654320(v7 + 240, v54);
        v110 = v109;
        v111 = sub_7FF88C62E710(v53, v109);
        v112 = v111;
        v113 = v111;
        v56 = &v55;
        v63 = *(_QWORD *)sub_7FF88C62BFD0(v57, v7);
        v64 = v63;
        v59 = v58;
        v115 = sub_7FF88C654320(v7 + 240, v58);
        v116 = v115;
        v117 = v115;
        v61 = v60;
        v119 = sub_7FF88C650C10(v7 + 240, v60);
        v120 = v119;
        v121 = v119;
        v122 = sub_7FF88C62B150(v62, v119, v117, v64);
        v123 = v122;
        v124 = sub_7FF88C62E710(v56, v122);
        v125 = v124;
        v126 = v124;
        sub_7FF88C654800(v107, v65, v124, v113);
        sub_7FF88C6327F0(v65);
        sub_7FF88C6327F0(v62);
        sub_7FF88C6327F0(v54);
        v42 = v7 + 240;
        v43 = (_QWORD *)sub_7FF88C64AB00(v7 + 240);
        v44 = sub_7FF88C64B180(v42);
        while ( v43 != (_QWORD *)v44 )
        {
          v45[0] = *v43;
          if ( *(_BYTE *)(v7 + 624) != 0
            || (unsigned __int64)sub_7FF88C6584E0(v7 + 304) >= 2
            || TickCount64 < *(_QWORD *)(v7 + 608) )
          {
            break;
          }
          if ( sub_7FF88C6527A0(v7 + 304, v45) == 0 )
          {
            sub_7FF88C64FCD0(v46, 24);
            sub_7FF88C655550(v7 + 384, v46, v45);
            v130 = sub_7FF88C653DD0(v7 + 384, v67);
            v131 = v130;
            v69 |= 1u;
            v132 = (unsigned __int8)sub_7FF88C634F00(v46, v130) != 0
                && (v5 = sub_7FF88C635AE0(v46), TickCount64 < *(_QWORD *)(v5 + 8));
            v66 = v132;
            if ( (v69 & 1) != 0 )
            {
              v69 &= ~1u;
              sub_7FF88C631D70(v67);
            }
            if ( !v66 )
            {
              if ( (unsigned __int8)sub_7FF88C6509D0(v27) == 0
                || (v133 = v7 + 160, v6 = (_QWORD *)sub_7FF88C650920(v7 + 160, v45), TickCount64 - *v6 >= 0xBB8) )
              {
                sub_7FF88C655FE0(v7 + 304, v68, v45);
                sub_7FF88C632E10(v68);
                *(_QWORD *)(v7 + 608) = TickCount64 + 400;
                try
                {
                  sub_7FF88C629F50(v7 + 272, sub_7FF88C659790, v45);
                }
                catch ( ... )
                {
                  sub_7FF88C654470(v7 + 304, v45);
                  v138 = TickCount64 + 5000;
                  *(_QWORD *)sub_7FF88C6357A0(v7 + 384, v45) = v138;
                }
              }
            }
            sub_7FF88C631D70(v46);
          }
          ++v43;
        }
        sub_7FF88C632DB0(v41);
        sub_7FF88C633560(v11);
        sub_7FF88C633140(v10);
        return sub_7FF88C6331F0(v9);
      }
    }
  }
  return result;
}
