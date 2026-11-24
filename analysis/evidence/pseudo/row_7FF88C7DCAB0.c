// sub_7FF88C7DCAB0 @ 0x7ff88c7dcab0
// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_7FF88C7DCAB0(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  int v8; // r9d
  __int64 v9; // rcx
  _QWORD *v10; // rax
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-5D8h]
  __int64 v17; // [rsp+50h] [rbp-5A8h] BYREF
  _BYTE v18[32]; // [rsp+68h] [rbp-590h] BYREF
  _BYTE v19[48]; // [rsp+88h] [rbp-570h] BYREF
  _QWORD v20[4]; // [rsp+B8h] [rbp-540h] BYREF
  _BYTE v21[16]; // [rsp+D8h] [rbp-520h] BYREF
  _DWORD v22[12]; // [rsp+E8h] [rbp-510h]
  float v23; // [rsp+118h] [rbp-4E0h]
  float v24; // [rsp+11Ch] [rbp-4DCh]
  float *v25; // [rsp+120h] [rbp-4D8h]
  float v26; // [rsp+128h] [rbp-4D0h]
  float v27; // [rsp+12Ch] [rbp-4CCh]
  _OWORD v28[3]; // [rsp+138h] [rbp-4C0h] BYREF
  __int64 v29[4]; // [rsp+168h] [rbp-490h] BYREF
  __int128 v30; // [rsp+188h] [rbp-470h] BYREF
  _DWORD v31[4]; // [rsp+1A8h] [rbp-450h] BYREF
  char v32; // [rsp+1B8h] [rbp-440h]
  __int64 v33; // [rsp+1C0h] [rbp-438h]
  float v34; // [rsp+1C8h] [rbp-430h]
  __int64 v35; // [rsp+1D0h] [rbp-428h]
  __int64 v36; // [rsp+1D8h] [rbp-420h]
  int v37; // [rsp+1E0h] [rbp-418h]
  int v38[4]; // [rsp+1F4h] [rbp-404h] BYREF
  float v39; // [rsp+204h] [rbp-3F4h]
  float v40[9]; // [rsp+218h] [rbp-3E0h] BYREF
  float v41; // [rsp+23Ch] [rbp-3BCh]
  int v42; // [rsp+240h] [rbp-3B8h]
  int v43; // [rsp+244h] [rbp-3B4h]
  int j; // [rsp+248h] [rbp-3B0h]
  unsigned int v45; // [rsp+24Ch] [rbp-3ACh]
  __int64 v46; // [rsp+250h] [rbp-3A8h]
  bool v47; // [rsp+258h] [rbp-3A0h]
  _BYTE v48[48]; // [rsp+268h] [rbp-390h] BYREF
  _BYTE v49[48]; // [rsp+298h] [rbp-360h] BYREF
  __int64 v50; // [rsp+2C8h] [rbp-330h]
  char *v51; // [rsp+2D8h] [rbp-320h]
  int k; // [rsp+2E0h] [rbp-318h]
  _BYTE v53[8]; // [rsp+2F0h] [rbp-308h] BYREF
  _BYTE v54[16]; // [rsp+2F8h] [rbp-300h] BYREF
  __int128 v55; // [rsp+308h] [rbp-2F0h]
  float v56; // [rsp+318h] [rbp-2E0h] BYREF
  float v57; // [rsp+31Ch] [rbp-2DCh] BYREF
  _BYTE v58[8]; // [rsp+320h] [rbp-2D8h] BYREF
  _BYTE v59[8]; // [rsp+328h] [rbp-2D0h] BYREF
  _BYTE v60[16]; // [rsp+330h] [rbp-2C8h] BYREF
  __int64 v61; // [rsp+340h] [rbp-2B8h]
  __int64 v62; // [rsp+348h] [rbp-2B0h]
  __int64 v63; // [rsp+350h] [rbp-2A8h]
  __int64 v64; // [rsp+358h] [rbp-2A0h]
  _BYTE v65[8]; // [rsp+360h] [rbp-298h] BYREF
  _BYTE v66[8]; // [rsp+368h] [rbp-290h] BYREF
  __int64 v67; // [rsp+370h] [rbp-288h]
  _BYTE v68[8]; // [rsp+378h] [rbp-280h] BYREF
  _BYTE v69[8]; // [rsp+380h] [rbp-278h] BYREF
  __int64 v70; // [rsp+388h] [rbp-270h]
  _BYTE v71[8]; // [rsp+390h] [rbp-268h] BYREF
  _BYTE v72[8]; // [rsp+398h] [rbp-260h] BYREF
  _BYTE v73[8]; // [rsp+3A0h] [rbp-258h] BYREF
  __int64 v74; // [rsp+3A8h] [rbp-250h]
  __int64 v75; // [rsp+3B0h] [rbp-248h]
  __int64 v76; // [rsp+3B8h] [rbp-240h]
  __int64 v77; // [rsp+3C0h] [rbp-238h]
  __int64 v78; // [rsp+3C8h] [rbp-230h]
  __int64 v79; // [rsp+3D0h] [rbp-228h]
  _BYTE v80[8]; // [rsp+3D8h] [rbp-220h] BYREF
  _BYTE v81[8]; // [rsp+3E0h] [rbp-218h] BYREF
  __int64 v82; // [rsp+3E8h] [rbp-210h]
  _BYTE v83[8]; // [rsp+3F0h] [rbp-208h] BYREF
  float v84; // [rsp+3F8h] [rbp-200h] BYREF
  int v85; // [rsp+3FCh] [rbp-1FCh] BYREF
  int v86; // [rsp+400h] [rbp-1F8h] BYREF
  int v87; // [rsp+404h] [rbp-1F4h] BYREF
  int v88; // [rsp+408h] [rbp-1F0h] BYREF
  int v89; // [rsp+40Ch] [rbp-1ECh] BYREF
  int v90; // [rsp+410h] [rbp-1E8h] BYREF
  _BYTE v91[8]; // [rsp+414h] [rbp-1E4h] BYREF
  _BYTE v92[12]; // [rsp+41Ch] [rbp-1DCh] BYREF
  __int64 v93; // [rsp+428h] [rbp-1D0h]
  __int64 v94; // [rsp+430h] [rbp-1C8h]
  __int64 v95; // [rsp+438h] [rbp-1C0h]
  __int64 v96; // [rsp+440h] [rbp-1B8h]
  _BYTE v97[8]; // [rsp+448h] [rbp-1B0h] BYREF
  _BYTE v98[8]; // [rsp+450h] [rbp-1A8h] BYREF
  __int64 v99; // [rsp+458h] [rbp-1A0h]
  _BYTE v100[16]; // [rsp+460h] [rbp-198h] BYREF
  __int128 v101; // [rsp+470h] [rbp-188h] BYREF
  __int64 v102; // [rsp+480h] [rbp-178h]
  float *v103; // [rsp+488h] [rbp-170h]
  __int64 v104; // [rsp+490h] [rbp-168h]
  __int64 v105; // [rsp+498h] [rbp-160h]
  __int64 v106; // [rsp+4A0h] [rbp-158h]
  __int64 v107; // [rsp+4A8h] [rbp-150h]
  __int64 v108; // [rsp+4B0h] [rbp-148h]
  unsigned int v109; // [rsp+4B8h] [rbp-140h]
  __int64 v110; // [rsp+4C0h] [rbp-138h]
  int v111; // [rsp+4C8h] [rbp-130h]
  __int64 v112; // [rsp+4D0h] [rbp-128h]
  __int64 v113; // [rsp+4D8h] [rbp-120h]
  __int64 v114; // [rsp+4E0h] [rbp-118h]
  __int64 v115; // [rsp+4E8h] [rbp-110h]
  __int64 v116; // [rsp+4F0h] [rbp-108h]
  unsigned int v117; // [rsp+4F8h] [rbp-100h]
  __int64 v118; // [rsp+500h] [rbp-F8h]
  __int64 v119; // [rsp+508h] [rbp-F0h]
  __int64 v120; // [rsp+510h] [rbp-E8h]
  __int64 v121; // [rsp+518h] [rbp-E0h]
  __int64 v122; // [rsp+520h] [rbp-D8h]
  __int64 v123; // [rsp+528h] [rbp-D0h]
  __int64 v124; // [rsp+530h] [rbp-C8h]
  BOOL v125; // [rsp+538h] [rbp-C0h]
  __int64 v126; // [rsp+540h] [rbp-B8h]
  __int64 v127; // [rsp+548h] [rbp-B0h]
  __int64 v128; // [rsp+550h] [rbp-A8h]
  __int64 v129; // [rsp+558h] [rbp-A0h]
  char *v130; // [rsp+560h] [rbp-98h]
  __int64 v131; // [rsp+568h] [rbp-90h]
  int v132; // [rsp+570h] [rbp-88h]
  __int64 v133; // [rsp+578h] [rbp-80h]
  __int64 v134; // [rsp+580h] [rbp-78h]
  __int64 v135; // [rsp+588h] [rbp-70h]
  int v136; // [rsp+590h] [rbp-68h]
  int v137; // [rsp+594h] [rbp-64h]
  const char *v138; // [rsp+598h] [rbp-60h]
  __int64 v139; // [rsp+5A0h] [rbp-58h]
  int v140; // [rsp+5A8h] [rbp-50h]
  bool v141; // [rsp+5ACh] [rbp-4Ch]
  __int64 v142; // [rsp+5B0h] [rbp-48h]
  BOOL v143; // [rsp+5B8h] [rbp-40h]
  __int64 v144; // [rsp+5C0h] [rbp-38h]
  __int64 v145; // [rsp+5C8h] [rbp-30h]

  v1 = &v17;
  for ( i = 358; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 = (__int64 *)((char *)v1 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  result = a1;
  if ( *(_QWORD *)(a1 + 8) != 0 )
  {
    result = a1;
    if ( *(int *)(a1 + 16) >= 0 )
    {
      result = a1;
      if ( *(_DWORD *)(a1 + 16) < *(_DWORD *)(a1 + 20) )
      {
        v17 = sub_7FF88C75BEB0(&unk_7FF88CC5A308) + 128;
        sub_7FF88C7DE630(v18, v17);
        sub_7FF88C8068D0(v19, 32);
        v102 = sub_7FF88C5DFB00(v53);
        v20[0] = aNormal_0;
        v20[1] = aGlitter;
        v20[2] = aHolo;
        v20[3] = aGold;
        v55 = *(_OWORD *)sub_7FF88C5E0EC0(v54, v20, v21);
        v101 = v55;
        sub_7FF88C7F5370(v19, &v101, v102);
        v22[0] = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0x4878F0;
        v22[1] = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0xB446FF;
        v22[2] = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0xEB4BEB;
        v22[3] = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0xFFB400;
        v22[7] = dword_7FF88CA7D620;
        v22[8] = dword_7FF88CACACC4;
        v22[9] = dword_7FF88CACAD2C;
        v22[10] = dword_7FF88CACAD38;
        v22[11] = dword_7FF88CACAD48;
        v23 = *(float *)(a1 + 24);
        v24 = *(float *)(a1 + 28);
        if ( (unsigned __int8)sub_7FF88C808CE0(*(_QWORD *)a1 + 8LL) != 0 )
        {
          v103 = nullptr;
        }
        else
        {
          v104 = *(_QWORD *)a1 + 8LL;
          v103 = *(float **)sub_7FF88C75E530(v104, 0);
        }
        v25 = v103;
        if ( v103 != nullptr )
        {
          v26 = (float)(v25[12] + v25[14]) - X;
          if ( (float)(v24 + *(float *)&dword_7FF88CACAD48) > v26 )
          {
            v56 = v26 - *(float *)&dword_7FF88CACAD48;
            v57 = v25[12] + *(float *)&dword_7FF88CACACAC;
            v24 = *(float *)sub_7FF88C62B030(&v57, &v56);
          }
          v27 = (float)(v25[11] + v25[13]) - *(float *)&dword_7FF88CA771A4;
          if ( (float)(v23 + *(float *)(a1 + 32)) > v27 )
            v23 = v27 - *(float *)(a1 + 32);
          if ( (float)(v25[11] + *(float *)&dword_7FF88CA771A4) > v23 )
            v23 = v25[11] + *(float *)&dword_7FF88CA771A4;
        }
        v4 = sub_7FF88C6306F0(v58);
        sub_7FF88C7B3670(v4);
        v5 = sub_7FF88C6306F0(v59);
        sub_7FF88C7B36C0(v5);
        v28[0] = *(_OWORD *)(*(_QWORD *)a1 + 840LL);
        v6 = sub_7FF88C59A420(a1 + 40);
        sub_7FF88C7B3710(v6, 1048646);
        v29[0] = sub_7FF88C7B3380();
        *(_QWORD *)(v29[0] + 88) = *(_QWORD *)(a1 + 80);
        *(_BYTE *)(v29[0] + 200) = 1;
        if ( *(_BYTE *)(v29[0] + 204) == 0 )
        {
          v105 = *(_QWORD *)(a1 + 80) + 128LL;
          sub_7FF88C80A090(v105, v29);
          *(_BYTE *)(v29[0] + 204) = 1;
        }
        v31[0] = (int)*(float *)(v29[0] + 44);
        v31[1] = (int)*(float *)(v29[0] + 48);
        v31[2] = (int)(float)(*(float *)(v29[0] + 44) + *(float *)(v29[0] + 52));
        v31[3] = (int)(float)(*(float *)(v29[0] + 48) + *(float *)(v29[0] + 56));
        v30 = *(_OWORD *)sub_7FF88C7D7930(v60, v31);
        *(_OWORD *)(*(_QWORD *)a1 + 840LL) = v30;
        v106 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        sub_7FF88C8A3D90(v106, &v30);
        v107 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        LOBYTE(v7) = 1;
        sub_7FF88C8A4380(v107, v7);
        v108 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v109 = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0x171717;
        v62 = *(_QWORD *)(v29[0] + 52);
        v61 = *(_QWORD *)(v29[0] + 44);
        sub_7FF88C89D7C0(v108, v61, v62, v109, 0);
        v110 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v111 = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0xC0C0C;
        v64 = *(_QWORD *)(v29[0] + 52);
        v63 = *(_QWORD *)(v29[0] + 44);
        sub_7FF88C89D270(v110, v63, v64, v8, v111);
        v32 = 0;
        if ( byte_7FF88CE15750 != 0 )
        {
          byte_7FF88CE15750 = 0;
          sub_7FF88C6C8EC0(v29[0] + 160);
          if ( *(_QWORD *)(v29[0] + 88) != 0 )
            sub_7FF88C6C8EC0(*(_QWORD *)(v29[0] + 88) + 160LL);
          v33 = sub_7FF88C7B2A10(aStickerlist);
          if ( v33 != 0 )
          {
            sub_7FF88C6C8EC0(v33 + 160);
            *(_DWORD *)(v33 + 312) = 0;
          }
        }
        else if ( (unsigned __int8)sub_7FF88C7AF200(1) != 0
               && (unsigned __int8)sub_7FF88C7AF0B0(v9) == 0
               && (unsigned __int8)sub_7FF88C7AFD60(v29[0]) != 0 )
        {
          v32 = 1;
        }
        if ( (GetAsyncKeyState(27) & 1) != 0 )
          v32 = 1;
        v112 = v29[0] + 44;
        v113 = sub_7FF88C6306F0(v65);
        v67 = *(_QWORD *)sub_7FF88C637480(v112, v66, v113);
        *(_QWORD *)(v29[0] + 60) = v67;
        sub_7FF88C7BE890(aHideTournament, &byte_7FF88CE15751, 0);
        v34 = *(float *)(a1 + 32) - *(float *)&dword_7FF88CA771B0;
        if ( strcmp(Src, &byte_7FF88CC465E0) != 0 || byte_7FF88CE15751 != byte_7FF88CE15758 )
        {
          sub_7FF88C7DE440(v18);
          v35 = sub_7FF88C7B2A10(aStickerlist);
          if ( v35 != 0 )
            *(_DWORD *)(v35 + 312) = 0;
          memcpy(&byte_7FF88CC465E0, Src, 0x40u);
          byte_7FF88CE15758 = byte_7FF88CE15751;
        }
        v114 = v29[0] + 44;
        v115 = sub_7FF88C6306F0(v68);
        v70 = *(_QWORD *)sub_7FF88C637480(v114, v69, v115);
        *(_QWORD *)(v29[0] + 60) = v70;
        v116 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v117 = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0x171717;
        v75 = *(_QWORD *)sub_7FF88C6306F0(v71);
        v77 = v75;
        v79 = v75;
        v118 = v29[0] + 44;
        v119 = sub_7FF88C6306F0(v72);
        v74 = *(_QWORD *)sub_7FF88C637480(v118, v73, v119);
        v76 = v74;
        v78 = v74;
        LOBYTE(v16) = 0;
        sub_7FF88C89D7C0(v116, v74, v79, v117, v16);
        sub_7FF88C7CA740(
          (unsigned int)aStickersearch,
          (unsigned int)Src,
          0,
          (unsigned int)aSearch_0,
          LODWORD(v34),
          dword_7FF88CA771C0,
          0);
        v120 = v29[0] + 44;
        v121 = sub_7FF88C6306F0(v80);
        v82 = *(_QWORD *)sub_7FF88C637480(v120, v81, v121);
        *(_QWORD *)(v29[0] + 60) = v82;
        v10 = (_QWORD *)sub_7FF88C6306F0(v83);
        if ( (unsigned __int8)sub_7FF88C7D0AD0(aStickerlist, *v10, 0) != 0 )
        {
          v36 = sub_7FF88C7B3380();
          v37 = dword_7FF88CA771BC;
          v38[0] = sub_7FF88C59BA00(&unk_7FF88CE15760);
          v39 = (float)v38[0] * *(float *)&dword_7FF88CA771BC;
          LODWORD(v40[0]) = (int)*(float *)(v36 + 44);
          LODWORD(v40[1]) = (int)*(float *)(v36 + 48);
          LODWORD(v40[2]) = (int)(float)((float)(*(float *)(v36 + 44) + v34) - *(float *)&dword_7FF88CA771AC);
          LODWORD(v40[3]) = (int)(float)(*(float *)(v36 + 48) + *(float *)&dword_7FF88CACAD2C);
          v122 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
          sub_7FF88C8A3D90(v122, v40);
          if ( *(float *)(v36 + 312) < 0.0 )
            *(_DWORD *)(v36 + 312) = 0;
          v40[7] = v39 + *(float *)&dword_7FF88CA69F88;
          v84 = (float)(v39 + *(float *)&dword_7FF88CA69F88) - *(float *)&dword_7FF88CACAD2C;
          v85 = 0;
          v40[8] = *(float *)sub_7FF88C62B030(&v85, &v84);
          v41 = sub_7FF88C69F2B0();
          v86 = v38[0] - 1;
          v87 = (int)(float)(v41 / *(float *)&dword_7FF88CA771BC);
          v123 = sub_7FF88C62B090(&v87, &v86);
          v88 = 0;
          v42 = *(_DWORD *)sub_7FF88C62AF70(&v88, v123);
          v89 = (int)(float)((float)(v41 + *(float *)&dword_7FF88CACAD2C) / *(float *)&dword_7FF88CA771BC) + 1;
          v124 = sub_7FF88C62B090(&v89, v38);
          v90 = 0;
          v43 = *(_DWORD *)sub_7FF88C62AF70(&v90, v124);
          *(float *)(v36 + 64) = (float)((float)(*(float *)(v36 + 48) + *(float *)&dword_7FF88CA57BA4) - v41)
                               + (float)((float)v42 * *(float *)&dword_7FF88CA771BC);
          for ( j = v42; j < v43; ++j )
          {
            *(float *)(v36 + 64) = (float)((float)(*(float *)(v36 + 48) + *(float *)&dword_7FF88CA57BA4) - v41)
                                 + (float)((float)j * *(float *)&dword_7FF88CA771BC);
            v45 = *(_DWORD *)sub_7FF88C593900(&unk_7FF88CE15760, j);
            v46 = sub_7FF88C7F90A0(v17, (int)v45);
            v125 = v45 != 0 && *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL * *(int *)(a1 + 16)) == v45;
            v47 = v125;
            v126 = sub_7FF88C602830(v49, v45);
            v127 = v126;
            sub_7FF88C5CC430(v48, aSt, v126);
            sub_7FF88C592D60(v49);
            v50 = *(_QWORD *)(v36 + 60);
            v128 = sub_7FF88C6306F0(v91);
            v129 = sub_7FF88C59A420(v48);
            if ( (unsigned __int8)sub_7FF88C7CCC80(v129, v47, v128) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL * *(int *)(a1 + 16)) = v45;
              dword_7FF88CC465D0 = -1;
            }
            if ( v45 != 0 )
              v130 = (char *)sub_7FF88C59A420(v46 + 8);
            else
              v130 = asc_7FF88CACAA60;
            v51 = v130;
            v131 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v93 = *(_QWORD *)sub_7FF88C6306F0(v92);
            v94 = v93;
            v95 = v93;
            v96 = v93;
            if ( v47 )
            {
              v13 = sub_7FF88C6689B0();
              v132 = sub_7FF88C816360(v13);
            }
            else
            {
              v132 = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0xCDCDCD;
            }
            v133 = qword_7FF88CE16360;
            sub_7FF88C8A0C90(v131, (_DWORD)v51, v11, v12, 0, qword_7FF88CE16360, 0, v132, v96);
            sub_7FF88C592D60(v48);
          }
          sub_7FF88C7D7AD0(0);
          sub_7FF88C7D0FA0();
        }
        v134 = v29[0] + 44;
        v135 = sub_7FF88C6306F0(v97);
        v99 = *(_QWORD *)sub_7FF88C637480(v134, v98, v135);
        *(_QWORD *)(v29[0] + 60) = v99;
        v136 = v22[dword_7FF88CE15754];
        v137 = sub_7FF88C80A4B0(v19);
        v138 = *(const char **)sub_7FF88C7F8EA0(v19, dword_7FF88CE15754);
        if ( sub_7FF88C7CD440(
               (__int64)aStickerQuality,
               v138,
               v137,
               16,
               0x1000000,
               dword_7FF88CA771C0,
               v136,
               *(float *)&dword_7FF88CA7D620,
               0.0) )
        {
          for ( k = 0; ; ++k )
          {
            v14 = sub_7FF88C80A4B0(v19);
            if ( k >= v14 )
              break;
            v139 = sub_7FF88C6306F0(v100);
            v140 = v22[k];
            v141 = dword_7FF88CE15754 == k;
            v142 = *(_QWORD *)sub_7FF88C7F8EA0(v19, k);
            if ( (unsigned __int8)sub_7FF88C7D1CF0(v142, v141, v140, v139, dword_7FF88CA7D620, 0, 0) != 0 )
              dword_7FF88CE15754 = k;
          }
          sub_7FF88C7D0150();
        }
        sub_7FF88C7B6360();
        sub_7FF88C7B33C0(*(_QWORD *)(a1 + 80));
        if ( v32 != 0 && dword_7FF88CC465D0 == *(_DWORD *)(a1 + 16) )
          dword_7FF88CC465D0 = -1;
        v143 = dword_7FF88CC465D0 == *(_DWORD *)(a1 + 16);
        *(_BYTE *)(v29[0] + 200) = v143;
        *(_OWORD *)(*(_QWORD *)a1 + 840LL) = v28[0];
        v144 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        sub_7FF88C8A3D90(v144, v28);
        v145 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        LOBYTE(v15) = 1;
        sub_7FF88C8A4380(v145, v15);
        return sub_7FF88C5E5F00(v19);
      }
    }
  }
  return result;
}
