__int64 __fastcall sub_7FF88C7BE890(__int64 a1, unsigned __int8 *a2, char a3)
{
  __int64 *v3; // rdi
  __int64 i; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rax
  _DWORD *v7; // rax
  __int64 v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 v14; // rax
  __int64 *v15; // rax
  int v16; // r9d
  int v17; // r8d
  int v18; // r9d
  __int64 *v19; // rax
  __int64 v21; // [rsp+28h] [rbp-360h]
  __int64 v22; // [rsp+50h] [rbp-338h] BYREF
  __int64 v23; // [rsp+58h] [rbp-330h]
  _BYTE v24[4]; // [rsp+68h] [rbp-320h] BYREF
  _QWORD v25[4]; // [rsp+88h] [rbp-300h] BYREF
  __int128 v26; // [rsp+A8h] [rbp-2E0h] BYREF
  int v27; // [rsp+C4h] [rbp-2C4h]
  char v28; // [rsp+D4h] [rbp-2B4h] BYREF
  _BYTE v29[16]; // [rsp+F4h] [rbp-294h] BYREF
  char v30; // [rsp+104h] [rbp-284h]
  int v31; // [rsp+108h] [rbp-280h]
  int v32; // [rsp+10Ch] [rbp-27Ch]
  _BYTE v33[8]; // [rsp+118h] [rbp-270h] BYREF
  int v34; // [rsp+120h] [rbp-268h] BYREF
  int v35; // [rsp+124h] [rbp-264h] BYREF
  int v36; // [rsp+128h] [rbp-260h] BYREF
  _BYTE v37[8]; // [rsp+12Ch] [rbp-25Ch] BYREF
  _BYTE v38[8]; // [rsp+134h] [rbp-254h] BYREF
  _BYTE v39[12]; // [rsp+13Ch] [rbp-24Ch] BYREF
  __int64 v40; // [rsp+148h] [rbp-240h]
  __int64 v41; // [rsp+150h] [rbp-238h]
  __int64 v42; // [rsp+158h] [rbp-230h]
  __int64 v43; // [rsp+160h] [rbp-228h]
  __int64 v44; // [rsp+168h] [rbp-220h]
  __int64 v45; // [rsp+170h] [rbp-218h]
  __int64 v46; // [rsp+178h] [rbp-210h]
  __int64 v47; // [rsp+180h] [rbp-208h]
  int v48; // [rsp+188h] [rbp-200h] BYREF
  int v49; // [rsp+18Ch] [rbp-1FCh] BYREF
  int v50; // [rsp+190h] [rbp-1F8h] BYREF
  int v51; // [rsp+194h] [rbp-1F4h] BYREF
  _BYTE v52[8]; // [rsp+198h] [rbp-1F0h] BYREF
  _BYTE v53[8]; // [rsp+1A0h] [rbp-1E8h] BYREF
  _BYTE v54[8]; // [rsp+1A8h] [rbp-1E0h] BYREF
  __int64 v55; // [rsp+1B0h] [rbp-1D8h]
  __int64 v56; // [rsp+1B8h] [rbp-1D0h]
  __int64 v57; // [rsp+1C0h] [rbp-1C8h]
  __int64 v58; // [rsp+1C8h] [rbp-1C0h]
  __int64 v59; // [rsp+1D0h] [rbp-1B8h]
  __int64 v60; // [rsp+1D8h] [rbp-1B0h]
  __int64 v61; // [rsp+1E0h] [rbp-1A8h]
  __int64 v62; // [rsp+1E8h] [rbp-1A0h]
  int v63; // [rsp+1F0h] [rbp-198h] BYREF
  int v64; // [rsp+1F4h] [rbp-194h] BYREF
  int v65; // [rsp+1F8h] [rbp-190h] BYREF
  int v66; // [rsp+1FCh] [rbp-18Ch] BYREF
  _BYTE v67[8]; // [rsp+200h] [rbp-188h] BYREF
  _BYTE v68[8]; // [rsp+208h] [rbp-180h] BYREF
  _BYTE v69[8]; // [rsp+210h] [rbp-178h] BYREF
  __int64 v70; // [rsp+218h] [rbp-170h]
  __int64 v71; // [rsp+220h] [rbp-168h]
  __int64 v72; // [rsp+228h] [rbp-160h]
  __int64 v73; // [rsp+230h] [rbp-158h]
  __int64 v74; // [rsp+238h] [rbp-150h]
  __int64 v75; // [rsp+240h] [rbp-148h]
  __int64 v76; // [rsp+248h] [rbp-140h]
  __int64 v77; // [rsp+250h] [rbp-138h]
  _BYTE v78[8]; // [rsp+258h] [rbp-130h] BYREF
  __int64 v79; // [rsp+260h] [rbp-128h]
  __int64 v80; // [rsp+268h] [rbp-120h]
  __int64 v81; // [rsp+270h] [rbp-118h]
  __int64 v82; // [rsp+278h] [rbp-110h]
  __int64 v83; // [rsp+280h] [rbp-108h]
  __int64 v84; // [rsp+288h] [rbp-100h]
  _BYTE v85[8]; // [rsp+290h] [rbp-F8h] BYREF
  __int64 v86; // [rsp+298h] [rbp-F0h]
  __int64 v87; // [rsp+2A0h] [rbp-E8h]
  __int64 v88; // [rsp+2A8h] [rbp-E0h]
  __int64 v89; // [rsp+2B0h] [rbp-D8h]
  _OWORD v90[2]; // [rsp+2C0h] [rbp-C8h] BYREF
  __int64 v91; // [rsp+2E0h] [rbp-A8h]
  __int64 v92; // [rsp+2E8h] [rbp-A0h]
  BOOL v93; // [rsp+2F0h] [rbp-98h]
  __int64 v94; // [rsp+2F8h] [rbp-90h]
  int v95; // [rsp+300h] [rbp-88h]
  int v96; // [rsp+304h] [rbp-84h]
  int v97; // [rsp+308h] [rbp-80h]
  int v98; // [rsp+30Ch] [rbp-7Ch]
  int v99; // [rsp+310h] [rbp-78h]
  __int64 v100; // [rsp+318h] [rbp-70h]
  int v101; // [rsp+320h] [rbp-68h]
  int v102; // [rsp+324h] [rbp-64h]
  __int64 v103; // [rsp+328h] [rbp-60h]
  int v104; // [rsp+330h] [rbp-58h]
  int v105; // [rsp+334h] [rbp-54h]
  __int64 v106; // [rsp+338h] [rbp-50h]
  int v107; // [rsp+340h] [rbp-48h]
  __int64 v108; // [rsp+348h] [rbp-40h]
  int v109; // [rsp+350h] [rbp-38h]
  __int64 v110; // [rsp+358h] [rbp-30h]

  v3 = &v22;
  for ( i = 202; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 = (__int64 *)((char *)v3 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v22 = qword_7FF88CE0D2C0;
  v23 = sub_7FF88C7B3380();
  v91 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v92 = qword_7FF88CE16360;
  sub_7FF88C8A2610(v91, v24, qword_7FF88CE16360, a1);
  v25[0] = *(_QWORD *)(v23 + 60);
  sub_7FF88C6306F0(v33);
  sub_7FF88C7F5BF0(&v26, v25, v5);
  v6 = sub_7FF88C6689B0();
  v27 = sub_7FF88C816360(v6);
  v90[0] = v26;
  sub_7FF88C7B1960(v23, (__int64)v90, 0);
  v90[1] = v26;
  v30 = sub_7FF88C7AF320(v23, a1, (unsigned int)&v90[1], (unsigned int)&v28, (__int64)v29, 256);
  if ( v30 != 0 && (unsigned __int8)sub_7FF88C7AFD60(v23) != 0 )
  {
    v93 = *a2 == 0;
    *a2 = v93;
  }
  if ( *a2 != 0 )
  {
    v94 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v34 = HIBYTE(v27);
    v35 = 0;
    v36 = 180;
    v95 = (unsigned __int8)v27;
    v96 = BYTE1(v27) << 8;
    v97 = BYTE2(v27) << 16;
    v7 = (_DWORD *)sub_7FF88C5D8BA0(&v36, &v35, &v34);
    v98 = v95 | v96 | v97 | ((unsigned __int8)*v7 << 24);
    v8 = sub_7FF88C6689B0();
    v99 = sub_7FF88C816360(v8);
    sub_7FF88C6306F0(v37);
    v41 = *v9;
    v44 = v41;
    v45 = v41;
    v47 = v41;
    sub_7FF88C6306F0(v38);
    v40 = *(_QWORD *)sub_7FF88C637480(v25, v39, v10);
    v42 = v40;
    v43 = v40;
    v46 = v40;
    LOBYTE(v21) = 1;
    sub_7FF88C89DB20(v94, v40, v47, v99, v98, v21, 0);
  }
  else if ( v28 != 0 )
  {
    v100 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v48 = 0;
    v49 = 255;
    v101 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v49, &v48, v22 + 108) << 24) | 0x373737;
    v50 = 0;
    v51 = 255;
    v102 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v51, &v50, v22 + 108) << 24) | 0x555555;
    sub_7FF88C6306F0(v52);
    v56 = *v11;
    v59 = v56;
    v60 = v56;
    v62 = v56;
    sub_7FF88C6306F0(v53);
    v55 = *(_QWORD *)sub_7FF88C637480(v25, v54, v12);
    v57 = v55;
    v58 = v55;
    v61 = v55;
    LOBYTE(v21) = 1;
    sub_7FF88C89DB20(v100, v55, v62, v102, v101, v21, 0);
  }
  else
  {
    v103 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v63 = 0;
    v64 = 255;
    v104 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v64, &v63, v22 + 108) << 24) | 0x2F2F2F;
    v65 = 0;
    v66 = 255;
    v105 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v66, &v65, v22 + 108) << 24) | 0x4D4D4D;
    sub_7FF88C6306F0(v67);
    v71 = *v13;
    v74 = v71;
    v75 = v71;
    v77 = v71;
    sub_7FF88C6306F0(v68);
    v70 = *(_QWORD *)sub_7FF88C637480(v25, v69, v14);
    v72 = v70;
    v73 = v70;
    v76 = v70;
    LOBYTE(v21) = 1;
    sub_7FF88C89DB20(v103, v70, v77, v105, v104, v21, 0);
  }
  v31 = 12;
  v106 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v107 = ((unsigned __int8)*(_DWORD *)(v22 + 108) << 24) | 0xC0C0C;
  sub_7FF88C6306F0(v78);
  v80 = *v15;
  v82 = v80;
  v84 = v80;
  v79 = v25[0];
  v81 = v25[0];
  v83 = v25[0];
  sub_7FF88C89D270(v106, v25[0], v80, v16, v107);
  v32 = 205;
  v108 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C6306F0(v85);
  v86 = *v19;
  v87 = v86;
  v88 = v86;
  v89 = v86;
  if ( a3 != 0 )
    v109 = ((unsigned __int8)*(_DWORD *)(v22 + 108) << 24) | 0xB6B665;
  else
    v109 = ((unsigned __int8)*(_DWORD *)(v22 + 108) << 24) | 0xCDCDCD;
  v110 = qword_7FF88CE16360;
  sub_7FF88C8A0C90(v108, a1, v17, v18, 0, qword_7FF88CE16360, 0, v109, v89);
  return *a2;
}
