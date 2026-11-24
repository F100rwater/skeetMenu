// sub_7FF88C7B2A10 @ 0x7ff88c7b2a10
// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C7B2A10(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 i; // rcx
  __int64 v4; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v5[28]; // [rsp+38h] [rbp-120h] BYREF
  int v6; // [rsp+54h] [rbp-104h]
  _BYTE v7[24]; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE *v8; // [rsp+78h] [rbp-E0h]
  _BYTE v9[24]; // [rsp+80h] [rbp-D8h] BYREF
  _BYTE *v10; // [rsp+98h] [rbp-C0h]
  char v11; // [rsp+A0h] [rbp-B8h]
  _BYTE v12[24]; // [rsp+A8h] [rbp-B0h] BYREF
  _BYTE v13[24]; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v14; // [rsp+D8h] [rbp-80h]
  __int64 v15; // [rsp+E0h] [rbp-78h]
  __int64 v17; // [rsp+F0h] [rbp-68h]
  __int64 v18; // [rsp+F8h] [rbp-60h]
  __int64 v20; // [rsp+108h] [rbp-50h]
  __int64 v21; // [rsp+110h] [rbp-48h]
  __int64 v23; // [rsp+120h] [rbp-38h]
  __int64 v25; // [rsp+130h] [rbp-28h]
  __int64 v27; // [rsp+160h] [rbp+8h] BYREF

  v27 = a1;
  v1 = &v4;
  for ( i = 76; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 = (__int64 *)((char *)v1 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v4 = qword_7FF88CE0D2C0;
  sub_7FF88C8067D0(v5, 24);
  v8 = v7;
  v17 = sub_7FF88C8091C0(v4 + 40, v7);
  v18 = v17;
  v10 = v9;
  v20 = sub_7FF88C8070A0(v4 + 40, v9);
  v21 = v20;
  sub_7FF88C7F1FF0(v5, v20, v18, &v27);
  v23 = sub_7FF88C8091C0(v4 + 40, v12);
  v11 = sub_7FF88C7F8BD0(v5, v23);
  sub_7FF88C7F7580(v12);
  if ( v11 != 0 )
  {
    v25 = sub_7FF88C8070A0(v4 + 40, v13);
    v6 = sub_7FF88C7F9980(v5, v25);
    sub_7FF88C7F7580(v13);
    v15 = *(_QWORD *)sub_7FF88C75E530(v4 + 8, v6);
    sub_7FF88C7F7580(v5);
    return v15;
  }
  else
  {
    v14 = 0;
    sub_7FF88C7F7580(v5);
    return v14;
  }
}
