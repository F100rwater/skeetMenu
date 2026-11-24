float __fastcall sub_7FF88C8959B0(int a1)
{
  float v2; // xmm0_4
  int v3; // [rsp+34h] [rbp-14h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  if ( a1 < 0 || a1 >= (int)sub_7FF88C895980() )
    a1 = 0;
  if ( flt_7FF88CAF4A00[a1] > *(float *)&dword_7FF88CA69F60 )
    return flt_7FF88CAF4A00[a1];
  v2 = sub_7FF88C895900();
  *(float *)&v3 = sub_7FF88C69F2B0((float)(v2 * *(float *)&dword_7FF88CA771A4) + *(float *)&dword_7FF88CA69F70)
                / *(float *)&dword_7FF88CA771A4;
  if ( *(float *)&dword_7FF88CA57BA4 > *(float *)&v3 )
    v3 = dword_7FF88CA57BA4;
  if ( *(float *)&v3 > *(float *)&dword_7FF88CA771A0 )
    v3 = dword_7FF88CA771A0;
  return *(float *)&v3;
}
