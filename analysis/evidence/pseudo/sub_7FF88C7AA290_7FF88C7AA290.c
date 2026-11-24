__int64 sub_7FF88C7AA290()
{
  char *v0; // rdi
  __int64 i; // rcx
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 result; // rax
  char v5; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+28h] [rbp-40h] BYREF
  float v7; // [rsp+34h] [rbp-34h]
  _BYTE v8[8]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+48h] [rbp-20h] BYREF
  int v10; // [rsp+50h] [rbp-18h]

  v0 = &v5;
  for ( i = 16; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0C31);
  if ( dword_7FF88CE0D230 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE0D230);
    if ( dword_7FF88CE0D230 == -1 )
    {
      sub_7FF88C6DEE00(&qword_7FF88CE0D228);
      Init_thread_footer(&dword_7FF88CE0D230);
    }
  }
  sub_7FF88C6DEE00(&v6);
  v2 = sub_7FF88C6D1730(v9, &v6, &qword_7FF88CE0D228);
  v3 = sub_7FF88C75A950(v8, v2);
  v7 = sub_7FF88C75E9A0(v3);
  result = v6;
  qword_7FF88CE0D228 = v6;
  if ( *(float *)&dword_7FF88CA7717C <= v7 )
    v10 = dword_7FF88CA7717C;
  else
    v10 = LODWORD(v7);
  dword_7FF88CC46048 = v10;
  return result;
}
