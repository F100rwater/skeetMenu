// sub_7FF88C7B0020 @ 0x7ff88c7b0020
// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_7FF88C7B0020(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, char a5)
{
  __int64 *v5; // rdi
  __int64 i; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // r9d
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 *v16; // rax
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // rax
  __int64 v24; // rax
  __int64 v25; // [rsp+50h] [rbp-378h] BYREF
  __int64 v26; // [rsp+58h] [rbp-370h]
  _QWORD v27[4]; // [rsp+68h] [rbp-360h] BYREF
  char v28; // [rsp+94h] [rbp-334h] BYREF
  _BYTE v29[16]; // [rsp+B4h] [rbp-314h] BYREF
  char v30; // [rsp+C4h] [rbp-304h]
  bool v31; // [rsp+C5h] [rbp-303h]
  _BYTE v32[20]; // [rsp+D4h] [rbp-2F4h] BYREF
  __int64 v33; // [rsp+E8h] [rbp-2E0h]
  __int64 *v34; // [rsp+F0h] [rbp-2D8h]
  __int64 v35; // [rsp+F8h] [rbp-2D0h]
  __int64 v36; // [rsp+100h] [rbp-2C8h]
  _OWORD v37[3]; // [rsp+118h] [rbp-2B0h] BYREF
  __int128 v38; // [rsp+148h] [rbp-280h] BYREF
  int v39; // [rsp+164h] [rbp-264h]
  float v40[9]; // [rsp+174h] [rbp-254h] BYREF
  _BYTE v41[48]; // [rsp+198h] [rbp-230h] BYREF
  _BYTE v42[48]; // [rsp+1C8h] [rbp-200h] BYREF
  __int64 v43; // [rsp+1F8h] [rbp-1D0h] BYREF
  _BYTE v44[8]; // [rsp+210h] [rbp-1B8h] BYREF
  _BYTE v45[8]; // [rsp+218h] [rbp-1B0h] BYREF
  _BYTE v46[8]; // [rsp+220h] [rbp-1A8h] BYREF
  _BYTE v47[16]; // [rsp+228h] [rbp-1A0h] BYREF
  _BYTE v48[8]; // [rsp+238h] [rbp-190h] BYREF
  _BYTE v49[8]; // [rsp+240h] [rbp-188h] BYREF
  _BYTE v50[8]; // [rsp+248h] [rbp-180h] BYREF
  _BYTE v51[8]; // [rsp+250h] [rbp-178h] BYREF
  __int64 v52; // [rsp+258h] [rbp-170h]
  __int64 v53; // [rsp+260h] [rbp-168h]
  __int64 v54; // [rsp+268h] [rbp-160h]
  __int64 v55; // [rsp+270h] [rbp-158h]
  __int64 v56; // [rsp+278h] [rbp-150h]
  __int64 v57; // [rsp+280h] [rbp-148h]
  float v58; // [rsp+288h] [rbp-140h] BYREF
  int v59; // [rsp+28Ch] [rbp-13Ch] BYREF
  int v60; // [rsp+290h] [rbp-138h] BYREF
  int v61; // [rsp+294h] [rbp-134h] BYREF
  _BYTE v62[8]; // [rsp+298h] [rbp-130h] BYREF
  _BYTE v63[8]; // [rsp+2A0h] [rbp-128h] BYREF
  _BYTE v64[8]; // [rsp+2A8h] [rbp-120h] BYREF
  char v65; // [rsp+2B0h] [rbp-118h] BYREF
  __int128 v66; // [rsp+2F0h] [rbp-D8h] BYREF
  __int128 v67; // [rsp+300h] [rbp-C8h] BYREF
  __int64 v68; // [rsp+310h] [rbp-B8h]
  __int64 v69; // [rsp+318h] [rbp-B0h]
  __int64 v70; // [rsp+320h] [rbp-A8h]
  bool v71; // [rsp+328h] [rbp-A0h]
  BOOL v72; // [rsp+32Ch] [rbp-9Ch]
  __int64 v73; // [rsp+330h] [rbp-98h]
  __int64 v74; // [rsp+338h] [rbp-90h]
  __int64 v75; // [rsp+340h] [rbp-88h]
  int v76; // [rsp+348h] [rbp-80h]
  __int64 v77; // [rsp+350h] [rbp-78h]
  __int64 v78; // [rsp+358h] [rbp-70h]
  int v79; // [rsp+360h] [rbp-68h]
  __int64 v80; // [rsp+368h] [rbp-60h]
  int v81; // [rsp+370h] [rbp-58h]
  unsigned int v82; // [rsp+374h] [rbp-54h]
  __int64 v83; // [rsp+378h] [rbp-50h]
  __int64 v84; // [rsp+380h] [rbp-48h]
  __int64 v85; // [rsp+388h] [rbp-40h]
  __int64 v86; // [rsp+390h] [rbp-38h]
  __int64 v87; // [rsp+398h] [rbp-30h]
  __int64 v88; // [rsp+3D0h] [rbp+8h] BYREF
  __int64 v89; // [rsp+3D8h] [rbp+10h] BYREF
  __int64 v90; // [rsp+3E0h] [rbp+18h]
  _BYTE *v91; // [rsp+3E8h] [rbp+20h] BYREF

  v91 = a4;
  v90 = a3;
  v89 = a2;
  v88 = a1;
  v5 = &v25;
  for ( i = 218; i != 0; --i )
  {
    *(_DWORD *)v5 = -858993460;
    v5 = (__int64 *)((char *)v5 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v25 = qword_7FF88CE0D2C0;
  v26 = sub_7FF88C7B3380();
  v68 = v26 + 44;
  v7 = sub_7FF88C6306F0(v45);
  sub_7FF88C637480(v68, v46, v7);
  v69 = v8;
  v70 = sub_7FF88C6306F0(v44);
  sub_7FF88C7F5BF0(v27, v69, v70);
  v28 = 0;
  v29[0] = 0;
  v66 = *(_OWORD *)v27;
  v30 = sub_7FF88C7AF320(v26, (unsigned int)aFeatureSearchB, (unsigned int)&v66, (unsigned int)&v28, (__int64)v29, 128);
  v71 = (unsigned __int8)sub_7FF88C7AF270(17) != 0
     && (unsigned __int8)sub_7FF88C7AF200(70) != 0
     && *(_BYTE *)(v25 + 664) == 0;
  v31 = v71;
  v32[0] = 0;
  v9 = sub_7FF88C6689B0();
  if ( (unsigned __int8)sub_7FF88C816140(v9) != 0 && (v30 != 0 || v31) )
  {
    v72 = v31 || *v91 == 0;
    *v91 = v72;
    v32[0] = *v91;
    if ( v32[0] != 0 )
    {
      sub_7FF88C6C8EC0(&unk_7FF88CE0D380);
      v33 = v25 + 8;
      v34 = (__int64 *)sub_7FF88C75E320(v25 + 8);
      v35 = sub_7FF88C75E3C0(v33);
      while ( v34 != (__int64 *)v35 )
      {
        v36 = *v34;
        if ( v36 != 0 && (*(_DWORD *)(v36 + 40) & 0x40) != 0 )
          *(_BYTE *)(v36 + 200) = 0;
        ++v34;
      }
      sub_7FF88C80A920(v88);
    }
  }
  v10 = sub_7FF88C6689B0();
  if ( (unsigned __int8)sub_7FF88C816140(v10) == 0 )
    *v91 = 0;
  v37[0] = *(_OWORD *)sub_7FF88C7D6FB0(v47);
  v38 = v37[0];
  v73 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C8A3D90(v73, v37);
  v74 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  LOBYTE(v11) = 1;
  sub_7FF88C8A4380(v74, v11);
  v75 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v76 = ((unsigned __int8)*(_DWORD *)(v25 + 108) << 24) | 0xFFFFFF;
  v12 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v77 = sub_7FF88C7FA310(v12);
  sub_7FF88C8A4550(v75, v77, v27[0], v27[1], v76);
  v78 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v79 = ((unsigned __int8)*(_DWORD *)(v25 + 108) << 24) | 0xC0C0C;
  sub_7FF88C89D270(v78, v27[0], v27[1], v13, v79);
  v80 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v81 = ((unsigned __int8)*(_DWORD *)(v25 + 108) << 24) | 0x323232;
  v14 = sub_7FF88C6306F0(v48);
  v53 = *(_QWORD *)sub_7FF88C637420(&v27[1], v49, v14);
  v55 = v53;
  v57 = v53;
  v15 = sub_7FF88C6306F0(v50);
  sub_7FF88C637480(v27, v51, v15);
  v52 = *v16;
  v54 = v52;
  v56 = v52;
  sub_7FF88C89D270(v80, v52, v57, v17, v81);
  if ( v28 != 0 || *v91 != 0 )
  {
    v18 = sub_7FF88C6689B0();
    v82 = sub_7FF88C816360(v18);
  }
  else
  {
    v82 = ((unsigned __int8)*(_DWORD *)(v25 + 108) << 24) | 0xB4B4B4;
  }
  v67 = *(_OWORD *)v27;
  sub_7FF88C7DAB60(&v67, v82);
  v58 = *(float *)(v26 + 52) - *(float *)&dword_7FF88CACAD28;
  v59 = dword_7FF88CACAD68;
  v39 = *(_DWORD *)sub_7FF88C62B0F0(&v59, &v58);
  v60 = sub_7FF88C80A540(v90);
  v61 = 8;
  v40[0] = *(float *)sub_7FF88C62B090(&v61, &v60);
  v40[4] = *(float *)&dword_7FF88CACACD0 + (float)((float)SLODWORD(v40[0]) * *(float *)&dword_7FF88CA7FAAC);
  v83 = v26 + 44;
  v19 = sub_7FF88C6306F0(v62);
  sub_7FF88C637480(v83, v63, v19);
  sub_7FF88C7B3670(v20);
  v21 = (_QWORD *)sub_7FF88C6306F0(v64);
  sub_7FF88C7B36C0(v21);
  v84 = sub_7FF88C591570(v42, v88);
  v85 = v84;
  sub_7FF88C5CC2F0(v41, v84, aPopup);
  sub_7FF88C592D60(v42);
  v22 = sub_7FF88C59A420(v41);
  sub_7FF88C7B3710(v22, 0x40100046u);
  v43 = sub_7FF88C7B3380();
  *(_QWORD *)(v43 + 88) = v26;
  *(_BYTE *)(v43 + 200) = *v91;
  sub_7FF88C7B33C0(v26);
  if ( *(_BYTE *)(v43 + 200) != 0 )
    sub_7FF88C7AFE20(v26);
  if ( *v91 != 0
    && ((unsigned __int8)sub_7FF88C7AF200(27) != 0
     || (unsigned __int8)sub_7FF88C7AF200(1) != 0 && v30 == 0 && (unsigned __int8)sub_7FF88C7AF0B0() == 0) )
  {
    *v91 = 0;
  }
  *(_BYTE *)(v43 + 200) = *v91;
  if ( *v91 != 0 )
  {
    v24 = sub_7FF88C7DC1C0(
            (unsigned int)&v65,
            v90,
            v25,
            (unsigned int)&v43,
            (__int64)&v89,
            (__int64)&v88,
            (__int64)v32,
            (__int64)v40,
            (__int64)&a5,
            (__int64)&v91);
    sub_7FF88C7F17F0(&unk_7FF88CE0D3A8, v24);
    *(_OWORD *)(v25 + 840) = v38;
    v87 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v87, &v38);
    return sub_7FF88C592D60(v41);
  }
  else
  {
    if ( (unsigned __int8)sub_7FF88C80ABB0(v88) != 0 )
      sub_7FF88C80AA20();
    *(_OWORD *)(v25 + 840) = v38;
    v86 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v86, &v38);
    return sub_7FF88C592D60(v41);
  }
}
