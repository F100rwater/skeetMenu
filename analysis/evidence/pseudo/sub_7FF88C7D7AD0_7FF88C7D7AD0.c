int __fastcall sub_7FF88C7D7AD0(char a1)
{
  __int64 *v1; // rdi
  __int64 i; // rcx
  __int64 v4; // [rsp+20h] [rbp-98h] BYREF
  _OWORD v5[2]; // [rsp+28h] [rbp-90h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v7[16]; // [rsp+60h] [rbp-58h] BYREF
  _OWORD *v8; // [rsp+70h] [rbp-48h]
  __int64 v9; // [rsp+78h] [rbp-40h]
  __int64 v10; // [rsp+80h] [rbp-38h]
  __int64 v11; // [rsp+88h] [rbp-30h]

  v1 = &v4;
  for ( i = 34; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 = (__int64 *)((char *)v1 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  if ( a1 != 0 )
  {
    v11 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    return sub_7FF88C8A4380(v11, 1);
  }
  else
  {
    if ( sub_7FF88C6689B0() != 0 && *(_BYTE *)(sub_7FF88C6689B0() + 20) != 0 )
    {
      v5[0] = *(_OWORD *)sub_7FF88C7D6E70(v6);
      v8 = v5;
    }
    else
    {
      v5[0] = *(_OWORD *)sub_7FF88C7D6FB0(v7);
      v8 = v5;
    }
    v9 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v9, (__int64)v5);
    v10 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    return sub_7FF88C8A4380(v10, 1);
  }
}
