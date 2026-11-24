char __fastcall sub_7FF88C7B1CF0(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 i; // rcx
  __int64 v4; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v5[32]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v6[16]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v7; // [rsp+68h] [rbp-20h]

  v1 = &v4;
  for ( i = 24; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 = (__int64 *)((char *)v1 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v4 = a1 + 208;
  sub_7FF88C599DE0(v5, 8);
  sub_7FF88C598C40(v4, v5);
  sub_7FF88C599DE0(v6, 8);
  sub_7FF88C598D60(v4, v6);
  while ( (unsigned __int8)sub_7FF88C593830(v5, v6) != 0 )
  {
    v7 = sub_7FF88C593AF0(v5);
    if ( *(_BYTE *)(v7 + 40) != 0 )
      return 0;
    sub_7FF88C593BD0(v5);
  }
  return 1;
}
