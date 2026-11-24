// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C859EF0(__int64 a1, int *a2, int *a3)
{
  _BYTE v4[40]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v5[40]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int8 v6; // [rsp+70h] [rbp-58h]
  __int64 v7; // [rsp+78h] [rbp-50h]
  __int64 v8; // [rsp+80h] [rbp-48h]
  __int64 v9; // [rsp+88h] [rbp-40h]
  __int64 v10; // [rsp+90h] [rbp-38h]
  __int64 v11; // [rsp+98h] [rbp-30h]
  __int64 v12; // [rsp+A0h] [rbp-28h]
  __int64 v13; // [rsp+A8h] [rbp-20h]
  __int64 v14; // [rsp+B0h] [rbp-18h]
  __int64 v15; // [rsp+B8h] [rbp-10h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB0FF5);
  if ( a2[1] != a3[1] )
    return a2[1] < a3[1];
  v7 = sub_7FF88C8585A0(&unk_7FF88CE15900, *a3);
  v8 = sub_7FF88C8585A0(&unk_7FF88CE15900, *a2);
  if ( (unsigned __int8)sub_7FF88C6BBB70(v8, v7) != 0 )
  {
    v9 = sub_7FF88C8585A0(&unk_7FF88CE15900, *a3);
    v10 = sub_7FF88C8585A0(&unk_7FF88CE15900, *a2);
    return sub_7FF88C6BBBC0(v10, v9);
  }
  else
  {
    v11 = sub_7FF88C85B320(v5, &(&off_7FF88CAD5B40)[6 * *a3]);
    v12 = v11;
    v13 = v11;
    v14 = sub_7FF88C85B320(v4, &(&off_7FF88CAD5B40)[6 * *a2]);
    v15 = v14;
    v6 = sub_7FF88C6BBBC0(v14, v13);
    sub_7FF88C592D60(v4);
    sub_7FF88C592D60(v5);
    return v6;
  }
}
