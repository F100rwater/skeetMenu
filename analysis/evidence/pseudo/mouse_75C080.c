char __fastcall sub_7FF88C75C080(__int64 a1, bool *a2)
{
  int v3; // [rsp+20h] [rbp-28h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEAF576);
  if ( (unsigned __int8)sub_7FF88C75C120(a1) != 0 )
  {
    *a2 = false;
    return 1;
  }
  else
  {
    v3 = sub_7FF88C69F690(a1 + 4, 5);
    if ( v3 >= 0 )
    {
      *a2 = v3 != 0;
      return 1;
    }
    else
    {
      return 0;
    }
  }
}
