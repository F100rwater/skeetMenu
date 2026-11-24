// address: 0x7ff88c89abf0
// name: sub_7FF88C89ABF0
// callers: ['0x7ff88c7567d5', '0x7ff88cf3c6b0']
// callees: ['0x7ff88c8a85f0', '0x7ff88c8a8a00', '0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d80']

__int64 __fastcall sub_7FF88C89ABF0(__int64 a1)
{
  char *v1; // rdi
  __int64 i; // rcx
  char v4; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v5[8]; // [rsp+28h] [rbp-C0h] BYREF
  float v6; // [rsp+30h] [rbp-B8h]
  float v7; // [rsp+34h] [rbp-B4h]
  int v8[9]; // [rsp+54h] [rbp-94h] BYREF
  __int128 v9; // [rsp+78h] [rbp-70h] BYREF
  __int64 v10; // [rsp+A0h] [rbp-48h]
  void (__fastcall *v11)(__int64, int *, _BYTE *); // [rsp+A8h] [rbp-40h]
  __int64 v12; // [rsp+B0h] [rbp-38h]
  void (__fastcall *v13)(__int64, __int64, __int128 *); // [rsp+B8h] [rbp-30h]

  v1 = &v4;
  for ( i = 46; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  v8[0] = 1;
  v10 = *(_QWORD *)(a1 + 32);
  v11 = *(void (__fastcall **)(__int64, int *, _BYTE *))(**(_QWORD **)(a1 + 32) + 760LL);
  v11(v10, v8, v5);
  *(float *)a1 = v6;
  *(float *)(a1 + 4) = v7;
  *(float *)(a1 + 8) = v6 / X;
  *(float *)(a1 + 12) = v7 / X;
  *(_QWORD *)&v9 = 0;
  DWORD2(v9) = (int)v6;
  HIDWORD(v9) = (int)v7;
  v12 = *(_QWORD *)(a1 + 32);
  v13 = *(void (__fastcall **)(__int64, __int64, __int128 *))(**(_QWORD **)(a1 + 32) + 360LL);
  v13(v12, 1, &v9);
  *(_OWORD *)(a1 + 420) = v9;
  *(_OWORD *)(a1 + 436) = v9;
  *(_BYTE *)(a1 + 417) = 0;
  *(_BYTE *)(a1 + 212) = 0;
  sub_7FF88C8A8A00(a1);
  return sub_7FF88C8A85F0(a1);
}
