// sub_7FF88C8959B0 @ 0x7ff88c8959b0
float __fastcall sub_7FF88C8959B0(int a1)
{
  int v2; // [rsp+34h] [rbp-14h]

  _CheckForDebuggerJustMyCode(&unk_7FF88CEB18E3);
  if ( a1 < 0 || a1 >= (int)sub_7FF88C895980() )
    a1 = 0;
  if ( flt_7FF88CAF4A00[a1] > *(float *)&dword_7FF88CA69F60 )
    return flt_7FF88CAF4A00[a1];
  sub_7FF88C895900();
  *(float *)&v2 = sub_7FF88C69F2B0() / *(float *)&dword_7FF88CA771A4;
  if ( *(float *)&dword_7FF88CA57BA4 > *(float *)&v2 )
    v2 = dword_7FF88CA57BA4;
  if ( *(float *)&v2 > *(float *)&dword_7FF88CA771A0 )
    v2 = dword_7FF88CA771A0;
  return *(float *)&v2;
}
