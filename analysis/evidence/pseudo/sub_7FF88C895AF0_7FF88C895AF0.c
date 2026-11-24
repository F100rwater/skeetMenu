// address: 0x7ff88c895af0
// name: sub_7FF88C895AF0
// callers: ['0x7ff88c756fcf', '0x7ff88cf3c68c']
// callees: ['0x7ff88c593a30', '0x7ff88c7a9e10', '0x7ff88c895bb0', '0x7ff88c9867b0']

__int64 __fastcall sub_7FF88C895AF0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]
  __int64 v5; // [rsp+28h] [rbp-10h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  result = *(unsigned __int8 *)(a1 + 416);
  if ( *(_BYTE *)(a1 + 416) == 0 )
  {
    v4 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v4, aRenderInitiali);
    *(_QWORD *)(a1 + 24) = a2;
    *(_QWORD *)(a1 + 32) = a3;
    sub_7FF88C895BB0(a1);
    *(_BYTE *)(a1 + 416) = 1;
    v5 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    return sub_7FF88C7A9E10(v5, aOkRendererInit);
  }
  return result;
}
