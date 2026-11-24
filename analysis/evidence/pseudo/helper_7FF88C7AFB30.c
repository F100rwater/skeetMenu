// sub_7FF88C7AFB30 @ 0x7ff88c7afb30
char __fastcall sub_7FF88C7AFB30(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  unsigned __int64 i; // [rsp+20h] [rbp-38h]

  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  if ( byte_7FF88CE0D2C8 != 0 )
    return 0;
  if ( (unsigned __int8)sub_7FF88C5CC090(a1 + 160, aScrollbar) != 0 )
    return 0;
  for ( i = 0; i < sub_7FF88C75EE70(a1 + 96); ++i )
  {
    if ( *(_BYTE *)(*(_QWORD *)sub_7FF88C7F8E00(a1 + 96, i) + 201LL) == 0
      && *(_BYTE *)(*(_QWORD *)sub_7FF88C7F8E00(a1 + 96, i) + 202LL) == 0 )
    {
      v2 = (_QWORD *)sub_7FF88C7F8E00(a1 + 96, i);
      if ( (unsigned __int8)sub_7FF88C5CC090(*v2 + 160LL, aScrollbar_0) == 0 )
      {
        v3 = (_QWORD *)sub_7FF88C7F8E00(a1 + 96, i);
        if ( (unsigned __int8)sub_7FF88C7B1CF0(*v3) != 0 )
        {
          v4 = (_QWORD *)sub_7FF88C7F8E00(a1 + 96, i);
          if ( (unsigned __int8)sub_7FF88C7AFD60(*v4) != 0 )
            continue;
        }
      }
    }
    return 0;
  }
  return 1;
}
