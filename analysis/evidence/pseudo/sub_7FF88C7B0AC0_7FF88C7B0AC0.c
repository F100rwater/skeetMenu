// address: 0x7ff88c7b0ac0
// name: sub_7FF88C7B0AC0
// callers: ['0x7ff88c80e3be', '0x7ff88cf318bc']
// callees: ['0x7ff88c5915e0', '0x7ff88c5e6ee0', '0x7ff88c7d6450', '0x7ff88c7d64a0', '0x7ff88c7f5cc0', '0x7ff88c9867b0']

// Hidden C++ exception states: #wind=3
ULONGLONG __fastcall sub_7FF88C7B0AC0(void *a1, void *a2, void *a3)
{
  ULONGLONG result; // rax
  _BYTE v4[40]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v5[40]; // [rsp+48h] [rbp-B0h] BYREF
  _BYTE v6[40]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v7; // [rsp+98h] [rbp-60h]
  int v8; // [rsp+A0h] [rbp-58h]
  _BYTE v9[16]; // [rsp+A4h] [rbp-54h] BYREF
  _BYTE v10[20]; // [rsp+B4h] [rbp-44h] BYREF
  int v11; // [rsp+C8h] [rbp-30h]
  void *v12; // [rsp+D0h] [rbp-28h]
  void *v13; // [rsp+D8h] [rbp-20h]
  void *v14; // [rsp+E0h] [rbp-18h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  sub_7FF88C5915E0(v4);
  sub_7FF88C5915E0(v5);
  sub_7FF88C5915E0(v6);
  v7 = 0;
  v8 = -1;
  sub_7FF88C7F5CC0(v9);
  sub_7FF88C7F5CC0(v10);
  v10[16] = 0;
  v10[17] = 0;
  v11 = 0;
  sub_7FF88C7D64A0(&unk_7FF88CE0D2D0, v4);
  sub_7FF88C7D6450(v4);
  if ( a1 != nullptr )
    v12 = a1;
  else
    v12 = &unk_7FF88CABD0E4;
  sub_7FF88C5E6EE0(&unk_7FF88CE0D2D0, v12);
  if ( a2 != nullptr )
    v13 = a2;
  else
    v13 = &unk_7FF88CABD0E5;
  sub_7FF88C5E6EE0(&unk_7FF88CE0D2F8, v13);
  if ( a3 != nullptr )
    v14 = a3;
  else
    v14 = &unk_7FF88CABD0E6;
  sub_7FF88C5E6EE0(&unk_7FF88CE0D320, v14);
  result = GetTickCount64() + 3000;
  qword_7FF88CE0D348 = result;
  return result;
}
