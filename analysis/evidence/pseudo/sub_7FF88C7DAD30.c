// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_7FF88C7DAD30(__int64 *a1)
{
  __int64 *v1; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  float *v6; // rax
  int v7; // r9d
  char v8; // al
  int *v9; // rax
  unsigned int *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rax
  char v16; // al
  __int64 v17; // [rsp+50h] [rbp-628h] BYREF
  _OWORD v18[3]; // [rsp+68h] [rbp-610h] BYREF
  __int64 v19; // [rsp+98h] [rbp-5E0h]
  _OWORD v20[3]; // [rsp+B8h] [rbp-5C0h] BYREF
  float v21[8]; // [rsp+E8h] [rbp-590h] BYREF
  float v22[8]; // [rsp+108h] [rbp-570h] BYREF
  _DWORD v23[7]; // [rsp+128h] [rbp-550h]
  int j; // [rsp+144h] [rbp-534h]
  _BYTE v25[44]; // [rsp+158h] [rbp-520h] BYREF
  char v26; // [rsp+184h] [rbp-4F4h]
  bool v27; // [rsp+185h] [rbp-4F3h]
  _DWORD v28[4]; // [rsp+194h] [rbp-4E4h] BYREF
  int k; // [rsp+1A4h] [rbp-4D4h]
  __int64 v30[4]; // [rsp+1B8h] [rbp-4C0h] BYREF
  char v31; // [rsp+1E4h] [rbp-494h] BYREF
  _BYTE v32[36]; // [rsp+204h] [rbp-474h] BYREF
  _BYTE v33[48]; // [rsp+228h] [rbp-450h] BYREF
  _BYTE v34[40]; // [rsp+258h] [rbp-420h] BYREF
  _BYTE v35[40]; // [rsp+280h] [rbp-3F8h] BYREF
  _BYTE v36[40]; // [rsp+2A8h] [rbp-3D0h] BYREF
  char v37; // [rsp+2D0h] [rbp-3A8h]
  float v38; // [rsp+2E0h] [rbp-398h] BYREF
  __int64 v39; // [rsp+2E8h] [rbp-390h]
  _BYTE v40[16]; // [rsp+2F0h] [rbp-388h] BYREF
  __int64 v41; // [rsp+300h] [rbp-378h]
  __int64 v42; // [rsp+308h] [rbp-370h]
  __int64 v43; // [rsp+310h] [rbp-368h]
  __int64 v44; // [rsp+318h] [rbp-360h]
  __int64 v45; // [rsp+320h] [rbp-358h]
  __int64 v46; // [rsp+328h] [rbp-350h]
  float v47; // [rsp+330h] [rbp-348h] BYREF
  float v48; // [rsp+338h] [rbp-340h] BYREF
  float v49; // [rsp+340h] [rbp-338h] BYREF
  _BYTE v50[8]; // [rsp+348h] [rbp-330h] BYREF
  __int64 v51; // [rsp+350h] [rbp-328h]
  __int64 v52; // [rsp+358h] [rbp-320h]
  __int64 v53; // [rsp+360h] [rbp-318h]
  __int64 v54; // [rsp+368h] [rbp-310h]
  __int64 v55; // [rsp+370h] [rbp-308h]
  __int64 v56; // [rsp+378h] [rbp-300h]
  char v57; // [rsp+380h] [rbp-2F8h] BYREF
  char *v58; // [rsp+390h] [rbp-2E8h]
  float v59; // [rsp+398h] [rbp-2E0h] BYREF
  float v60; // [rsp+3A0h] [rbp-2D8h] BYREF
  _BYTE v61[8]; // [rsp+3A8h] [rbp-2D0h] BYREF
  __int128 v62; // [rsp+3B0h] [rbp-2C8h]
  float v63; // [rsp+3C0h] [rbp-2B8h] BYREF
  _BYTE v64[8]; // [rsp+3C8h] [rbp-2B0h] BYREF
  __int64 v65; // [rsp+3D0h] [rbp-2A8h]
  int v66; // [rsp+3D8h] [rbp-2A0h] BYREF
  int v67; // [rsp+3DCh] [rbp-29Ch] BYREF
  int v68; // [rsp+3E0h] [rbp-298h] BYREF
  int v69; // [rsp+3E4h] [rbp-294h] BYREF
  int v70; // [rsp+3E8h] [rbp-290h] BYREF
  int v71; // [rsp+3ECh] [rbp-28Ch] BYREF
  int v72; // [rsp+3F0h] [rbp-288h] BYREF
  int v73; // [rsp+3F4h] [rbp-284h] BYREF
  int v74; // [rsp+3F8h] [rbp-280h] BYREF
  int v75; // [rsp+3FCh] [rbp-27Ch] BYREF
  int v76; // [rsp+400h] [rbp-278h] BYREF
  int v77; // [rsp+404h] [rbp-274h] BYREF
  int v78; // [rsp+408h] [rbp-270h] BYREF
  float v79[2]; // [rsp+40Ch] [rbp-26Ch] BYREF
  float v80[2]; // [rsp+414h] [rbp-264h] BYREF
  _BYTE v81[12]; // [rsp+41Ch] [rbp-25Ch] BYREF
  __int128 v82; // [rsp+428h] [rbp-250h]
  _BYTE v83[8]; // [rsp+438h] [rbp-240h] BYREF
  float v84; // [rsp+440h] [rbp-238h] BYREF
  float v85; // [rsp+448h] [rbp-230h] BYREF
  __int64 v86; // [rsp+450h] [rbp-228h]
  __int64 v87; // [rsp+458h] [rbp-220h]
  __int64 v88; // [rsp+460h] [rbp-218h]
  __int64 v89; // [rsp+468h] [rbp-210h]
  __int64 v90; // [rsp+470h] [rbp-208h]
  _BYTE v91[8]; // [rsp+478h] [rbp-200h] BYREF
  float v92; // [rsp+480h] [rbp-1F8h] BYREF
  float v93; // [rsp+488h] [rbp-1F0h] BYREF
  __int64 v94; // [rsp+490h] [rbp-1E8h]
  __int64 v95; // [rsp+498h] [rbp-1E0h]
  __int64 v96; // [rsp+4A0h] [rbp-1D8h]
  __int64 v97; // [rsp+4A8h] [rbp-1D0h]
  _OWORD v98[2]; // [rsp+4B0h] [rbp-1C8h] BYREF
  __int64 v99; // [rsp+4D0h] [rbp-1A8h]
  __int64 v100; // [rsp+4D8h] [rbp-1A0h]
  _QWORD *v101; // [rsp+4E0h] [rbp-198h]
  int v102; // [rsp+4E8h] [rbp-190h]
  __int64 v103; // [rsp+4F0h] [rbp-188h]
  __int64 v104; // [rsp+4F8h] [rbp-180h]
  int v105; // [rsp+500h] [rbp-178h]
  unsigned int v106; // [rsp+504h] [rbp-174h]
  _QWORD *v107; // [rsp+508h] [rbp-170h]
  float *v108; // [rsp+510h] [rbp-168h]
  __int64 v109; // [rsp+518h] [rbp-160h]
  __int64 v110; // [rsp+520h] [rbp-158h]
  float v111; // [rsp+528h] [rbp-150h]
  float v112; // [rsp+52Ch] [rbp-14Ch]
  __int64 v113; // [rsp+530h] [rbp-148h]
  __int64 v114; // [rsp+538h] [rbp-140h]
  _QWORD *v115; // [rsp+540h] [rbp-138h]
  float *v116; // [rsp+548h] [rbp-130h]
  __int64 v117; // [rsp+550h] [rbp-128h]
  __int64 v118; // [rsp+558h] [rbp-120h]
  __int64 v119; // [rsp+560h] [rbp-118h]
  __int64 v120; // [rsp+568h] [rbp-110h]
  __int64 v121; // [rsp+570h] [rbp-108h]
  __int64 v122; // [rsp+578h] [rbp-100h]
  __int64 v123; // [rsp+580h] [rbp-F8h]
  __int64 v124; // [rsp+588h] [rbp-F0h]
  __int64 v125; // [rsp+590h] [rbp-E8h]
  __int64 v126; // [rsp+598h] [rbp-E0h]
  __int64 v127; // [rsp+5A0h] [rbp-D8h]
  __int64 v128; // [rsp+5A8h] [rbp-D0h]
  int v129; // [rsp+5B0h] [rbp-C8h]
  int v130; // [rsp+5B4h] [rbp-C4h]
  int v131; // [rsp+5B8h] [rbp-C0h]
  int v132; // [rsp+5BCh] [rbp-BCh]
  int v133; // [rsp+5C0h] [rbp-B8h]
  int v134; // [rsp+5C4h] [rbp-B4h]
  int v135; // [rsp+5C8h] [rbp-B0h]
  __int64 v136; // [rsp+5D0h] [rbp-A8h]
  float *v137; // [rsp+5D8h] [rbp-A0h]
  float *v138; // [rsp+5E0h] [rbp-98h]
  int v139; // [rsp+5E8h] [rbp-90h]
  __int64 v140; // [rsp+5F0h] [rbp-88h]
  __int64 v141; // [rsp+5F8h] [rbp-80h]
  _BYTE *v142; // [rsp+600h] [rbp-78h]
  __int64 v143; // [rsp+608h] [rbp-70h]
  float *v144; // [rsp+610h] [rbp-68h]
  float *v145; // [rsp+618h] [rbp-60h]
  int v146; // [rsp+620h] [rbp-58h]
  __int64 v147; // [rsp+628h] [rbp-50h]
  __int64 v148; // [rsp+630h] [rbp-48h]
  _BYTE *v149; // [rsp+638h] [rbp-40h]
  __int64 v150; // [rsp+640h] [rbp-38h]
  char v151; // [rsp+648h] [rbp-30h]
  __int64 v152; // [rsp+650h] [rbp-28h]

  v1 = &v17;
  for ( i = 390; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 = (__int64 *)((char *)v1 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  result = *(unsigned __int8 *)(a1[2] + 200);
  if ( *(_BYTE *)(a1[2] + 200) != 0 )
  {
    v17 = sub_7FF88C7B3380();
    v18[0] = *(_OWORD *)(a1[1] + 840);
    v19 = *(_QWORD *)(a1[1] + 100);
    sub_7FF88C7B33C0(a1[2]);
    v39 = *(_QWORD *)sub_7FF88C6306F0(&v38, 0.0, 0.0);
    *(_QWORD *)(a1[1] + 100) = v39;
    v20[0] = *(_OWORD *)sub_7FF88C7D6FB0(v40);
    *(_OWORD *)(a1[1] + 840) = v20[0];
    v99 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v99, v20);
    v100 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v4) = 1;
    sub_7FF88C8A4380(v100, v4);
    *(_QWORD *)v21 = *(_QWORD *)(a1[2] + 44);
    *(_QWORD *)v22 = *(_QWORD *)(a1[2] + 52);
    v101 = (_QWORD *)sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v102 = ((unsigned __int8)*(_DWORD *)(a1[1] + 108) << 24) | 0xFFFFFF;
    v42 = *(_QWORD *)v22;
    v44 = *(_QWORD *)v22;
    v46 = *(_QWORD *)v22;
    v41 = *(_QWORD *)v21;
    v43 = *(_QWORD *)v21;
    v45 = *(_QWORD *)v21;
    v5 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v103 = sub_7FF88C7FA310(v5);
    sub_7FF88C8A4550(v101, v103, v45, v46, v102);
    v23[0] = 12;
    v23[1] = 61;
    v23[2] = 43;
    v23[3] = 43;
    v23[4] = 43;
    v23[5] = 61;
    for ( j = 0; j < 6; ++j )
    {
      v104 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v105 = (unsigned __int8)v23[j]
           | ((unsigned __int8)v23[j] << 8)
           | ((unsigned __int8)v23[j] << 16)
           | ((unsigned __int8)*(_DWORD *)(a1[1] + 108) << 24);
      v6 = sub_7FF88C6306F0(&v47, X * (float)j, X * (float)j);
      v52 = *(_QWORD *)sub_7FF88C637420(v22, &v48, v6);
      v54 = v52;
      v56 = v52;
      sub_7FF88C6306F0(&v49, (float)j, (float)j);
      v51 = *(_QWORD *)sub_7FF88C637480((__int64)v21, (__int64)v50);
      v53 = v51;
      v55 = v51;
      sub_7FF88C89D270(v104, v51, v56, v7, v105);
    }
    v106 = ((unsigned __int8)*(_DWORD *)(a1[1] + 108) << 24) | 0xCDCDCD;
    v58 = &v57;
    sub_7FF88C6306F0(&v60, *(float *)&dword_7FF88CA69F94, *(float *)&dword_7FF88CA69F94);
    v107 = (_QWORD *)sub_7FF88C637480((__int64)v21, (__int64)v61);
    v108 = sub_7FF88C6306F0(&v59, *(float *)&dword_7FF88CA771C0, *(float *)&dword_7FF88CA771C0);
    v62 = *(_OWORD *)sub_7FF88C7F5BF0(v58, v107, v108);
    v98[0] = v62;
    sub_7FF88C7DAB60(v98, v106);
    sub_7FF88C591570(v25, a1[3]);
    sub_7FF88C80ABB0(a1[4]);
    v26 = v8;
    sub_7FF88C6306F0(&v63, *(float *)&dword_7FF88CACAC90, *(float *)&dword_7FF88CA69F94);
    v65 = *(_QWORD *)sub_7FF88C637480((__int64)v21, (__int64)v64);
    *(_QWORD *)(a1[2] + 60) = v65;
    sub_7FF88C7CA740(
      a1[4],
      a1[3],
      0,
      (unsigned int)aSearchAnyFeatu,
      v22[0] - *(float *)&dword_7FF88CACACDC,
      dword_7FF88CA771C0,
      0);
    if ( dword_7FF88CE156F8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                        + 7624LL) )
    {
      Init_thread_header(&dword_7FF88CE156F8);
      if ( dword_7FF88CE156F8 == -1 )
      {
        sub_7FF88C5915E0(&unk_7FF88CE156D0);
        atexit(sub_7FF88CA4FC60);
        Init_thread_footer(&dword_7FF88CE156F8);
      }
    }
    if ( sub_7FF88C5CC0C0((__int64)&unk_7FF88CE156D0, a1[3]) || *((_BYTE *)a1 + 40) != 0 )
    {
      sub_7FF88C5E6EE0(&unk_7FF88CE156D0, a1[3]);
      dword_7FF88CE15700 = 0;
      dword_7FF88CE156FC = 0;
    }
    v27 = sub_7FF88C5CC0C0((__int64)v25, a1[3]);
    v28[0] = sub_7FF88C80A540(*a1);
    if ( !v27 && v26 != 0 && v28[0] != 0 )
    {
      if ( (unsigned __int8)sub_7FF88C7AF200(40) != 0 )
      {
        v66 = v28[0] - 1;
        v67 = dword_7FF88CE15700 + 1;
        dword_7FF88CE15700 = *(_DWORD *)sub_7FF88C62B090(&v67, &v66);
      }
      if ( (unsigned __int8)sub_7FF88C7AF200(38) != 0 )
      {
        v68 = 0;
        v69 = dword_7FF88CE15700 - 1;
        dword_7FF88CE15700 = *(_DWORD *)sub_7FF88C62AF70(&v69, &v68);
      }
      if ( (unsigned __int8)sub_7FF88C7AF200(40) != 0 || (unsigned __int8)sub_7FF88C7AF200(38) != 0 )
      {
        if ( dword_7FF88CE15700 < dword_7FF88CE156FC )
          dword_7FF88CE156FC = dword_7FF88CE15700;
        if ( dword_7FF88CE15700 >= *((_DWORD *)a1 + 11) + dword_7FF88CE156FC )
          dword_7FF88CE156FC = dword_7FF88CE15700 - *((_DWORD *)a1 + 11) + 1;
      }
      if ( (unsigned __int8)sub_7FF88C7AF200(13) != 0 )
      {
        v109 = *a1;
        v70 = v28[0] - 1;
        v71 = 0;
        v110 = *(int *)sub_7FF88C5D8BA0(&dword_7FF88CE15700, &v71, &v70);
        *(_DWORD *)a1[6] = *(_DWORD *)sub_7FF88C7F8F40(v109, v110);
        *(_BYTE *)(a1[2] + 200) = 0;
        *(_BYTE *)a1[7] = 0;
        sub_7FF88C80AA20();
      }
    }
    if ( !v27 && *(_BYTE *)a1[3] != 0 && *(_BYTE *)a1[7] != 0 )
    {
      if ( v28[0] > *((_DWORD *)a1 + 11) )
      {
        v111 = v21[1] + *(float *)&dword_7FF88CACACC8;
        v112 = v21[0] + *(float *)&dword_7FF88CA771A8;
        if ( (unsigned __int8)sub_7FF88C7AF0B0() != 0 && *(float *)(a1[1] + 660) != *(float *)&dword_7FF88CA69F60 )
          dword_7FF88CE156FC -= (int)(float)(*(float *)(a1[1] + 660) * *(float *)&dword_7FF88CA69F88);
      }
      v72 = v28[0] - *((_DWORD *)a1 + 11);
      v73 = 0;
      v113 = sub_7FF88C62AF70(&v73, &v72);
      v74 = 0;
      dword_7FF88CE156FC = *(_DWORD *)sub_7FF88C5D8BA0(&dword_7FF88CE156FC, &v74, v113);
      v75 = v28[0] - 1;
      v76 = 0;
      v114 = sub_7FF88C62AF70(&v76, &v75);
      v77 = 0;
      dword_7FF88CE15700 = *(_DWORD *)sub_7FF88C5D8BA0(&dword_7FF88CE15700, &v77, v114);
      for ( k = dword_7FF88CE156FC; ; ++k )
      {
        v78 = *((_DWORD *)a1 + 11) + dword_7FF88CE156FC;
        v9 = (int *)sub_7FF88C62B090(v28, &v78);
        if ( k >= *v9 )
          break;
        sub_7FF88C6306F0(
          v80,
          *(float *)&dword_7FF88CA771AC,
          *(float *)&dword_7FF88CACACC8 + (float)((float)(k - dword_7FF88CE156FC) * *(float *)&dword_7FF88CA7FAAC));
        v115 = (_QWORD *)sub_7FF88C637480((__int64)v21, (__int64)v81);
        v116 = sub_7FF88C6306F0(v79, v22[0] - *(float *)&dword_7FF88CA771B8, *(float *)&dword_7FF88CA7FAAC);
        sub_7FF88C7F5BF0(v30, v115, v116);
        v31 = 0;
        v32[0] = 0;
        v117 = *a1;
        v10 = (unsigned int *)sub_7FF88C7F8F40(v117, k);
        v118 = sub_7FF88C602830(v36, *v10);
        v119 = v118;
        v120 = v118;
        v121 = sub_7FF88C591570(v34, a1[4]);
        v122 = v121;
        v123 = sub_7FF88C5CC2F0(v35, v121, aResult);
        v124 = v123;
        v125 = v123;
        sub_7FF88C5CC1D0(v33, v123, v120);
        sub_7FF88C592D60(v35);
        sub_7FF88C592D60(v34);
        sub_7FF88C592D60(v36);
        v82 = *(_OWORD *)v30;
        v126 = sub_7FF88C59A420(v33);
        v127 = a1[2];
        v98[1] = v82;
        v37 = sub_7FF88C7AF320(v127, v126, (unsigned int)&v98[1], (unsigned int)&v31, (__int64)v32, 8200);
        if ( v31 != 0 || k == dword_7FF88CE15700 )
        {
          v128 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
          v129 = (unsigned __int8)*(_DWORD *)(a1[1] + 108) << 24;
          if ( v31 != 0 )
            v130 = 38;
          else
            v130 = 28;
          v131 = ((unsigned __int8)v130 << 16) | v129;
          if ( v31 != 0 )
            v132 = 38;
          else
            v132 = 28;
          v133 = ((unsigned __int8)v132 << 8) | v131;
          if ( v31 != 0 )
            v134 = 38;
          else
            v134 = 28;
          v135 = (unsigned __int8)v134 | v133;
          sub_7FF88C89D7C0(v128, v30[0], v30[1], v135);
        }
        v136 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v137 = (float *)sub_7FF88C637480((__int64)v30, (__int64)v83);
        v138 = sub_7FF88C6306F0(&v84, *(float *)&dword_7FF88CA69F90, 0.0);
        v86 = *(_QWORD *)sub_7FF88C637420(v137, &v85, v138);
        v87 = v86;
        v88 = v86;
        v89 = v86;
        v90 = v86;
        if ( v31 != 0 || k == dword_7FF88CE15700 )
        {
          v12 = sub_7FF88C6689B0(v11);
          sub_7FF88C816360(v12);
          v139 = v13;
        }
        else
        {
          v139 = ((unsigned __int8)*(_DWORD *)(a1[1] + 108) << 24) | 0xCDCDCD;
        }
        v140 = qword_7FF88CE16360;
        v141 = *a1;
        v14 = sub_7FF88C7F8F40(v141, k);
        v142 = (_BYTE *)sub_7FF88C59A420(v14 + 8);
        sub_7FF88C8A0C90(
          v136,
          v142,
          *(float *)v30 + *(float *)&dword_7FF88CA7D620,
          *((float *)v30 + 1) + *(float *)&dword_7FF88CA69F88,
          0,
          v140,
          0,
          v139,
          *(float *)&v90);
        v143 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v144 = (float *)sub_7FF88C637480((__int64)v30, (__int64)v91);
        v145 = sub_7FF88C6306F0(&v92, *(float *)&dword_7FF88CA69F90, 0.0);
        v94 = *(_QWORD *)sub_7FF88C637420(v144, &v93, v145);
        v95 = v94;
        v96 = v94;
        v97 = v94;
        v146 = ((unsigned __int8)*(_DWORD *)(a1[1] + 108) << 24) | 0x7D7D7D;
        v147 = qword_7FF88CE16360;
        v148 = *a1;
        v15 = sub_7FF88C7F8F40(v148, k);
        v149 = (_BYTE *)sub_7FF88C59A420(v15 + 48);
        sub_7FF88C8A0C90(
          v143,
          v149,
          *(float *)v30 + *(float *)&dword_7FF88CA7D620,
          *((float *)v30 + 1) + *(float *)&dword_7FF88CACAC90,
          0,
          v147,
          0,
          v146,
          *(float *)&v97);
        if ( v37 != 0 )
        {
          v150 = *a1;
          *(_DWORD *)a1[6] = *(_DWORD *)sub_7FF88C7F8F40(v150, k);
          *(_BYTE *)(a1[2] + 200) = 0;
          *(_BYTE *)a1[7] = 0;
          sub_7FF88C80AA20();
          sub_7FF88C592D60(v33);
          break;
        }
        sub_7FF88C592D60(v33);
      }
    }
    *(_QWORD *)(a1[1] + 100) = v19;
    sub_7FF88C80ABB0(0);
    v151 = v16;
    *(_BYTE *)(a1[1] + 664) = v16;
    *(_OWORD *)(a1[1] + 840) = v18[0];
    v152 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v152, v18);
    sub_7FF88C7B33C0(v17);
    return sub_7FF88C592D60(v25);
  }
  return result;
}
