// Hidden C++ exception states: #wind=5
__int64 sub_7FF88C91A2E0()
{
  __int64 *v0; // rdi
  __int64 i; // rcx
  __int64 v2; // rax
  void *v4; // rax
  __int64 v5; // [rsp+30h] [rbp-6C28h] BYREF
  unsigned __int8 v6; // [rsp+38h] [rbp-6C20h]
  _BYTE v7[40]; // [rsp+40h] [rbp-6C18h] BYREF
  unsigned __int8 v8; // [rsp+68h] [rbp-6BF0h]
  _BYTE v9[40]; // [rsp+70h] [rbp-6BE8h] BYREF
  char v10; // [rsp+98h] [rbp-6BC0h]
  _BYTE v11[40]; // [rsp+A0h] [rbp-6BB8h] BYREF
  bool v12; // [rsp+C8h] [rbp-6B90h]
  unsigned __int8 v13; // [rsp+C9h] [rbp-6B8Fh]
  _BYTE v14[40]; // [rsp+D0h] [rbp-6B88h] BYREF
  unsigned __int8 v15; // [rsp+F8h] [rbp-6B60h]
  _BYTE v16[40]; // [rsp+100h] [rbp-6B58h] BYREF
  ULONGLONG TickCount64; // [rsp+128h] [rbp-6B30h]
  _BYTE v18[40]; // [rsp+138h] [rbp-6B20h] BYREF
  _QWORD v19[3298]; // [rsp+160h] [rbp-6AF8h] BYREF
  int j; // [rsp+6874h] [rbp-3E4h]
  _BYTE v21[440]; // [rsp+6890h] [rbp-3C8h] BYREF
  _BYTE v22[24]; // [rsp+6A48h] [rbp-210h] BYREF
  _BYTE v23[408]; // [rsp+6A60h] [rbp-1F8h]
  __int64 v24; // [rsp+6BF8h] [rbp-60h]
  __int64 v25; // [rsp+6C00h] [rbp-58h]
  __int64 v26; // [rsp+6C08h] [rbp-50h]
  bool v27; // [rsp+6C10h] [rbp-48h]
  __int64 v28; // [rsp+6C18h] [rbp-40h]
  __int64 v29; // [rsp+6C20h] [rbp-38h]
  __int64 v30; // [rsp+6C28h] [rbp-30h]

  v0 = &v5;
  for ( i = 6918; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 = (__int64 *)((char *)v0 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB2F7B);
  v5 = sub_7FF88C59B2F0();
  v24 = v5;
  sub_7FF88C591570(v7, aHudScoreboardE_1);
  v6 = *(_BYTE *)sub_7FF88C5938C0(v24, v7);
  sub_7FF88C592D60(v7);
  v25 = v5;
  sub_7FF88C591570(v9, aHudScoreboardM_1);
  v8 = *(_BYTE *)sub_7FF88C5938C0(v25, v9);
  sub_7FF88C592D60(v9);
  v26 = v5;
  sub_7FF88C591570(v11, aMiscRevComp_1);
  v10 = *(_BYTE *)sub_7FF88C5938C0(v26, v11);
  sub_7FF88C592D60(v11);
  v27 = (v6 != 0 || v8 != 0 || v10 != 0) && GetAsyncKeyState(9) < 0;
  v12 = v27;
  v28 = v5;
  sub_7FF88C591570(v14, aVisHostage_1);
  v13 = *(_BYTE *)sub_7FF88C5938C0(v28, v14);
  sub_7FF88C592D60(v14);
  v29 = v5;
  sub_7FF88C591570(v16, aVisHostageResc_3);
  v15 = *(_BYTE *)sub_7FF88C5938C0(v29, v16);
  sub_7FF88C592D60(v16);
  if ( !v12 && v13 == 0 && v15 == 0 )
    return sub_7FF88C91B830();
  v2 = sub_7FF88C6689B0();
  if ( (unsigned __int8)sub_7FF88C8161A0(v2) == 0 )
    return sub_7FF88C91B830();
  TickCount64 = GetTickCount64();
  sub_7FF88C62F6F0(v18, &unk_7FF88CC46D60);
  if ( qword_7FF88CC4D4B8 != 0 && TickCount64 - qword_7FF88CC4D4B8 < 0x96 )
    return sub_7FF88C632DB0(v18);
  sub_7FF88C632DB0(v18);
  sub_7FF88C91BAE0(v19);
  if ( v12 )
  {
    for ( j = 1; j <= 64; ++j )
    {
      sub_7FF88C91B940(v21);
      if ( (unsigned __int8)sub_7FF88C91BC70(j, (unsigned int)v21, v6, v8, v10) != 0 )
      {
        qmemcpy(v23, v21, 404);
        v30 = SLODWORD(v19[3296]);
        ++LODWORD(v19[3296]);
        v4 = (void *)sub_7FF88C91B9C0(v19, v30);
        qmemcpy(v4, v23, 404);
      }
    }
  }
  if ( v13 != 0 || v15 != 0 )
    sub_7FF88C91C370(v19, v13, v15);
  v19[3297] = TickCount64;
  sub_7FF88C62F6F0(v22, &unk_7FF88CC46D60);
  qmemcpy(unk_7FF88CC46DB0, v19, sizeof(unk_7FF88CC46DB0));
  return sub_7FF88C632DB0(v22);
}
