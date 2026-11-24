// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C7ADFE0(__int64 a1, int a2, int a3, int a4, __int64 a5, char a6, __int64 a7)
{
  __int64 result; // rax
  __int64 v8; // [rsp+70h] [rbp-68h]
  void *v9; // [rsp+80h] [rbp-58h]
  float v10; // [rsp+88h] [rbp-50h] BYREF
  float v11; // [rsp+90h] [rbp-48h] BYREF
  __int64 v12; // [rsp+98h] [rbp-40h]
  __int64 v13; // [rsp+A0h] [rbp-38h]
  __int64 v14; // [rsp+A8h] [rbp-30h]
  __int64 v15; // [rsp+B0h] [rbp-28h]
  __int64 v16; // [rsp+B8h] [rbp-20h]
  __int64 v17; // [rsp+C0h] [rbp-18h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v9 = operator new(0x78u);
  if ( v9 != nullptr )
  {
    v13 = *(_QWORD *)sub_7FF88C6306F0(&v10, 0.0, 0.0);
    v15 = v13;
    v12 = *(_QWORD *)sub_7FF88C6306F0(&v11, (float)a2, (float)a3);
    v14 = v12;
    v17 = sub_7FF88C7F5FB0((_DWORD)v9, 0, v12, v15, a4, 0, a1, a5, a6, 0, a7, 0, 1, 0);
  }
  else
  {
    v17 = 0;
  }
  v8 = v17;
  sub_7FF88C7AD5F0(v17);
  sub_7FF88C80A0D0(&unk_7FF88CE0D3C8, v8);
  result = v8;
  v16 = v8;
  if ( v8 != 0 )
    return sub_7FF88C7F9D10(v16, 1);
  return result;
}
