// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_7FF88C5DD750(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  _CheckForDebuggerJustMyCode(&unk_7FF88CEAD300);
  v6 = a1;
  sub_7FF88C5DF0F0(a1, a2);
  sub_7FF88C5E1090(a1 + 8, a3);
  sub_7FF88C5C9110(a1 + 32, a3);
  *(_QWORD *)(a1 + 64) = 7;
  *(_QWORD *)(a1 + 72) = 8;
  *(_DWORD *)sub_7FF88C5F2E20(a1) = dword_7FF88CA57BA4;
  v9 = a1 + 32;
  v3 = (_QWORD *)sub_7FF88C5F7A10(a1 + 8, v5);
  sub_7FF88C5EC4D0(v9, 16, *v3);
  return a1;
}
