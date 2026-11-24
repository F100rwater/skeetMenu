// sub_7FF88C7B0DD0 @ 0x7ff88c7b0dd0
unsigned __int64 __fastcall sub_7FF88C7B0DD0(unsigned __int64 a1, __int64 a2, float *a3)
{
  __int64 *v3; // rdi
  __int64 i; // rcx
  __int64 v5; // rcx
  unsigned __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-118h] BYREF
  int v8; // [rsp+38h] [rbp-100h] BYREF
  _BYTE v9[4]; // [rsp+58h] [rbp-E0h] BYREF
  char v10[28]; // [rsp+5Ch] [rbp-DCh] BYREF
  __int64 v11; // [rsp+78h] [rbp-C0h] BYREF
  int v12; // [rsp+84h] [rbp-B4h]
  __int64 v13; // [rsp+98h] [rbp-A0h]
  _DWORD v14[8]; // [rsp+B8h] [rbp-80h] BYREF
  float v15; // [rsp+D8h] [rbp-60h]
  _BYTE v16[24]; // [rsp+E8h] [rbp-50h] BYREF
  char v17[8]; // [rsp+100h] [rbp-38h] BYREF
  float v18; // [rsp+108h] [rbp-30h]
  int v19; // [rsp+10Ch] [rbp-2Ch]
  int v20; // [rsp+110h] [rbp-28h]
  float v21; // [rsp+114h] [rbp-24h]
  float v22; // [rsp+118h] [rbp-20h]

  v3 = &v7;
  for ( i = 68; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 = (__int64 *)((char *)v3 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v7 = qword_7FF88CE0D2C0;
  if ( (*(_DWORD *)(a1 + 40) & 0x20) != 0 )
  {
    result = *(_DWORD *)(a1 + 40) & 0x20;
    if ( (_DWORD)result != 0 && a3 != nullptr )
    {
      sub_7FF88C6306F0(&v11);
      v12 = dword_7FF88CACACF8;
      v13 = *(_QWORD *)(a2 + 8);
      if ( (*(_DWORD *)(a1 + 40) & 0x2000000) != 0 )
        v13 = v11;
      sub_7FF88C7F5690(v14);
      v14[7] = v14[0];
      v15 = *(float *)&v14[1];
      sub_7FF88C7D7F90(v16, v14);
      *a3 = *a3 + (float)((float)*(int *)(a1 + 296) * v15);
      v21 = sub_7FF88C7D7F40(v16, *(unsigned int *)(a1 + 300));
      v22 = a3[1];
      a3[1] = v22 + v21;
      return (unsigned __int64)a3;
    }
  }
  else if ( (unsigned __int8)sub_7FF88C7AF0B0(v5) == 0
         || (unsigned __int8)sub_7FF88C7AF200(1) == 0
         || *(_BYTE *)(a1 + 201) != 0
         || (v18 = (float)(*(float *)(a1 + 44) + *(float *)(a1 + 52)) - *(float *)&dword_7FF88CA771B4,
             (unsigned __int8)sub_7FF88C7AF0B0(a1) != 0)
         || *(_BYTE *)(a1 + 202) != 0
         || *(_BYTE *)(a1 + 203) != 0
         || (unsigned __int8)sub_7FF88C7AFE20(a1) != 0
         || (unsigned __int8)sub_7FF88C7AFB30(a1) == 0 )
  {
    if ( (unsigned __int8)sub_7FF88C7AF270(1) != 0 && *(_BYTE *)(a1 + 201) != 0 && (*(_DWORD *)(a1 + 40) & 2) == 0 )
    {
      sub_7FF88C6306F0(&v8);
      sub_7FF88C6306F0(v9);
      v19 = *(_DWORD *)sub_7FF88C5D8D30(v10, a2 + 4, a2 + 12);
      v20 = *(_DWORD *)sub_7FF88C5D8D30(v9, a2, a2 + 8);
      result = *(_QWORD *)sub_7FF88C6306F0(v17);
      *(_QWORD *)(a1 + 44) = result;
    }
    else
    {
      result = (unsigned __int8)sub_7FF88C7AF270(1);
      if ( (_BYTE)result == 0 )
      {
        result = *(unsigned __int8 *)(a1 + 201);
        if ( *(_BYTE *)(a1 + 201) != 0 )
        {
          result = a1;
          *(_BYTE *)(a1 + 201) = 0;
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 201) = 1;
    return a1;
  }
  return result;
}
