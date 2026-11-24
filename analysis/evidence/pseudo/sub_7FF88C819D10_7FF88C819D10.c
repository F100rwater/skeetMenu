// address: 0x7ff88c819d10
// name: sub_7FF88C819D10
// callers: ['0x7ff88c80f33e', '0x7ff88ca3317d', '0x7ff88cf36314']
// callees: ['0x7ff88c6306f0', '0x7ff88c6358e0', '0x7ff88c635dc0', '0x7ff88c8a27b0', '0x7ff88c8a30e0', '0x7ff88c9867b0']

__int64 sub_7FF88C819D10()
{
  __int64 result; // rax
  __int64 v1; // rax
  __int64 *v2; // rax
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB102E);
  result = (unsigned __int8)sub_7FF88C6358E0(&unk_7FF88CE164C8);
  if ( (_BYTE)result != 0 )
  {
    v1 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A30E0(v1);
    v4 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v2 = (__int64 *)sub_7FF88C6306F0(v3);
    return sub_7FF88C8A27B0(v4, *(float *)&dword_7FF88CA57BA4, *v2);
  }
  return result;
}
