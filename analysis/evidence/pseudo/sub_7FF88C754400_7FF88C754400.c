// address: 0x7ff88c754400
// name: sub_7FF88C754400
// callers: ['0x7ff88c756957', '0x7ff88cf2e1c0']
// callees: ['0x7ff88c5939a0', '0x7ff88c593a30', '0x7ff88c6689b0', '0x7ff88c674160', '0x7ff88c753920', '0x7ff88c753990', '0x7ff88c753b40', '0x7ff88c753f20', '0x7ff88c753f80', '0x7ff88c754230', '0x7ff88c7a9e10', '0x7ff88c816290', '0x7ff88c9867b0']

__int64 sub_7FF88C754400()
{
  __int64 result; // rax
  __int64 v1; // rax
  unsigned __int8 v2; // al
  DWORD TickCount; // [rsp+50h] [rbp-58h]
  HMODULE hModule; // [rsp+58h] [rbp-50h]
  char v5; // [rsp+68h] [rbp-40h]
  __int64 v6; // [rsp+70h] [rbp-38h]
  unsigned __int8 v7; // [rsp+78h] [rbp-30h]
  FARPROC v8; // [rsp+80h] [rbp-28h]
  __int64 v9; // [rsp+90h] [rbp-18h]

  _CheckForDebuggerJustMyCode(&unk_7FF88CEAF5E6);
  result = (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CE72, 5);
  if ( (_BYTE)result == 0 )
  {
    if ( byte_7FF88CE0CE70 == 0 || (result = (unsigned __int8)byte_7FF88CE0CE71, byte_7FF88CE0CE71 == 0) )
    {
      TickCount = GetTickCount();
      if ( dword_7FF88CE0CE78 < 2000 || (unsigned int)(result = TickCount - dword_7FF88CE0CE7C) >= 0x3E8 )
      {
        dword_7FF88CE0CE7C = TickCount;
        ++dword_7FF88CE0CE78;
        if ( qword_7FF88CE0CE58 == 0 )
        {
          hModule = GetModuleHandleA(aInputsystemDll_0);
          v8 = hModule != nullptr ? GetProcAddress(hModule, aCreateinterfac_2) : nullptr;
          if ( v8 != nullptr )
            qword_7FF88CE0CE58 = ((__int64 (__fastcall *)(char *, _QWORD))v8)(aInputsystemver, 0);
        }
        v5 = sub_7FF88C754230(
               qword_7FF88CE0CE58,
               76,
               (unsigned int)aInputsystemDll_1,
               (unsigned int)aSetrelativemou,
               (__int64)&unk_7FF88CE0CE68,
               (__int64)&qword_7FF88CE0CE50,
               (__int64)&byte_7FF88CE0CE71,
               (__int64)sub_7FF88C753990,
               (__int64)&unk_7FF88CBA5D84);
        v6 = sub_7FF88C753B40();
        v7 = sub_7FF88C754230(
               v6,
               23,
               (unsigned int)aClientDll_36,
               (unsigned int)aMouseinputenab,
               (__int64)&unk_7FF88CE0CE60,
               (__int64)&qword_7FF88CE0CE48,
               (__int64)&byte_7FF88CE0CE70,
               (__int64)sub_7FF88C753920,
               (__int64)&unk_7FF88CBA5D88);
        sub_7FF88C753F20(v6);
        if ( v5 != 0 || (result = v7, v7 != 0) )
        {
          v1 = sub_7FF88C6689B0();
          v2 = sub_7FF88C816290(v1);
          result = sub_7FF88C753F80(v2, 1);
        }
        if ( dword_7FF88CE0CE78 == 2000 )
        {
          result = (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220);
          if ( (_BYTE)result != 0 )
          {
            v9 = sub_7FF88C593A30(&unk_7FF88CE0D220);
            return sub_7FF88C7A9E10(
                     v9,
                     "[input] mouse hooks pending: MouseInputEnabled=%d SetRelativeMouseMode=%d; retrying once per second",
                     byte_7FF88CE0CE70 != 0,
                     byte_7FF88CE0CE71 != 0);
          }
        }
      }
    }
  }
  return result;
}
