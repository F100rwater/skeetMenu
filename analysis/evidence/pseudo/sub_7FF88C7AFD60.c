char __fastcall sub_7FF88C7AFD60(__int64 a1)
{
  unsigned __int64 i; // [rsp+20h] [rbp-28h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  for ( i = 0; i < sub_7FF88C75EE70(a1 + 128); ++i )
  {
    if ( *(_BYTE *)(*(_QWORD *)sub_7FF88C7F8E00(a1 + 128, i) + 200LL) != 0
      && *(_DWORD *)(*(_QWORD *)sub_7FF88C7F8E00(a1 + 128, i) + 324LL) + 1 >= dword_7FF88CE0D3E8 )
    {
      return 0;
    }
  }
  return 1;
}
