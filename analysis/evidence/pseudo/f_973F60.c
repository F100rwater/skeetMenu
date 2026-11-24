// Hidden C++ exception states: #wind=1
_BOOL8 sub_7FF88C973F60()
{
  __int64 v0; // rax
  _BYTE v2[40]; // [rsp+20h] [rbp-48h] BYREF
  bool v3; // [rsp+48h] [rbp-20h]
  int v4; // [rsp+4Ch] [rbp-1Ch]
  __int64 v5; // [rsp+50h] [rbp-18h]
  BOOL v6; // [rsp+58h] [rbp-10h]

  v4 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB3F46);
  v5 = sub_7FF88C59B2F0();
  sub_7FF88C591570(v2, aVisApplyMainme_1);
  v4 |= 1u;
  v6 = *(_BYTE *)sub_7FF88C5938C0(v5, v2) != 0 || (v0 = sub_7FF88C6689B0(), (unsigned __int8)sub_7FF88C8161A0(v0) != 0);
  v3 = v6;
  if ( (v4 & 1) != 0 )
  {
    v4 &= ~1u;
    sub_7FF88C592D60(v2);
  }
  return v3;
}
