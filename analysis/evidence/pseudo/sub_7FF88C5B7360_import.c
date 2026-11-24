// Hidden C++ exception states: #wind=9 #try_helpers=1
void __fastcall sub_7FF88C5B7360(__int64 a1, unsigned int a2)
{
  char *v2; // rdi
  __int64 i; // rcx
  __int64 v4; // rdx
  __int64 v5; // [rsp+0h] [rbp-668h] BYREF
  char v6; // [rsp+20h] [rbp-648h] BYREF
  _BYTE v7[48]; // [rsp+28h] [rbp-640h] BYREF
  _BYTE v8[56]; // [rsp+58h] [rbp-610h] BYREF
  _BYTE v9[264]; // [rsp+90h] [rbp-5D8h] BYREF
  _BYTE v10[44]; // [rsp+198h] [rbp-4D0h] BYREF
  char v11; // [rsp+1C4h] [rbp-4A4h]
  __int64 v12; // [rsp+1C8h] [rbp-4A0h]
  _BYTE v13[64]; // [rsp+1D8h] [rbp-490h] BYREF
  _BYTE v14[48]; // [rsp+218h] [rbp-450h] BYREF
  _BYTE v15[40]; // [rsp+498h] [rbp-1D0h] BYREF
  _BYTE *v16; // [rsp+4C0h] [rbp-1A8h]
  __int64 v17; // [rsp+4C8h] [rbp-1A0h]
  __int64 v18; // [rsp+510h] [rbp-158h]
  __int64 v19; // [rsp+518h] [rbp-150h]
  unsigned int v20; // [rsp+520h] [rbp-148h]

  v2 = &v6;
  for ( i = 400; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEAD348);
  sub_7FF88C5EA850(v7);
  if ( (unsigned __int8)sub_7FF88C5FE420(v7) != 0 )
  {
    sub_7FF88C592D60(v7);
  }
  else
  {
    if ( sub_7FF88C601720(v7, &aSScAgentCustom_2[12], 0) == 0 )
    {
      v16 = v15;
      v18 = sub_7FF88C6026A0(v7, v15, 3, -1);
      v19 = sub_7FF88C5C0ED0(v8, v18);
      sub_7FF88C5E6E50(v7, v19);
      sub_7FF88C592D60(v8);
    }
    sub_7FF88C5FA940(v9, 240);
    sub_7FF88C5DFE40(v9, v7, 1, 1);
    sub_7FF88C5915E0(v10);
    while ( 1 )
    {
      v17 = sub_7FF88C5DBE00(v9, v10);
      if ( (unsigned __int8)std::_Syserror_map(*(_DWORD *)(*(_QWORD *)v17 + 4LL) + (int)v17) == 0 )
        break;
      if ( (unsigned __int64)sub_7FF88C59B9D0(v10) >= 4 && *(_BYTE *)sub_7FF88C5E7D80(v10, 1) == 124 )
      {
        v11 = *(_BYTE *)sub_7FF88C5E7D80(v10, 0);
        LOBYTE(v4) = 61;
        v12 = sub_7FF88C5FF320(v10, v4, 2);
        if ( v12 != -1 )
        {
          sub_7FF88C6026A0(v10, v13, 2, v12 - 2);
          sub_7FF88C6026A0(v10, v14, v12 + 1, -1);
          if ( (unsigned __int8)sub_7FF88C5FE420(v14) == 0 && *(_BYTE *)sub_7FF88C5FB670(v14) == 13 )
            sub_7FF88C600930(v14);
          if ( (unsigned __int8)sub_7FF88C5C31D0(v13, a2) != 0 )
          {
            v20 = v11 - 98;
            if ( v20 <= 0x11 )
              __asm { jmp     rax; switch jump }
          }
          sub_7FF88C592D60(v14);
          sub_7FF88C592D60(v13);
        }
      }
    }
    sub_7FF88C5BF5C0(a1);
    sub_7FF88C5C1910(a1);
    sub_7FF88C592D60(v10);
    sub_7FF88C5E9F70(v9);
    sub_7FF88C592D60(v7);
  }
  RTC_CheckStackVars(&v5, &stru_7FF88CA615D0);
}
