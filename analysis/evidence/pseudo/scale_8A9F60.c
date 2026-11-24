__int64 __fastcall sub_7FF88C8A9F60(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 i; // rcx
  __int64 v4; // [rsp+20h] [rbp-148h] BYREF
  CHAR Buffer[288]; // [rsp+30h] [rbp-138h] BYREF
  int v6; // [rsp+150h] [rbp-18h]

  v1 = &v4;
  for ( i = 80; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 = (__int64 *)((char *)v1 + 4);
  }
  v6 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  memset(Buffer, 0, 0x104u);
  if ( GetTempPathA(0x104u, Buffer) != 0 && Buffer[0] != 0 )
  {
    sub_7FF88C591570(a1, Buffer);
    v6 |= 1u;
    return a1;
  }
  else
  {
    sub_7FF88C591570(a1, asc_7FF88CAF49F8);
    return a1;
  }
}
