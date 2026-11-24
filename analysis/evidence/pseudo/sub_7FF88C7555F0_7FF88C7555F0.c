// address: 0x7ff88c7555f0
// name: sub_7FF88C7555F0
// callers: ['0x7ff88c7527c5', '0x7ff88c75738c', '0x7ff88cf2e208']
// callees: ['0x7ff88c593a30', '0x7ff88c6025b0', '0x7ff88c674160', '0x7ff88c6ac0d0', '0x7ff88c753670', '0x7ff88c753790', '0x7ff88c7554c0', '0x7ff88c761a70', '0x7ff88c761e50', '0x7ff88c761f80', '0x7ff88c7a9e10', '0x7ff88c9861f9', '0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d80', '0x7ff88c9876d0', '0x7ff88c987730']

// Hidden C++ exception states: #wind=1
int sub_7FF88C7555F0()
{
  char *v0; // rdi
  __int64 i; // rcx
  HMODULE ModuleHandleA; // rax
  HANDLE CurrentProcess; // rax
  __int64 v4; // rdx
  char v6; // [rsp+30h] [rbp-1E8h] BYREF
  const void *v7; // [rsp+38h] [rbp-1E0h] BYREF
  _QWORD v8[6]; // [rsp+58h] [rbp-1C0h] BYREF
  struct _MODULEINFO modinfo; // [rsp+88h] [rbp-190h] BYREF
  HMODULE hModule; // [rsp+A8h] [rbp-170h]
  _QWORD v11[6]; // [rsp+B8h] [rbp-160h]
  _QWORD v12[6]; // [rsp+E8h] [rbp-130h]
  _QWORD v13[3]; // [rsp+118h] [rbp-100h]
  int j; // [rsp+134h] [rbp-E4h]
  LPCVOID lpAddress; // [rsp+138h] [rbp-E0h]
  HMODULE v16; // [rsp+140h] [rbp-D8h]
  struct _MEMORY_BASIC_INFORMATION Buffer; // [rsp+158h] [rbp-C0h] BYREF
  int v18; // [rsp+194h] [rbp-84h]
  int v19; // [rsp+198h] [rbp-80h]
  __int64 v20; // [rsp+1A8h] [rbp-70h]
  int v21; // [rsp+1B0h] [rbp-68h]
  const void *v22; // [rsp+1B8h] [rbp-60h]
  __int64 v23; // [rsp+1C0h] [rbp-58h]
  __int64 v24; // [rsp+1C8h] [rbp-50h]
  LPCVOID v25; // [rsp+1D0h] [rbp-48h]
  int v26; // [rsp+1D8h] [rbp-40h]
  int v27; // [rsp+1DCh] [rbp-3Ch]
  __int64 v28; // [rsp+1E0h] [rbp-38h]
  __int64 v29; // [rsp+1E8h] [rbp-30h]
  int v30; // [rsp+1F0h] [rbp-28h]
  __int64 v31; // [rsp+1F8h] [rbp-20h]
  int v32; // [rsp+200h] [rbp-18h]
  int v33; // [rsp+204h] [rbp-14h]

  v0 = &v6;
  for ( i = 120; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEAF5E8);
  LODWORD(ModuleHandleA) = (unsigned __int8)sub_7FF88C674160(&unk_7FF88CC5CCC0, 2);
  if ( (_BYTE)ModuleHandleA == 0
    || (LODWORD(ModuleHandleA) = (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CDE0, 2), (_BYTE)ModuleHandleA == 0) )
  {
    if ( dword_7FF88CE0CE90 < 2000 )
    {
      ++dword_7FF88CE0CE90;
      if ( (qword_7FF88CC5CAD0 == 0 || qword_7FF88CC5CAD8 == 0) && dword_7FF88CE0CE94 < 8 )
      {
        ++dword_7FF88CE0CE94;
        if ( qword_7FF88CC5CAD0 == 0 )
          qword_7FF88CC5CAD0 = sub_7FF88C6AC0D0(aClientDll_37, a4c8bC185D27408_1);
        if ( qword_7FF88CC5CAD8 == 0 )
          qword_7FF88CC5CAD8 = sub_7FF88C6AC0D0(aClientDll_38, a85D275486381_0);
      }
      v7 = nullptr;
      memset(v8, 0, 0x10u);
      sub_7FF88C7554C0(&v7, v8);
      if ( dword_7FF88CE0CEA0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                            + (unsigned int)TlsIndex)
                                          + 7624LL) )
      {
        Init_thread_header(&dword_7FF88CE0CEA0);
        if ( dword_7FF88CE0CEA0 == -1 )
        {
          qword_7FF88CE0CE98 = sub_7FF88C6AC0D0(aClientDll_39, a85D20f85534883);
          Init_thread_footer(&dword_7FF88CE0CEA0);
        }
      }
      memset(&modinfo, 0, sizeof(modinfo));
      ModuleHandleA = GetModuleHandleA(aClientDll_40);
      hModule = ModuleHandleA;
      if ( qword_7FF88CC5CAD0 != 0
        && qword_7FF88CC5CAD8 != 0
        && (CurrentProcess = GetCurrentProcess(),
            LODWORD(ModuleHandleA) = K32GetModuleInformation(CurrentProcess, hModule, &modinfo, 0x18u),
            (_DWORD)ModuleHandleA != 0) )
      {
        v11[0] = &unk_7FF88CC5CCC0;
        v11[1] = &unk_7FF88CE0CDE0;
        v12[0] = &qword_7FF88CE0CDD0;
        v12[1] = &qword_7FF88CE0CDD8;
        v13[0] = sub_7FF88C753670;
        ModuleHandleA = (HMODULE)sub_7FF88C753790;
        v13[1] = sub_7FF88C753790;
        for ( j = 0; j < 2; ++j )
        {
          v23 = v11[j];
          if ( (unsigned __int8)sub_7FF88C674160(v23, 2) == 0 )
          {
            lpAddress = (LPCVOID)v8[j];
            v16 = (HMODULE)lpAddress;
            memset(&Buffer, 0, sizeof(Buffer));
            if ( lpAddress != nullptr
              && (j != 1 || v16 == (HMODULE)qword_7FF88CE0CE98)
              && v16 >= hModule
              && (char *)v16 - (char *)hModule < (unsigned __int64)modinfo.SizeOfImage
              && VirtualQuery(lpAddress, &Buffer, 0x30u) != 0
              && Buffer.State == 4096
              && (Buffer.Protect & 0x101) == 0
              && (Buffer.Protect & 0xF0) != 0 )
            {
              v18 = sub_7FF88C761A70(lpAddress, v13[j], v12[j]);
              if ( v18 != 0 )
                v27 = v18;
              else
                v27 = sub_7FF88C761F80(lpAddress);
              v19 = v27;
              if ( v18 != 0 || v19 != 0 )
              {
                if ( v18 == 0 )
                  sub_7FF88C761E50(lpAddress);
                *(_QWORD *)v12[j] = 0;
                if ( dword_7FF88CE0CE90 == 1 || dword_7FF88CE0CE90 == 2000 )
                {
                  v31 = sub_7FF88C593A30(&unk_7FF88CE0D220);
                  v32 = v18;
                  if ( j != 0 )
                    v33 = 7;
                  else
                    v33 = 8;
                  sub_7FF88C7A9E10(v31, "[input] camera hook failed (slot=%d create=%d enable=%d)", v33, v32, v19);
                }
              }
              else
              {
                v28 = v11[j];
                LOBYTE(v4) = 1;
                sub_7FF88C6025B0(v28, v4, 3);
                v29 = sub_7FF88C593A30(&unk_7FF88CE0D220);
                if ( j != 0 )
                  v30 = 7;
                else
                  v30 = 8;
                sub_7FF88C7A9E10(v29, "[input] camera preservation hooked @ %p (live vtable[%d])", lpAddress, v30);
              }
            }
            else if ( dword_7FF88CE0CE90 == 1 || dword_7FF88CE0CE90 == 2000 )
            {
              v24 = sub_7FF88C593A30(&unk_7FF88CE0D220);
              v25 = lpAddress;
              if ( j != 0 )
                v26 = 7;
              else
                v26 = 8;
              sub_7FF88C7A9E10(v24, "[input] waiting for camera hook (slot=%d target=%p)", v26, v25);
            }
          }
          LODWORD(ModuleHandleA) = j + 1;
        }
      }
      else if ( dword_7FF88CE0CE90 == 1 || dword_7FF88CE0CE90 == 2000 )
      {
        v20 = sub_7FF88C593A30(&unk_7FF88CE0D220);
        v21 = dword_7FF88CE0CE90;
        v22 = v7;
        LODWORD(ModuleHandleA) = sub_7FF88C7A9E10(
                                   v20,
                                   "[input] waiting for camera angle access (input=%p attempts=%d)",
                                   v7,
                                   dword_7FF88CE0CE90);
      }
    }
  }
  return (int)ModuleHandleA;
}
