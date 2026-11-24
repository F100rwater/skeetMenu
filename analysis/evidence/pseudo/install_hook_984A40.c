__int64 __fastcall sub_7FF88C984A40(const void *a1, __int64 a2, __int64 a3, const char *a4)
{
  int v5; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+40h] [rbp-18h]
  __int64 v8; // [rsp+48h] [rbp-10h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB474A);
  if ( a1 != nullptr )
  {
    v5 = sub_7FF88C761A70(a1, a2, a3);
    if ( v5 != 0 )
      v7 = v5;
    else
      v7 = sub_7FF88C761F80(a1);
    v8 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    return sub_7FF88C7A9E10(v8, "[removals] %s create=%d enable=%d target=%p", a4, v5, v7, a1);
  }
  else
  {
    v6 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    return sub_7FF88C7A9E10(v6, "[removals] %s signature unavailable", a4);
  }
}
