__int64 __fastcall sub_7FF88C7B3670(_QWORD *a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v2 = qword_7FF88CE0D2C0;
  *(_QWORD *)(qword_7FF88CE0D2C0 + 80) = *a1;
  *(_BYTE *)(v2 + 96) = 1;
  return v2;
}
