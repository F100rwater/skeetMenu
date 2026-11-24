// address: 0x7ff88c754230
// name: sub_7FF88C754230
// callers: ['0x7ff88c75456c', '0x7ff88c7545d3', '0x7ff88cf2e1b4']
// callees: ['0x7ff88c5939a0', '0x7ff88c593a30', '0x7ff88c753d90', '0x7ff88c761a70', '0x7ff88c761f80', '0x7ff88c7a9e10', '0x7ff88c9867b0']

char __fastcall sub_7FF88C754230(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        const char *a4,
        const void **a5,
        _QWORD *a6,
        _BYTE *a7,
        __int64 a8,
        _DWORD *a9)
{
  int v10; // [rsp+30h] [rbp-38h]
  __int64 v11; // [rsp+38h] [rbp-30h]
  __int64 v12; // [rsp+48h] [rbp-20h]

  _CheckForDebuggerJustMyCode(&unk_7FF88CEAF5E6);
  if ( *a7 != 0 )
    return 0;
  if ( *a5 == nullptr )
    *a5 = (const void *)sub_7FF88C753D90(a1, a2, a3);
  if ( *a5 == nullptr )
    return 0;
  v10 = 0;
  if ( *a6 == 0 )
    v10 = sub_7FF88C761A70(*a5, a8, a6);
  if ( v10 == 0 )
    v10 = sub_7FF88C761F80(*a5);
  if ( v10 != 0 && v10 != 5 )
  {
    if ( *a9 != v10 )
    {
      *a9 = v10;
      if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
      {
        v12 = sub_7FF88C593A30(&unk_7FF88CE0D220);
        sub_7FF88C7A9E10(v12, "[input] %s hook FAILED (MinHook %d), retrying", a4, *a9);
      }
    }
    return 0;
  }
  else
  {
    *a7 = 1;
    if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
    {
      v11 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      sub_7FF88C7A9E10(v11, "[input] %s hook OK @ %p (vtable[%d])", a4, *a5, a2);
    }
    return 1;
  }
}
