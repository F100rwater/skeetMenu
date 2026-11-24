// address: 0x7ff88c8a8a00
// name: sub_7FF88C8A8A00
// callers: ['0x7ff88c896ab4', '0x7ff88c89adba', '0x7ff88c8a30a2', '0x7ff88c8a311d', '0x7ff88c8a3677', '0x7ff88c8a3f5a', '0x7ff88c8a433c', '0x7ff88c8a4536', '0x7ff88cf3c8c0']
// callees: ['0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d80', '0x7ff88ca05c4b', '0x7ff88ca05c51']

int __fastcall sub_7FF88C8A8A00(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 i; // rcx
  int result; // eax
  __int64 v4; // [rsp+30h] [rbp-98h] BYREF
  _QWORD Buf2[6]; // [rsp+38h] [rbp-90h] BYREF
  void *v6; // [rsp+68h] [rbp-60h] BYREF
  __int64 v7; // [rsp+90h] [rbp-38h]
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, __int64, _DWORD, void **); // [rsp+98h] [rbp-30h]
  __int64 v9; // [rsp+A0h] [rbp-28h]
  void (__fastcall *v10)(__int64, _QWORD, _QWORD); // [rsp+A8h] [rbp-20h]

  v1 = &v4;
  for ( i = 36; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 = (__int64 *)((char *)v1 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  result = a1;
  if ( *(_QWORD *)(a1 + 144) != 0 )
  {
    result = a1;
    if ( *(_QWORD *)(a1 + 32) != 0 )
    {
      LODWORD(Buf2[0]) = dword_7FF88CAFB54C;
      HIDWORD(Buf2[0]) = dword_7FF88CAFB54C;
      qmemcpy(&Buf2[1], "(knN(knN", sizeof(_QWORD));
      if ( *(_BYTE *)(a1 + 212) != 0 && *(_BYTE *)(a1 + 417) != 0 )
      {
        *(float *)Buf2 = (float)*(int *)(a1 + 452);
        *((float *)Buf2 + 1) = (float)*(int *)(a1 + 456);
        *(float *)&Buf2[1] = (float)*(int *)(a1 + 460);
        *((float *)&Buf2[1] + 1) = (float)*(int *)(a1 + 464);
      }
      if ( *(_BYTE *)(a1 + 500) == 0 || (result = memcmp((const void *)(a1 + 484), Buf2, 0x10u)) != 0 )
      {
        v7 = *(_QWORD *)(a1 + 32);
        v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD, void **))(**(_QWORD **)(a1 + 32) + 112LL);
        result = v8(v7, *(_QWORD *)(a1 + 144), 0, 4, 0, &v6);
        if ( result >= 0 )
        {
          *(_OWORD *)v6 = *(_OWORD *)Buf2;
          v9 = *(_QWORD *)(a1 + 32);
          v10 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 120LL);
          v10(v9, *(_QWORD *)(a1 + 144), 0);
          *(_OWORD *)(a1 + 484) = *(_OWORD *)Buf2;
          *(_BYTE *)(a1 + 500) = 1;
          return a1;
        }
      }
    }
  }
  return result;
}
