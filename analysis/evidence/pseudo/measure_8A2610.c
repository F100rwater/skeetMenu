__int64 __fastcall sub_7FF88C8A2610(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 *v4; // rdi
  __int64 i; // rcx
  __int64 v7; // [rsp+20h] [rbp-58h] BYREF
  float v8; // [rsp+28h] [rbp-50h]
  _BYTE *v9; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+44h] [rbp-34h]
  __int64 v11; // [rsp+48h] [rbp-30h]
  float v12; // [rsp+58h] [rbp-20h]
  float v13; // [rsp+5Ch] [rbp-1Ch]

  v4 = &v7;
  for ( i = 20; i != 0; --i )
  {
    *(_DWORD *)v4 = -858993460;
    v4 = (__int64 *)((char *)v4 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  if ( a3 != 0 && a4 != nullptr )
  {
    v7 = a3;
    v8 = 0.0;
    v9 = a4;
    while ( *v9 != 0 )
    {
      v10 = sub_7FF88C8AA7A0(&v9);
      v11 = sub_7FF88C87C030(v7, v10);
      if ( v11 != 0 )
        v8 = v8 + (float)*(int *)(v11 + 24);
      else
        v8 = v8 + *(float *)&dword_7FF88CA771A4;
    }
    v12 = (float)(int)sub_7FF88C8A3D20(a1, a3);
    v13 = v8 * *(float *)(a1 + 412);
    sub_7FF88C6306F0(a2);
    return a2;
  }
  else
  {
    sub_7FF88C6306F0(a2);
    return a2;
  }
}
