// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C8A0970(__int64 a1, __int64 a2, float a3, int a4, int a5)
{
  int *v5; // rdi
  __int64 i; // rcx
  int v8; // [rsp+20h] [rbp-A8h] BYREF
  int v9; // [rsp+24h] [rbp-A4h]
  _BYTE v10[44]; // [rsp+38h] [rbp-90h] BYREF
  int j; // [rsp+64h] [rbp-64h]
  float X; // [rsp+68h] [rbp-60h]
  float v13; // [rsp+6Ch] [rbp-5Ch]
  _BYTE v14[12]; // [rsp+78h] [rbp-50h] BYREF
  _BYTE v15[8]; // [rsp+84h] [rbp-44h] BYREF
  _BYTE v16[12]; // [rsp+8Ch] [rbp-3Ch] BYREF
  _BYTE v17[8]; // [rsp+98h] [rbp-30h] BYREF
  float v18; // [rsp+A0h] [rbp-28h]
  float v19; // [rsp+A4h] [rbp-24h]
  float v20; // [rsp+A8h] [rbp-20h]
  float v21; // [rsp+ACh] [rbp-1Ch]
  int v25; // [rsp+E8h] [rbp+20h] BYREF

  v25 = a4;
  v5 = &v8;
  for ( i = 40; i != 0; --i )
    *v5++ = -858993460;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  if ( a5 <= 0 )
    a5 = 32;
  v8 = 24;
  v9 = (int)(float)(a3 * *(float *)&dword_7FF88CA771AC);
  if ( v9 < 24 )
    v9 = v8;
  if ( v9 > 96 )
    v9 = 96;
  if ( a5 < v9 )
    a5 = v9;
  sub_7FF88C8B63E0(v10, 32);
  sub_7FF88C8B1150(v10);
  for ( j = 0; j < a5; ++j )
  {
    X = (float)(*(float *)&dword_7FF88CAFB538 * (float)j) / (float)a5;
    v13 = (float)(*(float *)&dword_7FF88CAFB538 * (float)(j + 1)) / (float)a5;
    v18 = *(float *)&a2 + (float)(a3 * cosf(X));
    v19 = *((float *)&a2 + 1) + (float)(a3 * sinf(X));
    sub_7FF88C6306F0(v15);
    sub_7FF88C8AB260(v14, v15, &v25);
    sub_7FF88C8B74B0(v10, v14);
    v20 = *(float *)&a2 + (float)(a3 * cosf(v13));
    v21 = *((float *)&a2 + 1) + (float)(a3 * sinf(v13));
    sub_7FF88C6306F0(v17);
    sub_7FF88C8AB260(v16, v17, &v25);
    sub_7FF88C8B74B0(v10, v16);
  }
  sub_7FF88C8A75B0(a1, v10, 2);
  return sub_7FF88C8B2300(v10);
}
