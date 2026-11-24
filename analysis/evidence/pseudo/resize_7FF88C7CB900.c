// sub_7FF88C7CB900 @ 0x7ff88c7cb900
// Hidden C++ exception states: #wind=3
__int64 sub_7FF88C7CB900(__int64 a1, int a2, ...)
{
  __int64 *v2; // rdi
  __int64 i; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rax
  int v9; // r8d
  int v10; // r9d
  __int64 v12; // rax
  __int64 v13; // [rsp+50h] [rbp-368h] BYREF
  __int64 v14; // [rsp+58h] [rbp-360h]
  float v15[12]; // [rsp+68h] [rbp-350h] BYREF
  __int128 v16; // [rsp+98h] [rbp-320h] BYREF
  _BYTE v17[48]; // [rsp+C8h] [rbp-2F0h] BYREF
  _BYTE v18[48]; // [rsp+F8h] [rbp-2C0h] BYREF
  __int128 v19; // [rsp+128h] [rbp-290h]
  int v20; // [rsp+144h] [rbp-274h]
  int v21; // [rsp+148h] [rbp-270h]
  float v22[9]; // [rsp+154h] [rbp-264h] BYREF
  _QWORD v23[3]; // [rsp+178h] [rbp-240h] BYREF
  char v24; // [rsp+194h] [rbp-224h] BYREF
  _BYTE v25[16]; // [rsp+1B4h] [rbp-204h] BYREF
  char v26; // [rsp+1C4h] [rbp-1F4h]
  unsigned __int8 v27; // [rsp+1C5h] [rbp-1F3h]
  __int64 v28; // [rsp+1C8h] [rbp-1F0h]
  __int64 *v29; // [rsp+1D0h] [rbp-1E8h]
  __int64 v30; // [rsp+1D8h] [rbp-1E0h]
  __int64 v31; // [rsp+1E0h] [rbp-1D8h]
  __int64 v32; // [rsp+1E8h] [rbp-1D0h]
  __int64 *v33; // [rsp+1F0h] [rbp-1C8h]
  __int64 v34; // [rsp+1F8h] [rbp-1C0h]
  __int64 v35; // [rsp+200h] [rbp-1B8h]
  int v36; // [rsp+208h] [rbp-1B0h]
  int v37; // [rsp+20Ch] [rbp-1ACh]
  __int64 v38; // [rsp+210h] [rbp-1A8h]
  _BYTE v39[36]; // [rsp+224h] [rbp-194h] BYREF
  int v40; // [rsp+248h] [rbp-170h] BYREF
  _BYTE v41[8]; // [rsp+260h] [rbp-158h] BYREF
  _BYTE v42[8]; // [rsp+268h] [rbp-150h] BYREF
  _BYTE v43[8]; // [rsp+270h] [rbp-148h] BYREF
  _BYTE v44[8]; // [rsp+278h] [rbp-140h] BYREF
  _BYTE v45[8]; // [rsp+280h] [rbp-138h] BYREF
  _BYTE v46[16]; // [rsp+288h] [rbp-130h] BYREF
  float v47; // [rsp+298h] [rbp-120h] BYREF
  float v48; // [rsp+29Ch] [rbp-11Ch] BYREF
  float v49; // [rsp+2A0h] [rbp-118h] BYREF
  float v50; // [rsp+2A4h] [rbp-114h] BYREF
  float v51; // [rsp+2A8h] [rbp-110h] BYREF
  float v52; // [rsp+2ACh] [rbp-10Ch] BYREF
  float v53; // [rsp+2B0h] [rbp-108h] BYREF
  _BYTE v54[8]; // [rsp+2B4h] [rbp-104h] BYREF
  _BYTE v55[12]; // [rsp+2BCh] [rbp-FCh] BYREF
  __int128 v56; // [rsp+2C8h] [rbp-F0h]
  _BYTE v57[8]; // [rsp+2D8h] [rbp-E0h] BYREF
  __int64 v58; // [rsp+2E0h] [rbp-D8h]
  char v59; // [rsp+2E8h] [rbp-D0h] BYREF
  __int128 v60; // [rsp+310h] [rbp-A8h] BYREF
  __int64 v61; // [rsp+320h] [rbp-98h]
  __int64 v62; // [rsp+328h] [rbp-90h]
  __int64 v63; // [rsp+330h] [rbp-88h]
  __int64 v64; // [rsp+338h] [rbp-80h]
  __int64 v65; // [rsp+340h] [rbp-78h]
  __int64 v66; // [rsp+348h] [rbp-70h]
  __int64 v67; // [rsp+350h] [rbp-68h]
  __int64 v68; // [rsp+358h] [rbp-60h]
  __int64 v69; // [rsp+360h] [rbp-58h]
  __int64 v71; // [rsp+370h] [rbp-48h]
  BOOL v72; // [rsp+378h] [rbp-40h]
  int v73; // [rsp+37Ch] [rbp-3Ch]
  BOOL v74; // [rsp+380h] [rbp-38h]
  int v75; // [rsp+384h] [rbp-34h]
  __int64 v76; // [rsp+388h] [rbp-30h]
  __int64 v77; // [rsp+390h] [rbp-28h]
  __int64 v80; // [rsp+3D0h] [rbp+18h] BYREF
  va_list va; // [rsp+3D0h] [rbp+18h]
  __int64 v82; // [rsp+3D8h] [rbp+20h] BYREF
  va_list va1; // [rsp+3D8h] [rbp+20h]
  __int64 v84; // [rsp+3E0h] [rbp+28h]
  va_list va2; // [rsp+3E8h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v80 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v82 = va_arg(va2, _QWORD);
  v84 = va_arg(va2, _QWORD);
  v2 = &v13;
  for ( i = 214; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 = (__int64 *)((char *)v2 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v13 = qword_7FF88CE0D2C0;
  v14 = sub_7FF88C7B3380();
  v61 = v14 + 60;
  v4 = sub_7FF88C6306F0(v42);
  sub_7FF88C637480(v61, v43, v4);
  v62 = v5;
  v63 = sub_7FF88C6306F0(v41);
  sub_7FF88C7F5BF0(v15, v62, v63);
  v64 = sub_7FF88C6306F0(v45);
  v65 = sub_7FF88C6306F0(v44);
  sub_7FF88C7F5BF0(&v16, v64, v65);
  sub_7FF88C7CA740(a1, a2, 0, (unsigned int)aSearch, v84, dword_7FF88CA771C0, dword_7FF88CA771C0);
  v66 = sub_7FF88C591570(v18, a1);
  v67 = v66;
  sub_7FF88C5CC2F0(v17, v66, aFilters);
  sub_7FF88C592D60(v18);
  v19 = *(_OWORD *)sub_7FF88C7D7120(v46);
  v20 = dword_7FF88CACAD3C;
  v21 = dword_7FF88CA771E4;
  v22[0] = (float)(v15[0] + *(float *)&v84) + *(float *)&dword_7FF88CA771A4;
  if ( (float)(v22[0] + *(float *)&dword_7FF88CACAD3C) > (float)SDWORD2(v19) )
    v22[0] = (float)(v15[0] - *(float *)&dword_7FF88CACAD3C) - *(float *)&dword_7FF88CA771A4;
  v47 = (float)SDWORD2(v19) - *(float *)&dword_7FF88CACAD3C;
  v48 = (float)(int)v19;
  v68 = sub_7FF88C62B030(&v48, &v47);
  v49 = (float)(int)v19;
  v22[0] = *(float *)sub_7FF88C5D8D30(v22, &v49, v68);
  v50 = (float)((float)SHIDWORD(v19) - *(float *)&dword_7FF88CA771E4) - *(float *)&dword_7FF88CACACEC;
  v51 = (float)SDWORD1(v19);
  v69 = sub_7FF88C62B030(&v51, &v50);
  v52 = (float)SDWORD1(v19);
  v53 = v15[1] - *(float *)&dword_7FF88CA771BC;
  v22[4] = *(float *)sub_7FF88C5D8D30(&v53, &v52, v69);
  v6 = (_QWORD *)sub_7FF88C6306F0(v54);
  sub_7FF88C7B3670(v6);
  v7 = (_QWORD *)sub_7FF88C6306F0(v55);
  sub_7FF88C7B36C0(v7);
  v8 = sub_7FF88C59A420(v17);
  sub_7FF88C7B3710(v8, 0x20100046u);
  v23[0] = sub_7FF88C7B3380();
  *(_QWORD *)(v23[0] + 88LL) = v14;
  if ( *(_BYTE *)(v23[0] + 204LL) == 0 )
  {
    sub_7FF88C80A090(v14 + 128, v23);
    *(_BYTE *)(v23[0] + 204LL) = 1;
  }
  sub_7FF88C7B33C0(v14);
  v24 = 0;
  v25[0] = 0;
  v56 = v16;
  v71 = sub_7FF88C59A420(v17);
  v60 = v56;
  v26 = sub_7FF88C7AF320(v14, v71, (unsigned int)&v60, (unsigned int)&v24, (__int64)v25, 8);
  if ( v26 != 0 )
  {
    v72 = *(_BYTE *)(v23[0] + 200LL) == 0;
    *(_BYTE *)(v23[0] + 200LL) = v72;
  }
  if ( *(float *)&dword_7FF88CA57BA4 > *(float *)(v13 + 116)
    || *(int *)(v13 + 832) > 0
    || *(_BYTE *)(sub_7FF88C6689B0() + 20) != 0
    || *(_BYTE *)(sub_7FF88C6689B0() + 40) != 0
    || (unsigned __int8)sub_7FF88C7AF200(27) != 0 )
  {
    *(_BYTE *)(v23[0] + 200LL) = 0;
  }
  v27 = 0;
  v28 = v23[0] + 128LL;
  v29 = (__int64 *)sub_7FF88C75E320(v23[0] + 128LL);
  v30 = sub_7FF88C75E3C0(v28);
  while ( v29 != (__int64 *)v30 )
  {
    v31 = *v29;
    v73 = v27;
    v74 = *(_BYTE *)(v31 + 200) != 0 && (unsigned __int8)sub_7FF88C7AF0B0() != 0;
    v27 = v74 | v73;
    ++v29;
  }
  if ( *(_BYTE *)(v23[0] + 200LL) != 0
    && (unsigned __int8)sub_7FF88C7AF200(1) != 0
    && v27 == 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0 )
  {
    *(_BYTE *)(v23[0] + 200LL) = 0;
  }
  if ( *(_BYTE *)(v23[0] + 200LL) == 0 )
  {
    v32 = v23[0] + 128LL;
    v33 = (__int64 *)sub_7FF88C75E320(v23[0] + 128LL);
    v34 = sub_7FF88C75E3C0(v32);
    while ( v33 != (__int64 *)v34 )
    {
      v35 = *v33;
      *(_BYTE *)(v35 + 200) = 0;
      ++v33;
    }
  }
  if ( v24 != 0 )
    v75 = 220;
  else
    v75 = 168;
  v36 = v75;
  v37 = (unsigned __int8)v75
      | ((unsigned __int8)v75 << 8)
      | ((unsigned __int8)v75 << 16)
      | ((unsigned __int8)*(_DWORD *)(v13 + 108) << 24);
  v38 = qword_7FF88CE16458;
  if ( qword_7FF88CE16458 != 0 )
  {
    v39[0] = -18;
    v39[1] = -123;
    v39[2] = -82;
    v39[3] = 0;
    v76 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A2610(v76, &v40, v38, v39);
    v77 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v58 = *(_QWORD *)sub_7FF88C6306F0(v57);
    sub_7FF88C8A0C90(v77, (unsigned int)v39, v9, v10, 0, v38, 0, v37, v58);
  }
  if ( *(_BYTE *)(v23[0] + 200LL) != 0 )
  {
    v12 = sub_7FF88C7DC8B0((unsigned int)&v59, (unsigned int)v23, (unsigned int)va, (unsigned int)va1, v13);
    sub_7FF88C7F1870(&unk_7FF88CE0D3A8, v12);
  }
  return sub_7FF88C592D60(v17);
}
