// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_7FF88C7C4760(_BYTE *a1, _BYTE *a2, _BYTE *a3, __int64 a4, __int64 a5)
{
  __int64 *v5; // rdi
  __int64 i; // rcx
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  _DWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // r9d
  __int64 v19; // rdx
  __int64 v21; // [rsp+20h] [rbp-5F8h]
  __int64 v22; // [rsp+50h] [rbp-5C8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-5C0h]
  _DWORD v24[13]; // [rsp+64h] [rbp-5B4h] BYREF
  __int128 v25; // [rsp+98h] [rbp-580h] BYREF
  float v26[3]; // [rsp+C8h] [rbp-550h]
  float v27; // [rsp+D4h] [rbp-544h]
  bool v28; // [rsp+D8h] [rbp-540h]
  _BYTE v29[48]; // [rsp+E8h] [rbp-530h] BYREF
  _BYTE v30[40]; // [rsp+118h] [rbp-500h] BYREF
  float *v31; // [rsp+140h] [rbp-4D8h]
  __int64 v32; // [rsp+158h] [rbp-4C0h]
  char v33; // [rsp+164h] [rbp-4B4h]
  float v34; // [rsp+168h] [rbp-4B0h]
  float v35; // [rsp+16Ch] [rbp-4ACh]
  char v36; // [rsp+170h] [rbp-4A8h]
  float v37; // [rsp+174h] [rbp-4A4h]
  float v38; // [rsp+178h] [rbp-4A0h]
  _QWORD v39[8]; // [rsp+188h] [rbp-490h] BYREF
  char v40; // [rsp+1D4h] [rbp-444h] BYREF
  _BYTE v41[16]; // [rsp+1F4h] [rbp-424h] BYREF
  int v42; // [rsp+204h] [rbp-414h]
  float v43; // [rsp+208h] [rbp-410h]
  _BYTE v44[4]; // [rsp+218h] [rbp-400h] BYREF
  float v45; // [rsp+21Ch] [rbp-3FCh]
  __int64 v46; // [rsp+228h] [rbp-3F0h]
  _QWORD v47[4]; // [rsp+238h] [rbp-3E0h] BYREF
  _DWORD v48[15]; // [rsp+258h] [rbp-3C0h] BYREF
  float v49; // [rsp+294h] [rbp-384h]
  float v50; // [rsp+298h] [rbp-380h]
  float v51; // [rsp+29Ch] [rbp-37Ch]
  float v52; // [rsp+2A8h] [rbp-370h] BYREF
  float v53; // [rsp+2B0h] [rbp-368h] BYREF
  _BYTE v54[8]; // [rsp+2B8h] [rbp-360h] BYREF
  __int64 v55; // [rsp+2C0h] [rbp-358h]
  float v56; // [rsp+2C8h] [rbp-350h] BYREF
  __int64 v57; // [rsp+2D0h] [rbp-348h]
  __int64 v58; // [rsp+2D8h] [rbp-340h]
  __int64 v59; // [rsp+2E0h] [rbp-338h]
  __int64 v60; // [rsp+2E8h] [rbp-330h]
  __int64 v61; // [rsp+2F0h] [rbp-328h]
  int v62; // [rsp+2F8h] [rbp-320h] BYREF
  int v63; // [rsp+2FCh] [rbp-31Ch] BYREF
  float v64; // [rsp+300h] [rbp-318h] BYREF
  float v65; // [rsp+308h] [rbp-310h] BYREF
  _BYTE v66[8]; // [rsp+310h] [rbp-308h] BYREF
  __int64 v67; // [rsp+318h] [rbp-300h]
  __int64 v68; // [rsp+320h] [rbp-2F8h]
  __int64 v69; // [rsp+328h] [rbp-2F0h]
  __int64 v70; // [rsp+330h] [rbp-2E8h]
  __int64 v71; // [rsp+338h] [rbp-2E0h]
  __int64 v72; // [rsp+340h] [rbp-2D8h]
  int v73; // [rsp+348h] [rbp-2D0h] BYREF
  int v74; // [rsp+34Ch] [rbp-2CCh] BYREF
  int v75; // [rsp+350h] [rbp-2C8h] BYREF
  int v76; // [rsp+354h] [rbp-2C4h] BYREF
  float v77; // [rsp+358h] [rbp-2C0h] BYREF
  float v78; // [rsp+360h] [rbp-2B8h] BYREF
  _BYTE v79[8]; // [rsp+368h] [rbp-2B0h] BYREF
  __int64 v80; // [rsp+370h] [rbp-2A8h]
  __int64 v81; // [rsp+378h] [rbp-2A0h]
  __int64 v82; // [rsp+380h] [rbp-298h]
  __int64 v83; // [rsp+388h] [rbp-290h]
  __int64 v84; // [rsp+390h] [rbp-288h]
  __int64 v85; // [rsp+398h] [rbp-280h]
  __int64 v86; // [rsp+3A0h] [rbp-278h]
  __int64 v87; // [rsp+3A8h] [rbp-270h]
  int v88; // [rsp+3B0h] [rbp-268h] BYREF
  int v89; // [rsp+3B4h] [rbp-264h] BYREF
  int v90; // [rsp+3B8h] [rbp-260h] BYREF
  int v91; // [rsp+3BCh] [rbp-25Ch] BYREF
  float v92; // [rsp+3C0h] [rbp-258h] BYREF
  float v93; // [rsp+3C8h] [rbp-250h] BYREF
  _BYTE v94[8]; // [rsp+3D0h] [rbp-248h] BYREF
  __int64 v95; // [rsp+3D8h] [rbp-240h]
  __int64 v96; // [rsp+3E0h] [rbp-238h]
  __int64 v97; // [rsp+3E8h] [rbp-230h]
  __int64 v98; // [rsp+3F0h] [rbp-228h]
  __int64 v99; // [rsp+3F8h] [rbp-220h]
  __int64 v100; // [rsp+400h] [rbp-218h]
  __int64 v101; // [rsp+408h] [rbp-210h]
  __int64 v102; // [rsp+410h] [rbp-208h]
  float v103; // [rsp+418h] [rbp-200h] BYREF
  __int64 v104; // [rsp+420h] [rbp-1F8h]
  __int64 v105; // [rsp+428h] [rbp-1F0h]
  __int64 v106; // [rsp+430h] [rbp-1E8h]
  float v107; // [rsp+438h] [rbp-1E0h] BYREF
  float v108; // [rsp+440h] [rbp-1D8h] BYREF
  __int64 v109; // [rsp+448h] [rbp-1D0h]
  __int64 v110; // [rsp+450h] [rbp-1C8h]
  __int64 v111; // [rsp+458h] [rbp-1C0h]
  __int64 v112; // [rsp+460h] [rbp-1B8h]
  __int64 v113; // [rsp+468h] [rbp-1B0h]
  __int64 v114; // [rsp+470h] [rbp-1A8h]
  int v115; // [rsp+478h] [rbp-1A0h] BYREF
  int v116; // [rsp+47Ch] [rbp-19Ch] BYREF
  float v117; // [rsp+480h] [rbp-198h] BYREF
  float v118; // [rsp+488h] [rbp-190h] BYREF
  __int64 v119; // [rsp+490h] [rbp-188h]
  __int64 v120; // [rsp+498h] [rbp-180h]
  __int64 v121; // [rsp+4A0h] [rbp-178h]
  __int64 v122; // [rsp+4A8h] [rbp-170h]
  __int64 v123; // [rsp+4B0h] [rbp-168h]
  __int64 v124; // [rsp+4B8h] [rbp-160h]
  _OWORD v125[2]; // [rsp+4C0h] [rbp-158h] BYREF
  int v126; // [rsp+4E0h] [rbp-138h]
  __int64 v127; // [rsp+4E8h] [rbp-130h]
  _QWORD *v128; // [rsp+4F0h] [rbp-128h]
  float *v129; // [rsp+4F8h] [rbp-120h]
  bool v130; // [rsp+500h] [rbp-118h]
  __int64 v131; // [rsp+508h] [rbp-110h]
  __int64 v132; // [rsp+510h] [rbp-108h]
  __int64 v133; // [rsp+518h] [rbp-100h]
  BOOL v134; // [rsp+520h] [rbp-F8h]
  __int64 v135; // [rsp+528h] [rbp-F0h]
  int v136; // [rsp+530h] [rbp-E8h]
  __int64 v137; // [rsp+538h] [rbp-E0h]
  int v138; // [rsp+540h] [rbp-D8h]
  int v139; // [rsp+544h] [rbp-D4h]
  int v140; // [rsp+548h] [rbp-D0h]
  int v141; // [rsp+54Ch] [rbp-CCh]
  __int64 v142; // [rsp+550h] [rbp-C8h]
  int v143; // [rsp+558h] [rbp-C0h]
  int v144; // [rsp+55Ch] [rbp-BCh]
  __int64 v145; // [rsp+560h] [rbp-B8h]
  int v146; // [rsp+568h] [rbp-B0h]
  int v147; // [rsp+56Ch] [rbp-ACh]
  __int64 v148; // [rsp+570h] [rbp-A8h]
  __int64 v149; // [rsp+578h] [rbp-A0h]
  __int64 v150; // [rsp+580h] [rbp-98h]
  __int64 v151; // [rsp+588h] [rbp-90h]
  int v152; // [rsp+590h] [rbp-88h]
  __int64 v153; // [rsp+598h] [rbp-80h]
  __int64 v154; // [rsp+5A0h] [rbp-78h]
  void (__fastcall *v155)(__int64, _QWORD *); // [rsp+5A8h] [rbp-70h]
  void (__fastcall *v156)(_QWORD, _DWORD *); // [rsp+5B0h] [rbp-68h]
  _QWORD *v157; // [rsp+5B8h] [rbp-60h]
  int v158; // [rsp+5C0h] [rbp-58h]
  float v159; // [rsp+5C4h] [rbp-54h]
  float v160; // [rsp+5C8h] [rbp-50h]
  __int64 v161; // [rsp+5D0h] [rbp-48h]
  __int64 v162; // [rsp+5D8h] [rbp-40h]
  int v163; // [rsp+5E0h] [rbp-38h]
  __int64 v164; // [rsp+5E8h] [rbp-30h]

  v5 = &v22;
  for ( i = 366; i != 0; --i )
  {
    *(_DWORD *)v5 = -858993460;
    v5 = (__int64 *)((char *)v5 + 4);
  }
  v126 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v22 = qword_7FF88CE0D2C0;
  v23 = sub_7FF88C7B3380();
  v24[0] = *(_DWORD *)(v22 + 108);
  v24[4] = dword_7FF88CA771C0;
  v24[5] = dword_7FF88CA771AC;
  v24[6] = dword_7FF88CA771AC;
  v24[7] = dword_7FF88CA771C0;
  v127 = v23 + 60;
  sub_7FF88C6306F0(&v53, *(float *)&dword_7FF88CA771C0, *(float *)&dword_7FF88CACAD98);
  v128 = (_QWORD *)sub_7FF88C637480(v127, (__int64)v54);
  v129 = sub_7FF88C6306F0(&v52, *(float *)(v23 + 52) - *(float *)&dword_7FF88CA771C0, *(float *)&dword_7FF88CA771C0);
  sub_7FF88C7F5BF0(&v25, v128, v129);
  v125[0] = v25;
  sub_7FF88C7B1960(v23, (__int64)v125, 0);
  *(_QWORD *)v26 = v25;
  v27 = *((float *)&v25 + 1) + *(float *)&dword_7FF88CA69F90;
  if ( dword_7FF88CE15600 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE15600);
    if ( dword_7FF88CE15600 == -1 )
    {
      sub_7FF88C806890(&unk_7FF88CE155B0, 80);
      sub_7FF88C7F4FE0(&unk_7FF88CE155B0);
      atexit(sub_7FF88CA4FD60);
      Init_thread_footer(&dword_7FF88CE15600);
    }
  }
  if ( dword_7FF88CE15630 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE15630);
    if ( dword_7FF88CE15630 == -1 )
    {
      sub_7FF88C5915E0(&unk_7FF88CE15608);
      atexit(sub_7FF88CA4FCA0);
      Init_thread_footer(&dword_7FF88CE15630);
    }
  }
  if ( dword_7FF88CE15640 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE15640);
    if ( dword_7FF88CE15640 == -1 )
    {
      sub_7FF88C630740(&qword_7FF88CE15638);
      Init_thread_footer(&dword_7FF88CE15640);
    }
  }
  if ( dword_7FF88CE15650 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE15650);
    if ( dword_7FF88CE15650 == -1 )
    {
      sub_7FF88C630740(&qword_7FF88CE15648);
      Init_thread_footer(&dword_7FF88CE15650);
    }
  }
  v130 = GetAsyncKeyState(67) < 0;
  v28 = v130;
  if ( a5 != 0 )
  {
    v131 = sub_7FF88C591570(v30, a5);
    v132 = v131;
    v126 |= 1u;
    v133 = sub_7FF88C5CC2F0(v29, v131, aDrag);
  }
  else
  {
    v133 = sub_7FF88C591570(v29, aDrag_0);
  }
  v55 = v133;
  if ( (v126 & 1) != 0 )
  {
    v126 &= ~1u;
    sub_7FF88C592D60(v30);
  }
  v31 = (float *)sub_7FF88C7F8D20(&unk_7FF88CE155B0, v29);
  if ( v28 )
  {
    v32 = *(_QWORD *)(v22 + 636);
    v33 = sub_7FF88C7AF270(1);
    v34 = v26[0] + *v31;
    v35 = (float)(v27 - *(float *)&dword_7FF88CA69F90) + v31[1];
    v36 = sub_7FF88C7AF0B0();
    if ( v33 != 0 && v36 != 0 && (unsigned __int8)sub_7FF88C5FE420(&unk_7FF88CE15608) != 0 )
    {
      sub_7FF88C6C4AA0(&unk_7FF88CE15608, v29);
      qword_7FF88CE15638 = v32;
      qword_7FF88CE15648 = *(_QWORD *)v31;
    }
    if ( v33 == 0 && (unsigned __int8)sub_7FF88C58B5D0(&unk_7FF88CE15608, v29) != 0 )
      sub_7FF88C6C8EC0(&unk_7FF88CE15608);
    if ( (unsigned __int8)sub_7FF88C58B5D0(&unk_7FF88CE15608, v29) != 0 )
    {
      *v31 = *(float *)&qword_7FF88CE15648 + (float)(*(float *)&v32 - *(float *)&qword_7FF88CE15638);
      v31[1] = *((float *)&qword_7FF88CE15648 + 1) + (float)(*((float *)&v32 + 1) - *((float *)&qword_7FF88CE15638 + 1));
    }
  }
  else if ( (unsigned __int8)sub_7FF88C58B5D0(&unk_7FF88CE15608, v29) != 0 )
  {
    sub_7FF88C6C8EC0(&unk_7FF88CE15608);
  }
  v37 = *v31;
  v38 = v31[1];
  sub_7FF88C6306F0((float *)v39, v26[0] + v37, (float)(v27 - *(float *)&dword_7FF88CA771A4) + v38);
  sub_7FF88C7F5C40((unsigned int)&v39[4], v7, v8, v9, dword_7FF88CA771AC);
  v40 = 0;
  v41[0] = 0;
  if ( !v28 )
  {
    qmemcpy(&v125[1], &v39[4], sizeof(_OWORD));
    if ( (unsigned __int8)sub_7FF88C7AF320(v23, a5, (unsigned int)&v125[1], (unsigned int)&v40, (__int64)v41, 8) != 0
      && a1 != nullptr )
    {
      v134 = *a1 == 0;
      *a1 = v134;
    }
  }
  sub_7FF88C7D7AD0(0);
  v135 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v136 = (LOBYTE(v24[0]) << 24) | 0xC0C0C;
  v58 = *(_QWORD *)sub_7FF88C6306F0(&v56, *(float *)&dword_7FF88CA771AC, *(float *)&dword_7FF88CA771AC);
  v59 = v58;
  v61 = v58;
  v57 = v39[0];
  v60 = v39[0];
  sub_7FF88C89D270(v135, v39[0], v58, v10, v136);
  if ( a1 != nullptr && *a1 != 0 )
  {
    v12 = sub_7FF88C6689B0(v11);
    sub_7FF88C816360(v12);
    v42 = v13;
    v137 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v62 = 0;
    v63 = 180;
    v138 = (unsigned __int8)v42;
    v139 = BYTE1(v42) << 8;
    v140 = BYTE2(v42) << 16;
    v14 = (_DWORD *)sub_7FF88C5D8BA0(&v63, &v62, v24);
    v141 = v138 | v139 | v140 | ((unsigned __int8)*v14 << 24);
    v68 = *(_QWORD *)sub_7FF88C6306F0(&v64, *(float *)&dword_7FF88CA771A8, *(float *)&dword_7FF88CA771A8);
    v70 = v68;
    v72 = v68;
    sub_7FF88C6306F0(&v65, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v67 = *(_QWORD *)sub_7FF88C637480((__int64)v39, (__int64)v66);
    v69 = v67;
    v71 = v67;
    sub_7FF88C89DB20(v137, v67, v72, v42, v141, 1, 0);
  }
  else if ( v40 != 0 )
  {
    v142 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v73 = 0;
    v74 = 255;
    v143 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v74, &v73, v24) << 24) | 0x373737;
    v75 = 0;
    v76 = 255;
    v144 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v76, &v75, v24) << 24) | 0x555555;
    v81 = *(_QWORD *)sub_7FF88C6306F0(&v77, *(float *)&dword_7FF88CA771A8, *(float *)&dword_7FF88CA771A8);
    v84 = v81;
    v85 = v81;
    v87 = v81;
    sub_7FF88C6306F0(&v78, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v80 = *(_QWORD *)sub_7FF88C637480((__int64)v39, (__int64)v79);
    v82 = v80;
    v83 = v80;
    v86 = v80;
    sub_7FF88C89DB20(v142, v80, v87, v144, v143, 1, 0);
  }
  else
  {
    v145 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v88 = 0;
    v89 = 255;
    v146 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v89, &v88, v24) << 24) | 0x2F2F2F;
    v90 = 0;
    v91 = 255;
    v147 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v91, &v90, v24) << 24) | 0x4D4D4D;
    v96 = *(_QWORD *)sub_7FF88C6306F0(&v92, *(float *)&dword_7FF88CA771A8, *(float *)&dword_7FF88CA771A8);
    v99 = v96;
    v100 = v96;
    v102 = v96;
    sub_7FF88C6306F0(&v93, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    v95 = *(_QWORD *)sub_7FF88C637480((__int64)v39, (__int64)v94);
    v97 = v95;
    v98 = v95;
    v101 = v95;
    sub_7FF88C89DB20(v145, v95, v102, v147, v146, 1, 0);
  }
  v148 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  LOBYTE(v15) = 1;
  sub_7FF88C8A4380(v148, v15);
  v43 = (float)(*(float *)v39 + *(float *)&dword_7FF88CA771AC) + *(float *)&dword_7FF88CA771A8;
  if ( a2 != nullptr && *a2 != 0 )
  {
    v149 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v150 = qword_7FF88CE16368;
    sub_7FF88C8A2610(v149, v44, qword_7FF88CE16368, a2);
    sub_7FF88C7D7AD0(0);
    v151 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v104 = *(_QWORD *)sub_7FF88C6306F0(&v103, 0.0, 0.0);
    v105 = v104;
    v106 = v104;
    v152 = (LOBYTE(v24[0]) << 24) | 0xCDCDCD;
    v153 = qword_7FF88CE16368;
    sub_7FF88C8A0C90(
      v151,
      a2,
      v43,
      (float)(v27 - (float)(v45 * *(float *)&dword_7FF88CA69F70)) + v38,
      0,
      qword_7FF88CE16368,
      0,
      v152,
      *(float *)&v104);
    v154 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v16) = 1;
    sub_7FF88C8A4380(v154, v16);
  }
  if ( a3 != nullptr && *a3 != 0 )
  {
    v46 = sub_7FF88C78F020(a3, 96, 1);
    if ( v46 != 0 )
    {
      v47[0] = 0;
      v155 = *(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v46 + 56LL);
      v155(v46, v47);
      if ( v47[0] != 0 )
      {
        memset(v48, 0, 0x2Cu);
        v156 = *(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)v47[0] + 80LL);
        v156(v47[0], v48);
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v47[0] + 16LL))(v47[0]);
        if ( v48[0] != 0 && v48[1] != 0 )
        {
          v49 = (float)v48[0] / (float)v48[1];
          v50 = *(float *)&dword_7FF88CA69F98;
          v51 = *(float *)&dword_7FF88CA69F98 / v49;
          if ( (float)(*(float *)&dword_7FF88CA69F98 / v49) > *(float *)&dword_7FF88CA771B8 )
          {
            v51 = *(float *)&dword_7FF88CA771B8;
            v50 = *(float *)&dword_7FF88CA771B8 * v49;
          }
          sub_7FF88C7D7AD0(0);
          v157 = (_QWORD *)sub_7FF88C635DC0(&unk_7FF88CE164C8);
          v158 = (LOBYTE(v24[0]) << 24) | 0xB4B4B4;
          v110 = *(_QWORD *)sub_7FF88C6306F0(&v107, v50, v51);
          v112 = v110;
          v114 = v110;
          v159 = sub_7FF88C6583F0();
          v160 = sub_7FF88C6583F0();
          v109 = *(_QWORD *)sub_7FF88C6306F0(&v108, v160, v159);
          v111 = v109;
          v113 = v109;
          LODWORD(v21) = v158;
          sub_7FF88C8A5660(v157, v46, v109, v114, v21);
          v161 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
          LOBYTE(v17) = 1;
          sub_7FF88C8A4380(v161, v17);
        }
      }
    }
  }
  if ( v28 )
  {
    sub_7FF88C7D7AD0(0);
    v162 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v115 = 0;
    v116 = 120;
    v163 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v116, &v115, v24) << 24) | 0x37B1DA;
    v120 = *(_QWORD *)sub_7FF88C6306F0(
                        &v117,
                        *(float *)(v23 + 52) - *(float *)&dword_7FF88CA771C0,
                        *(float *)&dword_7FF88CA771C0);
    v122 = v120;
    v124 = v120;
    v119 = *(_QWORD *)sub_7FF88C6306F0(&v118, v26[0] + v37, (float)(v27 - *(float *)&dword_7FF88CA69F90) + v38);
    v121 = v119;
    v123 = v119;
    sub_7FF88C89D270(v162, v119, v124, v18, v163);
    v164 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v19) = 1;
    sub_7FF88C8A4380(v164, v19);
  }
  return sub_7FF88C592D60(v29);
}
