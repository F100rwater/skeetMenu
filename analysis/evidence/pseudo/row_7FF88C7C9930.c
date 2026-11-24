// sub_7FF88C7C9930 @ 0x7ff88c7c9930
// Hidden C++ exception states: #wind=2
char __fastcall sub_7FF88C7C9930(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rdi
  __int64 i; // rcx
  __int64 v6; // rax
  float v7; // xmm0_4
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // r8d
  int v14; // r9d
  int v16; // [rsp+20h] [rbp-318h]
  int v17; // [rsp+20h] [rbp-318h]
  __int64 v18; // [rsp+50h] [rbp-2E8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-2E0h]
  int v20; // [rsp+60h] [rbp-2D8h]
  float v21; // [rsp+64h] [rbp-2D4h]
  __int128 v22; // [rsp+78h] [rbp-2C0h] BYREF
  int v23; // [rsp+94h] [rbp-2A4h]
  float v24; // [rsp+98h] [rbp-2A0h]
  float *v25; // [rsp+A0h] [rbp-298h]
  float v26; // [rsp+A8h] [rbp-290h]
  float v27; // [rsp+ACh] [rbp-28Ch]
  float v28; // [rsp+B0h] [rbp-288h]
  float v29; // [rsp+B4h] [rbp-284h]
  __int64 v30[3]; // [rsp+C8h] [rbp-270h] BYREF
  char v31; // [rsp+E4h] [rbp-254h] BYREF
  char v32[16]; // [rsp+104h] [rbp-234h] BYREF
  char v33; // [rsp+114h] [rbp-224h]
  char v34; // [rsp+115h] [rbp-223h]
  unsigned int v35; // [rsp+118h] [rbp-220h]
  __int64 v36; // [rsp+120h] [rbp-218h]
  bool v37; // [rsp+128h] [rbp-210h]
  _DWORD v38[4]; // [rsp+138h] [rbp-200h] BYREF
  int j; // [rsp+148h] [rbp-1F0h]
  float v40; // [rsp+14Ch] [rbp-1ECh]
  float v41; // [rsp+150h] [rbp-1E8h]
  __int64 v42[4]; // [rsp+168h] [rbp-1D0h] BYREF
  _BYTE v43[56]; // [rsp+188h] [rbp-1B0h] BYREF
  char v44[8]; // [rsp+1C0h] [rbp-178h] BYREF
  char v45[8]; // [rsp+1C8h] [rbp-170h] BYREF
  char v46[8]; // [rsp+1D0h] [rbp-168h] BYREF
  char v47[8]; // [rsp+1D8h] [rbp-160h] BYREF
  char v48[8]; // [rsp+1E0h] [rbp-158h] BYREF
  __int64 v49; // [rsp+1E8h] [rbp-150h]
  char v50[8]; // [rsp+1F0h] [rbp-148h] BYREF
  char v51[8]; // [rsp+1F8h] [rbp-140h] BYREF
  __int64 v52; // [rsp+200h] [rbp-138h]
  __int64 v53; // [rsp+208h] [rbp-130h]
  __int64 v54; // [rsp+210h] [rbp-128h]
  __int64 v55; // [rsp+218h] [rbp-120h]
  char v56[8]; // [rsp+220h] [rbp-118h] BYREF
  char v57[8]; // [rsp+228h] [rbp-110h] BYREF
  __int64 v58; // [rsp+230h] [rbp-108h]
  __int64 v59; // [rsp+238h] [rbp-100h]
  __int64 v60; // [rsp+240h] [rbp-F8h]
  __int64 v61; // [rsp+248h] [rbp-F0h]
  _BYTE v62[48]; // [rsp+250h] [rbp-E8h] BYREF
  char v63; // [rsp+280h] [rbp-B8h]
  __int128 v64; // [rsp+290h] [rbp-A8h] BYREF
  __int64 v65; // [rsp+2A0h] [rbp-98h]
  __int64 v66; // [rsp+2A8h] [rbp-90h]
  float *v68; // [rsp+2B8h] [rbp-80h]
  float v69; // [rsp+2C0h] [rbp-78h]
  float v70; // [rsp+2C4h] [rbp-74h]
  BOOL v72; // [rsp+2D0h] [rbp-68h]
  int v73; // [rsp+2D4h] [rbp-64h]
  int v74; // [rsp+2D8h] [rbp-60h]
  bool v75; // [rsp+2DCh] [rbp-5Ch]
  __int64 v76; // [rsp+2E0h] [rbp-58h]
  __int64 v77; // [rsp+2E8h] [rbp-50h]
  __int64 v78; // [rsp+2F0h] [rbp-48h]
  __int64 v79; // [rsp+2F8h] [rbp-40h]
  __int64 v80; // [rsp+300h] [rbp-38h]
  __int64 v81; // [rsp+308h] [rbp-30h]

  v4 = &v18;
  for ( i = 182; i != 0; --i )
  {
    *(_DWORD *)v4 = -858993460;
    v4 = (__int64 *)((char *)v4 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v18 = qword_7FF88CE0D2C0;
  v19 = sub_7FF88C7B3380();
  sub_7FF88C7CA440(a2, 0, 0);
  v20 = *(_DWORD *)(v19 + 72);
  v21 = (float)(*(float *)(v19 + 44) + *(float *)(v19 + 52)) - *(float *)&dword_7FF88CA771C8;
  v65 = sub_7FF88C6306F0(v45);
  v66 = sub_7FF88C6306F0(v44);
  sub_7FF88C7F5BF0(&v22, v65, v66);
  v23 = dword_7FF88CACAD58;
  v6 = sub_7FF88C80A590(a4);
  if ( v6 < 0 )
    v7 = (float)(v6 & 1 | ((unsigned __int64)v6 >> 1)) + (float)(v6 & 1 | ((unsigned __int64)v6 >> 1));
  else
    v7 = (float)v6;
  v24 = *(float *)&dword_7FF88CA771C0 + (float)(*(float *)&dword_7FF88CACACAC * v7);
  if ( (unsigned __int8)sub_7FF88C808CE0(v18 + 8) != 0 )
    v68 = nullptr;
  else
    v68 = *(float **)sub_7FF88C75E530(v18 + 8, 0);
  v25 = v68;
  if ( v68 != nullptr )
    v69 = v25[11] + *(float *)&dword_7FF88CACAD18;
  else
    v69 = 0.0;
  v26 = v69;
  if ( v25 != nullptr )
    v70 = (float)(v25[12] + v25[14]) - *(float *)&dword_7FF88CA771A8;
  else
    v70 = 0.0;
  v27 = v70;
  v28 = v21 - *(float *)&dword_7FF88CACAD58;
  if ( v25 != nullptr && v26 > v28 )
    v28 = v26;
  v29 = (float)(*((float *)&v22 + 1) + *((float *)&v22 + 3)) + X;
  if ( v25 != nullptr && (float)(v29 + v24) > v27 )
    v29 = (float)(*((float *)&v22 + 1) - v24) - X;
  v8 = sub_7FF88C6306F0(v46);
  sub_7FF88C7B3670(v8);
  v9 = sub_7FF88C6306F0(v47);
  sub_7FF88C7B36C0(v9);
  sub_7FF88C7B3710(a1, 70);
  v30[0] = sub_7FF88C7B3380();
  *(_QWORD *)(v30[0] + 88) = v19;
  if ( *(_BYTE *)(v30[0] + 204) == 0 )
  {
    sub_7FF88C80A090(v19 + 128, v30);
    *(_BYTE *)(v30[0] + 204) = 1;
  }
  *(_QWORD *)(v30[0] + 60) = *(_QWORD *)(v30[0] + 44);
  v31 = 0;
  v32[0] = 0;
  v64 = v22;
  v33 = sub_7FF88C7AF320(v19, a1, (unsigned int)&v64, (unsigned int)&v31, (__int64)v32, 8);
  if ( v33 != 0 || v31 != 0 && (unsigned __int8)sub_7FF88C7AF2B0(2) != 0 )
  {
    v72 = *(_BYTE *)(v30[0] + 200) == 0;
    *(_BYTE *)(v30[0] + 200) = v72;
  }
  v34 = *(_BYTE *)(v30[0] + 200);
  if ( v34 != 0
    && (unsigned __int8)sub_7FF88C7AF200(1) != 0
    && (unsigned __int8)sub_7FF88C7AF0B0(v10) == 0
    && (unsigned __int8)sub_7FF88C7AF0B0(v11) == 0 )
  {
    *(_BYTE *)(v30[0] + 200) = 0;
  }
  if ( v34 != 0 )
  {
    v12 = sub_7FF88C6689B0();
    v73 = sub_7FF88C816360(v12);
  }
  else
  {
    if ( v31 != 0 )
      v74 = ((unsigned __int8)*(_DWORD *)(v18 + 108) << 24) | 0xF0F0F0;
    else
      v74 = ((unsigned __int8)*(_DWORD *)(v18 + 108) << 24) | 0xA8A8A8;
    v73 = v74;
  }
  v35 = v73;
  v36 = qword_7FF88CE16450;
  if ( qword_7FF88CE16450 == 0 || v36 == qword_7FF88CE16388 )
    v36 = qword_7FF88CE16430;
  v75 = v36 != 0 && v36 != qword_7FF88CE16388;
  v37 = v75;
  if ( v75 )
  {
    v76 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A2610(v76, v38, v36, a3);
    v77 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v49 = *(_QWORD *)sub_7FF88C6306F0(v48);
    sub_7FF88C8A0C90(v77, a3, v13, v14, 0, v36, 0, v35, v49);
  }
  else
  {
    v38[3] = dword_7FF88CACAC7C;
    for ( j = 0; j < 3; ++j )
    {
      v40 = (float)(*((float *)&v22 + 1) + *(float *)&dword_7FF88CA69F88)
          + (float)((float)j * *(float *)&dword_7FF88CACAC74);
      v78 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v53 = *(_QWORD *)sub_7FF88C6306F0(v50);
      v55 = v53;
      v52 = *(_QWORD *)sub_7FF88C6306F0(v51);
      v54 = v52;
      LOBYTE(v16) = 0;
      sub_7FF88C89D7C0(v78, v52, v55, v35, v16);
      v41 = (float)(*(float *)&v22 + X)
          + (float)(*(float *)&dword_7FF88CACAC7C
                  * (float)(*(float *)&dword_7FF88CA77180 + (float)(*(float *)&dword_7FF88CA77184 * (float)j)));
      v79 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v59 = *(_QWORD *)sub_7FF88C6306F0(v56);
      v61 = v59;
      v58 = *(_QWORD *)sub_7FF88C6306F0(v57);
      v60 = v58;
      LOBYTE(v17) = 0;
      sub_7FF88C89D7C0(v79, v58, v61, v35, v17);
    }
  }
  sub_7FF88C7B33C0(v19);
  if ( v34 == 0 )
    return 0;
  v42[0] = v30[0];
  sub_7FF88C8068F0(v43, 32);
  sub_7FF88C7F5410(v43, a4);
  v80 = sub_7FF88C7DA9B0(v62, v18, v42, v43);
  v81 = v80;
  sub_7FF88C7F1830(&unk_7FF88CE0D3A8, v80);
  sub_7FF88C7DAB30(v62);
  v63 = 1;
  sub_7FF88C7F7C60(v43);
  return v63;
}
