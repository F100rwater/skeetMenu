__int64 __fastcall sub_7FF88C5EE3C0(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  _CheckForDebuggerJustMyCode(&unk_7FF88CEAD2DB);
  *(_QWORD *)(a1 + 24) = a2;
  v4[0] = 0;
  v2 = sub_7FF88C5F33F0(a1);
  return sub_7FF88C59A2D0(a2 + v2, v4);
}
