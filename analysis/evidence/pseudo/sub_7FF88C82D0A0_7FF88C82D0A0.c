// Hidden C++ exception states: #wind=14
__int64 __fastcall sub_7FF88C82D0A0(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rdi
  __int64 i; // rcx
  unsigned int *v5; // rax
  __int64 v6; // rax
  char v8; // [rsp+20h] [rbp-1B8h] BYREF
  _BYTE v9[48]; // [rsp+28h] [rbp-1B0h] BYREF
  _BYTE v10[40]; // [rsp+58h] [rbp-180h] BYREF
  _BYTE v11[40]; // [rsp+80h] [rbp-158h] BYREF
  _BYTE v12[40]; // [rsp+A8h] [rbp-130h] BYREF
  _BYTE v13[40]; // [rsp+D0h] [rbp-108h] BYREF
  _BYTE v14[40]; // [rsp+F8h] [rbp-E0h] BYREF
  _BYTE v15[40]; // [rsp+120h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+148h] [rbp-90h]
  __int64 v17; // [rsp+158h] [rbp-80h]
  __int64 v18; // [rsp+160h] [rbp-78h]
  __int64 v19; // [rsp+168h] [rbp-70h]
  __int64 v20; // [rsp+170h] [rbp-68h]
  __int64 v21; // [rsp+178h] [rbp-60h]
  __int64 v22; // [rsp+180h] [rbp-58h]
  __int64 v23; // [rsp+188h] [rbp-50h]
  __int64 v24; // [rsp+190h] [rbp-48h]
  __int64 v25; // [rsp+198h] [rbp-40h]
  __int64 v26; // [rsp+1A0h] [rbp-38h]
  __int64 v27; // [rsp+1A8h] [rbp-30h]
  __int64 v28; // [rsp+1B0h] [rbp-28h]
  __int64 v29; // [rsp+1B8h] [rbp-20h]
  __int64 v30; // [rsp+1C0h] [rbp-18h]

  v3 = &v8;
  for ( i = 108; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB102E);
  if ( dword_7FF88CE15CF0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 7624LL) )
  {
    Init_thread_header(&dword_7FF88CE15CF0);
    if ( dword_7FF88CE15CF0 == -1 )
    {
      sub_7FF88C863590(&unk_7FF88CE15CA0, 80);
      sub_7FF88C5E18F0(&unk_7FF88CE15CA0);
      atexit(sub_7FF88CA4FEC0);
      Init_thread_footer(&dword_7FF88CE15CF0);
    }
  }
  v18 = sub_7FF88C59B2F0() + 80;
  sub_7FF88C591570(v12, aLegitActiveWea_0);
  v5 = (unsigned int *)sub_7FF88C593880(v18, (__int64)v12);
  v19 = sub_7FF88C602830(v13, *v5);
  v20 = v19;
  v21 = v19;
  sub_7FF88C591570(v10, a2);
  v22 = v6;
  v23 = v6;
  v24 = sub_7FF88C5CC2F0(v11, v6, aLgw_1);
  v25 = v24;
  v26 = v24;
  v27 = sub_7FF88C5CC1D0(v14, v24, v21);
  v28 = v27;
  v29 = sub_7FF88C5CC2F0(v15, v27, asc_7FF88CADEAF4);
  v30 = v29;
  sub_7FF88C5CC2F0(v9, v29, a3);
  sub_7FF88C592D60(v15);
  sub_7FF88C592D60(v14);
  sub_7FF88C592D60(v11);
  sub_7FF88C592D60(v10);
  sub_7FF88C592D60(v13);
  sub_7FF88C592D60(v12);
  v16 = sub_7FF88C858370(&unk_7FF88CE15CA0, v9);
  if ( (unsigned __int8)sub_7FF88C5FE420(v16) != 0 )
    sub_7FF88C6C4AA0(v16, v9);
  v17 = sub_7FF88C59A420(v16);
  sub_7FF88C592D60(v9);
  return v17;
}
