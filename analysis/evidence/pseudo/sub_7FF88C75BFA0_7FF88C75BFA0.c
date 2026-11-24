// address: 0x7ff88c75bfa0
// name: sub_7FF88C75BFA0
// callers: ['0x7ff88c7567a5', '0x7ff88c756f23', '0x7ff88c757295', '0x7ff88cf2e730']
// callees: ['0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d80']

__int64 __fastcall sub_7FF88C75BFA0(__int64 a1)
{
  char *v1; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  char v4; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v5[3]; // [rsp+28h] [rbp-40h] BYREF
  __int64 (__fastcall *v6)(__int64, _QWORD, void *, _QWORD *); // [rsp+40h] [rbp-28h]
  void (__fastcall *v7)(__int64, _QWORD, _QWORD, __int64 *); // [rsp+48h] [rbp-20h]

  v1 = &v4;
  for ( i = 16; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEAF5E8);
  v5[0] = 0;
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)a1 + 72LL);
  result = v6(a1, 0, &unk_7FF88CAAFC48, v5);
  if ( v5[0] != 0 )
  {
    v7 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)qword_7FF88CE0CE10 + 72LL);
    v7(qword_7FF88CE0CE10, v5[0], 0, &qword_7FF88CE0CE20);
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v5[0] + 16LL))(v5[0]);
  }
  return result;
}
