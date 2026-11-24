// sub_7FF88C7DCAB0 @ 0x7ff88c7dcab0
// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_7FF88C7DCAB0(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  int v8; // r9d
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
  _QWORD *v13; // rax
  int v14; // r8d
  int v15; // r9d
  __int64 v16; // rax
  __int64 *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-5D8h]
  int v21; // [rsp+20h] [rbp-5D8h]
  __int64 v22; // [rsp+50h] [rbp-5A8h] BYREF
  _BYTE v23[32]; // [rsp+68h] [rbp-590h] BYREF
  _BYTE v24[48]; // [rsp+88h] [rbp-570h] BYREF
  _QWORD v25[4]; // [rsp+B8h] [rbp-540h] BYREF
  _BYTE v26[16]; // [rsp+D8h] [rbp-520h] BYREF
  _DWORD v27[12]; // [rsp+E8h] [rbp-510h]
  float v28; // [rsp+118h] [rbp-4E0h]
  float v29; // [rsp+11Ch] [rbp-4DCh]
  float *v30; // [rsp+120h] [rbp-4D8h]
  float v31; // [rsp+128h] [rbp-4D0h]
  float v32; // [rsp+12Ch] [rbp-4CCh]
  _OWORD v33[3]; // [rsp+138h] [rbp-4C0h] BYREF
  __int64 v34[4]; // [rsp+168h] [rbp-490h] BYREF
  __int128 v35; // [rsp+188h] [rbp-470h] BYREF
  _DWORD v36[4]; // [rsp+1A8h] [rbp-450h] BYREF
  char v37; // [rsp+1B8h] [rbp-440h]
  __int64 v38; // [rsp+1C0h] [rbp-438h]
  float v39; // [rsp+1C8h] [rbp-430h]
  __int64 v40; // [rsp+1D0h] [rbp-428h]
  __int64 v41; // [rsp+1D8h] [rbp-420h]
  int v42; // [rsp+1E0h] [rbp-418h]
  int v43[4]; // [rsp+1F4h] [rbp-404h] BYREF
  float v44; // [rsp+204h] [rbp-3F4h]
  float v45[9]; // [rsp+218h] [rbp-3E0h] BYREF
  float v46; // [rsp+23Ch] [rbp-3BCh]
  int v47; // [rsp+240h] [rbp-3B8h]
  int v48; // [rsp+244h] [rbp-3B4h]
  int j; // [rsp+248h] [rbp-3B0h]
  unsigned int v50; // [rsp+24Ch] [rbp-3ACh]
  __int64 v51; // [rsp+250h] [rbp-3A8h]
  bool v52; // [rsp+258h] [rbp-3A0h]
  _BYTE v53[48]; // [rsp+268h] [rbp-390h] BYREF
  _BYTE v54[48]; // [rsp+298h] [rbp-360h] BYREF
  __int64 v55; // [rsp+2C8h] [rbp-330h]
  char *v56; // [rsp+2D8h] [rbp-320h]
  int k; // [rsp+2E0h] [rbp-318h]
  _BYTE v58[8]; // [rsp+2F0h] [rbp-308h] BYREF
  _BYTE v59[16]; // [rsp+2F8h] [rbp-300h] BYREF
  __int128 v60; // [rsp+308h] [rbp-2F0h]
  float v61; // [rsp+318h] [rbp-2E0h] BYREF
  float v62; // [rsp+31Ch] [rbp-2DCh] BYREF
  _BYTE v63[8]; // [rsp+320h] [rbp-2D8h] BYREF
  _BYTE v64[8]; // [rsp+328h] [rbp-2D0h] BYREF
  _BYTE v65[16]; // [rsp+330h] [rbp-2C8h] BYREF
  __int64 v66; // [rsp+340h] [rbp-2B8h]
  __int64 v67; // [rsp+348h] [rbp-2B0h]
  __int64 v68; // [rsp+350h] [rbp-2A8h]
  __int64 v69; // [rsp+358h] [rbp-2A0h]
  _BYTE v70[8]; // [rsp+360h] [rbp-298h] BYREF
  _BYTE v71[8]; // [rsp+368h] [rbp-290h] BYREF
  __int64 v72; // [rsp+370h] [rbp-288h]
  _BYTE v73[8]; // [rsp+378h] [rbp-280h] BYREF
  _BYTE v74[8]; // [rsp+380h] [rbp-278h] BYREF
  __int64 v75; // [rsp+388h] [rbp-270h]
  _BYTE v76[8]; // [rsp+390h] [rbp-268h] BYREF
  _BYTE v77[8]; // [rsp+398h] [rbp-260h] BYREF
  _BYTE v78[8]; // [rsp+3A0h] [rbp-258h] BYREF
  __int64 v79; // [rsp+3A8h] [rbp-250h]
  __int64 v80; // [rsp+3B0h] [rbp-248h]
  __int64 v81; // [rsp+3B8h] [rbp-240h]
  __int64 v82; // [rsp+3C0h] [rbp-238h]
  __int64 v83; // [rsp+3C8h] [rbp-230h]
  __int64 v84; // [rsp+3D0h] [rbp-228h]
  _BYTE v85[8]; // [rsp+3D8h] [rbp-220h] BYREF
  _BYTE v86[8]; // [rsp+3E0h] [rbp-218h] BYREF
  __int64 v87; // [rsp+3E8h] [rbp-210h]
  _BYTE v88[8]; // [rsp+3F0h] [rbp-208h] BYREF
  float v89; // [rsp+3F8h] [rbp-200h] BYREF
  int v90; // [rsp+3FCh] [rbp-1FCh] BYREF
  int v91; // [rsp+400h] [rbp-1F8h] BYREF
  int v92; // [rsp+404h] [rbp-1F4h] BYREF
  int v93; // [rsp+408h] [rbp-1F0h] BYREF
  int v94; // [rsp+40Ch] [rbp-1ECh] BYREF
  int v95; // [rsp+410h] [rbp-1E8h] BYREF
  _BYTE v96[8]; // [rsp+414h] [rbp-1E4h] BYREF
  _BYTE v97[12]; // [rsp+41Ch] [rbp-1DCh] BYREF
  __int64 v98; // [rsp+428h] [rbp-1D0h]
  __int64 v99; // [rsp+430h] [rbp-1C8h]
  __int64 v100; // [rsp+438h] [rbp-1C0h]
  __int64 v101; // [rsp+440h] [rbp-1B8h]
  _BYTE v102[8]; // [rsp+448h] [rbp-1B0h] BYREF
  _BYTE v103[8]; // [rsp+450h] [rbp-1A8h] BYREF
  __int64 v104; // [rsp+458h] [rbp-1A0h]
  _BYTE v105[16]; // [rsp+460h] [rbp-198h] BYREF
  __int128 v106; // [rsp+470h] [rbp-188h] BYREF
  __int64 v107; // [rsp+480h] [rbp-178h]
  float *v108; // [rsp+488h] [rbp-170h]
  __int64 v109; // [rsp+490h] [rbp-168h]
  __int64 v110; // [rsp+498h] [rbp-160h]
  __int64 v111; // [rsp+4A0h] [rbp-158h]
  __int64 v112; // [rsp+4A8h] [rbp-150h]
  __int64 v113; // [rsp+4B0h] [rbp-148h]
  unsigned int v114; // [rsp+4B8h] [rbp-140h]
  __int64 v115; // [rsp+4C0h] [rbp-138h]
  int v116; // [rsp+4C8h] [rbp-130h]
  __int64 v117; // [rsp+4D0h] [rbp-128h]
  __int64 v118; // [rsp+4D8h] [rbp-120h]
  __int64 v119; // [rsp+4E0h] [rbp-118h]
  __int64 v120; // [rsp+4E8h] [rbp-110h]
  __int64 v121; // [rsp+4F0h] [rbp-108h]
  unsigned int v122; // [rsp+4F8h] [rbp-100h]
  __int64 v123; // [rsp+500h] [rbp-F8h]
  __int64 v124; // [rsp+508h] [rbp-F0h]
  __int64 v125; // [rsp+510h] [rbp-E8h]
  __int64 v126; // [rsp+518h] [rbp-E0h]
  __int64 v127; // [rsp+520h] [rbp-D8h]
  __int64 v128; // [rsp+528h] [rbp-D0h]
  __int64 v129; // [rsp+530h] [rbp-C8h]
  BOOL v130; // [rsp+538h] [rbp-C0h]
  __int64 v131; // [rsp+540h] [rbp-B8h]
  __int64 v132; // [rsp+548h] [rbp-B0h]
  __int64 v133; // [rsp+550h] [rbp-A8h]
  __int64 v134; // [rsp+558h] [rbp-A0h]
  char *v135; // [rsp+560h] [rbp-98h]
  __int64 v136; // [rsp+568h] [rbp-90h]
  int v137; // [rsp+570h] [rbp-88h]
  __int64 v138; // [rsp+578h] [rbp-80h]
  __int64 v139; // [rsp+580h] [rbp-78h]
  __int64 v140; // [rsp+588h] [rbp-70h]
  int v141; // [rsp+590h] [rbp-68h]
  int v142; // [rsp+594h] [rbp-64h]
  const char *v143; // [rsp+598h] [rbp-60h]
  __int64 v144; // [rsp+5A0h] [rbp-58h]
  int v145; // [rsp+5A8h] [rbp-50h]
  bool v146; // [rsp+5ACh] [rbp-4Ch]
  __int64 v147; // [rsp+5B0h] [rbp-48h]
  BOOL v148; // [rsp+5B8h] [rbp-40h]
  __int64 v149; // [rsp+5C0h] [rbp-38h]
  __int64 v150; // [rsp+5C8h] [rbp-30h]

  v1 = &v22;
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
        v22 = sub_7FF88C75BEB0(&unk_7FF88CC5A308) + 128;
        sub_7FF88C7DE630(v23, v22);
        sub_7FF88C8068D0(v24, 32);
        v107 = sub_7FF88C5DFB00(v58);
        v25[0] = aNormal_0;
        v25[1] = aGlitter;
        v25[2] = aHolo;
        v25[3] = aGold;
        v60 = *(_OWORD *)sub_7FF88C5E0EC0(v59, v25, v26);
        v106 = v60;
        sub_7FF88C7F5370(v24, &v106, v107);
        v27[0] = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0x4878F0;
        v27[1] = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0xB446FF;
        v27[2] = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0xEB4BEB;
        v27[3] = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0xFFB400;
        v27[7] = dword_7FF88CA7D620;
        v27[8] = dword_7FF88CACACC4;
        v27[9] = dword_7FF88CACAD2C;
        v27[10] = dword_7FF88CACAD38;
        v27[11] = dword_7FF88CACAD48;
        v28 = *(float *)(a1 + 24);
        v29 = *(float *)(a1 + 28);
        if ( (unsigned __int8)sub_7FF88C808CE0(*(_QWORD *)a1 + 8LL) != 0 )
        {
          v108 = nullptr;
        }
        else
        {
          v109 = *(_QWORD *)a1 + 8LL;
          v108 = *(float **)sub_7FF88C75E530(v109, 0);
        }
        v30 = v108;
        if ( v108 != nullptr )
        {
          v31 = (float)(v30[12] + v30[14]) - X;
          if ( (float)(v29 + *(float *)&dword_7FF88CACAD48) > v31 )
          {
            v61 = v31 - *(float *)&dword_7FF88CACAD48;
            v62 = v30[12] + *(float *)&dword_7FF88CACACAC;
            v29 = *(float *)sub_7FF88C62B030(&v62, &v61);
          }
          v32 = (float)(v30[11] + v30[13]) - *(float *)&dword_7FF88CA771A4;
          if ( (float)(v28 + *(float *)(a1 + 32)) > v32 )
            v28 = v32 - *(float *)(a1 + 32);
          if ( (float)(v30[11] + *(float *)&dword_7FF88CA771A4) > v28 )
            v28 = v30[11] + *(float *)&dword_7FF88CA771A4;
        }
        v4 = (_QWORD *)sub_7FF88C6306F0(v63);
        sub_7FF88C7B3670(v4);
        v5 = (_QWORD *)sub_7FF88C6306F0(v64);
        sub_7FF88C7B36C0(v5);
        v33[0] = *(_OWORD *)(*(_QWORD *)a1 + 840LL);
        v6 = sub_7FF88C59A420(a1 + 40);
        sub_7FF88C7B3710(v6, 0x100046u);
        v34[0] = sub_7FF88C7B3380();
        *(_QWORD *)(v34[0] + 88) = *(_QWORD *)(a1 + 80);
        *(_BYTE *)(v34[0] + 200) = 1;
        if ( *(_BYTE *)(v34[0] + 204) == 0 )
        {
          v110 = *(_QWORD *)(a1 + 80) + 128LL;
          sub_7FF88C80A090(v110, v34);
          *(_BYTE *)(v34[0] + 204) = 1;
        }
        v36[0] = (int)*(float *)(v34[0] + 44);
        v36[1] = (int)*(float *)(v34[0] + 48);
        v36[2] = (int)(float)(*(float *)(v34[0] + 44) + *(float *)(v34[0] + 52));
        v36[3] = (int)(float)(*(float *)(v34[0] + 48) + *(float *)(v34[0] + 56));
        v35 = *(_OWORD *)sub_7FF88C7D7930(v65, v36);
        *(_OWORD *)(*(_QWORD *)a1 + 840LL) = v35;
        v111 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        sub_7FF88C8A3D90(v111, &v35);
        v112 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        LOBYTE(v7) = 1;
        sub_7FF88C8A4380(v112, v7);
        v113 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v114 = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0x171717;
        v67 = *(_QWORD *)(v34[0] + 52);
        v66 = *(_QWORD *)(v34[0] + 44);
        LOBYTE(v20) = 0;
        sub_7FF88C89D7C0(v113, v66, v67, v114, v20);
        v115 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v116 = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0xC0C0C;
        v69 = *(_QWORD *)(v34[0] + 52);
        v68 = *(_QWORD *)(v34[0] + 44);
        sub_7FF88C89D270(v115, v68, v69, v8, v116);
        v37 = 0;
        if ( byte_7FF88CE15750 != 0 )
        {
          byte_7FF88CE15750 = 0;
          sub_7FF88C6C8EC0(v34[0] + 160);
          if ( *(_QWORD *)(v34[0] + 88) != 0 )
            sub_7FF88C6C8EC0(*(_QWORD *)(v34[0] + 88) + 160LL);
          v38 = sub_7FF88C7B2A10((__int64)aStickerlist);
          if ( v38 != 0 )
          {
            sub_7FF88C6C8EC0(v38 + 160);
            *(_DWORD *)(v38 + 312) = 0;
          }
        }
        else if ( (unsigned __int8)sub_7FF88C7AF200(1) != 0
               && (unsigned __int8)sub_7FF88C7AF0B0() == 0
               && (unsigned __int8)sub_7FF88C7AFD60(v34[0]) != 0 )
        {
          v37 = 1;
        }
        if ( (GetAsyncKeyState(27) & 1) != 0 )
          v37 = 1;
        v117 = v34[0] + 44;
        v118 = sub_7FF88C6306F0(v70);
        sub_7FF88C637480(v117, v71, v118);
        v72 = *v9;
        *(_QWORD *)(v34[0] + 60) = v72;
        sub_7FF88C7BE890(aHideTournament, &byte_7FF88CE15751, 0);
        v39 = *(float *)(a1 + 32) - *(float *)&dword_7FF88CA771B0;
        if ( strcmp(Src, &byte_7FF88CC465E0) != 0 || byte_7FF88CE15751 != byte_7FF88CE15758 )
        {
          sub_7FF88C7DE440(v23);
          v40 = sub_7FF88C7B2A10((__int64)aStickerlist);
          if ( v40 != 0 )
            *(_DWORD *)(v40 + 312) = 0;
          memcpy(&byte_7FF88CC465E0, Src, 0x40u);
          byte_7FF88CE15758 = byte_7FF88CE15751;
        }
        v119 = v34[0] + 44;
        v120 = sub_7FF88C6306F0(v73);
        sub_7FF88C637480(v119, v74, v120);
        v75 = *v10;
        *(_QWORD *)(v34[0] + 60) = v75;
        v121 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v122 = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0x171717;
        v80 = *(_QWORD *)sub_7FF88C6306F0(v76);
        v82 = v80;
        v84 = v80;
        v123 = v34[0] + 44;
        v124 = sub_7FF88C6306F0(v77);
        sub_7FF88C637480(v123, v78, v124);
        v79 = *v11;
        v81 = v79;
        v83 = v79;
        LOBYTE(v21) = 0;
        sub_7FF88C89D7C0(v121, v79, v84, v122, v21);
        sub_7FF88C7CA740(
          (unsigned int)aStickersearch,
          (unsigned int)Src,
          0,
          (unsigned int)aSearch_0,
          LODWORD(v39),
          dword_7FF88CA771C0,
          0);
        v125 = v34[0] + 44;
        v126 = sub_7FF88C6306F0(v85);
        sub_7FF88C637480(v125, v86, v126);
        v87 = *v12;
        *(_QWORD *)(v34[0] + 60) = v87;
        v13 = (_QWORD *)sub_7FF88C6306F0(v88);
        if ( (unsigned __int8)sub_7FF88C7D0AD0(aStickerlist, *v13, 0) != 0 )
        {
          v41 = sub_7FF88C7B3380();
          v42 = dword_7FF88CA771BC;
          v43[0] = sub_7FF88C59BA00(&unk_7FF88CE15760);
          v44 = (float)v43[0] * *(float *)&dword_7FF88CA771BC;
          LODWORD(v45[0]) = (int)*(float *)(v41 + 44);
          LODWORD(v45[1]) = (int)*(float *)(v41 + 48);
          LODWORD(v45[2]) = (int)(float)((float)(*(float *)(v41 + 44) + v39) - *(float *)&dword_7FF88CA771AC);
          LODWORD(v45[3]) = (int)(float)(*(float *)(v41 + 48) + *(float *)&dword_7FF88CACAD2C);
          v127 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
          sub_7FF88C8A3D90(v127, v45);
          if ( *(float *)(v41 + 312) < 0.0 )
            *(_DWORD *)(v41 + 312) = 0;
          v45[7] = v44 + *(float *)&dword_7FF88CA69F88;
          v89 = (float)(v44 + *(float *)&dword_7FF88CA69F88) - *(float *)&dword_7FF88CACAD2C;
          v90 = 0;
          v45[8] = *(float *)sub_7FF88C62B030(&v90, &v89);
          v46 = sub_7FF88C69F2B0();
          v91 = v43[0] - 1;
          v92 = (int)(float)(v46 / *(float *)&dword_7FF88CA771BC);
          v128 = sub_7FF88C62B090(&v92, &v91);
          v93 = 0;
          v47 = *(_DWORD *)sub_7FF88C62AF70(&v93, v128);
          v94 = (int)(float)((float)(v46 + *(float *)&dword_7FF88CACAD2C) / *(float *)&dword_7FF88CA771BC) + 1;
          v129 = sub_7FF88C62B090(&v94, v43);
          v95 = 0;
          v48 = *(_DWORD *)sub_7FF88C62AF70(&v95, v129);
          *(float *)(v41 + 64) = (float)((float)(*(float *)(v41 + 48) + *(float *)&dword_7FF88CA57BA4) - v46)
                               + (float)((float)v47 * *(float *)&dword_7FF88CA771BC);
          for ( j = v47; j < v48; ++j )
          {
            *(float *)(v41 + 64) = (float)((float)(*(float *)(v41 + 48) + *(float *)&dword_7FF88CA57BA4) - v46)
                                 + (float)((float)j * *(float *)&dword_7FF88CA771BC);
            v50 = *(_DWORD *)sub_7FF88C593900(&unk_7FF88CE15760, j);
            v51 = sub_7FF88C7F90A0(v22, (int)v50);
            v130 = v50 != 0 && *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL * *(int *)(a1 + 16)) == v50;
            v52 = v130;
            v131 = sub_7FF88C602830(v54, v50);
            v132 = v131;
            sub_7FF88C5CC430(v53, aSt, v131);
            sub_7FF88C592D60(v54);
            v55 = *(_QWORD *)(v41 + 60);
            v133 = sub_7FF88C6306F0(v96);
            v134 = sub_7FF88C59A420(v53);
            if ( (unsigned __int8)sub_7FF88C7CCC80(v134, v52, v133) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL * *(int *)(a1 + 16)) = v50;
              dword_7FF88CC465D0 = -1;
            }
            if ( v50 != 0 )
              v135 = (char *)sub_7FF88C59A420(v51 + 8);
            else
              v135 = asc_7FF88CACAA60;
            v56 = v135;
            v136 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v98 = *(_QWORD *)sub_7FF88C6306F0(v97);
            v99 = v98;
            v100 = v98;
            v101 = v98;
            if ( v52 )
            {
              v16 = sub_7FF88C6689B0();
              v137 = sub_7FF88C816360(v16);
            }
            else
            {
              v137 = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0xCDCDCD;
            }
            v138 = qword_7FF88CE16360;
            sub_7FF88C8A0C90(v136, (_DWORD)v56, v14, v15, 0, qword_7FF88CE16360, 0, v137, v101);
            sub_7FF88C592D60(v53);
          }
          sub_7FF88C7D7AD0(0);
          sub_7FF88C7D0FA0();
        }
        v139 = v34[0] + 44;
        v140 = sub_7FF88C6306F0(v102);
        sub_7FF88C637480(v139, v103, v140);
        v104 = *v17;
        *(_QWORD *)(v34[0] + 60) = v104;
        v141 = v27[dword_7FF88CE15754];
        v142 = sub_7FF88C80A4B0(v24);
        v143 = *(const char **)sub_7FF88C7F8EA0(v24, dword_7FF88CE15754);
        if ( sub_7FF88C7CD440(
               (__int64)aStickerQuality,
               v143,
               v142,
               16,
               0x1000000,
               dword_7FF88CA771C0,
               v141,
               *(float *)&dword_7FF88CA7D620,
               0.0) )
        {
          for ( k = 0; ; ++k )
          {
            v18 = sub_7FF88C80A4B0(v24);
            if ( k >= v18 )
              break;
            v144 = sub_7FF88C6306F0(v105);
            v145 = v27[k];
            v146 = dword_7FF88CE15754 == k;
            v147 = *(_QWORD *)sub_7FF88C7F8EA0(v24, k);
            if ( (unsigned __int8)sub_7FF88C7D1CF0(v147, v146, v145, v144, dword_7FF88CA7D620, 0, 0) != 0 )
              dword_7FF88CE15754 = k;
          }
          sub_7FF88C7D0150();
        }
        sub_7FF88C7B6360();
        sub_7FF88C7B33C0(*(_QWORD *)(a1 + 80));
        if ( v37 != 0 && dword_7FF88CC465D0 == *(_DWORD *)(a1 + 16) )
          dword_7FF88CC465D0 = -1;
        v148 = dword_7FF88CC465D0 == *(_DWORD *)(a1 + 16);
        *(_BYTE *)(v34[0] + 200) = v148;
        *(_OWORD *)(*(_QWORD *)a1 + 840LL) = v33[0];
        v149 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        sub_7FF88C8A3D90(v149, v33);
        v150 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        LOBYTE(v19) = 1;
        sub_7FF88C8A4380(v150, v19);
        return sub_7FF88C5E5F00(v24);
      }
    }
  }
  return result;
}
