// address: 0x7ff88c8a2870
// name: sub_7FF88C8A2870
// callers: ['0x7ff88c756952', '0x7ff88cf3c7dc']
// callees: ['0x7ff88c5dbea0', '0x7ff88c6501b0', '0x7ff88c69b540', '0x7ff88c8b31f0', '0x7ff88c8b3340', '0x7ff88c8b36d0', '0x7ff88c8b3770', '0x7ff88c9867b0', '0x7ff88ca05c51']

void __fastcall sub_7FF88C8A2870(__int64 a1, const void *a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  int i; // [rsp+20h] [rbp-78h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  if ( a3 != *(_QWORD *)(a1 + 216) )
  {
    *(_QWORD *)(a1 + 216) = a3;
    *(_BYTE *)(a1 + 215) = 0;
  }
  sub_7FF88C69B540(a1 + 213, 0);
  if ( a2 != nullptr && a3 != 0 )
  {
    for ( i = 0; i < 16; ++i )
    {
      if ( (unsigned __int8)sub_7FF88C5DBEA0() == 0 )
        return;
    }
    sub_7FF88C8B3770();
    sub_7FF88C8B3770();
    sub_7FF88C8B3770();
    sub_7FF88C8B31F0();
    sub_7FF88C8B3340();
    sub_7FF88C8B36D0();
    if ( (unsigned __int8)sub_7FF88C5DBEA0() != 0
      && *(float *)&dword_7FF88CA7BBAC <= sub_7FF88C6501B0(v4, v3, v5, v6, i) )
    {
      memcpy((void *)(a1 + 224), a2, 0x40u);
      LOBYTE(v7) = 1;
      sub_7FF88C69B540(a1 + 213, v7);
    }
  }
}
