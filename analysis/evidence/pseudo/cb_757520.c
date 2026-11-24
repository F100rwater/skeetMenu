__int64 __fastcall sub_7FF88C757520(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // [rsp+30h] [rbp-28h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEAF5E8);
  if ( qword_7FF88CE0CD90 == nullptr )
    return 0;
  if ( sub_7FF88C75EB70() != 0 && a2 != 0 && a4 != 0 )
  {
    v5 = sub_7FF88C75EB70();
    if ( (unsigned __int8)sub_7FF88C90A7F0(v5, (_DWORD)qword_7FF88CE0CD90, a1, a2, a3, a4) != 0 )
      return 0;
  }
  return qword_7FF88CE0CD90(a1, a2, a3, a4);
}
