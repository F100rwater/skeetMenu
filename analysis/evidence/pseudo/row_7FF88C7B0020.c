// sub_7FF88C7B0020 @ 0x7ff88c7b0020
// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_7FF88C7B0020(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, char a5)
{
  __int64 *v5; // rdi
  __int64 i; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // r9d
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v22; // rax
  __int64 v23; // [rsp+50h] [rbp-378h] BYREF
  __int64 v24; // [rsp+58h] [rbp-370h]
  _QWORD v25[4]; // [rsp+68h] [rbp-360h] BYREF
  char v26; // [rsp+94h] [rbp-334h] BYREF
  _BYTE v27[16]; // [rsp+B4h] [rbp-314h] BYREF
  char v28; // [rsp+C4h] [rbp-304h]
  bool v29; // [rsp+C5h] [rbp-303h]
  _BYTE v30[20]; // [rsp+D4h] [rbp-2F4h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-2E0h]
  __int64 *v32; // [rsp+F0h] [rbp-2D8h]
  __int64 v33; // [rsp+F8h] [rbp-2D0h]
  __int64 v34; // [rsp+100h] [rbp-2C8h]
  _OWORD v35[3]; // [rsp+118h] [rbp-2B0h] BYREF
  __int128 v36; // [rsp+148h] [rbp-280h] BYREF
  int v37; // [rsp+164h] [rbp-264h]
  float v38[9]; // [rsp+174h] [rbp-254h] BYREF
  _BYTE v39[48]; // [rsp+198h] [rbp-230h] BYREF
  _BYTE v40[48]; // [rsp+1C8h] [rbp-200h] BYREF
  __int64 v41; // [rsp+1F8h] [rbp-1D0h] BYREF
  _BYTE v42[8]; // [rsp+210h] [rbp-1B8h] BYREF
  _BYTE v43[8]; // [rsp+218h] [rbp-1B0h] BYREF
  _BYTE v44[8]; // [rsp+220h] [rbp-1A8h] BYREF
  _BYTE v45[16]; // [rsp+228h] [rbp-1A0h] BYREF
  _BYTE v46[8]; // [rsp+238h] [rbp-190h] BYREF
  _BYTE v47[8]; // [rsp+240h] [rbp-188h] BYREF
  _BYTE v48[8]; // [rsp+248h] [rbp-180h] BYREF
  _BYTE v49[8]; // [rsp+250h] [rbp-178h] BYREF
  __int64 v50; // [rsp+258h] [rbp-170h]
  __int64 v51; // [rsp+260h] [rbp-168h]
  __int64 v52; // [rsp+268h] [rbp-160h]
  __int64 v53; // [rsp+270h] [rbp-158h]
  __int64 v54; // [rsp+278h] [rbp-150h]
  __int64 v55; // [rsp+280h] [rbp-148h]
  float v56; // [rsp+288h] [rbp-140h] BYREF
  int v57; // [rsp+28Ch] [rbp-13Ch] BYREF
  int v58; // [rsp+290h] [rbp-138h] BYREF
  int v59; // [rsp+294h] [rbp-134h] BYREF
  _BYTE v60[8]; // [rsp+298h] [rbp-130h] BYREF
  _BYTE v61[8]; // [rsp+2A0h] [rbp-128h] BYREF
  _BYTE v62[8]; // [rsp+2A8h] [rbp-120h] BYREF
  char v63; // [rsp+2B0h] [rbp-118h] BYREF
  __int128 v64; // [rsp+2F0h] [rbp-D8h] BYREF
  __int128 v65; // [rsp+300h] [rbp-C8h] BYREF
  __int64 v66; // [rsp+310h] [rbp-B8h]
  __int64 v67; // [rsp+318h] [rbp-B0h]
  __int64 v68; // [rsp+320h] [rbp-A8h]
  bool v69; // [rsp+328h] [rbp-A0h]
  BOOL v70; // [rsp+32Ch] [rbp-9Ch]
  __int64 v71; // [rsp+330h] [rbp-98h]
  __int64 v72; // [rsp+338h] [rbp-90h]
  __int64 v73; // [rsp+340h] [rbp-88h]
  int v74; // [rsp+348h] [rbp-80h]
  __int64 v75; // [rsp+350h] [rbp-78h]
  __int64 v76; // [rsp+358h] [rbp-70h]
  int v77; // [rsp+360h] [rbp-68h]
  __int64 v78; // [rsp+368h] [rbp-60h]
  int v79; // [rsp+370h] [rbp-58h]
  unsigned int v80; // [rsp+374h] [rbp-54h]
  __int64 v81; // [rsp+378h] [rbp-50h]
  __int64 v82; // [rsp+380h] [rbp-48h]
  __int64 v83; // [rsp+388h] [rbp-40h]
  __int64 v84; // [rsp+390h] [rbp-38h]
  __int64 v85; // [rsp+398h] [rbp-30h]
  __int64 v86; // [rsp+3D0h] [rbp+8h] BYREF
  __int64 v87; // [rsp+3D8h] [rbp+10h] BYREF
  __int64 v88; // [rsp+3E0h] [rbp+18h]
  _BYTE *v89; // [rsp+3E8h] [rbp+20h] BYREF

  v89 = a4;
  v88 = a3;
  v87 = a2;
  v86 = a1;
  v5 = &v23;
  for ( i = 218; i != 0; --i )
  {
    *(_DWORD *)v5 = -858993460;
    v5 = (__int64 *)((char *)v5 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v23 = qword_7FF88CE0D2C0;
  v24 = sub_7FF88C7B3380();
  v66 = v24 + 44;
  v7 = sub_7FF88C6306F0(v43);
  v67 = sub_7FF88C637480(v66, v44, v7);
  v68 = sub_7FF88C6306F0(v42);
  sub_7FF88C7F5BF0(v25, v67, v68);
  v26 = 0;
  v27[0] = 0;
  v64 = *(_OWORD *)v25;
  v28 = sub_7FF88C7AF320(v24, (unsigned int)aFeatureSearchB, (unsigned int)&v64, (unsigned int)&v26, (__int64)v27, 128);
  v69 = (unsigned __int8)sub_7FF88C7AF270(17) != 0
     && (unsigned __int8)sub_7FF88C7AF200(70) != 0
     && *(_BYTE *)(v23 + 664) == 0;
  v29 = v69;
  v30[0] = 0;
  v8 = sub_7FF88C6689B0();
  if ( (unsigned __int8)sub_7FF88C816140(v8) != 0 && (v28 != 0 || v29) )
  {
    v70 = v29 || *v89 == 0;
    *v89 = v70;
    v30[0] = *v89;
    if ( v30[0] != 0 )
    {
      sub_7FF88C6C8EC0(&unk_7FF88CE0D380);
      v31 = v23 + 8;
      v32 = (__int64 *)sub_7FF88C75E320(v23 + 8);
      v33 = sub_7FF88C75E3C0(v31);
      while ( v32 != (__int64 *)v33 )
      {
        v34 = *v32;
        if ( v34 != 0 && (*(_DWORD *)(v34 + 40) & 0x40) != 0 )
          *(_BYTE *)(v34 + 200) = 0;
        ++v32;
      }
      sub_7FF88C80A920(v86);
    }
  }
  v9 = sub_7FF88C6689B0();
  if ( (unsigned __int8)sub_7FF88C816140(v9) == 0 )
    *v89 = 0;
  v35[0] = *(_OWORD *)sub_7FF88C7D6FB0(v45);
  v36 = v35[0];
  v71 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C8A3D90(v71, v35);
  v72 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  LOBYTE(v10) = 1;
  sub_7FF88C8A4380(v72, v10);
  v73 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v74 = ((unsigned __int8)*(_DWORD *)(v23 + 108) << 24) | 0xFFFFFF;
  v11 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v75 = sub_7FF88C7FA310(v11);
  sub_7FF88C8A4550(v73, v75, v25[0], v25[1], v74);
  v76 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v77 = ((unsigned __int8)*(_DWORD *)(v23 + 108) << 24) | 0xC0C0C;
  sub_7FF88C89D270(v76, v25[0], v25[1], v12, v77);
  v78 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v79 = ((unsigned __int8)*(_DWORD *)(v23 + 108) << 24) | 0x323232;
  v13 = sub_7FF88C6306F0(v46);
  v51 = *(_QWORD *)sub_7FF88C637420(&v25[1], v47, v13);
  v53 = v51;
  v55 = v51;
  v14 = sub_7FF88C6306F0(v48);
  v50 = *(_QWORD *)sub_7FF88C637480(v25, v49, v14);
  v52 = v50;
  v54 = v50;
  sub_7FF88C89D270(v78, v50, v55, v15, v79);
  if ( v26 != 0 || *v89 != 0 )
  {
    v16 = sub_7FF88C6689B0();
    v80 = sub_7FF88C816360(v16);
  }
  else
  {
    v80 = ((unsigned __int8)*(_DWORD *)(v23 + 108) << 24) | 0xB4B4B4;
  }
  v65 = *(_OWORD *)v25;
  sub_7FF88C7DAB60(&v65, v80);
  v56 = *(float *)(v24 + 52) - *(float *)&dword_7FF88CACAD28;
  v57 = dword_7FF88CACAD68;
  v37 = *(_DWORD *)sub_7FF88C62B0F0(&v57, &v56);
  v58 = sub_7FF88C80A540(v88);
  v59 = 8;
  v38[0] = *(float *)sub_7FF88C62B090(&v59, &v58);
  v38[4] = *(float *)&dword_7FF88CACACD0 + (float)((float)SLODWORD(v38[0]) * *(float *)&dword_7FF88CA7FAAC);
  v81 = v24 + 44;
  v17 = sub_7FF88C6306F0(v60);
  v18 = sub_7FF88C637480(v81, v61, v17);
  sub_7FF88C7B3670(v18);
  v19 = sub_7FF88C6306F0(v62);
  sub_7FF88C7B36C0(v19);
  v82 = sub_7FF88C591570(v40, v86);
  v83 = v82;
  sub_7FF88C5CC2F0(v39, v82, aPopup);
  sub_7FF88C592D60(v40);
  v20 = sub_7FF88C59A420(v39);
  sub_7FF88C7B3710(v20, 1074790470);
  v41 = sub_7FF88C7B3380();
  *(_QWORD *)(v41 + 88) = v24;
  *(_BYTE *)(v41 + 200) = *v89;
  sub_7FF88C7B33C0(v24);
  if ( *(_BYTE *)(v41 + 200) != 0 )
    sub_7FF88C7AFE20(v24);
  if ( *v89 != 0
    && ((unsigned __int8)sub_7FF88C7AF200(27) != 0
     || (unsigned __int8)sub_7FF88C7AF200(1) != 0 && v28 == 0 && (unsigned __int8)sub_7FF88C7AF0B0() == 0) )
  {
    *v89 = 0;
  }
  *(_BYTE *)(v41 + 200) = *v89;
  if ( *v89 != 0 )
  {
    v22 = sub_7FF88C7DC1C0(
            (unsigned int)&v63,
            v88,
            v23,
            (unsigned int)&v41,
            (__int64)&v87,
            (__int64)&v86,
            (__int64)v30,
            (__int64)v38,
            (__int64)&a5,
            (__int64)&v89);
    sub_7FF88C7F17F0(&unk_7FF88CE0D3A8, v22);
    *(_OWORD *)(v23 + 840) = v36;
    v85 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v85, &v36);
    return sub_7FF88C592D60(v39);
  }
  else
  {
    if ( (unsigned __int8)sub_7FF88C80ABB0(v86) != 0 )
      sub_7FF88C80AA20();
    *(_OWORD *)(v23 + 840) = v36;
    v84 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v84, &v36);
    return sub_7FF88C592D60(v39);
  }
}
