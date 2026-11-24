// address: 0x7ff88c756600
// name: sub_7FF88C756600
// callers: ['0x7ff88c751789', '0x7ff88cf2e244']
// callees: ['0x7ff88c591570', '0x7ff88c592d60', '0x7ff88c5939a0', '0x7ff88c593a30', '0x7ff88c59b2f0', '0x7ff88c5b07a0', '0x7ff88c603340', '0x7ff88c635dc0', '0x7ff88c6689b0', '0x7ff88c674160', '0x7ff88c6b2c90', '0x7ff88c6b2e90', '0x7ff88c6b3a70', '0x7ff88c6c9aa0', '0x7ff88c73bce0', '0x7ff88c73bfb0', '0x7ff88c753f80', '0x7ff88c754400', '0x7ff88c755f80', '0x7ff88c756520', '0x7ff88c7571f0', '0x7ff88c75afa0', '0x7ff88c75b8e0', '0x7ff88c75be50', '0x7ff88c75be80', '0x7ff88c75bfa0', '0x7ff88c75c7c0', '0x7ff88c75c800', '0x7ff88c75d140', '0x7ff88c75da20', '0x7ff88c75e320', '0x7ff88c75e3c0', '0x7ff88c75e530', '0x7ff88c75e5e0', '0x7ff88c75eb70', '0x7ff88c75ee70', '0x7ff88c7a9e10', '0x7ff88c7aa290', '0x7ff88c80d1d0', '0x7ff88c80d290', '0x7ff88c80f380', '0x7ff88c811810', '0x7ff88c812dc0', '0x7ff88c814530', '0x7ff88c8161a0', '0x7ff88c816290', '0x7ff88c895a90', '0x7ff88c89abf0', '0x7ff88c8a2870', '0x7ff88c8a3cc0', '0x7ff88c9097e0', '0x7ff88c90a1e0', '0x7ff88c90c790', '0x7ff88c912ee0', '0x7ff88c91a750', '0x7ff88c948720', '0x7ff88c983a70', '0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d20', '0x7ff88c986d80']

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C756600(__int64 a1, unsigned int a2, unsigned int a3)
{
  char *v3; // rdi
  __int64 i; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int8 v11; // al
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  double v16; // xmm0_8
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned __int8 v22; // al
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  char v28; // [rsp+20h] [rbp-14C8h] BYREF
  _BYTE v29[4920]; // [rsp+30h] [rbp-14B8h] BYREF
  __int64 v30; // [rsp+1368h] [rbp-180h]
  _BYTE v31[88]; // [rsp+1380h] [rbp-168h] BYREF
  __int64 v32; // [rsp+13D8h] [rbp-110h] BYREF
  bool v33; // [rsp+13E4h] [rbp-104h]
  __int64 v34; // [rsp+13E8h] [rbp-100h]
  __int64 v35; // [rsp+13F0h] [rbp-F8h]
  __int64 v36; // [rsp+13F8h] [rbp-F0h]
  __int64 *v37; // [rsp+1400h] [rbp-E8h]
  __int64 v38; // [rsp+1408h] [rbp-E0h]
  __int64 v39; // [rsp+1410h] [rbp-D8h]
  _BYTE v40[48]; // [rsp+1418h] [rbp-D0h] BYREF
  _BYTE v41[8]; // [rsp+1448h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+1450h] [rbp-98h]
  LONG_PTR v43; // [rsp+1458h] [rbp-90h]
  __int64 v44; // [rsp+1460h] [rbp-88h]
  int v45; // [rsp+1468h] [rbp-80h]
  __int64 v46; // [rsp+1470h] [rbp-78h]
  __int64 v47; // [rsp+1478h] [rbp-70h]
  bool v48; // [rsp+1480h] [rbp-68h]
  __int64 v49; // [rsp+1488h] [rbp-60h]
  __int64 v50; // [rsp+1490h] [rbp-58h]
  _BYTE *v51; // [rsp+1498h] [rbp-50h]
  void (__fastcall *v52)(__int64, __int64, __int64 *, _QWORD); // [rsp+14A0h] [rbp-48h]
  __int64 v54; // [rsp+14B0h] [rbp-38h]
  int v55; // [rsp+14B8h] [rbp-30h]
  __int64 v56; // [rsp+14C0h] [rbp-28h]
  __int64 v57; // [rsp+14C8h] [rbp-20h]
  __int64 (__fastcall *v58)(_QWORD, _QWORD, _QWORD); // [rsp+14D0h] [rbp-18h]
  __int64 v59; // [rsp+14F0h] [rbp+8h] BYREF
  unsigned int v60; // [rsp+14F8h] [rbp+10h]
  unsigned int v61; // [rsp+1500h] [rbp+18h]

  v61 = a3;
  v60 = a2;
  v59 = a1;
  v3 = &v28;
  for ( i = 1328; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEAF5E8);
  v5 = sub_7FF88C7571F0(v41, &v59);
  sub_7FF88C75AFA0(&unk_7FF88CE0CEC0, v5);
  ++dword_7FF88CE0CEC8;
  if ( byte_7FF88CE0CE41 == 0 && dword_7FF88CE0CEC8 >= 8 )
  {
    byte_7FF88CE0CE41 = 1;
    if ( hwnd != nullptr )
    {
      lpPrevWndFunc = SetWindowLongPtrW(hwnd, -4, (LONG_PTR)sub_7FF88C755F80);
      v42 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      v43 = lpPrevWndFunc;
      sub_7FF88C7A9E10(v42, "[input] wndproc hooked (old 0x%p)", (const void *)lpPrevWndFunc);
    }
    v6 = sub_7FF88C6689B0();
    sub_7FF88C80D1D0(v6);
    v44 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    v45 = dword_7FF88CE0CEC8;
    sub_7FF88C7A9E10(v44, "[ok] menu ready (%d frames in)", dword_7FF88CE0CEC8);
  }
  if ( qword_7FF88CE0CE20 == 0 )
  {
    v46 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v46, aRenderTargetLo);
    sub_7FF88C75BFA0(v59);
  }
  sub_7FF88C75B8E0(v29);
  sub_7FF88C75D140(v29, qword_7FF88CE0CE18);
  v7 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C89ABF0(v7);
  v30 = sub_7FF88C59B2F0();
  if ( *(_BYTE *)(v30 + 480) != 0 )
  {
    v8 = sub_7FF88C6689B0();
    if ( (unsigned __int8)sub_7FF88C8161A0(v8) == 0 )
    {
      *(_BYTE *)(v30 + 480) = 0;
      v9 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      sub_7FF88C75C7C0(v9);
      sub_7FF88C5B07A0(v30);
      if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
      {
        v47 = sub_7FF88C593A30(&unk_7FF88CE0D220);
        sub_7FF88C7A9E10(v47, aMenu3dDimensio);
      }
    }
  }
  memset(v31, 0, 0x40u);
  v32 = 0;
  v48 = *(_BYTE *)(sub_7FF88C59B2F0() + 480) != 0 && (unsigned __int8)sub_7FF88C756520(v31, &v32) != 0;
  v33 = v48;
  v49 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v50 = v32;
  if ( v33 )
    v51 = v31;
  else
    v51 = nullptr;
  sub_7FF88C8A2870(v49, v51, v50);
  sub_7FF88C754400();
  v10 = sub_7FF88C6689B0();
  v11 = sub_7FF88C816290(v10);
  sub_7FF88C753F80(v11, 0);
  v52 = *(void (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)qword_7FF88CE0CE18 + 264LL);
  v52(qword_7FF88CE0CE18, 1, &qword_7FF88CE0CE20, 0);
  if ( *(_BYTE *)(sub_7FF88C75BE80(&unk_7FF88CE0C660) + 1) != 0 )
  {
    v34 = qword_7FF88CE0D2C0;
    if ( qword_7FF88CE0D2C0 != 0 && sub_7FF88C75EE70(v34 + 8) != 0 )
    {
      v35 = *(_QWORD *)sub_7FF88C75E530(v34 + 8, 0);
      v36 = v35 + 96;
      v37 = (__int64 *)sub_7FF88C75E320(v35 + 96);
      v38 = sub_7FF88C75E3C0(v36);
      while ( v37 != (__int64 *)v38 )
      {
        v39 = *v37;
        *(_BYTE *)(v39 + 204) = 0;
        ++v37;
      }
      sub_7FF88C75E5E0(v35 + 96);
    }
    *(_BYTE *)(sub_7FF88C75BE80(&unk_7FF88CE0C660) + 1) = 0;
  }
  v12 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  sub_7FF88C7AA290(v12);
  if ( sub_7FF88C75EB70() != 0 )
  {
    v13 = sub_7FF88C75EB70();
    sub_7FF88C9097E0(v13);
    v14 = sub_7FF88C75EB70();
    sub_7FF88C90C790(v14);
    v15 = sub_7FF88C75EB70();
    sub_7FF88C90A1E0(v15);
  }
  v54 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v16 = sub_7FF88C895A90();
  v55 = LODWORD(v16);
  sub_7FF88C8A3CC0(v54);
  v17 = sub_7FF88C75BE50(&unk_7FF88CC5C9D8);
  sub_7FF88C948720(v17);
  sub_7FF88C603340(qword_7FF88CC5A548);
  v56 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C8A3CC0(v56);
  if ( (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CAD8, 2) != 0 )
    sub_7FF88C912EE0();
  if ( (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CAD8, 2) != 0 )
    sub_7FF88C91A750();
  sub_7FF88C73BCE0();
  v18 = sub_7FF88C6C9AA0();
  sub_7FF88C6B3A70(v18);
  v19 = sub_7FF88C6C9AA0();
  sub_7FF88C6B2E90(v19);
  sub_7FF88C73BFB0();
  v57 = sub_7FF88C6C9AA0();
  sub_7FF88C591570(v40, aOnPaint_0);
  sub_7FF88C6B2C90(v57, v40);
  sub_7FF88C592D60(v40);
  v20 = sub_7FF88C6689B0();
  sub_7FF88C80D290(v20);
  v21 = sub_7FF88C6689B0();
  v22 = sub_7FF88C816290(v21);
  sub_7FF88C753F80(v22, 0);
  sub_7FF88C983A70();
  v23 = sub_7FF88C6689B0();
  sub_7FF88C80F380(v23);
  v24 = sub_7FF88C6689B0();
  sub_7FF88C811810(v24);
  v25 = sub_7FF88C6689B0();
  sub_7FF88C812DC0(v25);
  v26 = sub_7FF88C6689B0();
  sub_7FF88C814530(v26);
  sub_7FF88C75C800(v29, qword_7FF88CE0CE18);
  v58 = qword_7FF88CE0CD78;
  return qword_7FF88CE0CD78(v59, v60, v61);
}
