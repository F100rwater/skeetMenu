// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_7FF88C7C5C10(int a1, __int64 a2, __int64 a3)
{
  char *v3; // rdi
  __int64 i; // rcx
  unsigned __int64 v6; // rax
  _QWORD *v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  _BYTE *v10; // rax
  char v11; // [rsp+50h] [rbp-178h] BYREF
  _BYTE v12[104]; // [rsp+60h] [rbp-168h] BYREF
  _BYTE v13[48]; // [rsp+C8h] [rbp-100h] BYREF
  unsigned __int64 j; // [rsp+F8h] [rbp-D0h]
  _BYTE v15[32]; // [rsp+108h] [rbp-C0h] BYREF
  unsigned __int64 k; // [rsp+128h] [rbp-A0h]
  unsigned __int8 v17; // [rsp+138h] [rbp-90h]
  int v18; // [rsp+13Ch] [rbp-8Ch] BYREF
  bool v19; // [rsp+140h] [rbp-88h]
  _BYTE v20[24]; // [rsp+148h] [rbp-80h] BYREF
  _BYTE v21[8]; // [rsp+160h] [rbp-68h] BYREF
  int v22; // [rsp+168h] [rbp-60h] BYREF
  int v23; // [rsp+16Ch] [rbp-5Ch] BYREF
  int v24; // [rsp+170h] [rbp-58h] BYREF
  unsigned __int8 v25; // [rsp+174h] [rbp-54h]
  int v26; // [rsp+178h] [rbp-50h]
  __int64 v27; // [rsp+180h] [rbp-48h]
  BOOL v28; // [rsp+188h] [rbp-40h]
  int v29; // [rsp+18Ch] [rbp-3Ch]
  char *v30; // [rsp+190h] [rbp-38h]
  __int64 v31; // [rsp+198h] [rbp-30h]
  unsigned __int8 v32; // [rsp+1A0h] [rbp-28h]
  __int64 v33; // [rsp+1A8h] [rbp-20h]
  BOOL v34; // [rsp+1B0h] [rbp-18h]

  v3 = &v11;
  for ( i = 92; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 += 4;
  }
  v26 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  if ( a2 != 0 && (unsigned __int8)sub_7FF88C808D40(a3) == 0 )
  {
    sub_7FF88C5FAAE0(v12, 80);
    sub_7FF88C5E1770(v12, a2);
    sub_7FF88C5915E0(v13);
    for ( j = 0; ; ++j )
    {
      v6 = sub_7FF88C80A4B0(a3);
      if ( j >= v6 )
        break;
      sub_7FF88C64FC10(v15, 24);
      v18 = j;
      sub_7FF88C655160(a2, v15, &v18);
      v27 = sub_7FF88C653B30(a2, v20);
      v26 |= 1u;
      v28 = (unsigned __int8)sub_7FF88C634430(v15, v27) != 0 || *(_BYTE *)(sub_7FF88C6359C0(v15) + 4) == 0;
      v19 = v28;
      if ( (v26 & 1) != 0 )
      {
        v26 &= ~1u;
        sub_7FF88C5E48D0(v20);
      }
      if ( v19 )
      {
        sub_7FF88C5E48D0(v15);
      }
      else
      {
        if ( (unsigned __int8)sub_7FF88C5FE420(v13) == 0 )
          sub_7FF88C5E9CD0(v13, asc_7FF88CABD14C);
        v7 = (_QWORD *)sub_7FF88C806E00(a3, j);
        sub_7FF88C5E9CD0(v13, *v7);
        sub_7FF88C5E48D0(v15);
      }
    }
    v29 = sub_7FF88C80A4B0(a3);
    if ( (unsigned __int8)sub_7FF88C5FE420(v13) != 0 )
      v30 = asc_7FF88CABD154;
    else
      v30 = (char *)sub_7FF88C59A420(v13);
    if ( (unsigned __int8)sub_7FF88C7CD440(a1, (_DWORD)v30, v29, 20, 0, dword_7FF88CA771C0, 0, dword_7FF88CA69F90, 0) != 0 )
    {
      for ( k = 0; ; ++k )
      {
        v8 = sub_7FF88C80A4B0(a3);
        if ( k >= v8 )
          break;
        sub_7FF88C6306F0(v21);
        v31 = v9;
        v22 = k;
        v32 = *(_BYTE *)sub_7FF88C5E7EA0(a2, &v22);
        v33 = *(_QWORD *)sub_7FF88C806E00(a3, k);
        if ( (unsigned __int8)sub_7FF88C7CC3F0(v33, v32, 0x4000000, v31, 0) != 0 )
        {
          v24 = k;
          v34 = *(unsigned __int8 *)sub_7FF88C5E7EA0(a2, &v24) == 0;
          v23 = k;
          v10 = (_BYTE *)sub_7FF88C5E7EA0(a2, &v23);
          *v10 = v34;
        }
      }
    }
    sub_7FF88C7D0150();
    v25 = sub_7FF88C7E17A0(v12, a2);
    sub_7FF88C592D60(v13);
    sub_7FF88C593380(v12);
    sub_7FF88C5E5F00(a3);
    return v25;
  }
  else
  {
    v17 = 0;
    sub_7FF88C5E5F00(a3);
    return v17;
  }
}
