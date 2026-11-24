// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C89C5D0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _BYTE v5[12]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v6[12]; // [rsp+2Ch] [rbp-9Ch] BYREF
  _BYTE v7[8]; // [rsp+38h] [rbp-90h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v9[8]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v10[16]; // [rsp+68h] [rbp-60h] BYREF
  __int128 v11; // [rsp+78h] [rbp-50h]
  __int128 v12; // [rsp+90h] [rbp-38h] BYREF
  __int64 v13; // [rsp+A0h] [rbp-28h]
  __int64 v15; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v16; // [rsp+E0h] [rbp+18h] BYREF
  int v17; // [rsp+E8h] [rbp+20h] BYREF

  v17 = a4;
  v16 = a3;
  v15 = a2;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  v13 = sub_7FF88C8B0DE0(v9);
  sub_7FF88C8AAC30(v5, &v15, &v17);
  sub_7FF88C8AAC30(v6, &v16, &v17);
  v11 = *(_OWORD *)sub_7FF88C8B0E70(v10, v5, v7);
  v12 = v11;
  sub_7FF88C8B10B0(v8, &v12, v13);
  sub_7FF88C8A75B0(a1, v8, 2);
  return sub_7FF88C8B2300(v8);
}
