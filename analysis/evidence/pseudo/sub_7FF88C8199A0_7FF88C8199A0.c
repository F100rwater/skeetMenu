// address: 0x7ff88c8199a0
// name: sub_7FF88C8199A0
// callers: ['0x7ff88c80e7a0', '0x7ff88cf362e4']
// callees: ['0x7ff88c5b07a0', '0x7ff88c9865c0', '0x7ff88c9867b0']

__int64 __fastcall sub_7FF88C8199A0(__int64 a1, __int64 a2)
{
  char *v2; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  char v5; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v6[11]; // [rsp+28h] [rbp-50h]
  int m; // [rsp+54h] [rbp-24h]
  unsigned __int8 v8; // [rsp+58h] [rbp-20h]
  int j; // [rsp+5Ch] [rbp-1Ch]
  ULONGLONG TickCount64; // [rsp+60h] [rbp-18h]
  int k; // [rsp+68h] [rbp-10h]
  BOOL v12; // [rsp+6Ch] [rbp-Ch]

  v2 = &v5;
  for ( i = 20; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB102E);
  if ( a2 == 0
    || (result = *(unsigned __int8 *)(a2 + 201), *(_BYTE *)(a2 + 201) == 0)
    && (result = *(unsigned __int8 *)(a2 + 202), *(_BYTE *)(a2 + 202) == 0) )
  {
    v6[0] = *(_DWORD *)(a1 + 488);
    v6[1] = *(_DWORD *)(a1 + 492);
    v6[2] = *(_DWORD *)(a1 + 496);
    v6[3] = *(_DWORD *)(a1 + 500);
    v6[4] = *(_DWORD *)(a1 + 484);
    v6[5] = *(_DWORD *)(a1 + 504);
    v6[6] = *(_DWORD *)(a1 + 508);
    v6[7] = *(_DWORD *)(a1 + 512);
    v6[8] = *(_DWORD *)(a1 + 516);
    v12 = *(_BYTE *)(a1 + 480) != 0;
    v6[9] = v12;
    result = (unsigned __int8)byte_7FF88CE15B60;
    if ( byte_7FF88CE15B60 != 0 )
    {
      v8 = 0;
      for ( j = 0; j < 10; ++j )
      {
        if ( v6[j] != dword_7FF88CE15B38[j] )
        {
          v8 = 1;
          break;
        }
      }
      result = v8;
      if ( v8 != 0 )
      {
        TickCount64 = GetTickCount64();
        if ( qword_7FF88CE15B68 != 0 )
        {
          result = TickCount64 - qword_7FF88CE15B68;
          if ( TickCount64 - qword_7FF88CE15B68 >= 0x1F4 )
          {
            for ( k = 0; k < 10; ++k )
              dword_7FF88CE15B38[k] = v6[k];
            qword_7FF88CE15B68 = 0;
            return sub_7FF88C5B07A0(a1);
          }
        }
        else
        {
          qword_7FF88CE15B68 = TickCount64;
          return TickCount64;
        }
      }
      else
      {
        qword_7FF88CE15B68 = 0;
      }
    }
    else
    {
      for ( m = 0; m < 10; ++m )
      {
        dword_7FF88CE15B38[m] = v6[m];
        result = (unsigned int)(m + 1);
      }
      byte_7FF88CE15B60 = 1;
    }
  }
  return result;
}
