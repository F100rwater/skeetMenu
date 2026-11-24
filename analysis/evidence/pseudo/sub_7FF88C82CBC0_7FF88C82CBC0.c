// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_7FF88C82CBC0(__int64 a1, __int64 a2)
{
  char *v2; // rdi
  __int64 i; // rcx
  unsigned int *v4; // rax
  char v6; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v7[48]; // [rsp+28h] [rbp-130h] BYREF
  _BYTE v8[40]; // [rsp+58h] [rbp-100h] BYREF
  _BYTE v9[40]; // [rsp+80h] [rbp-D8h] BYREF
  _BYTE v10[40]; // [rsp+A8h] [rbp-B0h] BYREF
  _BYTE v11[40]; // [rsp+D0h] [rbp-88h] BYREF
  __int64 v12; // [rsp+F8h] [rbp-60h]
  __int64 v13; // [rsp+108h] [rbp-50h]
  __int64 v14; // [rsp+110h] [rbp-48h]
  __int64 v15; // [rsp+118h] [rbp-40h]
  __int64 v16; // [rsp+120h] [rbp-38h]
  __int64 v17; // [rsp+128h] [rbp-30h]
  __int64 v18; // [rsp+130h] [rbp-28h]
  __int64 v19; // [rsp+138h] [rbp-20h]
  __int64 v20; // [rsp+140h] [rbp-18h]

  v2 = &v6;
  for ( i = 76; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB102E);
  if ( dword_7FF88CE15C30 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE15C30);
    if ( dword_7FF88CE15C30 == -1 )
    {
      sub_7FF88C863590(&unk_7FF88CE15BE0, 80);
      sub_7FF88C5E18F0(&unk_7FF88CE15BE0);
      atexit(sub_7FF88CA4FE80);
      Init_thread_footer(&dword_7FF88CE15C30);
    }
  }
  v14 = sub_7FF88C59B2F0() + 80;
  sub_7FF88C591570(v8, aLegitActiveWea_0);
  v4 = (unsigned int *)sub_7FF88C593880(v14, (__int64)v8);
  v15 = sub_7FF88C602830(v9, *v4);
  v16 = v15;
  v17 = sub_7FF88C5CC430(v10, aLgw_0, v15);
  v18 = v17;
  v19 = sub_7FF88C5CC2F0(v11, v17, asc_7FF88CADEAF4);
  v20 = v19;
  sub_7FF88C5CC2F0(v7, v19, a2);
  sub_7FF88C592D60(v11);
  sub_7FF88C592D60(v10);
  sub_7FF88C592D60(v9);
  sub_7FF88C592D60(v8);
  v12 = sub_7FF88C858370(&unk_7FF88CE15BE0, v7);
  if ( (unsigned __int8)sub_7FF88C5FE420(v12) != 0 )
    sub_7FF88C6C4AA0(v12, v7);
  v13 = sub_7FF88C59A420(v12);
  sub_7FF88C592D60(v7);
  return v13;
}
