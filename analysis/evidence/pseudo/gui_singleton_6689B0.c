__int64 sub_7FF88C6689B0()
{
  void *v1; // [rsp+20h] [rbp-18h]
  __int64 v2; // [rsp+28h] [rbp-10h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEAD61A);
  if ( qword_7FF88CC5CBB8 == 0 )
  {
    v1 = operator new(0xC8u);
    if ( v1 != nullptr )
    {
      sub_7FF88C668400(v1, 200);
      memset(v1, 0, 0xC8u);
      v2 = sub_7FF88C665E70(v1);
    }
    else
    {
      v2 = 0;
    }
    qword_7FF88CC5CBB8 = v2;
  }
  return qword_7FF88CC5CBB8;
}
