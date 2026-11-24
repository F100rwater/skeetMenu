__int64 __fastcall sub_7FF88C806E00(__int64 a1, unsigned __int64 a2)
{
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0E71);
  if ( (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) >> 3 <= a2 )
    sub_7FF88C8064F0();
  return *(_QWORD *)(a1 + 8) + 8 * a2;
}
