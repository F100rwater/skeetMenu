// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_7FF88C7B0020(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, char a5)
{
  __int64 *v5; // rdi
  __int64 i; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // r9d
  float *v12; // rax
  int v13; // r9d
  __int64 v14; // rax
  __int64 v15; // rax
  float *v16; // rax
  __int64 v17; // rax
  __int64 v19; // rax
  __int64 v20; // [rsp+20h] [rbp-3A8h]
  __int64 v21; // [rsp+50h] [rbp-378h] BYREF
  __int64 v22; // [rsp+58h] [rbp-370h]
  _QWORD v23[4]; // [rsp+68h] [rbp-360h] BYREF
  char v24; // [rsp+94h] [rbp-334h] BYREF
  _BYTE v25[16]; // [rsp+B4h] [rbp-314h] BYREF
  char v26; // [rsp+C4h] [rbp-304h]
  bool v27; // [rsp+C5h] [rbp-303h]
  _BYTE v28[20]; // [rsp+D4h] [rbp-2F4h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-2E0h]
  __int64 *v30; // [rsp+F0h] [rbp-2D8h]
  __int64 v31; // [rsp+F8h] [rbp-2D0h]
  __int64 v32; // [rsp+100h] [rbp-2C8h]
  _OWORD v33[3]; // [rsp+118h] [rbp-2B0h] BYREF
  __int128 v34; // [rsp+148h] [rbp-280h] BYREF
  float v35; // [rsp+164h] [rbp-264h]
  int v36[4]; // [rsp+174h] [rbp-254h] BYREF
  float v37; // [rsp+184h] [rbp-244h]
  _BYTE v38[48]; // [rsp+198h] [rbp-230h] BYREF
  _BYTE v39[48]; // [rsp+1C8h] [rbp-200h] BYREF
  __int64 v40; // [rsp+1F8h] [rbp-1D0h] BYREF
  float v41; // [rsp+210h] [rbp-1B8h] BYREF
  float v42; // [rsp+218h] [rbp-1B0h] BYREF
  _BYTE v43[8]; // [rsp+220h] [rbp-1A8h] BYREF
  _BYTE v44[16]; // [rsp+228h] [rbp-1A0h] BYREF
  float v45; // [rsp+238h] [rbp-190h] BYREF
  float v46; // [rsp+240h] [rbp-188h] BYREF
  float v47; // [rsp+248h] [rbp-180h] BYREF
  _BYTE v48[8]; // [rsp+250h] [rbp-178h] BYREF
  __int64 v49; // [rsp+258h] [rbp-170h]
  __int64 v50; // [rsp+260h] [rbp-168h]
  __int64 v51; // [rsp+268h] [rbp-160h]
  __int64 v52; // [rsp+270h] [rbp-158h]
  __int64 v53; // [rsp+278h] [rbp-150h]
  __int64 v54; // [rsp+280h] [rbp-148h]
  float v55; // [rsp+288h] [rbp-140h] BYREF
  int v56; // [rsp+28Ch] [rbp-13Ch] BYREF
  int v57; // [rsp+290h] [rbp-138h] BYREF
  int v58; // [rsp+294h] [rbp-134h] BYREF
  float v59; // [rsp+298h] [rbp-130h] BYREF
  _BYTE v60[8]; // [rsp+2A0h] [rbp-128h] BYREF
  float v61; // [rsp+2A8h] [rbp-120h] BYREF
  char v62; // [rsp+2B0h] [rbp-118h] BYREF
  __int128 v63; // [rsp+2F0h] [rbp-D8h] BYREF
  __int128 v64; // [rsp+300h] [rbp-C8h] BYREF
  __int64 v65; // [rsp+310h] [rbp-B8h]
  _QWORD *v66; // [rsp+318h] [rbp-B0h]
  float *v67; // [rsp+320h] [rbp-A8h]
  bool v68; // [rsp+328h] [rbp-A0h]
  BOOL v69; // [rsp+32Ch] [rbp-9Ch]
  __int64 v70; // [rsp+330h] [rbp-98h]
  __int64 v71; // [rsp+338h] [rbp-90h]
  _QWORD *v72; // [rsp+340h] [rbp-88h]
  int v73; // [rsp+348h] [rbp-80h]
  __int64 v74; // [rsp+350h] [rbp-78h]
  __int64 v75; // [rsp+358h] [rbp-70h]
  int v76; // [rsp+360h] [rbp-68h]
  __int64 v77; // [rsp+368h] [rbp-60h]
  int v78; // [rsp+370h] [rbp-58h]
  unsigned int v79; // [rsp+374h] [rbp-54h]
  __int64 v80; // [rsp+378h] [rbp-50h]
  __int64 v81; // [rsp+380h] [rbp-48h]
  __int64 v82; // [rsp+388h] [rbp-40h]
  __int64 v83; // [rsp+390h] [rbp-38h]
  __int64 v84; // [rsp+398h] [rbp-30h]
  __int64 v85; // [rsp+3D0h] [rbp+8h] BYREF
  __int64 v86; // [rsp+3D8h] [rbp+10h] BYREF
  __int64 v87; // [rsp+3E0h] [rbp+18h]
  _BYTE *v88; // [rsp+3E8h] [rbp+20h] BYREF

  v88 = a4;
  v87 = a3;
  v86 = a2;
  v85 = a1;
  v5 = &v21;
  for ( i = 218; i != 0; --i )
  {
    *(_DWORD *)v5 = -858993460;
    v5 = (__int64 *)((char *)v5 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v21 = qword_7FF88CE0D2C0;
  v22 = sub_7FF88C7B3380();
  v65 = v22 + 44;
  sub_7FF88C6306F0(&v42, *(float *)(v22 + 52) - *(float *)&dword_7FF88CACACB4, *(float *)&dword_7FF88CACAC80);
  v66 = (_QWORD *)sub_7FF88C637480(v65, (__int64)v43);
  v67 = sub_7FF88C6306F0(&v41, *(float *)&dword_7FF88CA771C0, *(float *)&dword_7FF88CA771B8);
  sub_7FF88C7F5BF0(v23, v66, v67);
  v24 = 0;
  v25[0] = 0;
  v63 = *(_OWORD *)v23;
  v26 = sub_7FF88C7AF320(v22, (unsigned int)aFeatureSearchB, (unsigned int)&v63, (unsigned int)&v24, (__int64)v25, 128);
  v68 = (unsigned __int8)sub_7FF88C7AF270(17) != 0
     && (unsigned __int8)sub_7FF88C7AF200(70) != 0
     && *(_BYTE *)(v21 + 664) == 0;
  v27 = v68;
  v28[0] = 0;
  v7 = sub_7FF88C6689B0();
  if ( (unsigned __int8)sub_7FF88C816140(v7) != 0 && (v26 != 0 || v27) )
  {
    v69 = v27 || *v88 == 0;
    *v88 = v69;
    v28[0] = *v88;
    if ( v28[0] != 0 )
    {
      sub_7FF88C6C8EC0(&unk_7FF88CE0D380);
      v29 = v21 + 8;
      v30 = (__int64 *)sub_7FF88C75E320(v21 + 8);
      v31 = sub_7FF88C75E3C0(v29);
      while ( v30 != (__int64 *)v31 )
      {
        v32 = *v30;
        if ( v32 != 0 && (*(_DWORD *)(v32 + 40) & 0x40) != 0 )
          *(_BYTE *)(v32 + 200) = 0;
        ++v30;
      }
      sub_7FF88C80A920(v85);
    }
  }
  v8 = sub_7FF88C6689B0();
  if ( (unsigned __int8)sub_7FF88C816140(v8) == 0 )
    *v88 = 0;
  v33[0] = *(_OWORD *)sub_7FF88C7D6FB0(v44);
  v34 = v33[0];
  v70 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C8A3D90(v70, v33);
  v71 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  LOBYTE(v9) = 1;
  sub_7FF88C8A4380(v71, v9);
  v72 = (_QWORD *)sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v73 = ((unsigned __int8)*(_DWORD *)(v21 + 108) << 24) | 0xFFFFFF;
  v10 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v74 = sub_7FF88C7FA310(v10);
  LODWORD(v20) = v73;
  sub_7FF88C8A4550(v72, v74, v23[0], v23[1], v20);
  v75 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v76 = ((unsigned __int8)*(_DWORD *)(v21 + 108) << 24) | 0xC0C0C;
  sub_7FF88C89D270(v75, v23[0], v23[1], v11, v76);
  v77 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v78 = ((unsigned __int8)*(_DWORD *)(v21 + 108) << 24) | 0x323232;
  v12 = sub_7FF88C6306F0(&v45, X, X);
  v50 = *(_QWORD *)sub_7FF88C637420((float *)&v23[1], &v46, v12);
  v52 = v50;
  v54 = v50;
  sub_7FF88C6306F0(&v47, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
  v49 = *(_QWORD *)sub_7FF88C637480((__int64)v23, (__int64)v48);
  v51 = v49;
  v53 = v49;
  sub_7FF88C89D270(v77, v49, v54, v13, v78);
  if ( v24 != 0 || *v88 != 0 )
  {
    v14 = sub_7FF88C6689B0();
    v79 = sub_7FF88C816360(v14);
  }
  else
  {
    v79 = ((unsigned __int8)*(_DWORD *)(v21 + 108) << 24) | 0xB4B4B4;
  }
  v64 = *(_OWORD *)v23;
  sub_7FF88C7DAB60(&v64, v79);
  v55 = *(float *)(v22 + 52) - *(float *)&dword_7FF88CACAD28;
  v56 = dword_7FF88CACAD68;
  v35 = *(float *)sub_7FF88C62B0F0(&v56, &v55);
  v57 = sub_7FF88C80A540(v87);
  v58 = 8;
  v36[0] = *(_DWORD *)sub_7FF88C62B090(&v58, &v57);
  v37 = *(float *)&dword_7FF88CACACD0 + (float)((float)v36[0] * *(float *)&dword_7FF88CA7FAAC);
  v80 = v22 + 44;
  sub_7FF88C6306F0(
    &v59,
    (float)(*(float *)(v22 + 52) - v35) - *(float *)&dword_7FF88CACAC8C,
    *(float *)&dword_7FF88CACACAC);
  v15 = sub_7FF88C637480(v80, (__int64)v60);
  sub_7FF88C7B3670(v15);
  v16 = sub_7FF88C6306F0(&v61, v35, v37);
  sub_7FF88C7B36C0(v16);
  v81 = sub_7FF88C591570(v39, v85);
  v82 = v81;
  sub_7FF88C5CC2F0(v38, v81, aPopup);
  sub_7FF88C592D60(v39);
  v17 = sub_7FF88C59A420(v38);
  sub_7FF88C7B3710(v17, 1074790470);
  v40 = sub_7FF88C7B3380();
  *(_QWORD *)(v40 + 88) = v22;
  *(_BYTE *)(v40 + 200) = *v88;
  sub_7FF88C7B33C0(v22);
  if ( *(_BYTE *)(v40 + 200) != 0 )
    sub_7FF88C7AFE20(v22);
  if ( *v88 != 0
    && ((unsigned __int8)sub_7FF88C7AF200(27) != 0
     || (unsigned __int8)sub_7FF88C7AF200(1) != 0 && v26 == 0 && (unsigned __int8)sub_7FF88C7AF0B0() == 0) )
  {
    *v88 = 0;
  }
  *(_BYTE *)(v40 + 200) = *v88;
  if ( *v88 != 0 )
  {
    v19 = sub_7FF88C7DC1C0(
            (unsigned int)&v62,
            v87,
            v21,
            (unsigned int)&v40,
            (__int64)&v86,
            (__int64)&v85,
            (__int64)v28,
            (__int64)v36,
            (__int64)&a5,
            (__int64)&v88);
    sub_7FF88C7F17F0(&unk_7FF88CE0D3A8, v19);
    *(_OWORD *)(v21 + 840) = v34;
    v84 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v84, &v34);
    return sub_7FF88C592D60(v38);
  }
  else
  {
    if ( (unsigned __int8)sub_7FF88C80ABB0(v85) != 0 )
      sub_7FF88C80AA20();
    *(_OWORD *)(v21 + 840) = v34;
    v83 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v83, &v34);
    return sub_7FF88C592D60(v38);
  }
}
