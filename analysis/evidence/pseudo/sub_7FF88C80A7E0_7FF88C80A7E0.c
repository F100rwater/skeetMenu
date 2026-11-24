// address: 0x7ff88c80a7e0
// name: sub_7FF88C80A7E0
// callers: ['0x7ff88c80d2fa', '0x7ff88cf35ea0']
// callees: ['0x7ff88c62f6f0', '0x7ff88c632db0', '0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d80']

__int64 sub_7FF88C80A7E0()
{
  char *v0; // rdi
  __int64 i; // rcx
  char v3; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v4[24]; // [rsp+28h] [rbp-30h] BYREF

  v0 = &v3;
  for ( i = 12; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0FF3);
  sub_7FF88C62F6F0(v4, &unk_7FF88CC46620);
  byte_7FF88CE15892 = 0;
  return sub_7FF88C632DB0(v4);
}
