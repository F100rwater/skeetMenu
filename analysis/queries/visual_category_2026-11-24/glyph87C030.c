// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C87C030(__int64 a1, unsigned int a2)
{
  char *v2; // rdi
  __int64 i; // rcx
  char v5; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v6[40]; // [rsp+28h] [rbp-80h] BYREF
  char v7; // [rsp+50h] [rbp-58h]
  _BYTE v8[24]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v9; // [rsp+70h] [rbp-38h]
  __int64 v10; // [rsp+78h] [rbp-30h]
  __int64 v13; // [rsp+90h] [rbp-18h]
  unsigned int v15; // [rsp+B8h] [rbp+10h] BYREF

  v15 = a2;
  v2 = &v5;
  for ( i = 32; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB1689);
  sub_7FF88C891120(v6, 24);
  sub_7FF88C8918D0(a1 + 48, v6, &v15);
  v13 = sub_7FF88C891820(a1 + 48, v8);
  v7 = sub_7FF88C88F020(v6, v13);
  sub_7FF88C88ECB0(v8);
  if ( v7 != 0 )
  {
    v9 = sub_7FF88C88F1A0(v6) + 8;
    sub_7FF88C88ECB0(v6);
    return v9;
  }
  else
  {
    v10 = sub_7FF88C87C190(a1, v15);
    sub_7FF88C88ECB0(v6);
    return v10;
  }
}
