__int64 __fastcall sub_7FF88C808120(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // [rsp+28h] [rbp-30h]
  _QWORD *v3; // [rsp+30h] [rbp-28h]
  __int64 v4; // [rsp+38h] [rbp-20h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB0E71);
  v2 = (_QWORD *)(a1 + 8);
  v3 = (_QWORD *)(a1 + 16);
  result = a1 + 8;
  if ( *(_QWORD *)(a1 + 8) != *(_QWORD *)(a1 + 16) )
  {
    sub_7FF88C597660(a1);
    v4 = sub_7FF88C7FFB70(a1);
    sub_7FF88C7E8780(*v2, *v3, v4);
    *v3 = *v2;
    return a1 + 16;
  }
  return result;
}
