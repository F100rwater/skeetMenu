// sub_7FF88C7AFE20 @ 0x7ff88c7afe20
char __fastcall sub_7FF88C7AFE20(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-48h]
  __int64 v3; // [rsp+28h] [rbp-40h]
  __int64 *v4; // [rsp+30h] [rbp-38h]
  __int64 v5; // [rsp+38h] [rbp-30h]
  __int64 v6; // [rsp+40h] [rbp-28h]
  char v7; // [rsp+48h] [rbp-20h]
  __int64 i; // [rsp+50h] [rbp-18h]
  __int64 j; // [rsp+58h] [rbp-10h]

  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v2 = qword_7FF88CE0D2C0;
  v3 = qword_7FF88CE0D2C0 + 8;
  v4 = (__int64 *)sub_7FF88C75E320(qword_7FF88CE0D2C0 + 8);
  v5 = sub_7FF88C75E3C0(v3);
  while ( v4 != (__int64 *)v5 )
  {
    v6 = *v4;
    if ( *v4 != 0 && (unsigned __int8)sub_7FF88C7D7CC0(v6) != 0 )
    {
      if ( (*(_DWORD *)(v6 + 40) & 0x40000000) != 0 )
      {
        qword_7FF88CE0D3F0 = v6;
        dword_7FF88CE0D3F8 = dword_7FF88CE0D3E8;
      }
      v7 = 0;
      for ( i = a1; i != 0; i = *(_QWORD *)(i + 88) )
      {
        if ( i == v6 )
        {
          v7 = 1;
          break;
        }
      }
      if ( v7 == 0 )
      {
        if ( (*(_DWORD *)(v6 + 40) & 0x40000000) != 0 )
          return 1;
        if ( *(float *)(v2 + 636) >= *(float *)(v6 + 44)
          && (float)(*(float *)(v6 + 44) + *(float *)(v6 + 52)) > *(float *)(v2 + 636)
          && *(float *)(v2 + 640) >= *(float *)(v6 + 48)
          && (float)(*(float *)(v6 + 48) + *(float *)(v6 + 56)) > *(float *)(v2 + 640) )
        {
          return 1;
        }
      }
    }
    ++v4;
  }
  if ( qword_7FF88CE0D3F0 == 0 || dword_7FF88CE0D3F8 != dword_7FF88CE0D3E8 )
    return 0;
  for ( j = a1; j != 0; j = *(_QWORD *)(j + 88) )
  {
    if ( j == qword_7FF88CE0D3F0 )
      return 0;
  }
  return 1;
}
