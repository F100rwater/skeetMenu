__int64 __fastcall sub_7FF88C5D0B00(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-38h]
  __int64 v4; // [rsp+28h] [rbp-30h]
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]

  _CheckForDebuggerJustMyCode(&unk_7FF88CEAD300);
  v6 = a1;
  v3 = sub_7FF88C58B600(a1, a2);
  v4 = *(_QWORD *)(sub_7FF88C5D1120(a1, v5, a2, v3) + 8);
  if ( v4 == 0 )
    return 0;
  sub_7FF88C5EE540(a1, v4, *(_QWORD *)(a1 + 64) & v3);
  sub_7FF88C5F96D0(a1 + 8, v4);
  return 1;
}
