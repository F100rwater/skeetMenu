// Hidden C++ exception states: #wind=4
bool __fastcall sub_7FF88C7AF320(__int64 a1, __int64 a2, __int128 *a3, _BYTE *a4, char *a5, __int16 a6)
{
  _DWORD *v6; // rdi
  __int64 i; // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-1D8h] BYREF
  char v10; // [rsp+30h] [rbp-1C8h]
  __int64 v11; // [rsp+38h] [rbp-1C0h]
  bool v12; // [rsp+40h] [rbp-1B8h]
  _BYTE v13[32]; // [rsp+58h] [rbp-1A0h] BYREF
  _BYTE v14[40]; // [rsp+78h] [rbp-180h] BYREF
  _BYTE v15[40]; // [rsp+A0h] [rbp-158h] BYREF
  _BYTE v16[40]; // [rsp+C8h] [rbp-130h] BYREF
  _BYTE v17[48]; // [rsp+F0h] [rbp-108h] BYREF
  char v18; // [rsp+120h] [rbp-D8h]
  _BYTE v19[24]; // [rsp+128h] [rbp-D0h] BYREF
  bool v20; // [rsp+140h] [rbp-B8h]
  bool v21; // [rsp+141h] [rbp-B7h]
  __int128 v22; // [rsp+150h] [rbp-A8h] BYREF
  int v23; // [rsp+160h] [rbp-98h]
  __int64 v24; // [rsp+168h] [rbp-90h]
  bool v25; // [rsp+170h] [rbp-88h]
  BOOL v26; // [rsp+174h] [rbp-84h]
  BOOL v27; // [rsp+178h] [rbp-80h]
  __int64 v30; // [rsp+190h] [rbp-68h]
  char v31; // [rsp+198h] [rbp-60h]
  __int64 v32; // [rsp+1A0h] [rbp-58h]
  BOOL v33; // [rsp+1A8h] [rbp-50h]
  __int64 v34; // [rsp+1B0h] [rbp-48h]
  __int64 v35; // [rsp+1B8h] [rbp-40h]
  BOOL v36; // [rsp+1C0h] [rbp-38h]
  __int64 v37; // [rsp+1C8h] [rbp-30h]
  char v38; // [rsp+1D0h] [rbp-28h]
  BOOL v39; // [rsp+1D4h] [rbp-24h]

  v6 = v9;
  for ( i = 114; i != 0; --i )
    *v6++ = -858993460;
  v23 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v22 = *a3;
  sub_7FF88C7D6710(a1, a2, &v22);
  v9[0] = qword_7FF88CE0D2C0;
  v9[1] = sub_7FF88C7B3380();
  v10 = *a5;
  if ( *(_QWORD *)(a1 + 88) != 0 )
    v24 = *(_QWORD *)(a1 + 88) + 160LL;
  else
    v24 = a1 + 160;
  v11 = v24;
  v25 = ((*(_DWORD *)(a1 + 40) & 0x40000) != 0 && *(float *)(a1 + 312) >= *(float *)&dword_7FF88CA69F60
      || (*(_DWORD *)(a1 + 40) & 0x1000) != 0
      && *(float *)(a1 + 80) > (float)(*(float *)(a1 + 48) + *(float *)(a1 + 56)))
     && (unsigned __int8)sub_7FF88C7AF0B0() != 0;
  v12 = v25;
  if ( *(float *)&dword_7FF88CA57BA4 > *(float *)(v9[0] + 116LL)
    || *(int *)(v9[0] + 832LL) > 0
    || (unsigned __int8)sub_7FF88C7AFE20(a1) != 0
    || v12
    || byte_7FF88CE0D2C8 != 0 )
  {
    *a4 = 0;
    *a5 = 0;
    return false;
  }
  else
  {
    v26 = (unsigned __int8)sub_7FF88C7AF0B0() != 0
       && ((a6 & 0x80) != 0
        || (unsigned __int8)sub_7FF88C5CC090(v11, &unk_7FF88CABD08F) != 0
        || (unsigned __int8)sub_7FF88C5CC090(v11, a2) != 0);
    *a4 = v26;
    v27 = *a4 != 0 && (unsigned __int8)sub_7FF88C7AF270(1) != 0;
    *a5 = v27;
    if ( (unsigned __int8)sub_7FF88C7AF270(1) == 0
      && (unsigned __int8)sub_7FF88C7AF200(1) == 0
      && (unsigned __int8)sub_7FF88C7AF2B0(1) == 0
      && (unsigned __int8)sub_7FF88C5FE420(v11) == 0
      && (unsigned __int8)sub_7FF88C5CC0C0(v11, a2) != 0 )
    {
      sub_7FF88C5FA780(v13, 24);
      sub_7FF88C5FF250(a1 + 208, v13, v11);
      v30 = sub_7FF88C5FE730(a1 + 208, v19);
      v18 = sub_7FF88C5E7A90(v13, v30);
      sub_7FF88C5E49B0(v19);
      if ( v18 != 0 )
        *(_BYTE *)(sub_7FF88C5E8440(v13) + 40) = 0;
      sub_7FF88C6C8EC0(v11);
      sub_7FF88C5E49B0(v13);
    }
    if ( (a6 & 0x80) == 0 && (a6 & 0x2000) == 0 && (a6 & 0x800) == 0 && (a6 & 0x1000) == 0 )
    {
      v33 = *a4 != 0
         && ((a6 & 8) == 0 ? (v31 = sub_7FF88C7AF200(1)) : (v31 = sub_7FF88C7AF2B0(1)),
             v31 != 0
          && (v32 = a1 + 208, sub_7FF88C591570(v14, a2), v23 |= 1u, *(_BYTE *)sub_7FF88C5938C0(v32, (__int64)v14) == 0)
          && (unsigned __int8)sub_7FF88C5CC090(v11, &unk_7FF88CABD09E) != 0);
      v20 = v33;
      if ( (v23 & 1) != 0 )
      {
        v23 &= ~1u;
        sub_7FF88C592D60(v14);
      }
      if ( v20 )
      {
        v34 = a1 + 208;
        sub_7FF88C591570(v15, a2);
        *(_BYTE *)sub_7FF88C5938C0(v34, (__int64)v15) = 1;
        sub_7FF88C592D60(v15);
        sub_7FF88C5E6EE0(v11, a2);
      }
      else
      {
        v36 = (unsigned __int8)sub_7FF88C7AF270(1) == 0
           && (v35 = a1 + 208, sub_7FF88C591570(v16, a2), v23 |= 2u, *(_BYTE *)sub_7FF88C5938C0(v35, (__int64)v16) != 0);
        v21 = v36;
        if ( (v23 & 2) != 0 )
        {
          v23 &= ~2u;
          sub_7FF88C592D60(v16);
        }
        if ( v21 )
        {
          v37 = a1 + 208;
          sub_7FF88C591570(v17, a2);
          *(_BYTE *)sub_7FF88C5938C0(v37, (__int64)v17) = 0;
          sub_7FF88C592D60(v17);
          sub_7FF88C5E6EE0(v11, &unk_7FF88CABD09F);
        }
      }
    }
    v39 = *a4 != 0 && ((a6 & 8) == 0 ? (v38 = sub_7FF88C7AF200(1)) : (v38 = sub_7FF88C7AF2B0(1)), v38 != 0);
    return v39;
  }
}
