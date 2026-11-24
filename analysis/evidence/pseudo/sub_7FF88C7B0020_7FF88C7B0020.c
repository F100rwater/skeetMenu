// Hidden C++ exception states: #wind=3
double __fastcall sub_7FF88C7B0020(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, char a5)
{
  __int64 *v5; // rdi
  __int64 i; // rcx
  float *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  float *v12; // rax
  float *v13; // rax
  __int64 *v14; // rax
  __int64 v15; // rax
  unsigned int v16; // eax
  float *v17; // rax
  _QWORD *v18; // rax
  float *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v23; // rax
  __int64 v24; // [rsp+50h] [rbp-378h] BYREF
  __int64 v25; // [rsp+58h] [rbp-370h]
  __int64 v26[4]; // [rsp+68h] [rbp-360h] BYREF
  _BYTE v27[32]; // [rsp+94h] [rbp-334h] BYREF
  char v28[16]; // [rsp+B4h] [rbp-314h] BYREF
  bool v29; // [rsp+C4h] [rbp-304h]
  bool v30; // [rsp+C5h] [rbp-303h]
  _BYTE v31[20]; // [rsp+D4h] [rbp-2F4h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-2E0h]
  __int64 *v33; // [rsp+F0h] [rbp-2D8h]
  __int64 v34; // [rsp+F8h] [rbp-2D0h]
  __int64 v35; // [rsp+100h] [rbp-2C8h]
  _OWORD v36[3]; // [rsp+118h] [rbp-2B0h] BYREF
  __int128 v37; // [rsp+148h] [rbp-280h] BYREF
  float v38; // [rsp+164h] [rbp-264h]
  int v39[4]; // [rsp+174h] [rbp-254h] BYREF
  float v40; // [rsp+184h] [rbp-244h]
  _BYTE v41[48]; // [rsp+198h] [rbp-230h] BYREF
  _BYTE v42[48]; // [rsp+1C8h] [rbp-200h] BYREF
  __int64 v43; // [rsp+1F8h] [rbp-1D0h] BYREF
  float v44; // [rsp+210h] [rbp-1B8h] BYREF
  float v45; // [rsp+218h] [rbp-1B0h] BYREF
  _BYTE v46[8]; // [rsp+220h] [rbp-1A8h] BYREF
  _DWORD v47[4]; // [rsp+228h] [rbp-1A0h] BYREF
  float v48; // [rsp+238h] [rbp-190h] BYREF
  _BYTE v49[8]; // [rsp+240h] [rbp-188h] BYREF
  float v50; // [rsp+248h] [rbp-180h] BYREF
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
  float v62; // [rsp+298h] [rbp-130h] BYREF
  _BYTE v63[8]; // [rsp+2A0h] [rbp-128h] BYREF
  float v64; // [rsp+2A8h] [rbp-120h] BYREF
  char v65; // [rsp+2B0h] [rbp-118h] BYREF
  __int128 v66; // [rsp+2F0h] [rbp-D8h] BYREF
  __int128 v67; // [rsp+300h] [rbp-C8h] BYREF
  __int64 v68; // [rsp+310h] [rbp-B8h]
  _QWORD *v69; // [rsp+318h] [rbp-B0h]
  float *v70; // [rsp+320h] [rbp-A8h]
  bool v71; // [rsp+328h] [rbp-A0h]
  BOOL v72; // [rsp+32Ch] [rbp-9Ch]
  __int64 v73; // [rsp+330h] [rbp-98h]
  __int64 v74; // [rsp+338h] [rbp-90h]
  __int64 v75; // [rsp+340h] [rbp-88h]
  int v76; // [rsp+348h] [rbp-80h]
  __int64 v77; // [rsp+350h] [rbp-78h]
  __int64 v78; // [rsp+358h] [rbp-70h]
  unsigned int v79; // [rsp+360h] [rbp-68h]
  __int64 v80; // [rsp+368h] [rbp-60h]
  unsigned int v81; // [rsp+370h] [rbp-58h]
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
  v5 = &v24;
  for ( i = 218; i != 0; --i )
  {
    *(_DWORD *)v5 = -858993460;
    v5 = (__int64 *)((char *)v5 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v24 = qword_7FF88CE0D2C0;
  v25 = sub_7FF88C7B3380();
  v68 = v25 + 44;
  v7 = sub_7FF88C6306F0(&v45, *(float *)(v25 + 52) - *(float *)&dword_7FF88CACACB4, *(float *)&dword_7FF88CACAC80);
  sub_7FF88C637480(v68, v46, v7);
  v69 = v8;
  v70 = sub_7FF88C6306F0(&v44, *(float *)&dword_7FF88CA771C0, *(float *)&dword_7FF88CA771B8);
  sub_7FF88C7F5BF0(v26, v69, v70);
  v27[0] = 0;
  v28[0] = 0;
  v66 = *(_OWORD *)v26;
  v29 = sub_7FF88C7AF320(v25, (__int64)aFeatureSearchB, &v66, v27, v28, 128);
  v71 = (unsigned __int8)sub_7FF88C7AF270(17) != 0
     && (unsigned __int8)sub_7FF88C7AF200(70) != 0
     && *(_BYTE *)(v24 + 664) == 0;
  v30 = v71;
  v31[0] = 0;
  v9 = sub_7FF88C6689B0();
  if ( (unsigned __int8)sub_7FF88C816140(v9) != 0 && (v29 || v30) )
  {
    v72 = v30 || *v91 == 0;
    *v91 = v72;
    v31[0] = *v91;
    if ( v31[0] != 0 )
    {
      sub_7FF88C6C8EC0(&unk_7FF88CE0D380);
      v32 = v24 + 8;
      v33 = (__int64 *)sub_7FF88C75E320(v24 + 8);
      v34 = sub_7FF88C75E3C0(v32);
      while ( v33 != (__int64 *)v34 )
      {
        v35 = *v33;
        if ( v35 != 0 && (*(_DWORD *)(v35 + 40) & 0x40) != 0 )
          *(_BYTE *)(v35 + 200) = 0;
        ++v33;
      }
      sub_7FF88C80A920(v88);
    }
  }
  v10 = sub_7FF88C6689B0();
  if ( (unsigned __int8)sub_7FF88C816140(v10) == 0 )
    *v91 = 0;
  v36[0] = *(_OWORD *)sub_7FF88C7D6FB0(v47);
  v37 = v36[0];
  v73 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  sub_7FF88C8A3D90(v73, (__int64)v36);
  v74 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  sub_7FF88C8A4380(v74, 1);
  v75 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v76 = ((unsigned __int8)*(_DWORD *)(v24 + 108) << 24) | 0xFFFFFF;
  v11 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v77 = sub_7FF88C7FA310(v11);
  sub_7FF88C8A4550(v75, v77, v26[0], v26[1], v76);
  v78 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v79 = ((unsigned __int8)*(_DWORD *)(v24 + 108) << 24) | 0xC0C0C;
  sub_7FF88C89D270(v78, v26[0], v26[1], *(float *)&dword_7FF88CA57BA4, v79);
  v80 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v81 = ((unsigned __int8)*(_DWORD *)(v24 + 108) << 24) | 0x323232;
  v12 = sub_7FF88C6306F0(&v48, X, X);
  v53 = *(_QWORD *)sub_7FF88C637420(&v26[1], v49, v12);
  v55 = v53;
  v57 = v53;
  v13 = sub_7FF88C6306F0(&v50, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
  sub_7FF88C637480(v26, v51, v13);
  v52 = *v14;
  v54 = v52;
  v56 = v52;
  sub_7FF88C89D270(v80, v52, v57, *(float *)&dword_7FF88CA57BA4, v81);
  if ( v27[0] != 0 || *v91 != 0 )
  {
    v15 = sub_7FF88C6689B0();
    sub_7FF88C816360(v15);
    v82 = v16;
  }
  else
  {
    v82 = ((unsigned __int8)*(_DWORD *)(v24 + 108) << 24) | 0xB4B4B4;
  }
  v67 = *(_OWORD *)v26;
  sub_7FF88C7DAB60(&v67, v82);
  v58 = *(float *)(v25 + 52) - *(float *)&dword_7FF88CACAD28;
  v59 = dword_7FF88CACAD68;
  v38 = *(float *)sub_7FF88C62B0F0(&v59, &v58);
  v60 = sub_7FF88C80A540(v90);
  v61 = 8;
  v39[0] = *(_DWORD *)sub_7FF88C62B090(&v61, &v60);
  v40 = *(float *)&dword_7FF88CACACD0 + (float)((float)v39[0] * *(float *)&dword_7FF88CA7FAAC);
  v83 = v25 + 44;
  v17 = sub_7FF88C6306F0(
          &v62,
          (float)(*(float *)(v25 + 52) - v38) - *(float *)&dword_7FF88CACAC8C,
          *(float *)&dword_7FF88CACACAC);
  sub_7FF88C637480(v83, v63, v17);
  sub_7FF88C7B3670(v18);
  v19 = sub_7FF88C6306F0(&v64, v38, v40);
  sub_7FF88C7B36C0(v19);
  sub_7FF88C591570(v42, v88);
  v84 = v20;
  v85 = v20;
  sub_7FF88C5CC2F0(v41, v20, aPopup);
  sub_7FF88C592D60(v42);
  v21 = sub_7FF88C59A420(v41);
  sub_7FF88C7B3710(v21, 0x40100046u);
  v43 = sub_7FF88C7B3380();
  *(_QWORD *)(v43 + 88) = v25;
  *(_BYTE *)(v43 + 200) = *v91;
  sub_7FF88C7B33C0(v25);
  if ( *(_BYTE *)(v43 + 200) != 0 )
    sub_7FF88C7AFE20(v25);
  if ( *v91 != 0
    && ((unsigned __int8)sub_7FF88C7AF200(27) != 0
     || (unsigned __int8)sub_7FF88C7AF200(1) != 0 && !v29 && (unsigned __int8)sub_7FF88C7AF0B0() == 0) )
  {
    *v91 = 0;
  }
  *(_BYTE *)(v43 + 200) = *v91;
  if ( *v91 != 0 )
  {
    v23 = sub_7FF88C7DC1C0(
            (unsigned int)&v65,
            v90,
            v24,
            (unsigned int)&v43,
            (__int64)&v89,
            (__int64)&v88,
            (__int64)v31,
            (__int64)v39,
            (__int64)&a5,
            (__int64)&v91);
    sub_7FF88C7F17F0(&unk_7FF88CE0D3A8, v23);
    *(_OWORD *)(v24 + 840) = v37;
    v87 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v87, (__int64)&v37);
    return sub_7FF88C592D60(v41);
  }
  else
  {
    if ( (unsigned __int8)sub_7FF88C80ABB0(v88) != 0 )
      sub_7FF88C80AA20();
    *(_OWORD *)(v24 + 840) = v37;
    v86 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v86, (__int64)&v37);
    return sub_7FF88C592D60(v41);
  }
}
