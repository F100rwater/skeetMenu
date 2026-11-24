// address: 0x7ff88c973f60
// name: sub_7FF88C973F60
// callers: ['0x7ff88c7577ed', '0x7ff88c757942', '0x7ff88c973865', '0x7ff88c973c4a', '0x7ff88c97403e', '0x7ff88c974801', '0x7ff88cf49118']
// callees: ['0x7ff88c591570', '0x7ff88c592d60', '0x7ff88c5938c0', '0x7ff88c59b2f0', '0x7ff88c6689b0', '0x7ff88c8161a0', '0x7ff88c9867b0']

// Hidden C++ exception states: #wind=1
_BOOL8 sub_7FF88C973F60()
{
  _BYTE v1[40]; // [rsp+20h] [rbp-48h] BYREF
  bool v2; // [rsp+48h] [rbp-20h]
  int v3; // [rsp+4Ch] [rbp-1Ch]
  __int64 v4; // [rsp+50h] [rbp-18h]
  BOOL v5; // [rsp+58h] [rbp-10h]

  v3 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB3F46);
  v4 = sub_7FF88C59B2F0();
  sub_7FF88C591570(v1, aVisApplyMainme_1);
  v3 |= 1u;
  v5 = *(_BYTE *)sub_7FF88C5938C0(v4, v1) != 0 || (sub_7FF88C6689B0(), (unsigned __int8)sub_7FF88C8161A0() != 0);
  v2 = v5;
  if ( (v3 & 1) != 0 )
  {
    v3 &= ~1u;
    sub_7FF88C592D60(v1);
  }
  return v2;
}
