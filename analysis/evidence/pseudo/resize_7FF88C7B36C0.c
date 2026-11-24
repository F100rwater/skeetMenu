// sub_7FF88C7B36C0 @ 0x7ff88c7b36c0
__int64 __fastcall sub_7FF88C7B36C0(_QWORD *a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h]

  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v2 = qword_7FF88CE0D2C0;
  *(_QWORD *)(qword_7FF88CE0D2C0 + 88) = *a1;
  *(_BYTE *)(v2 + 97) = 1;
  return v2;
}
