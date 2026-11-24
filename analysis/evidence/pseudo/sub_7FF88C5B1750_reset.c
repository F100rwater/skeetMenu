// Hidden C++ exception states: #wind=9
void __fastcall sub_7FF88C5B1750(__int64 a1, unsigned int a2)
{
  char *v2; // rdi
  __int64 i; // rcx
  _OWORD *v4; // rax
  _BYTE *v5; // rax
  _DWORD *v6; // rax
  _DWORD *v7; // rax
  _DWORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // [rsp+0h] [rbp-5D8h] BYREF
  char v16; // [rsp+20h] [rbp-5B8h] BYREF
  _BYTE v17[112]; // [rsp+30h] [rbp-5A8h] BYREF
  _BYTE v18[112]; // [rsp+A0h] [rbp-538h] BYREF
  _BYTE v19[112]; // [rsp+110h] [rbp-4C8h] BYREF
  _BYTE v20[88]; // [rsp+180h] [rbp-458h] BYREF
  __int64 v21; // [rsp+1D8h] [rbp-400h]
  _BYTE v22[32]; // [rsp+1E8h] [rbp-3F0h] BYREF
  _BYTE v23[16]; // [rsp+208h] [rbp-3D0h] BYREF
  __int64 v24; // [rsp+218h] [rbp-3C0h]
  __int128 v25; // [rsp+220h] [rbp-3B8h]
  _BYTE v26[88]; // [rsp+240h] [rbp-398h] BYREF
  _BYTE *v27; // [rsp+298h] [rbp-340h]
  _BYTE v28[32]; // [rsp+2A8h] [rbp-330h] BYREF
  _BYTE v29[16]; // [rsp+2C8h] [rbp-310h] BYREF
  __int64 v30; // [rsp+2D8h] [rbp-300h]
  _BYTE *v31; // [rsp+2E0h] [rbp-2F8h]
  _BYTE v32[32]; // [rsp+2F8h] [rbp-2E0h] BYREF
  _BYTE v33[16]; // [rsp+318h] [rbp-2C0h] BYREF
  __int64 v34; // [rsp+328h] [rbp-2B0h]
  _BYTE *v35; // [rsp+330h] [rbp-2A8h]
  _BYTE v36[32]; // [rsp+348h] [rbp-290h] BYREF
  _BYTE v37[16]; // [rsp+368h] [rbp-270h] BYREF
  __int64 v38; // [rsp+378h] [rbp-260h]
  _BYTE *v39; // [rsp+380h] [rbp-258h]
  _BYTE v40[32]; // [rsp+398h] [rbp-240h] BYREF
  _BYTE v41[16]; // [rsp+3B8h] [rbp-220h] BYREF
  __int64 v42; // [rsp+3C8h] [rbp-210h]
  _BYTE *v43; // [rsp+3D0h] [rbp-208h]
  _BYTE v44[32]; // [rsp+3E8h] [rbp-1F0h] BYREF
  _BYTE v45[16]; // [rsp+408h] [rbp-1D0h] BYREF
  __int64 v46; // [rsp+418h] [rbp-1C0h]
  _BYTE v47[40]; // [rsp+420h] [rbp-1B8h] BYREF
  _BYTE v48[40]; // [rsp+448h] [rbp-190h] BYREF
  _BYTE v49[40]; // [rsp+470h] [rbp-168h] BYREF
  _BYTE v50[48]; // [rsp+498h] [rbp-140h] BYREF
  _DWORD v51[4]; // [rsp+4C8h] [rbp-110h]
  _BYTE v52[16]; // [rsp+4D8h] [rbp-100h]
  char v53; // [rsp+4E8h] [rbp-F0h]
  __int64 v54; // [rsp+4F0h] [rbp-E8h]
  int v55; // [rsp+4F8h] [rbp-E0h]
  int v57; // [rsp+508h] [rbp-D0h]
  int v60; // [rsp+520h] [rbp-B8h]
  int v63; // [rsp+538h] [rbp-A0h]
  int v66; // [rsp+550h] [rbp-88h]
  int v69; // [rsp+568h] [rbp-70h]
  __int64 v72; // [rsp+580h] [rbp-58h]
  __int64 v73; // [rsp+588h] [rbp-50h]
  __int64 v74; // [rsp+590h] [rbp-48h]
  __int64 v75; // [rsp+598h] [rbp-40h]
  __int64 v76; // [rsp+5A0h] [rbp-38h]
  __int64 v77; // [rsp+5A8h] [rbp-30h]

  v2 = &v16;
  for ( i = 362; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEAD348);
  sub_7FF88C5FAB80(v17, 80);
  sub_7FF88C5E1A10(v17, a1);
  sub_7FF88C5FAB00(v18, 80);
  sub_7FF88C5E1830(v18, a1 + 80);
  sub_7FF88C5FAB20(v19, 80);
  sub_7FF88C5E1890(v19, a1 + 160);
  sub_7FF88C5FAB40(v20, 80);
  sub_7FF88C5E1950(v20);
  v21 = a1 + 240;
  sub_7FF88C5FA880(v22, 8);
  sub_7FF88C5F6E10(v21, v22);
  sub_7FF88C5FA880(v23, 8);
  sub_7FF88C5F74D0(v21, v23);
  while ( (unsigned __int8)sub_7FF88C5E7B30(v22, v23) != 0 )
  {
    v24 = sub_7FF88C5E8CB0(v22);
    v25 = *(_OWORD *)(v24 + 40);
    v4 = (_OWORD *)sub_7FF88C5E80E0(v20, v24);
    *v4 = v25;
    sub_7FF88C5E8F80(v22);
  }
  sub_7FF88C5FAB60(v26, 80);
  sub_7FF88C5E19B0(v26, a1 + 320);
  sub_7FF88C59BD40(a1);
  v27 = v17;
  sub_7FF88C599DE0(v28, 8);
  sub_7FF88C598C40(v27, v28);
  sub_7FF88C599DE0(v29, 8);
  sub_7FF88C598D60(v27, v29);
  while ( (unsigned __int8)sub_7FF88C593830(v28, v29) != 0 )
  {
    v30 = sub_7FF88C593AF0(v28);
    if ( (unsigned __int8)sub_7FF88C5C31D0(v30, a2) == 0 )
    {
      v53 = *(_BYTE *)(v30 + 40);
      v54 = a1;
      v5 = (_BYTE *)sub_7FF88C5E81A0(a1, v30);
      *v5 = v53;
    }
    sub_7FF88C593BD0(v28);
  }
  v31 = v18;
  sub_7FF88C599DC0(v32, 8);
  sub_7FF88C598BF0(v31, v32);
  sub_7FF88C599DC0(v33, 8);
  sub_7FF88C598D10(v31, v33);
  while ( (unsigned __int8)sub_7FF88C5937E0(v32, v33) != 0 )
  {
    v34 = sub_7FF88C593AC0(v32);
    if ( (unsigned __int8)sub_7FF88C5C31D0(v34, a2) == 0 )
    {
      v55 = *(_DWORD *)(v34 + 40);
      v6 = (_DWORD *)sub_7FF88C5E8020(a1 + 80, v34);
      *v6 = v55;
    }
    sub_7FF88C593BA0(v32);
  }
  v35 = v19;
  sub_7FF88C5FA8C0(v36, 8);
  sub_7FF88C5F6F00(v35, v36);
  sub_7FF88C5FA8C0(v37, 8);
  sub_7FF88C5F75C0(v35, v37);
  while ( (unsigned __int8)sub_7FF88C5E7BD0(v36, v37) != 0 )
  {
    v38 = sub_7FF88C5E8D10(v36);
    if ( (unsigned __int8)sub_7FF88C5C31D0(v38, a2) == 0 )
    {
      v57 = *(_DWORD *)(v38 + 40);
      v7 = (_DWORD *)sub_7FF88C5E80A0(a1 + 160, v38);
      *v7 = v57;
    }
    sub_7FF88C5E8FE0(v36);
  }
  v39 = v20;
  sub_7FF88C5FA8E0(v40, 8);
  sub_7FF88C5F6FA0(v39, v40);
  sub_7FF88C5FA8E0(v41, 8);
  sub_7FF88C5F7660(v39, v41);
  while ( (unsigned __int8)sub_7FF88C5E7C20(v40, v41) != 0 )
  {
    v42 = sub_7FF88C5E8D40(v40);
    if ( (unsigned __int8)sub_7FF88C5C31D0(v42, a2) == 0 )
    {
      v60 = *(_DWORD *)sub_7FF88C5E7D00(v42 + 40, 0);
      v8 = (_DWORD *)sub_7FF88C5E7F60(a1 + 240, v42);
      *v8 = v60;
      v63 = *(_DWORD *)sub_7FF88C5E7D00(v42 + 40, 1);
      v9 = sub_7FF88C5E7F60(a1 + 240, v42);
      *(_DWORD *)(v9 + 4) = v63;
      v66 = *(_DWORD *)sub_7FF88C5E7D00(v42 + 40, 2);
      v10 = sub_7FF88C5E7F60(a1 + 240, v42);
      *(_DWORD *)(v10 + 8) = v66;
      v69 = *(_DWORD *)sub_7FF88C5E7D00(v42 + 40, 3);
      v11 = sub_7FF88C5E7F60(a1 + 240, v42);
      *(_DWORD *)(v11 + 12) = v69;
    }
    sub_7FF88C5E9010(v40);
  }
  v43 = v26;
  sub_7FF88C5FA900(v44, 8);
  sub_7FF88C5F6FF0(v43, v44);
  sub_7FF88C5FA900(v45, 8);
  sub_7FF88C5F76B0(v43, v45);
  while ( (unsigned __int8)sub_7FF88C5E7C70(v44, v45) != 0 )
  {
    v46 = sub_7FF88C5E8D70(v44);
    if ( (unsigned __int8)sub_7FF88C5C31D0(v46, a2) == 0 )
    {
      v72 = v46 + 40;
      v12 = sub_7FF88C5E8160(a1 + 320, v46);
      sub_7FF88C5E70A0(v12, v72);
    }
    sub_7FF88C5E9040(v44);
  }
  if ( a2 == 3 )
    sub_7FF88C5BF5C0(a1);
  if ( a2 == 5 )
  {
    LOBYTE(v51[0]) = 0;
    v51[1] = 0;
    v51[2] = 0;
    qmemcpy(v52, v51, 12);
    v13 = sub_7FF88C5E84A0(&unk_7FF88CC5A2D0);
    qmemcpy((void *)(v13 + 396), v52, 12);
    v73 = sub_7FF88C5E8470(&unk_7FF88CC5A308);
    sub_7FF88C591570(v47, &aChamsPlayerMat_0[1]);
    sub_7FF88C8F7570(v73, 3, v47);
    sub_7FF88C592D60(v47);
    v74 = sub_7FF88C5E8470(&unk_7FF88CC5A308);
    sub_7FF88C591570(v48, &aChamsPlayerMat_0[2]);
    sub_7FF88C8F7570(v74, 2, v48);
    sub_7FF88C592D60(v48);
    v75 = a1 + 400;
    sub_7FF88C591570(v49, aMenucolor_1);
    *(_BYTE *)sub_7FF88C5E7FA0(v75, v49) = 0;
    sub_7FF88C592D60(v49);
    v76 = a1 + 400;
    sub_7FF88C591570(v50, &aScAgentCustomC_0[8]);
    *(_BYTE *)sub_7FF88C5E7FA0(v76, v50) = 0;
    sub_7FF88C592D60(v50);
    v77 = sub_7FF88C5E8470(&unk_7FF88CC5A308);
    LOBYTE(v14) = 1;
    sub_7FF88C6025B0(v77, v14, 3);
  }
  sub_7FF88C593400(v26);
  sub_7FF88C5E5E80(v20);
  sub_7FF88C5933E0(v19);
  sub_7FF88C5933C0(v18);
  sub_7FF88C593420(v17);
  RTC_CheckStackVars(&v15, &stru_7FF88CA60D90);
}
