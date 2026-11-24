__int64 __fastcall sub_7FF88C8A75B0(_QWORD *a1, __int64 a2, unsigned int a3)
{
  char *v3; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  char v8; // [rsp+30h] [rbp-248h] BYREF
  _QWORD v9[4]; // [rsp+38h] [rbp-240h] BYREF
  __int64 v10; // [rsp+58h] [rbp-220h]
  unsigned __int64 j; // [rsp+60h] [rbp-218h]
  int v12; // [rsp+74h] [rbp-204h] BYREF
  int v13; // [rsp+94h] [rbp-1E4h] BYREF
  int v14; // [rsp+B4h] [rbp-1C4h] BYREF
  _DWORD v15[5]; // [rsp+D4h] [rbp-1A4h] BYREF
  _DWORD v16[11]; // [rsp+E8h] [rbp-190h]
  int v17[8]; // [rsp+114h] [rbp-164h] BYREF
  _DWORD v18[9]; // [rsp+134h] [rbp-144h] BYREF
  _BYTE v19[40]; // [rsp+158h] [rbp-120h] BYREF
  __int64 v20; // [rsp+180h] [rbp-F8h]
  __int64 (__fastcall *v21)(__int64, _QWORD, _QWORD, __int64, _DWORD, _QWORD *); // [rsp+188h] [rbp-F0h]
  __int64 v22; // [rsp+190h] [rbp-E8h]
  void (__fastcall *v23)(__int64, _QWORD, _QWORD); // [rsp+198h] [rbp-E0h]
  __int64 v24; // [rsp+1A0h] [rbp-D8h]
  void (__fastcall *v25)(__int64, _QWORD); // [rsp+1A8h] [rbp-D0h]
  __int64 v26; // [rsp+1B0h] [rbp-C8h]
  void (__fastcall *v27)(__int64, _QWORD, __int64, _QWORD *, int *, _DWORD *); // [rsp+1B8h] [rbp-C0h]
  __int64 v28; // [rsp+1C0h] [rbp-B8h]
  void (__fastcall *v29)(__int64, _QWORD); // [rsp+1C8h] [rbp-B0h]
  __int64 v30; // [rsp+1D0h] [rbp-A8h]
  void (__fastcall *v31)(__int64, _QWORD, _QWORD, _QWORD); // [rsp+1D8h] [rbp-A0h]
  __int64 v32; // [rsp+1E0h] [rbp-98h]
  void (__fastcall *v33)(__int64, _QWORD, __int64, _QWORD *); // [rsp+1E8h] [rbp-90h]
  __int64 v34; // [rsp+1F0h] [rbp-88h]
  void (__fastcall *v35)(__int64, __int64, __int64, _QWORD *); // [rsp+1F8h] [rbp-80h]
  __int64 v36; // [rsp+200h] [rbp-78h]
  void (__fastcall *v37)(__int64, _QWORD, _QWORD, _QWORD); // [rsp+208h] [rbp-70h]
  __int64 v38; // [rsp+210h] [rbp-68h]
  void (__fastcall *v39)(__int64, _QWORD); // [rsp+218h] [rbp-60h]
  __int64 v40; // [rsp+220h] [rbp-58h]
  void (__fastcall *v41)(__int64, _QWORD, _QWORD); // [rsp+228h] [rbp-50h]
  __int64 v42; // [rsp+230h] [rbp-48h]
  void (__fastcall *v43)(__int64, _QWORD, _BYTE *, __int64); // [rsp+238h] [rbp-40h]
  __int64 v44; // [rsp+240h] [rbp-38h]
  __int64 (__fastcall *v45)(__int64, _QWORD, _QWORD); // [rsp+248h] [rbp-30h]
  unsigned int v46; // [rsp+250h] [rbp-28h]

  v3 = &v8;
  for ( i = 142; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  result = (unsigned __int8)sub_7FF88C8B6D80(a2);
  if ( (_BYTE)result == 0 )
  {
    result = (__int64)a1;
    if ( a1[5] != 0 )
    {
      v20 = a1[4];
      v21 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD, _QWORD *))(*(_QWORD *)a1[4] + 112LL);
      result = v21(v20, a1[5], 0, 4, 0, v9);
      if ( (int)result >= 0 )
      {
        v10 = v9[0];
        for ( j = 0; ; ++j )
        {
          v6 = sub_7FF88C8B76B0(a2);
          if ( j >= v6 )
            break;
          v7 = sub_7FF88C8B2B30(a2, j);
          sub_7FF88C8AA080(
            *(_DWORD *)(v7 + 8),
            (unsigned int)&v12,
            (unsigned int)&v13,
            (unsigned int)&v14,
            (__int64)v15);
          v16[0] = *(_DWORD *)sub_7FF88C8B2B30(a2, j);
          v16[1] = *(_DWORD *)(sub_7FF88C8B2B30(a2, j) + 4);
          v16[2] = v12;
          v16[3] = v13;
          v16[4] = v14;
          v16[5] = v15[0];
          v16[6] = 0;
          v16[7] = 0;
          qmemcpy((void *)(v10 + 32 * j), v16, 32);
        }
        v22 = a1[4];
        v23 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1[4] + 120LL);
        v23(v22, a1[5], 0);
        v17[0] = 32;
        v18[0] = 0;
        v24 = a1[4];
        v25 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1[4] + 136LL);
        v25(v24, a1[14]);
        v26 = a1[4];
        v27 = *(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD *, int *, _DWORD *))(*(_QWORD *)a1[4] + 144LL);
        v27(v26, 0, 1, a1 + 5, v17, v18);
        v28 = a1[4];
        v29 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1[4] + 192LL);
        v29(v28, a3);
        v30 = a1[4];
        v31 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1[4] + 88LL);
        v31(v30, a1[6], 0, 0);
        v32 = a1[4];
        v33 = *(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)a1[4] + 56LL);
        v33(v32, 0, 1, a1 + 17);
        v34 = a1[4];
        v35 = *(void (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)a1[4] + 56LL);
        v35(v34, 1, 1, a1 + 18);
        v36 = a1[4];
        v37 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1[4] + 72LL);
        v37(v36, a1[7], 0, 0);
        v38 = a1[4];
        v39 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1[4] + 344LL);
        v39(v38, a1[19]);
        v40 = a1[4];
        v41 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1[4] + 288LL);
        v41(v40, a1[20], 0);
        memset(v19, 0, 0x10u);
        v42 = a1[4];
        v43 = *(void (__fastcall **)(__int64, _QWORD, _BYTE *, __int64))(*(_QWORD *)a1[4] + 280LL);
        v43(v42, a1[15], v19, 0xFFFFFFFFLL);
        v44 = a1[4];
        v45 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1[4] + 104LL);
        v46 = sub_7FF88C8B76B0(a2);
        return v45(v44, v46, 0);
      }
    }
  }
  return result;
}
