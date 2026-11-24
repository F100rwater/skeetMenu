// address: 0x7ff88c816200
// name: sub_7FF88C816200
// callers: ['0x7ff88c75312e', '0x7ff88c7b320f', '0x7ff88c80dc9a', '0x7ff88c8162b8', '0x7ff88cf361dc']
// callees: ['0x7ff88c59b2f0', '0x7ff88c6358e0', '0x7ff88c635dc0', '0x7ff88c75c300', '0x7ff88c9867b0']

__int64 __fastcall sub_7FF88C816200(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int8 v3; // [rsp+20h] [rbp-18h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB102E);
  v3 = false;
  if ( *(_BYTE *)(a1 + 65) != 0
    && *(_BYTE *)(sub_7FF88C59B2F0() + 480) != 0
    && (unsigned __int8)sub_7FF88C6358E0(&unk_7FF88CE164C8) != 0 )
  {
    v1 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    if ( (unsigned __int8)sub_7FF88C75C300(v1) != 0 )
      return true;
  }
  return v3;
}
