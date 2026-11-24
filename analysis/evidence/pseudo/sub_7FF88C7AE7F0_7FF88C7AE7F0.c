// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C7AE7F0(__int64 a1, __int64 a2, char a3)
{
  __int64 *v3; // rdi
  __int64 i; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  _DWORD *v7; // rax
  _DWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-118h] BYREF
  _BYTE v12[40]; // [rsp+28h] [rbp-110h] BYREF
  __int64 v13; // [rsp+50h] [rbp-E8h]
  float v14; // [rsp+58h] [rbp-E0h]
  __int128 v15; // [rsp+68h] [rbp-D0h] BYREF
  float v16; // [rsp+84h] [rbp-B4h]
  __int128 v17; // [rsp+98h] [rbp-A0h] BYREF
  int v18; // [rsp+C0h] [rbp-78h] BYREF
  int v19; // [rsp+C4h] [rbp-74h] BYREF
  float v20; // [rsp+C8h] [rbp-70h] BYREF
  int v21; // [rsp+CCh] [rbp-6Ch] BYREF
  int v22; // [rsp+D0h] [rbp-68h] BYREF
  float v23; // [rsp+D4h] [rbp-64h] BYREF
  float v24; // [rsp+D8h] [rbp-60h] BYREF
  float v25; // [rsp+DCh] [rbp-5Ch] BYREF
  float v26; // [rsp+E0h] [rbp-58h] BYREF
  float v27; // [rsp+E4h] [rbp-54h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-50h]
  __int64 v30; // [rsp+F8h] [rbp-40h]
  __int64 v31; // [rsp+100h] [rbp-38h]
  __int64 v32; // [rsp+108h] [rbp-30h]
  __int64 v33; // [rsp+110h] [rbp-28h]

  v3 = &v11;
  for ( i = 66; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 = (__int64 *)((char *)v3 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  *(_BYTE *)a1 = 0;
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 2) = 0;
  *(_BYTE *)(a1 + 3) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  sub_7FF88C5915E0(a1 + 8);
  *(_QWORD *)(a1 + 48) = 0;
  memset((void *)(a1 + 56), 0, 0x10u);
  v11 = qword_7FF88CE0D2C0;
  *(_QWORD *)(a1 + 48) = sub_7FF88C7B3380();
  v28 = sub_7FF88C7D6320(v12, a2);
  sub_7FF88C5E6E50(a1 + 8, v28);
  sub_7FF88C592D60(v12);
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  v13 = sub_7FF88C7F8CE0(v11 + 752, a1 + 8);
  if ( *(_BYTE *)(v13 + 9) != 0 )
  {
    *(_BYTE *)a1 = 1;
  }
  else
  {
    v5 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    v14 = sub_7FF88C7AA260(v5);
    if ( a3 == 0 || *(_BYTE *)(v13 + 8) != 0 )
    {
      if ( a3 != 0 )
      {
        v18 = dword_7FF88CA57BA4;
        v19 = 0;
        v20 = *(float *)v13 + (float)(v14 * *(float *)&dword_7FF88CA69F90);
        v7 = (_DWORD *)sub_7FF88C5D8D30(&v20, &v19, &v18);
        *(_DWORD *)v13 = *v7;
      }
      else
      {
        v21 = dword_7FF88CA57BA4;
        v22 = 0;
        v23 = *(float *)v13 - (float)(v14 * *(float *)&dword_7FF88CA69F90);
        v8 = (_DWORD *)sub_7FF88C5D8D30(&v23, &v22, &v21);
        *(_DWORD *)v13 = *v8;
        if ( *(float *)v13 <= 0.0 )
        {
          *(_DWORD *)(v13 + 4) = 0;
          *(_BYTE *)(v13 + 8) = 0;
          return a1;
        }
      }
      *(_BYTE *)a1 = 1;
      v16 = *(float *)&dword_7FF88CA57BA4 - sub_7FF88C657E70();
      v17 = *(_OWORD *)(v11 + 840);
      v24 = *(float *)(a1 + 4) - sub_7FF88C7D7E80();
      v25 = (float)SDWORD1(v17);
      DWORD1(v17) = (int)*(float *)sub_7FF88C62B030(&v25, &v24);
      v26 = *(float *)(a1 + 4) + (float)(*(float *)(v13 + 4) * v16);
      v27 = (float)SHIDWORD(v17);
      HIDWORD(v17) = (int)*(float *)sub_7FF88C62B0F0(&v27, &v26);
      *(_OWORD *)(a1 + 56) = *(_OWORD *)(v11 + 840);
      *(_OWORD *)(v11 + 840) = v17;
      v32 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      sub_7FF88C8A3D90(v32, &v17);
      v33 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      LOBYTE(v9) = 1;
      sub_7FF88C8A4380(v33, v9);
      *(_BYTE *)(a1 + 1) = 1;
      if ( *(float *)&dword_7FF88CA57BA4 > v16 )
      {
        ++*(_DWORD *)(v11 + 832);
        *(_BYTE *)(a1 + 2) = 1;
      }
    }
    else
    {
      *(_DWORD *)v13 = 0;
      *(_BYTE *)(a1 + 3) = 1;
      *(_BYTE *)a1 = 1;
      *(_OWORD *)(a1 + 56) = *(_OWORD *)(v11 + 840);
      v15 = *(_OWORD *)(v11 + 840);
      HIDWORD(v15) = (int)*(float *)(a1 + 4);
      *(_OWORD *)(v11 + 840) = v15;
      v30 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      sub_7FF88C8A3D90(v30, &v15);
      v31 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      LOBYTE(v6) = 1;
      sub_7FF88C8A4380(v31, v6);
      *(_BYTE *)(a1 + 1) = 1;
      ++*(_DWORD *)(v11 + 832);
      *(_BYTE *)(a1 + 2) = 1;
    }
  }
  return a1;
}
