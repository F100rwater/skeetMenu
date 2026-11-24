__int64 __fastcall sub_7FF88C7BE890(__int64 a1, unsigned __int8 *a2, char a3)
{
  __int64 *v3; // rdi
  __int64 i; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  _DWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 *v10; // rax
  __int64 v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rax
  __int64 *v14; // rax
  int v15; // r9d
  int v16; // r8d
  int v17; // r9d
  __int64 v19; // [rsp+28h] [rbp-360h]
  __int64 v20; // [rsp+50h] [rbp-338h] BYREF
  __int64 v21; // [rsp+58h] [rbp-330h]
  _BYTE v22[4]; // [rsp+68h] [rbp-320h] BYREF
  _QWORD v23[4]; // [rsp+88h] [rbp-300h] BYREF
  __int128 v24; // [rsp+A8h] [rbp-2E0h] BYREF
  int v25; // [rsp+C4h] [rbp-2C4h]
  char v26; // [rsp+D4h] [rbp-2B4h] BYREF
  _BYTE v27[16]; // [rsp+F4h] [rbp-294h] BYREF
  char v28; // [rsp+104h] [rbp-284h]
  int v29; // [rsp+108h] [rbp-280h]
  int v30; // [rsp+10Ch] [rbp-27Ch]
  _BYTE v31[8]; // [rsp+118h] [rbp-270h] BYREF
  int v32; // [rsp+120h] [rbp-268h] BYREF
  int v33; // [rsp+124h] [rbp-264h] BYREF
  int v34; // [rsp+128h] [rbp-260h] BYREF
  _BYTE v35[8]; // [rsp+12Ch] [rbp-25Ch] BYREF
  _BYTE v36[8]; // [rsp+134h] [rbp-254h] BYREF
  _BYTE v37[12]; // [rsp+13Ch] [rbp-24Ch] BYREF
  __int64 v38; // [rsp+148h] [rbp-240h]
  __int64 v39; // [rsp+150h] [rbp-238h]
  __int64 v40; // [rsp+158h] [rbp-230h]
  __int64 v41; // [rsp+160h] [rbp-228h]
  __int64 v42; // [rsp+168h] [rbp-220h]
  __int64 v43; // [rsp+170h] [rbp-218h]
  __int64 v44; // [rsp+178h] [rbp-210h]
  __int64 v45; // [rsp+180h] [rbp-208h]
  int v46; // [rsp+188h] [rbp-200h] BYREF
  int v47; // [rsp+18Ch] [rbp-1FCh] BYREF
  int v48; // [rsp+190h] [rbp-1F8h] BYREF
  int v49; // [rsp+194h] [rbp-1F4h] BYREF
  _BYTE v50[8]; // [rsp+198h] [rbp-1F0h] BYREF
  _BYTE v51[8]; // [rsp+1A0h] [rbp-1E8h] BYREF
  _BYTE v52[8]; // [rsp+1A8h] [rbp-1E0h] BYREF
  __int64 v53; // [rsp+1B0h] [rbp-1D8h]
  __int64 v54; // [rsp+1B8h] [rbp-1D0h]
  __int64 v55; // [rsp+1C0h] [rbp-1C8h]
  __int64 v56; // [rsp+1C8h] [rbp-1C0h]
  __int64 v57; // [rsp+1D0h] [rbp-1B8h]
  __int64 v58; // [rsp+1D8h] [rbp-1B0h]
  __int64 v59; // [rsp+1E0h] [rbp-1A8h]
  __int64 v60; // [rsp+1E8h] [rbp-1A0h]
  int v61; // [rsp+1F0h] [rbp-198h] BYREF
  int v62; // [rsp+1F4h] [rbp-194h] BYREF
  int v63; // [rsp+1F8h] [rbp-190h] BYREF
  int v64; // [rsp+1FCh] [rbp-18Ch] BYREF
  _BYTE v65[8]; // [rsp+200h] [rbp-188h] BYREF
  _BYTE v66[8]; // [rsp+208h] [rbp-180h] BYREF
  _BYTE v67[8]; // [rsp+210h] [rbp-178h] BYREF
  __int64 v68; // [rsp+218h] [rbp-170h]
  __int64 v69; // [rsp+220h] [rbp-168h]
  __int64 v70; // [rsp+228h] [rbp-160h]
  __int64 v71; // [rsp+230h] [rbp-158h]
  __int64 v72; // [rsp+238h] [rbp-150h]
  __int64 v73; // [rsp+240h] [rbp-148h]
  __int64 v74; // [rsp+248h] [rbp-140h]
  __int64 v75; // [rsp+250h] [rbp-138h]
  _BYTE v76[8]; // [rsp+258h] [rbp-130h] BYREF
  __int64 v77; // [rsp+260h] [rbp-128h]
  __int64 v78; // [rsp+268h] [rbp-120h]
  __int64 v79; // [rsp+270h] [rbp-118h]
  __int64 v80; // [rsp+278h] [rbp-110h]
  __int64 v81; // [rsp+280h] [rbp-108h]
  __int64 v82; // [rsp+288h] [rbp-100h]
  _BYTE v83[8]; // [rsp+290h] [rbp-F8h] BYREF
  __int64 v84; // [rsp+298h] [rbp-F0h]
  __int64 v85; // [rsp+2A0h] [rbp-E8h]
  __int64 v86; // [rsp+2A8h] [rbp-E0h]
  __int64 v87; // [rsp+2B0h] [rbp-D8h]
  _OWORD v88[2]; // [rsp+2C0h] [rbp-C8h] BYREF
  __int64 v89; // [rsp+2E0h] [rbp-A8h]
  __int64 v90; // [rsp+2E8h] [rbp-A0h]
  BOOL v91; // [rsp+2F0h] [rbp-98h]
  __int64 v92; // [rsp+2F8h] [rbp-90h]
  int v93; // [rsp+300h] [rbp-88h]
  int v94; // [rsp+304h] [rbp-84h]
  int v95; // [rsp+308h] [rbp-80h]
  int v96; // [rsp+30Ch] [rbp-7Ch]
  int v97; // [rsp+310h] [rbp-78h]
  __int64 v98; // [rsp+318h] [rbp-70h]
  int v99; // [rsp+320h] [rbp-68h]
  int v100; // [rsp+324h] [rbp-64h]
  __int64 v101; // [rsp+328h] [rbp-60h]
  int v102; // [rsp+330h] [rbp-58h]
  int v103; // [rsp+334h] [rbp-54h]
  __int64 v104; // [rsp+338h] [rbp-50h]
  int v105; // [rsp+340h] [rbp-48h]
  __int64 v106; // [rsp+348h] [rbp-40h]
  int v107; // [rsp+350h] [rbp-38h]
  __int64 v108; // [rsp+358h] [rbp-30h]

  v3 = &v20;
  for ( i = 202; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 = (__int64 *)((char *)v3 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v20 = qword_7FF88CE0D2C0;
  v21 = sub_7FF88C7B3380();
  v89 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v90 = qword_7FF88CE16360;
  sub_7FF88C8A2610(v89, v22, qword_7FF88CE16360, a1);
  v23[0] = *(_QWORD *)(v21 + 60);
  v5 = sub_7FF88C6306F0(v31);
  sub_7FF88C7F5BF0(&v24, v23, v5);
  v6 = sub_7FF88C6689B0();
  v25 = sub_7FF88C816360(v6);
  v88[0] = v24;
  sub_7FF88C7B1960(v21, v88, 0);
  v88[1] = v24;
  v28 = sub_7FF88C7AF320(v21, a1, (unsigned int)&v88[1], (unsigned int)&v26, (__int64)v27, 256);
  if ( v28 != 0 && (unsigned __int8)sub_7FF88C7AFD60(v21) != 0 )
  {
    v91 = *a2 == 0;
    *a2 = v91;
  }
  if ( *a2 != 0 )
  {
    v92 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v32 = HIBYTE(v25);
    v33 = 0;
    v34 = 180;
    v93 = (unsigned __int8)v25;
    v94 = BYTE1(v25) << 8;
    v95 = BYTE2(v25) << 16;
    v7 = (_DWORD *)sub_7FF88C5D8BA0(&v34, &v33, &v32);
    v96 = v93 | v94 | v95 | ((unsigned __int8)*v7 << 24);
    v8 = sub_7FF88C6689B0();
    v97 = sub_7FF88C816360(v8);
    v39 = *(_QWORD *)sub_7FF88C6306F0(v35);
    v42 = v39;
    v43 = v39;
    v45 = v39;
    v9 = sub_7FF88C6306F0(v36);
    sub_7FF88C637480(v23, v37, v9);
    v38 = *v10;
    v40 = v38;
    v41 = v38;
    v44 = v38;
    LOBYTE(v19) = 1;
    sub_7FF88C89DB20(v92, v38, v45, v97, v96, v19, 0);
  }
  else if ( v26 != 0 )
  {
    v98 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v46 = 0;
    v47 = 255;
    v99 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v47, &v46, v20 + 108) << 24) | 0x373737;
    v48 = 0;
    v49 = 255;
    v100 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v49, &v48, v20 + 108) << 24) | 0x555555;
    v54 = *(_QWORD *)sub_7FF88C6306F0(v50);
    v57 = v54;
    v58 = v54;
    v60 = v54;
    v11 = sub_7FF88C6306F0(v51);
    sub_7FF88C637480(v23, v52, v11);
    v53 = *v12;
    v55 = v53;
    v56 = v53;
    v59 = v53;
    LOBYTE(v19) = 1;
    sub_7FF88C89DB20(v98, v53, v60, v100, v99, v19, 0);
  }
  else
  {
    v101 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v61 = 0;
    v62 = 255;
    v102 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v62, &v61, v20 + 108) << 24) | 0x2F2F2F;
    v63 = 0;
    v64 = 255;
    v103 = ((unsigned __int8)*(_DWORD *)sub_7FF88C5D8BA0(&v64, &v63, v20 + 108) << 24) | 0x4D4D4D;
    v69 = *(_QWORD *)sub_7FF88C6306F0(v65);
    v72 = v69;
    v73 = v69;
    v75 = v69;
    v13 = sub_7FF88C6306F0(v66);
    sub_7FF88C637480(v23, v67, v13);
    v68 = *v14;
    v70 = v68;
    v71 = v68;
    v74 = v68;
    LOBYTE(v19) = 1;
    sub_7FF88C89DB20(v101, v68, v75, v103, v102, v19, 0);
  }
  v29 = 12;
  v104 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v105 = ((unsigned __int8)*(_DWORD *)(v20 + 108) << 24) | 0xC0C0C;
  v78 = *(_QWORD *)sub_7FF88C6306F0(v76);
  v80 = v78;
  v82 = v78;
  v77 = v23[0];
  v79 = v23[0];
  v81 = v23[0];
  sub_7FF88C89D270(v104, v23[0], v78, v15, v105);
  v30 = 205;
  v106 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v84 = *(_QWORD *)sub_7FF88C6306F0(v83);
  v85 = v84;
  v86 = v84;
  v87 = v84;
  if ( a3 != 0 )
    v107 = ((unsigned __int8)*(_DWORD *)(v20 + 108) << 24) | 0xB6B665;
  else
    v107 = ((unsigned __int8)*(_DWORD *)(v20 + 108) << 24) | 0xCDCDCD;
  v108 = qword_7FF88CE16360;
  sub_7FF88C8A0C90(v106, a1, v16, v17, 0, qword_7FF88CE16360, 0, v107, v87);
  return *a2;
}
