__int64 __fastcall sub_7FF88C7AEE00(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-58h]
  __int64 v3; // [rsp+28h] [rbp-50h]
  float v4; // [rsp+30h] [rbp-48h]
  int v5; // [rsp+38h] [rbp-40h] BYREF
  float v6; // [rsp+3Ch] [rbp-3Ch] BYREF
  __int64 v7; // [rsp+40h] [rbp-38h]
  BOOL v8; // [rsp+48h] [rbp-30h]
  BOOL v9; // [rsp+4Ch] [rbp-2Ch]
  __int64 v10; // [rsp+50h] [rbp-28h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  if ( *(_BYTE *)a1 != 0 )
  {
    v2 = qword_7FF88CE0D2C0;
    v7 = qword_7FF88CE0D2C0 + 752;
    v3 = sub_7FF88C7F8CE0(qword_7FF88CE0D2C0 + 752, a1 + 8);
    if ( *(_BYTE *)(v3 + 9) == 0 )
    {
      if ( *(_BYTE *)(a1 + 3) != 0 )
      {
        v5 = 0;
        v6 = *(float *)(*(_QWORD *)(a1 + 48) + 64LL) - *(float *)(a1 + 4);
        *(_DWORD *)(v3 + 4) = *(_DWORD *)sub_7FF88C62B030(&v6, &v5);
        v8 = *(float *)(v3 + 4) > *(float *)&dword_7FF88CA69F60;
        *(_BYTE *)(v3 + 8) = v8;
        v9 = *(_BYTE *)(v3 + 8) == 0;
        *(_BYTE *)(v3 + 9) = v9;
        *(_DWORD *)(*(_QWORD *)(a1 + 48) + 64LL) = *(_DWORD *)(a1 + 4);
      }
      else
      {
        v4 = *(float *)(*(_QWORD *)(a1 + 48) + 64LL) - *(float *)(a1 + 4);
        if ( v4 > *(float *)&dword_7FF88CA69F60 )
        {
          *(float *)(v3 + 4) = v4;
          *(_BYTE *)(v3 + 8) = 1;
        }
        *(float *)(*(_QWORD *)(a1 + 48) + 64LL) = *(float *)(a1 + 4)
                                                + (float)(*(float *)(v3 + 4)
                                                        * (float)(*(float *)&dword_7FF88CA57BA4 - sub_7FF88C657E70()));
      }
      if ( *(_BYTE *)(a1 + 1) != 0 )
      {
        *(_OWORD *)(v2 + 840) = *(_OWORD *)(a1 + 56);
        v10 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        sub_7FF88C8A3D90(v10, a1 + 56);
      }
      if ( *(_BYTE *)(a1 + 2) != 0 )
        --*(_DWORD *)(v2 + 832);
    }
  }
  return sub_7FF88C592D60(a1 + 8);
}
