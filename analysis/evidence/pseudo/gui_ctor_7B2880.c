// Hidden C++ exception states: #wind=2
__int64 sub_7FF88C7B2880()
{
  char *v0; // rdi
  __int64 i; // rcx
  char v3; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v4[16]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v5; // [rsp+38h] [rbp-40h]
  __int64 v6; // [rsp+48h] [rbp-30h]
  void *v7; // [rsp+50h] [rbp-28h]
  __int64 v8; // [rsp+58h] [rbp-20h]
  __int64 v9; // [rsp+60h] [rbp-18h]

  v0 = &v3;
  for ( i = 20; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  sub_7FF88C62F6F0(v4, &unk_7FF88CC46050);
  v7 = operator new(0x368u);
  if ( v7 != nullptr )
    v9 = sub_7FF88C7F5720(v7);
  else
    v9 = 0;
  v6 = v9;
  v5 = v9;
  if ( qword_7FF88CE0D2C0 == 0 )
    qword_7FF88CE0D2C0 = v5;
  sub_7FF88C7B26F0(v5);
  v8 = v5;
  sub_7FF88C632DB0(v4);
  return v8;
}
