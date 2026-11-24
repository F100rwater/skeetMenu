__int64 __fastcall sub_7FF88C5D3160(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v5; // [rsp+30h] [rbp-58h]
  __int64 v6; // [rsp+48h] [rbp-40h]
  unsigned __int64 v7; // [rsp+50h] [rbp-38h]
  unsigned __int64 v8; // [rsp+58h] [rbp-30h]
  _BYTE v9[8]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v10; // [rsp+68h] [rbp-20h]
  bool v11; // [rsp+70h] [rbp-18h]
  __int64 v12; // [rsp+78h] [rbp-10h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEAD2DB);
  v10 = a1;
  sub_7FF88C5ED440(a1, a2);
  v5 = *(_QWORD *)(a1 + 24);
  v11 = a4 <= *(_QWORD *)(a1 + 32) - v5;
  if ( !v11 || (unsigned __int8)sub_7FF88C5F26C0() != 0 )
  {
    memset(v9, 0, 1u);
    return sub_7FF88C5D41D0(a1, a4, v9[0], a2, a3, a4);
  }
  else
  {
    *(_QWORD *)(a1 + 24) = a4 + v5;
    v6 = sub_7FF88C5F33F0(a1);
    v7 = a2 + v6;
    if ( a4 + a3 > a2 + v6 && a3 <= v5 + v6 )
    {
      if ( v7 > a3 )
        v8 = v7 - a3;
      else
        v8 = 0;
    }
    else
    {
      v8 = a4;
    }
    sub_7FF88C600190(a4 + v7, v7, v5 - a2 + 1);
    sub_7FF88C58E510(v7, a3, v8);
    v12 = v8 + v7;
    sub_7FF88C58E510(v8 + v7, v8 + a4 + a3, a4 - v8);
    return a1;
  }
}
