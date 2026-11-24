// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_7FF88C7C5C10(int a1, __int64 a2, __int64 a3)
{
  char *v3; // rdi
  __int64 i; // rcx
  unsigned __int64 v6; // rax
  _QWORD *v7; // rax
  unsigned __int64 v8; // rax
  _BYTE *v9; // rax
  char v10; // [rsp+50h] [rbp-178h] BYREF
  _BYTE v11[104]; // [rsp+60h] [rbp-168h] BYREF
  _BYTE v12[48]; // [rsp+C8h] [rbp-100h] BYREF
  unsigned __int64 j; // [rsp+F8h] [rbp-D0h]
  _BYTE v14[32]; // [rsp+108h] [rbp-C0h] BYREF
  unsigned __int64 k; // [rsp+128h] [rbp-A0h]
  unsigned __int8 v16; // [rsp+138h] [rbp-90h]
  int v17; // [rsp+13Ch] [rbp-8Ch] BYREF
  bool v18; // [rsp+140h] [rbp-88h]
  _BYTE v19[24]; // [rsp+148h] [rbp-80h] BYREF
  _BYTE v20[8]; // [rsp+160h] [rbp-68h] BYREF
  int v21; // [rsp+168h] [rbp-60h] BYREF
  int v22; // [rsp+16Ch] [rbp-5Ch] BYREF
  int v23; // [rsp+170h] [rbp-58h] BYREF
  unsigned __int8 v24; // [rsp+174h] [rbp-54h]
  int v25; // [rsp+178h] [rbp-50h]
  __int64 v26; // [rsp+180h] [rbp-48h]
  BOOL v27; // [rsp+188h] [rbp-40h]
  int v28; // [rsp+18Ch] [rbp-3Ch]
  char *v29; // [rsp+190h] [rbp-38h]
  __int64 v30; // [rsp+198h] [rbp-30h]
  unsigned __int8 v31; // [rsp+1A0h] [rbp-28h]
  __int64 v32; // [rsp+1A8h] [rbp-20h]
  BOOL v33; // [rsp+1B0h] [rbp-18h]

  v3 = &v10;
  for ( i = 92; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 += 4;
  }
  v25 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  if ( a2 != 0 && (unsigned __int8)sub_7FF88C808D40(a3) == 0 )
  {
    sub_7FF88C5FAAE0(v11, 80);
    sub_7FF88C5E1770(v11, a2);
    sub_7FF88C5915E0(v12);
    for ( j = 0; ; ++j )
    {
      v6 = sub_7FF88C80A4B0(a3);
      if ( j >= v6 )
        break;
      sub_7FF88C64FC10(v14, 24);
      v17 = j;
      sub_7FF88C655160(a2, v14, &v17);
      v26 = sub_7FF88C653B30(a2, v19);
      v25 |= 1u;
      v27 = (unsigned __int8)sub_7FF88C634430(v14, v26) != 0 || *(_BYTE *)(sub_7FF88C6359C0(v14) + 4) == 0;
      v18 = v27;
      if ( (v25 & 1) != 0 )
      {
        v25 &= ~1u;
        sub_7FF88C5E48D0(v19);
      }
      if ( v18 )
      {
        sub_7FF88C5E48D0(v14);
      }
      else
      {
        if ( (unsigned __int8)sub_7FF88C5FE420(v12) == 0 )
          sub_7FF88C5E9CD0(v12, asc_7FF88CABD14C);
        v7 = (_QWORD *)sub_7FF88C806E00(a3, j);
        sub_7FF88C5E9CD0(v12, *v7);
        sub_7FF88C5E48D0(v14);
      }
    }
    v28 = sub_7FF88C80A4B0(a3);
    if ( (unsigned __int8)sub_7FF88C5FE420(v12) != 0 )
      v29 = asc_7FF88CABD154;
    else
      v29 = (char *)sub_7FF88C59A420(v12);
    if ( (unsigned __int8)sub_7FF88C7CD440(a1, (_DWORD)v29, v28, 20, 0, dword_7FF88CA771C0, 0, dword_7FF88CA69F90, 0) != 0 )
    {
      for ( k = 0; ; ++k )
      {
        v8 = sub_7FF88C80A4B0(a3);
        if ( k >= v8 )
          break;
        v30 = sub_7FF88C6306F0(v20);
        v21 = k;
        v31 = *(_BYTE *)sub_7FF88C5E7EA0(a2, &v21);
        v32 = *(_QWORD *)sub_7FF88C806E00(a3, k);
        if ( (unsigned __int8)sub_7FF88C7CC3F0(v32, v31, 0x4000000, v30, 0) != 0 )
        {
          v23 = k;
          v33 = *(unsigned __int8 *)sub_7FF88C5E7EA0(a2, &v23) == 0;
          v22 = k;
          v9 = (_BYTE *)sub_7FF88C5E7EA0(a2, &v22);
          *v9 = v33;
        }
      }
    }
    sub_7FF88C7D0150();
    v24 = sub_7FF88C7E17A0(v11, a2);
    sub_7FF88C592D60(v12);
    sub_7FF88C593380(v11);
    sub_7FF88C5E5F00(a3);
    return v24;
  }
  else
  {
    v16 = 0;
    sub_7FF88C5E5F00(a3);
    return v16;
  }
}
