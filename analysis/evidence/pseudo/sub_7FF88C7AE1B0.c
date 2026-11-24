// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C7AE1B0(int a1, int a2, int a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+70h] [rbp-48h]
  void *v5; // [rsp+80h] [rbp-38h]
  float v6; // [rsp+88h] [rbp-30h] BYREF
  __int64 v7; // [rsp+90h] [rbp-28h]
  __int64 v8; // [rsp+98h] [rbp-20h]
  __int64 v9; // [rsp+A0h] [rbp-18h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v5 = operator new(0x78u);
  if ( v5 != nullptr )
  {
    v7 = *(_QWORD *)sub_7FF88C6306F0(&v6, 0.0, 0.0);
    v9 = sub_7FF88C7F5FB0((_DWORD)v5, 1, a1, a2, a3, 0, 0, 0, 0, 0, v7, 0, 1, 0);
  }
  else
  {
    v9 = 0;
  }
  v4 = v9;
  sub_7FF88C7AD5F0(v9);
  sub_7FF88C80A0D0(&unk_7FF88CE0D3C8, v4);
  result = v4;
  v8 = v4;
  if ( v4 != 0 )
    return sub_7FF88C7F9D10(v8, 1);
  return result;
}
