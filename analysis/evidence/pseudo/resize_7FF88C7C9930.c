// sub_7FF88C7C9930 @ 0x7ff88c7c9930
// Hidden C++ exception states: #wind=2
char __fastcall sub_7FF88C7C9930(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rdi
  __int64 i; // rcx
  __int64 v6; // rax
  float v7; // xmm0_4
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rax
  int v11; // r8d
  int v12; // r9d
  int v14; // [rsp+20h] [rbp-318h]
  int v15; // [rsp+20h] [rbp-318h]
  __int64 v16; // [rsp+50h] [rbp-2E8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-2E0h]
  int v18; // [rsp+60h] [rbp-2D8h]
  float v19; // [rsp+64h] [rbp-2D4h]
  __int128 v20; // [rsp+78h] [rbp-2C0h] BYREF
  int v21; // [rsp+94h] [rbp-2A4h]
  float v22; // [rsp+98h] [rbp-2A0h]
  float *v23; // [rsp+A0h] [rbp-298h]
  float v24; // [rsp+A8h] [rbp-290h]
  float v25; // [rsp+ACh] [rbp-28Ch]
  float v26; // [rsp+B0h] [rbp-288h]
  float v27; // [rsp+B4h] [rbp-284h]
  __int64 v28[3]; // [rsp+C8h] [rbp-270h] BYREF
  char v29; // [rsp+E4h] [rbp-254h] BYREF
  char v30[16]; // [rsp+104h] [rbp-234h] BYREF
  char v31; // [rsp+114h] [rbp-224h]
  char v32; // [rsp+115h] [rbp-223h]
  unsigned int v33; // [rsp+118h] [rbp-220h]
  __int64 v34; // [rsp+120h] [rbp-218h]
  bool v35; // [rsp+128h] [rbp-210h]
  _DWORD v36[4]; // [rsp+138h] [rbp-200h] BYREF
  int j; // [rsp+148h] [rbp-1F0h]
  float v38; // [rsp+14Ch] [rbp-1ECh]
  float v39; // [rsp+150h] [rbp-1E8h]
  __int64 v40[4]; // [rsp+168h] [rbp-1D0h] BYREF
  _BYTE v41[56]; // [rsp+188h] [rbp-1B0h] BYREF
  char v42[8]; // [rsp+1C0h] [rbp-178h] BYREF
  char v43[8]; // [rsp+1C8h] [rbp-170h] BYREF
  char v44[8]; // [rsp+1D0h] [rbp-168h] BYREF
  char v45[8]; // [rsp+1D8h] [rbp-160h] BYREF
  char v46[8]; // [rsp+1E0h] [rbp-158h] BYREF
  __int64 v47; // [rsp+1E8h] [rbp-150h]
  char v48[8]; // [rsp+1F0h] [rbp-148h] BYREF
  char v49[8]; // [rsp+1F8h] [rbp-140h] BYREF
  __int64 v50; // [rsp+200h] [rbp-138h]
  __int64 v51; // [rsp+208h] [rbp-130h]
  __int64 v52; // [rsp+210h] [rbp-128h]
  __int64 v53; // [rsp+218h] [rbp-120h]
  char v54[8]; // [rsp+220h] [rbp-118h] BYREF
  char v55[8]; // [rsp+228h] [rbp-110h] BYREF
  __int64 v56; // [rsp+230h] [rbp-108h]
  __int64 v57; // [rsp+238h] [rbp-100h]
  __int64 v58; // [rsp+240h] [rbp-F8h]
  __int64 v59; // [rsp+248h] [rbp-F0h]
  _BYTE v60[48]; // [rsp+250h] [rbp-E8h] BYREF
  char v61; // [rsp+280h] [rbp-B8h]
  __int128 v62; // [rsp+290h] [rbp-A8h] BYREF
  __int64 v63; // [rsp+2A0h] [rbp-98h]
  __int64 v64; // [rsp+2A8h] [rbp-90h]
  float *v66; // [rsp+2B8h] [rbp-80h]
  float v67; // [rsp+2C0h] [rbp-78h]
  float v68; // [rsp+2C4h] [rbp-74h]
  BOOL v70; // [rsp+2D0h] [rbp-68h]
  int v71; // [rsp+2D4h] [rbp-64h]
  int v72; // [rsp+2D8h] [rbp-60h]
  bool v73; // [rsp+2DCh] [rbp-5Ch]
  __int64 v74; // [rsp+2E0h] [rbp-58h]
  __int64 v75; // [rsp+2E8h] [rbp-50h]
  __int64 v76; // [rsp+2F0h] [rbp-48h]
  __int64 v77; // [rsp+2F8h] [rbp-40h]
  __int64 v78; // [rsp+300h] [rbp-38h]
  __int64 v79; // [rsp+308h] [rbp-30h]

  v4 = &v16;
  for ( i = 182; i != 0; --i )
  {
    *(_DWORD *)v4 = -858993460;
    v4 = (__int64 *)((char *)v4 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v16 = qword_7FF88CE0D2C0;
  v17 = sub_7FF88C7B3380();
  sub_7FF88C7CA440(a2, 0, 0);
  v18 = *(_DWORD *)(v17 + 72);
  v19 = (float)(*(float *)(v17 + 44) + *(float *)(v17 + 52)) - *(float *)&dword_7FF88CA771C8;
  v63 = sub_7FF88C6306F0(v43);
  v64 = sub_7FF88C6306F0(v42);
  sub_7FF88C7F5BF0(&v20, v63, v64);
  v21 = dword_7FF88CACAD58;
  v6 = sub_7FF88C80A590(a4);
  if ( v6 < 0 )
    v7 = (float)(v6 & 1 | ((unsigned __int64)v6 >> 1)) + (float)(v6 & 1 | ((unsigned __int64)v6 >> 1));
  else
    v7 = (float)v6;
  v22 = *(float *)&dword_7FF88CA771C0 + (float)(*(float *)&dword_7FF88CACACAC * v7);
  if ( (unsigned __int8)sub_7FF88C808CE0(v16 + 8) != 0 )
    v66 = nullptr;
  else
    v66 = *(float **)sub_7FF88C75E530(v16 + 8, 0);
  v23 = v66;
  if ( v66 != nullptr )
    v67 = v23[11] + *(float *)&dword_7FF88CACAD18;
  else
    v67 = 0.0;
  v24 = v67;
  if ( v23 != nullptr )
    v68 = (float)(v23[12] + v23[14]) - *(float *)&dword_7FF88CA771A8;
  else
    v68 = 0.0;
  v25 = v68;
  v26 = v19 - *(float *)&dword_7FF88CACAD58;
  if ( v23 != nullptr && v24 > v26 )
    v26 = v24;
  v27 = (float)(*((float *)&v20 + 1) + *((float *)&v20 + 3)) + X;
  if ( v23 != nullptr && (float)(v27 + v22) > v25 )
    v27 = (float)(*((float *)&v20 + 1) - v22) - X;
  v8 = (_QWORD *)sub_7FF88C6306F0(v44);
  sub_7FF88C7B3670(v8);
  v9 = (_QWORD *)sub_7FF88C6306F0(v45);
  sub_7FF88C7B36C0(v9);
  sub_7FF88C7B3710(a1, 0x46u);
  v28[0] = sub_7FF88C7B3380();
  *(_QWORD *)(v28[0] + 88) = v17;
  if ( *(_BYTE *)(v28[0] + 204) == 0 )
  {
    sub_7FF88C80A090(v17 + 128, v28);
    *(_BYTE *)(v28[0] + 204) = 1;
  }
  *(_QWORD *)(v28[0] + 60) = *(_QWORD *)(v28[0] + 44);
  v29 = 0;
  v30[0] = 0;
  v62 = v20;
  v31 = sub_7FF88C7AF320(v17, a1, (unsigned int)&v62, (unsigned int)&v29, (__int64)v30, 8);
  if ( v31 != 0 || v29 != 0 && (unsigned __int8)sub_7FF88C7AF2B0(2) != 0 )
  {
    v70 = *(_BYTE *)(v28[0] + 200) == 0;
    *(_BYTE *)(v28[0] + 200) = v70;
  }
  v32 = *(_BYTE *)(v28[0] + 200);
  if ( v32 != 0
    && (unsigned __int8)sub_7FF88C7AF200(1) != 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0 )
  {
    *(_BYTE *)(v28[0] + 200) = 0;
  }
  if ( v32 != 0 )
  {
    v10 = sub_7FF88C6689B0();
    v71 = sub_7FF88C816360(v10);
  }
  else
  {
    if ( v29 != 0 )
      v72 = ((unsigned __int8)*(_DWORD *)(v16 + 108) << 24) | 0xF0F0F0;
    else
      v72 = ((unsigned __int8)*(_DWORD *)(v16 + 108) << 24) | 0xA8A8A8;
    v71 = v72;
  }
  v33 = v71;
  v34 = qword_7FF88CE16450;
  if ( qword_7FF88CE16450 == 0 || v34 == qword_7FF88CE16388 )
    v34 = qword_7FF88CE16430;
  v73 = v34 != 0 && v34 != qword_7FF88CE16388;
  v35 = v73;
  if ( v73 )
  {
    v74 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A2610(v74, v36, v34, a3);
    v75 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v47 = *(_QWORD *)sub_7FF88C6306F0(v46);
    sub_7FF88C8A0C90(v75, a3, v11, v12, 0, v34, 0, v33, v47);
  }
  else
  {
    v36[3] = dword_7FF88CACAC7C;
    for ( j = 0; j < 3; ++j )
    {
      v38 = (float)(*((float *)&v20 + 1) + *(float *)&dword_7FF88CA69F88)
          + (float)((float)j * *(float *)&dword_7FF88CACAC74);
      v76 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v51 = *(_QWORD *)sub_7FF88C6306F0(v48);
      v53 = v51;
      v50 = *(_QWORD *)sub_7FF88C6306F0(v49);
      v52 = v50;
      LOBYTE(v14) = 0;
      sub_7FF88C89D7C0(v76, v50, v53, v33, v14);
      v39 = (float)(*(float *)&v20 + X)
          + (float)(*(float *)&dword_7FF88CACAC7C
                  * (float)(*(float *)&dword_7FF88CA77180 + (float)(*(float *)&dword_7FF88CA77184 * (float)j)));
      v77 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v57 = *(_QWORD *)sub_7FF88C6306F0(v54);
      v59 = v57;
      v56 = *(_QWORD *)sub_7FF88C6306F0(v55);
      v58 = v56;
      LOBYTE(v15) = 0;
      sub_7FF88C89D7C0(v77, v56, v59, v33, v15);
    }
  }
  sub_7FF88C7B33C0(v17);
  if ( v32 == 0 )
    return 0;
  v40[0] = v28[0];
  sub_7FF88C8068F0(v41, 32);
  sub_7FF88C7F5410(v41, a4);
  v78 = sub_7FF88C7DA9B0(v60, v16, v40, v41);
  v79 = v78;
  sub_7FF88C7F1830(&unk_7FF88CE0D3A8, v78);
  sub_7FF88C7DAB30(v60);
  v61 = 1;
  sub_7FF88C7F7C60(v41);
  return v61;
}
