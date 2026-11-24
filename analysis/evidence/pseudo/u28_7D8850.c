// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C7D8850(__int64 a1)
{
  bool *v1; // rdi
  __int64 i; // rcx
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // rax
  int v7; // [rsp+20h] [rbp-308h]
  bool v8; // [rsp+30h] [rbp-2F8h] BYREF
  __int128 v9; // [rsp+48h] [rbp-2E0h] BYREF
  __int128 v10; // [rsp+78h] [rbp-2B0h]
  bool v11; // [rsp+94h] [rbp-294h]
  float v12; // [rsp+98h] [rbp-290h]
  float v13; // [rsp+9Ch] [rbp-28Ch]
  float v14; // [rsp+A0h] [rbp-288h]
  float v15; // [rsp+A4h] [rbp-284h]
  float v16; // [rsp+A8h] [rbp-280h]
  char v17; // [rsp+ACh] [rbp-27Ch]
  bool v18; // [rsp+ADh] [rbp-27Bh]
  float v19; // [rsp+B0h] [rbp-278h]
  float v20; // [rsp+B4h] [rbp-274h]
  float v21; // [rsp+B8h] [rbp-270h]
  float v22; // [rsp+BCh] [rbp-26Ch]
  bool v23; // [rsp+C0h] [rbp-268h]
  unsigned int v24[4]; // [rsp+D4h] [rbp-254h] BYREF
  float v25; // [rsp+E4h] [rbp-244h]
  float v26; // [rsp+E8h] [rbp-240h]
  unsigned int v27; // [rsp+ECh] [rbp-23Ch]
  __int64 v28; // [rsp+F8h] [rbp-230h]
  __int64 v29; // [rsp+100h] [rbp-228h]
  float v30; // [rsp+108h] [rbp-220h] BYREF
  char v31[8]; // [rsp+110h] [rbp-218h] BYREF
  float v32; // [rsp+118h] [rbp-210h] BYREF
  char v33[8]; // [rsp+120h] [rbp-208h] BYREF
  __int64 v34; // [rsp+128h] [rbp-200h]
  __int64 v35; // [rsp+130h] [rbp-1F8h]
  __int64 v36; // [rsp+138h] [rbp-1F0h]
  __int64 v37; // [rsp+140h] [rbp-1E8h]
  __int64 v38; // [rsp+148h] [rbp-1E0h]
  __int64 v39; // [rsp+150h] [rbp-1D8h]
  int v40; // [rsp+158h] [rbp-1D0h] BYREF
  int v41; // [rsp+15Ch] [rbp-1CCh] BYREF
  float v42; // [rsp+160h] [rbp-1C8h] BYREF
  int v43; // [rsp+164h] [rbp-1C4h] BYREF
  int v44; // [rsp+168h] [rbp-1C0h] BYREF
  float v45; // [rsp+16Ch] [rbp-1BCh] BYREF
  int v46; // [rsp+170h] [rbp-1B8h] BYREF
  int v47; // [rsp+174h] [rbp-1B4h] BYREF
  float v48; // [rsp+178h] [rbp-1B0h] BYREF
  float v49[2]; // [rsp+17Ch] [rbp-1ACh] BYREF
  int v50; // [rsp+184h] [rbp-1A4h] BYREF
  int v51; // [rsp+188h] [rbp-1A0h] BYREF
  __int64 v52; // [rsp+190h] [rbp-198h]
  char v53; // [rsp+198h] [rbp-190h] BYREF
  char *v54; // [rsp+1C0h] [rbp-168h]
  float v55; // [rsp+1C8h] [rbp-160h] BYREF
  __int64 v56; // [rsp+1D0h] [rbp-158h]
  __int64 v57; // [rsp+1D8h] [rbp-150h]
  __int64 v58; // [rsp+1E0h] [rbp-148h]
  __int64 v59; // [rsp+1E8h] [rbp-140h]
  float v60; // [rsp+1F0h] [rbp-138h] BYREF
  float v61; // [rsp+1F8h] [rbp-130h] BYREF
  __int64 v62; // [rsp+200h] [rbp-128h]
  __int64 v63; // [rsp+208h] [rbp-120h]
  __int64 v64; // [rsp+210h] [rbp-118h]
  __int64 v65; // [rsp+218h] [rbp-110h]
  float v66; // [rsp+220h] [rbp-108h] BYREF
  float v67; // [rsp+228h] [rbp-100h] BYREF
  __int64 v68; // [rsp+230h] [rbp-F8h]
  __int64 v69; // [rsp+238h] [rbp-F0h]
  __int64 v70; // [rsp+240h] [rbp-E8h]
  unsigned int v71; // [rsp+248h] [rbp-E0h]
  __int64 v72; // [rsp+250h] [rbp-D8h]
  unsigned int v73; // [rsp+258h] [rbp-D0h]
  __int64 v74; // [rsp+260h] [rbp-C8h]
  float *v75; // [rsp+268h] [rbp-C0h]
  __int64 v76; // [rsp+270h] [rbp-B8h]
  float *v77; // [rsp+278h] [rbp-B0h]
  bool v78; // [rsp+280h] [rbp-A8h]
  float v79; // [rsp+284h] [rbp-A4h]
  __int64 v80; // [rsp+288h] [rbp-A0h]
  __int64 v81; // [rsp+290h] [rbp-98h]
  bool v82; // [rsp+298h] [rbp-90h]
  BOOL v83; // [rsp+29Ch] [rbp-8Ch]
  int v84; // [rsp+2A0h] [rbp-88h]
  int v85; // [rsp+2A4h] [rbp-84h]
  int v86; // [rsp+2A8h] [rbp-80h]
  bool v87; // [rsp+2ACh] [rbp-7Ch]
  float v88; // [rsp+2B0h] [rbp-78h]
  float v89; // [rsp+2B4h] [rbp-74h]
  __int64 v90; // [rsp+2B8h] [rbp-70h]
  __int64 v92; // [rsp+2C8h] [rbp-60h]
  __int64 v93; // [rsp+2D0h] [rbp-58h]
  __int64 v94; // [rsp+2D8h] [rbp-50h]
  __int64 v95; // [rsp+2E0h] [rbp-48h]
  __int64 v96; // [rsp+2E8h] [rbp-40h]
  __int64 v98; // [rsp+2F8h] [rbp-30h]
  int v99; // [rsp+300h] [rbp-28h]
  unsigned int v100; // [rsp+304h] [rbp-24h]

  v1 = &v8;
  for ( i = 186; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 += 4;
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  sub_7FF88C7B33C0(*(_QWORD *)(a1 + 8));
  sub_7FF88C7D7AD0(0);
  v70 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v71 = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0xC0C0C;
  v29 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 52LL);
  v28 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 44LL);
  sub_7FF88C89D7C0(v70, v28, v29, v71, 0);
  v72 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v73 = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0x232323;
  v74 = *(_QWORD *)(a1 + 8) + 52LL;
  v75 = sub_7FF88C6306F0(&v30, X, X);
  v35 = *(_QWORD *)sub_7FF88C637420(v74, v31, v75);
  v37 = v35;
  v39 = v35;
  v76 = *(_QWORD *)(a1 + 8) + 44LL;
  v77 = sub_7FF88C6306F0(&v32, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
  v34 = *(_QWORD *)sub_7FF88C637480(v76, v33, v77);
  v36 = v34;
  v38 = v34;
  LOBYTE(v7) = 0;
  sub_7FF88C89D7C0(v72, v34, v39, v73, v7);
  v78 = *(float *)(a1 + 16) > *(float *)&dword_7FF88CA69F70
     && *(float *)(*(_QWORD *)(a1 + 8) + 312LL) > *(float *)&dword_7FF88CA69F68;
  v8 = v78;
  LODWORD(v9) = (int)*(float *)(*(_QWORD *)(a1 + 8) + 44LL);
  if ( v78 )
    v79 = 0.0;
  else
    v79 = *(float *)&dword_7FF88CA771A8;
  DWORD1(v9) = (int)(float)(*(float *)(*(_QWORD *)(a1 + 8) + 48LL) - v79);
  DWORD2(v9) = (int)(float)(*(float *)(*(_QWORD *)(a1 + 8) + 44LL) + *(float *)(*(_QWORD *)(a1 + 8) + 52LL));
  HIDWORD(v9) = (int)(float)(*(float *)(*(_QWORD *)(a1 + 8) + 48LL) + *(float *)(*(_QWORD *)(a1 + 8) + 56LL));
  v10 = *(_OWORD *)(*(_QWORD *)a1 + 840LL);
  *(_OWORD *)(*(_QWORD *)a1 + 840LL) = v9;
  v80 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C8A3D90(v80, &v9);
  v81 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  LOBYTE(v3) = 1;
  sub_7FF88C8A4380(v81, v3);
  v82 = *(float *)(a1 + 16) > *(float *)&dword_7FF88CA69F70;
  v11 = v82;
  v12 = (float)(*(float *)(*(_QWORD *)(a1 + 8) + 44LL) + *(float *)(*(_QWORD *)(a1 + 8) + 52LL))
      - *(float *)&dword_7FF88CA7D620;
  v13 = *(float *)(*(_QWORD *)(a1 + 8) + 48LL) + *(float *)&dword_7FF88CA57BA4;
  v14 = *(float *)(*(_QWORD *)(a1 + 8) + 56LL) - X;
  v15 = 0.0;
  v16 = 0.0;
  v17 = 0;
  v18 = false;
  if ( v82 )
  {
    v19 = *(float *)(*(_QWORD *)(a1 + 8) + 56LL) + *(float *)(a1 + 16);
    v15 = *(float *)(*(_QWORD *)(a1 + 8) + 56LL) * (float)(*(float *)(*(_QWORD *)(a1 + 8) + 56LL) / v19);
    if ( *(float *)&dword_7FF88CA771A8 > v15 )
      v15 = *(float *)&dword_7FF88CA771A8;
    v16 = v15 - *(float *)&dword_7FF88CA771A8;
    v20 = (float)(*(float *)(*(_QWORD *)(a1 + 8) + 48LL) + *(float *)&dword_7FF88CA69F88)
        + (float)((float)(*(float *)(*(_QWORD *)(a1 + 8) + 56LL) - v15) * *(float *)(*(_QWORD *)(a1 + 8) + 312LL));
    v83 = (unsigned __int8)sub_7FF88C7AF0B0() != 0 && (unsigned __int8)sub_7FF88C7AF0B0() != 0;
    v18 = v83;
    v17 = sub_7FF88C7AF0B0();
    if ( v18 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 )
    {
      qword_7FF88CE15598 = *(_QWORD *)(a1 + 8);
      dword_7FF88CE155A0 = *(_DWORD *)(*(_QWORD *)a1 + 640LL);
      dword_7FF88CE155A4 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 312LL);
      sub_7FF88C7AFCC0();
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL) != 0 )
        sub_7FF88C5E6EE0(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL) + 160LL, (__int64)aScrollbar_10);
    }
    if ( qword_7FF88CE15598 == *(_QWORD *)(a1 + 8) )
    {
      if ( (unsigned __int8)sub_7FF88C7AF270(1) != 0 )
      {
        v21 = v14 - v16;
        if ( (float)(v14 - v16) > *(float *)&dword_7FF88CA69F60 )
        {
          v40 = dword_7FF88CA57BA4;
          v41 = 0;
          v42 = *(float *)&dword_7FF88CE155A4
              + (float)((float)(*(float *)(*(_QWORD *)a1 + 640LL) - *(float *)&dword_7FF88CE155A0) / v21);
          v84 = *(_DWORD *)sub_7FF88C5D8D30(&v42, &v41, &v40);
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 312LL) = v84;
        }
      }
      else
      {
        qword_7FF88CE15598 = 0;
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL) != 0
          && (unsigned __int8)sub_7FF88C5CC090(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL) + 160LL, (__int64)aScrollbar_10) != 0 )
        {
          sub_7FF88C5E6EE0(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL) + 160LL, (__int64)&byte_7FF88CA69396);
        }
      }
    }
    if ( v17 != 0 && !v18 && (unsigned __int8)sub_7FF88C7AF200(1) != 0 )
    {
      v22 = v14 - v16;
      if ( (float)(v14 - v16) > *(float *)&dword_7FF88CA69F60 )
      {
        v43 = dword_7FF88CA57BA4;
        v44 = 0;
        v45 = (float)((float)(*(float *)(*(_QWORD *)a1 + 640LL) - v13) - (float)(v16 * *(float *)&dword_7FF88CA69F70))
            / v22;
        v85 = *(_DWORD *)sub_7FF88C5D8D30(&v45, &v44, &v43);
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 312LL) = v85;
      }
      qword_7FF88CE15598 = *(_QWORD *)(a1 + 8);
      dword_7FF88CE155A0 = *(_DWORD *)(*(_QWORD *)a1 + 640LL);
      dword_7FF88CE155A4 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 312LL);
      sub_7FF88C7AFCC0();
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL) != 0 )
        sub_7FF88C5E6EE0(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL) + 160LL, (__int64)aScrollbar_10);
    }
    if ( (unsigned __int8)sub_7FF88C7AF0B0() != 0 )
    {
      v46 = dword_7FF88CA57BA4;
      v47 = 0;
      v48 = *(float *)(*(_QWORD *)(a1 + 8) + 312LL)
          - (float)(*(float *)(*(_QWORD *)a1 + 660LL) * (float)(*(float *)&dword_7FF88CA771C0 / *(float *)(a1 + 16)));
      v86 = *(_DWORD *)sub_7FF88C5D8D30(&v48, &v47, &v46);
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 312LL) = v86;
    }
  }
  else
  {
    if ( qword_7FF88CE15598 == *(_QWORD *)(a1 + 8) )
      qword_7FF88CE15598 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 312LL) = 0;
  }
  v87 = v11 && v17 != 0;
  v23 = v87;
  v50 = dword_7FF88CA57BA4;
  v51 = 0;
  v88 = *(float *)(*(_QWORD *)(a1 + 8) + 48LL)
      - (float)(*(float *)(a1 + 16) * *(float *)sub_7FF88C5D8D30(*(_QWORD *)(a1 + 8) + 312LL, &v51, &v50));
  v89 = *(float *)(*(_QWORD *)(a1 + 8) + 44LL);
  v52 = *(_QWORD *)sub_7FF88C6306F0(v49, v89, v88);
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 60LL) = v52;
  for ( v24[0] = 0; ; ++v24[0] )
  {
    v4 = sub_7FF88C80A4B0(a1 + 24);
    if ( (int)v24[0] >= v4 )
      break;
    v25 = *(float *)(*(_QWORD *)(a1 + 8) + 64LL);
    if ( *(float *)(*(_QWORD *)(a1 + 8) + 48LL) < (float)(v25 + *(float *)&dword_7FF88CA8F544)
      && v25 < (float)(*(float *)(*(_QWORD *)(a1 + 8) + 48LL) + *(float *)(*(_QWORD *)(a1 + 8) + 56LL)) )
    {
      v90 = *(_QWORD *)(a1 + 72);
      v54 = &v53;
      v5 = sub_7FF88C7D87F0(a1 + 64, v24[0]);
      v92 = sub_7FF88C591570(v54, v5);
      v93 = v92;
      v94 = v92;
      v56 = *(_QWORD *)sub_7FF88C6306F0(&v55, 0.0, *(float *)&dword_7FF88CA8F544);
      v57 = v56;
      v58 = v56;
      v59 = v56;
      v95 = *(_QWORD *)(a1 + 56);
      v96 = sub_7FF88C5E7EE0(v95, v24);
      v98 = *(_QWORD *)sub_7FF88C806E70(a1 + 24, (int)v24[0]);
      if ( (unsigned __int8)sub_7FF88C7D2CC0(v98, v96, v59, v94, v90) != 0 && !v23 )
      {
        **(_DWORD **)(a1 + 80) = v24[0];
        *(_BYTE *)(*(_QWORD *)(a1 + 8) + 200LL) = 0;
      }
    }
    else
    {
      *(float *)(*(_QWORD *)(a1 + 8) + 64LL) = *(float *)(*(_QWORD *)(a1 + 8) + 64LL) + *(float *)&dword_7FF88CA8F544;
    }
  }
  if ( v11 )
  {
    v26 = (float)(*(float *)(*(_QWORD *)(a1 + 8) + 48LL) + *(float *)&dword_7FF88CA69F88)
        + (float)((float)(*(float *)(*(_QWORD *)(a1 + 8) + 56LL) - v15) * *(float *)(*(_QWORD *)(a1 + 8) + 312LL));
    if ( v18 || qword_7FF88CE15598 == *(_QWORD *)(a1 + 8) )
      v99 = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0x646464;
    else
      v99 = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0x414141;
    v27 = v99;
    v100 = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 108LL) << 24) | 0x282828;
    v63 = *(_QWORD *)sub_7FF88C6306F0(&v60, *(float *)&dword_7FF88CA771A8, v14);
    v65 = v63;
    v62 = *(_QWORD *)sub_7FF88C6306F0(&v61, v12, v13);
    v64 = v62;
    sub_7FF88C7AE1B0(v62, v65, v100);
    v69 = *(_QWORD *)sub_7FF88C6306F0(&v66, *(float *)&dword_7FF88CA771A4, v16);
    v68 = *(_QWORD *)sub_7FF88C6306F0(&v67, v12 + *(float *)&dword_7FF88CA57BA4, v26);
    sub_7FF88C7AE1B0(v68, v69, v27);
  }
  *(_OWORD *)(*(_QWORD *)a1 + 840LL) = v10;
  return sub_7FF88C7B33C0(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL));
}
