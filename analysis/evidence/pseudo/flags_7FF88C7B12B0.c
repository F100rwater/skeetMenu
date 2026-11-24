// sub_7FF88C7B12B0 @ 0x7ff88c7b12b0
// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_7FF88C7B12B0(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  float v6; // xmm0_4
  __int64 v7; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v8[40]; // [rsp+28h] [rbp-150h] BYREF
  _BYTE v9[56]; // [rsp+50h] [rbp-128h] BYREF
  __int64 v10; // [rsp+88h] [rbp-F0h] BYREF
  int v11; // [rsp+94h] [rbp-E4h]
  __int64 v12; // [rsp+A8h] [rbp-D0h]
  _DWORD v13[12]; // [rsp+C8h] [rbp-B0h] BYREF
  _BYTE v14[12]; // [rsp+F8h] [rbp-80h] BYREF
  float v15; // [rsp+104h] [rbp-74h]
  bool v16; // [rsp+110h] [rbp-68h]
  bool v17; // [rsp+111h] [rbp-67h]
  float v18; // [rsp+114h] [rbp-64h] BYREF
  float v19; // [rsp+118h] [rbp-60h] BYREF
  _BYTE v20[8]; // [rsp+11Ch] [rbp-5Ch] BYREF
  float v21; // [rsp+124h] [rbp-54h] BYREF
  int v22; // [rsp+128h] [rbp-50h] BYREF
  _BYTE v23[8]; // [rsp+12Ch] [rbp-4Ch] BYREF
  int v24; // [rsp+134h] [rbp-44h]
  float v25; // [rsp+138h] [rbp-40h]
  __int64 v26; // [rsp+140h] [rbp-38h]
  BOOL v27; // [rsp+148h] [rbp-30h]
  __int64 v28; // [rsp+150h] [rbp-28h]
  BOOL v29; // [rsp+158h] [rbp-20h]
  float v30; // [rsp+15Ch] [rbp-1Ch]

  v3 = &v7;
  for ( i = 84; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 = (__int64 *)((char *)v3 + 4);
  }
  v24 = 0;
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v7 = qword_7FF88CE0D2C0;
  if ( (*(_DWORD *)(a1 + 40) & 0x20) != 0 || (*(_DWORD *)(a1 + 40) & 0x1000) != 0 )
  {
    result = *(_DWORD *)(a1 + 40) & 0x20;
    if ( (_DWORD)result != 0 && a3 != nullptr )
    {
      sub_7FF88C6306F0(&v10);
      v11 = dword_7FF88CACACF8;
      v12 = *(_QWORD *)(a2 + 8);
      if ( (*(_DWORD *)(a1 + 40) & 0x2000000) != 0 )
        v12 = v10;
      sub_7FF88C7F5690(v13);
      v13[7] = v13[0];
      v13[8] = v13[1];
      sub_7FF88C7D8020(v14, v13);
      if ( (*(_DWORD *)(a1 + 40) & 0x400000) != 0 )
      {
        result = *(_QWORD *)sub_7FF88C6306F0(v20);
      }
      else
      {
        v30 = *(float *)&dword_7FF88CACACF8
            + sub_7FF88C7D7FD0(v14, (unsigned int)(*(_DWORD *)(a1 + 292) + *(_DWORD *)(a1 + 300)));
        v6 = sub_7FF88C7D7FD0(v14, *(unsigned int *)(a1 + 300));
        v15 = v30 - v6;
        v21 = (float)((float)(v30 - v6) - *(float *)(a1 + 304)) - *(float *)(a1 + 308);
        v22 = dword_7FF88CACACB8;
        v15 = *(float *)sub_7FF88C62B030(&v22, &v21);
        result = *(_QWORD *)sub_7FF88C6306F0(v23);
      }
      *a3 = result;
    }
  }
  else
  {
    v25 = (float)(*(float *)(a1 + 44) + *(float *)(a1 + 52)) - *(float *)&dword_7FF88CA771B4;
    v27 = (unsigned __int8)sub_7FF88C7AF0B0(a1) != 0
       && (unsigned __int8)sub_7FF88C7AF200(1) != 0
       && *(_BYTE *)(a1 + 202) == 0
       && *(_BYTE *)(a1 + 201) == 0
       && (unsigned __int8)sub_7FF88C7AFE20(a1) == 0
       && (unsigned __int8)sub_7FF88C7AFB30(a1) != 0
       && (v26 = sub_7FF88C59B2F0(),
           sub_7FF88C591570(v8, aMiscLockMenuLa),
           v24 |= 1u,
           *(_BYTE *)sub_7FF88C5938C0(v26, v8) == 0);
    v16 = v27;
    if ( (v24 & 1) != 0 )
    {
      v24 &= ~1u;
      sub_7FF88C592D60(v8);
    }
    if ( v16 )
    {
      *(_BYTE *)(a1 + 202) = 1;
      return a1;
    }
    else
    {
      v29 = (unsigned __int8)sub_7FF88C7AF270(1) != 0
         && *(_BYTE *)(a1 + 202) != 0
         && (*(_DWORD *)(a1 + 40) & 2) == 0
         && (v28 = sub_7FF88C59B2F0(),
             sub_7FF88C591570(v9, aMiscLockMenuLa_0),
             v24 |= 2u,
             *(_BYTE *)sub_7FF88C5938C0(v28, v9) == 0);
      v17 = v29;
      if ( (v24 & 2) != 0 )
      {
        v24 &= ~2u;
        sub_7FF88C592D60(v9);
      }
      if ( v17 )
      {
        v18 = *(float *)(v7 + 636) - *(float *)(a1 + 44);
        *(_DWORD *)(a1 + 52) = *(_DWORD *)sub_7FF88C5D8D30(&v18, a2, a2 + 8);
        v19 = *(float *)(v7 + 640) - *(float *)(a1 + 48);
        result = sub_7FF88C5D8D30(&v19, a2 + 4, a2 + 12);
        *(_DWORD *)(a1 + 56) = *(_DWORD *)result;
      }
      else
      {
        result = (unsigned __int8)sub_7FF88C7AF270(1);
        if ( (_BYTE)result == 0 )
        {
          result = *(unsigned __int8 *)(a1 + 202);
          if ( *(_BYTE *)(a1 + 202) != 0 )
          {
            result = a1;
            *(_BYTE *)(a1 + 202) = 0;
          }
        }
      }
    }
  }
  return result;
}
