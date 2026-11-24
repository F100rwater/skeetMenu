// address: 0x7ff88c5bf330
// name: sub_7FF88C5BF330
// callers: ['0x7ff88c7c8b30', '0x7ff88cf12890']
// callees: ['0x7ff88c5cc090', '0x7ff88c5e4970', '0x7ff88c5e74a0', '0x7ff88c5e7d00', '0x7ff88c5e8410', '0x7ff88c5fa760', '0x7ff88c5fe6e0', '0x7ff88c5ff1c0', '0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d80']

__int64 __fastcall sub_7FF88C5BF330(__int64 a1, __int64 a2, _DWORD *a3)
{
  char *v3; // rdi
  __int64 i; // rcx
  char v6; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v7[40]; // [rsp+28h] [rbp-90h] BYREF
  char v8; // [rsp+50h] [rbp-68h]
  _BYTE v9[24]; // [rsp+58h] [rbp-60h] BYREF
  unsigned __int8 v10; // [rsp+70h] [rbp-48h]
  unsigned __int8 v11; // [rsp+71h] [rbp-47h]
  __int64 v12; // [rsp+78h] [rbp-40h]
  __int64 v13; // [rsp+80h] [rbp-38h]
  __int64 v14; // [rsp+88h] [rbp-30h]
  __int64 v15; // [rsp+90h] [rbp-28h]
  __int64 v16; // [rsp+98h] [rbp-20h]

  v3 = &v6;
  for ( i = 36; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEAD358);
  if ( (unsigned __int8)sub_7FF88C5CC090(a2, aMenucolor_1) != 0 )
  {
    *a3 = 163;
    a3[1] = 212;
    a3[2] = 31;
    a3[3] = 255;
    return 1;
  }
  else
  {
    sub_7FF88C5FA760(v7, 24);
    sub_7FF88C5FF1C0(&unk_7FF88CC5A320, v7, a2);
    v12 = sub_7FF88C5FE6E0(&unk_7FF88CC5A320, v9);
    v8 = sub_7FF88C5E74A0(v7, v12);
    sub_7FF88C5E4970(v9);
    if ( v8 != 0 )
    {
      v10 = 0;
      sub_7FF88C5E4970(v7);
      return v10;
    }
    else
    {
      v13 = sub_7FF88C5E8410(v7) + 40;
      *a3 = *(_DWORD *)sub_7FF88C5E7D00(v13, 0);
      v14 = sub_7FF88C5E8410(v7) + 40;
      a3[1] = *(_DWORD *)sub_7FF88C5E7D00(v14, 1);
      v15 = sub_7FF88C5E8410(v7) + 40;
      a3[2] = *(_DWORD *)sub_7FF88C5E7D00(v15, 2);
      v16 = sub_7FF88C5E8410(v7) + 40;
      a3[3] = *(_DWORD *)sub_7FF88C5E7D00(v16, 3);
      v11 = 1;
      sub_7FF88C5E4970(v7);
      return v11;
    }
  }
}
