// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C7AE320(int a1, int a2, int a3, char a4)
{
  __int64 result; // rax
  __int64 v5; // [rsp+70h] [rbp-48h]
  void *v6; // [rsp+80h] [rbp-38h]
  float v7; // [rsp+88h] [rbp-30h] BYREF
  __int64 v8; // [rsp+90h] [rbp-28h]
  __int64 v9; // [rsp+98h] [rbp-20h]
  __int64 v10; // [rsp+A0h] [rbp-18h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v6 = operator new(0x78u);
  if ( v6 != nullptr )
  {
    v8 = *(_QWORD *)sub_7FF88C6306F0(&v7, 0.0, 0.0);
    v10 = sub_7FF88C7F5FB0((_DWORD)v6, 2, a1, a2, a3, 0, 0, 0, 0, 0, v8, a4, 1, 0);
  }
  else
  {
    v10 = 0;
  }
  v5 = v10;
  sub_7FF88C7AD5F0(v10);
  sub_7FF88C80A0D0(&unk_7FF88CE0D3C8, v5);
  result = v5;
  v9 = v5;
  if ( v5 != 0 )
    return sub_7FF88C7F9D10(v9, 1);
  return result;
}
