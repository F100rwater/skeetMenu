// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C7AE630(int a1, __int64 a2, int a3, char a4)
{
  __int64 result; // rax
  __int64 v5; // [rsp+70h] [rbp-68h]
  void *v6; // [rsp+80h] [rbp-58h]
  char v7[8]; // [rsp+88h] [rbp-50h] BYREF
  char v8[8]; // [rsp+90h] [rbp-48h] BYREF
  __int64 v9; // [rsp+98h] [rbp-40h]
  __int64 v10; // [rsp+A0h] [rbp-38h]
  __int64 v11; // [rsp+A8h] [rbp-30h]
  __int64 v12; // [rsp+B0h] [rbp-28h]
  __int64 v13; // [rsp+B8h] [rbp-20h]
  __int64 v14; // [rsp+C0h] [rbp-18h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v6 = operator new(0x78u);
  if ( v6 != nullptr )
  {
    v10 = *(_QWORD *)sub_7FF88C6306F0(v7);
    v12 = v10;
    v9 = *(_QWORD *)sub_7FF88C6306F0(v8);
    v11 = v9;
    v14 = sub_7FF88C7F5FB0((_DWORD)v6, 5, a1, v9, a3, 0, 0, 0, 0, 0, v12, a4, 0, 0);
  }
  else
  {
    v14 = 0;
  }
  v5 = v14;
  sub_7FF88C7AD5F0(v14);
  sub_7FF88C80A0D0(&unk_7FF88CE0D3C8, v5);
  result = v5;
  v13 = v5;
  if ( v5 != 0 )
    return sub_7FF88C7F9D10(v13, 1);
  return result;
}
