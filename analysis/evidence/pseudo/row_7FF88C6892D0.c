// sub_7FF88C6892D0 @ 0x7ff88c6892d0
bool __fastcall sub_7FF88C6892D0(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  __int64 i; // rcx
  __int64 v5; // [rsp+20h] [rbp-A8h] BYREF
  _DWORD v6[12]; // [rsp+38h] [rbp-90h] BYREF
  _BYTE v7[40]; // [rsp+68h] [rbp-60h] BYREF
  __int64 v8; // [rsp+90h] [rbp-38h]

  v2 = &v5;
  for ( i = 38; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 = (__int64 *)((char *)v2 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEAE0A4);
  if ( a1 != 0 )
    v8 = *(_QWORD *)sub_7FF88C656AB0(a1);
  else
    v8 = 0;
  v5 = v8;
  if ( v8 == 0 )
    return true;
  qmemcpy(v6, (const void *)sub_7FF88C66A000(v5), 12);
  if ( (unsigned __int8)sub_7FF88C656110(v6) == 0 || (unsigned __int8)sub_7FF88C656190(v6) != 0 )
    return true;
  sub_7FF88C666060(v7);
  return *(float *)&dword_7FF88CA771F0 >= sub_7FF88C688CB0(v7, a2);
}
