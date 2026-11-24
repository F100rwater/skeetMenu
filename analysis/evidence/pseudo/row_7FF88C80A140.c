// sub_7FF88C80A140 @ 0x7ff88c80a140
float __fastcall sub_7FF88C80A140(__int64 a1, int a2)
{
  float v3; // [rsp+30h] [rbp-18h]
  float v4; // [rsp+34h] [rbp-14h] BYREF
  int v5; // [rsp+38h] [rbp-10h] BYREF
  float v6; // [rsp+3Ch] [rbp-Ch]

  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EC9);
  v4 = (float)((float)(*(float *)(a1 + 8) - X) - *(float *)&dword_7FF88CACACF8) - *(float *)&dword_7FF88CACAD6C;
  v5 = 0;
  v3 = *(float *)sub_7FF88C62B030(&v5, &v4);
  if ( a2 < 10 )
    v6 = 0.0;
  else
    v6 = v3;
  return (float)((float)a2 * *(float *)&dword_7FF88CACACCC) + v6;
}
