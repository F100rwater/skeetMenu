// address: 0x7ff88c8162f0
// name: sub_7FF88C8162F0
// callers: ['0x7ff88c75da0d', '0x7ff88cf361f4']
// callees: ['0x7ff88c7b0c50', '0x7ff88c80aa20', '0x7ff88c8731e0', '0x7ff88c9867b0']

__int64 __fastcall sub_7FF88C8162F0(__int64 a1, unsigned __int8 a2)
{
  __int64 result; // rax

  _CheckForDebuggerJustMyCode(byte_7FF88CEB102E);
  *(_BYTE *)(a1 + 65) = a2;
  result = a2;
  if ( a2 == 0 )
  {
    sub_7FF88C8731E0();
    *(_BYTE *)(a1 + 192) = 0;
    *(_DWORD *)(a1 + 196) = -1;
    sub_7FF88C7B0C50();
    *(_BYTE *)(a1 + 66) = 0;
    return sub_7FF88C80AA20();
  }
  return result;
}
