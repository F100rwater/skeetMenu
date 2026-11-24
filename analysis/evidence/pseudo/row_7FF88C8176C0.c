// sub_7FF88C8176C0 @ 0x7ff88c8176c0
float __fastcall sub_7FF88C8176C0(int a1, int a2, float a3, float a4)
{
  float v5; // [rsp+30h] [rbp-18h]

  _CheckForDebuggerJustMyCode(&unk_7FF88CEB102E);
  v5 = *(float *)&dword_7FF88CACACF8 + (float)((float)a2 * *(float *)&dword_7FF88CACACCC);
  return (float)(v5 - sub_7FF88C817670(a1, a3)) - a4;
}
