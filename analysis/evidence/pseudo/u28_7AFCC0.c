__int64 sub_7FF88C7AFCC0()
{
  __int64 result; // rax
  __int64 v1; // [rsp+20h] [rbp-28h]

  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  byte_7FF88CE0D2C8 = 1;
  v1 = qword_7FF88CE0D2C0;
  result = (unsigned __int8)sub_7FF88C808CE0(qword_7FF88CE0D2C0 + 8);
  if ( (_BYTE)result == 0 )
  {
    *(_BYTE *)(*(_QWORD *)sub_7FF88C75E530(v1 + 8, 0) + 201LL) = 0;
    result = *(_QWORD *)sub_7FF88C75E530(v1 + 8, 0);
    *(_BYTE *)(result + 202) = 0;
  }
  return result;
}
