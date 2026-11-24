__int64 __fastcall sub_7FF88C7F5370(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  unsigned __int8 v6; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF

  _CheckForDebuggerJustMyCode(byte_7FF88CEB0E71);
  v8[1] = a1;
  sub_7FF88C7DFE10(a1, v6, a3);
  v7 = sub_7FF88C5FE780(a2);
  v8[0] = sub_7FF88C5FB710(a2);
  v3 = sub_7FF88C80A430(a2);
  v4 = sub_7FF88C58C490(v3);
  sub_7FF88C7E8070(a1, v4, v8, &v7);
  return a1;
}
