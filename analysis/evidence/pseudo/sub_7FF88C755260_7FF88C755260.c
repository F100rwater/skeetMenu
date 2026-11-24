// address: 0x7ff88c755260
// name: sub_7FF88C755260
// callers: ['0x7ff88c757391', '0x7ff88cf2e1f0']
// callees: ['0x7ff88c5939a0', '0x7ff88c593a30', '0x7ff88c752da0', '0x7ff88c761a70', '0x7ff88c761f80', '0x7ff88c7a9e10', '0x7ff88c9865c0', '0x7ff88c9867b0']

int sub_7FF88C755260()
{
  char *v0; // rdi
  __int64 i; // rcx
  __int64 *v2; // rax
  char v4; // [rsp+30h] [rbp-88h] BYREF
  __int64 *v5; // [rsp+38h] [rbp-80h]
  const void *v6; // [rsp+58h] [rbp-60h]
  __int64 v7; // [rsp+68h] [rbp-50h]
  int v8; // [rsp+70h] [rbp-48h]
  __int64 v9; // [rsp+78h] [rbp-40h]
  int v10; // [rsp+80h] [rbp-38h]
  const void *v11; // [rsp+88h] [rbp-30h]
  __int64 v12; // [rsp+90h] [rbp-28h]
  int v13; // [rsp+98h] [rbp-20h]
  __int64 v14; // [rsp+A0h] [rbp-18h]

  v0 = &v4;
  for ( i = 32; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 += 4;
  }
  LODWORD(v2) = _CheckForDebuggerJustMyCode(byte_7FF88CEAF5E8);
  if ( qword_7FF88CE0CDC8 == nullptr )
  {
    if ( dword_7FF88CE0CE88 < 2000 )
    {
      LODWORD(v2) = ++dword_7FF88CE0CE88;
      v5 = nullptr;
      if ( qword_7FF88CE0CE30 != 0 )
      {
        v2 = *(__int64 **)qword_7FF88CE0CE30;
        v5 = *(__int64 **)qword_7FF88CE0CE30;
      }
      if ( v5 == nullptr && qword_7FF88CE0CE28 != nullptr )
      {
        v2 = (__int64 *)qword_7FF88CE0CE28();
        v5 = v2;
      }
      if ( v5 != nullptr )
      {
        v6 = nullptr;
        v7 = *v5;
        v11 = v7 != 0 ? *(const void **)(v7 + 40) : nullptr;
        LODWORD(v2) = (_DWORD)v11;
        v6 = v11;
        if ( v11 != nullptr )
        {
          LODWORD(v2) = sub_7FF88C761A70(v6, sub_7FF88C752DA0, &qword_7FF88CE0CDC8);
          v8 = (int)v2;
          if ( (_DWORD)v2 != 0 || (LODWORD(v2) = sub_7FF88C761F80(v6), (_DWORD)v2 != 0) )
          {
            qword_7FF88CE0CDC8 = nullptr;
            if ( dword_7FF88CE0CE88 == 1 )
            {
              v14 = sub_7FF88C593A30(&unk_7FF88CE0D220);
              LODWORD(v2) = sub_7FF88C7A9E10(v14, "[input] CreateMove MH_CreateHook failed (st=%d), retrying", v8);
            }
          }
          else
          {
            v12 = sub_7FF88C593A30(&unk_7FF88CE0D220);
            v13 = dword_7FF88CE0CE88;
            LODWORD(v2) = sub_7FF88C7A9E10(
                            v12,
                            "[input] CreateMove hook installed @ 0x%p (input 0x%p) after %d frame(s)",
                            v6,
                            v5,
                            dword_7FF88CE0CE88);
          }
        }
      }
    }
    else
    {
      LODWORD(v2) = (unsigned __int8)byte_7FF88CE0CE8C;
      if ( byte_7FF88CE0CE8C == 0 )
      {
        byte_7FF88CE0CE8C = 1;
        LODWORD(v2) = (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220);
        if ( (_BYTE)v2 != 0 )
        {
          v9 = sub_7FF88C593A30(&unk_7FF88CE0D220);
          v10 = dword_7FF88CE0CE88;
          LODWORD(v2) = sub_7FF88C7A9E10(
                          v9,
                          "[input] !! CreateMove never installed: input singleton unresolved after %d frames",
                          dword_7FF88CE0CE88);
        }
      }
    }
  }
  return (int)v2;
}
