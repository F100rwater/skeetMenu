// sub_7FF88C7AF0B0 @ 0x7ff88c7af0b0
_BOOL8 __fastcall sub_7FF88C7AF0B0(float a1, float a2, float a3, float a4)
{
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  return *(float *)(qword_7FF88CE0D2C0 + 636) > a1
      && *(float *)(qword_7FF88CE0D2C0 + 640) > a2
      && (float)(a3 + a1) > *(float *)(qword_7FF88CE0D2C0 + 636)
      && (float)(a4 + a2) > *(float *)(qword_7FF88CE0D2C0 + 640);
}
