// address: 0x7ff88c8a6710
// name: sub_7FF88C8A6710
// callers: ['0x7ff88c63ac69', '0x7ff88c80d7d1', '0x7ff88c80d84a', '0x7ff88cf3c884']
// callees: ['0x7ff88c593a30', '0x7ff88c62ef10', '0x7ff88c62fdd0', '0x7ff88c633090', '0x7ff88c6500b0', '0x7ff88c652810', '0x7ff88c658840', '0x7ff88c731c00', '0x7ff88c7a9e10', '0x7ff88c8ab420', '0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d80']

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C8A6710(__int64 a1, __int64 a2, unsigned int a3, char a4, char a5)
{
  HRESULT *v5; // rdi
  __int64 i; // rcx
  LPVOID *ppv; // rax
  unsigned __int8 *v9; // rax
  HRESULT Instance; // [rsp+40h] [rbp-308h] BYREF
  _QWORD v11[4]; // [rsp+58h] [rbp-2F0h] BYREF
  _QWORD v12[4]; // [rsp+78h] [rbp-2D0h] BYREF
  _QWORD v13[4]; // [rsp+98h] [rbp-2B0h] BYREF
  _QWORD v14[4]; // [rsp+B8h] [rbp-290h] BYREF
  _QWORD v15[3]; // [rsp+D8h] [rbp-270h] BYREF
  _DWORD v16[8]; // [rsp+F4h] [rbp-254h] BYREF
  _DWORD v17[9]; // [rsp+114h] [rbp-234h] BYREF
  _BYTE v18[44]; // [rsp+138h] [rbp-210h] BYREF
  unsigned int j; // [rsp+164h] [rbp-1E4h]
  unsigned __int8 v20; // [rsp+168h] [rbp-1E0h]
  unsigned __int8 v21; // [rsp+169h] [rbp-1DFh]
  unsigned __int8 v22; // [rsp+16Ah] [rbp-1DEh]
  unsigned __int8 v23; // [rsp+16Bh] [rbp-1DDh]
  _DWORD v24[20]; // [rsp+178h] [rbp-1D0h] BYREF
  _QWORD v25[6]; // [rsp+1C8h] [rbp-180h] BYREF
  _QWORD v26[4]; // [rsp+1F8h] [rbp-150h] BYREF
  _QWORD v27[3]; // [rsp+218h] [rbp-130h] BYREF
  _BYTE v28[8]; // [rsp+230h] [rbp-118h] BYREF
  __int64 v29; // [rsp+238h] [rbp-110h]
  __int64 v30; // [rsp+240h] [rbp-108h]
  __int64 v31; // [rsp+248h] [rbp-100h]
  void (__fastcall *v32)(_QWORD, _QWORD *); // [rsp+250h] [rbp-F8h]
  void (__fastcall *v33)(_QWORD, __int64, _QWORD); // [rsp+258h] [rbp-F0h]
  __int64 (__fastcall *v34)(_QWORD, _QWORD, _QWORD, __int64, _QWORD *); // [rsp+260h] [rbp-E8h]
  __int64 v35; // [rsp+268h] [rbp-E0h]
  void (__fastcall *v36)(_QWORD, _QWORD, _QWORD *); // [rsp+270h] [rbp-D8h]
  void (__fastcall *v37)(_QWORD, _QWORD *); // [rsp+278h] [rbp-D0h]
  void (__fastcall *v38)(_QWORD, _QWORD, void *, _QWORD, _QWORD, _QWORD, _DWORD); // [rsp+280h] [rbp-C8h]
  void (__fastcall *v39)(_QWORD, _DWORD *, _DWORD *); // [rsp+288h] [rbp-C0h]
  __int64 v40; // [rsp+290h] [rbp-B8h]
  __int64 v41; // [rsp+298h] [rbp-B0h]
  void (__fastcall *v42)(_QWORD, _QWORD, _QWORD, _QWORD, __int64); // [rsp+2A0h] [rbp-A8h]
  __int64 v43; // [rsp+2A8h] [rbp-A0h]
  unsigned int v44; // [rsp+2B0h] [rbp-98h]
  int v45; // [rsp+2B4h] [rbp-94h]
  unsigned __int8 v46; // [rsp+2B8h] [rbp-90h]
  unsigned __int8 v47; // [rsp+2B9h] [rbp-8Fh]
  unsigned __int8 v48; // [rsp+2BAh] [rbp-8Eh]
  BOOL v49; // [rsp+2BCh] [rbp-8Ch]
  BOOL v50; // [rsp+2C0h] [rbp-88h]
  int v51; // [rsp+2C4h] [rbp-84h]
  BOOL v52; // [rsp+2C8h] [rbp-80h]
  __int64 v53; // [rsp+2D0h] [rbp-78h]
  void (__fastcall *v54)(__int64, _DWORD *, _QWORD *, _QWORD *); // [rsp+2D8h] [rbp-70h]
  _QWORD *v55; // [rsp+2E0h] [rbp-68h]
  __int64 v56; // [rsp+2E8h] [rbp-60h]
  void (__fastcall *v57)(__int64, _QWORD, _QWORD, _QWORD, __int64, int, _DWORD); // [rsp+2F0h] [rbp-58h]
  int v58; // [rsp+2F8h] [rbp-50h]
  __int64 v59; // [rsp+300h] [rbp-48h]
  __int64 v60; // [rsp+308h] [rbp-40h]
  __int64 v61; // [rsp+310h] [rbp-38h]
  void (__fastcall *v62)(__int64, _QWORD, _QWORD, _QWORD *); // [rsp+318h] [rbp-30h]
  __int64 v63; // [rsp+320h] [rbp-28h]
  void (__fastcall *v64)(__int64, _QWORD); // [rsp+328h] [rbp-20h]
  bool v69; // [rsp+370h] [rbp+28h]

  v5 = &Instance;
  for ( i = 192; i != 0; --i )
    *v5++ = -858993460;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  if ( *(_QWORD *)(a1 + 24) == 0 || a2 == 0 || a3 == 0 )
    return 0;
  if ( byte_7FF88CE16584 == 0 )
  {
    CoInitializeEx(nullptr, 2u);
    byte_7FF88CE16584 = 1;
  }
  v11[0] = 0;
  ppv = (LPVOID *)sub_7FF88C8AB420(v11);
  Instance = CoCreateInstance(&rclsid, nullptr, 1u, &stru_7FF88CAFB4E8, ppv);
  if ( Instance >= 0 && v11[0] != 0 )
  {
    v12[0] = 0;
    v32 = *(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v11[0] + 112LL);
    v32(v11[0], v12);
    v33 = *(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)v12[0] + 128LL);
    v33(v12[0], a2, a3);
    v13[0] = 0;
    v34 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD *))(*(_QWORD *)v11[0] + 32LL);
    Instance = v34(v11[0], v12[0], 0, 1, v13);
    if ( Instance >= 0 && v13[0] != 0 )
    {
      v14[0] = 0;
      v36 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)v13[0] + 104LL);
      v36(v13[0], 0, v14);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13[0] + 16LL))(v13[0]);
      v15[0] = 0;
      v37 = *(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v11[0] + 80LL);
      v37(v11[0], v15);
      v38 = *(void (__fastcall **)(_QWORD, _QWORD, void *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v15[0] + 64LL);
      v38(v15[0], v14[0], &unk_7FF88CB2C5C0, 0, 0, 0, 0);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14[0] + 16LL))(v14[0]);
      v16[0] = 0;
      v17[0] = 0;
      v39 = *(void (__fastcall **)(_QWORD, _DWORD *, _DWORD *))(*(_QWORD *)v15[0] + 24LL);
      v39(v15[0], v16, v17);
      sub_7FF88C6500B0(v18, 32);
      v40 = sub_7FF88C62EF10(v28);
      v41 = (unsigned int)(4 * v17[0] * v16[0]);
      sub_7FF88C62FDD0(v18, v41, v40);
      v42 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v15[0] + 56LL);
      v43 = sub_7FF88C652810(v18);
      v44 = sub_7FF88C658840(v18);
      v45 = 4 * v16[0];
      v42(v15[0], 0, (unsigned int)(4 * v16[0]), v44, v43);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
      if ( a4 != 0 )
      {
        for ( j = 0; j < v17[0] * v16[0]; ++j )
        {
          v20 = *(_BYTE *)sub_7FF88C731C00(v18, 4 * j);
          v21 = *(_BYTE *)sub_7FF88C731C00(v18, 4 * j + 1);
          v22 = *(_BYTE *)sub_7FF88C731C00(v18, 4 * j + 2);
          if ( v21 <= (unsigned int)v20 )
            v46 = v20;
          else
            v46 = v21;
          if ( v22 <= (unsigned int)v46 )
          {
            if ( v21 <= (unsigned int)v20 )
              v48 = v20;
            else
              v48 = v21;
            v47 = v48;
          }
          else
          {
            v47 = v22;
          }
          v23 = v47;
          v9 = (unsigned __int8 *)sub_7FF88C731C00(v18, 4 * j + 3);
          *v9 = v23;
          if ( v23 != 0 )
          {
            *(_BYTE *)sub_7FF88C731C00(v18, 4 * j) = -1;
            *(_BYTE *)sub_7FF88C731C00(v18, 4 * j + 1) = -1;
            *(_BYTE *)sub_7FF88C731C00(v18, 4 * j + 2) = -1;
          }
        }
      }
      memset(v24, 0, 0x2Cu);
      v24[0] = v16[0];
      v24[1] = v17[0];
      v49 = a5 != 0 && *(_QWORD *)(a1 + 32) != 0;
      v69 = v49;
      v50 = !v49;
      v24[2] = v50;
      v24[3] = 1;
      v24[4] = 87;
      v24[5] = 1;
      v24[7] = 0;
      if ( v49 )
        v51 = 32;
      else
        v51 = 0;
      v24[8] = v51 | 8;
      v52 = v49;
      v24[10] = v52;
      memset(v25, 0, 0x10u);
      v25[0] = sub_7FF88C652810(v18);
      LODWORD(v25[1]) = 4 * v16[0];
      v26[0] = 0;
      v53 = *(_QWORD *)(a1 + 24);
      v54 = *(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _QWORD *))(**(_QWORD **)(a1 + 24) + 40LL);
      if ( v69 )
        v55 = nullptr;
      else
        v55 = v25;
      v54(v53, v24, v55, v26);
      if ( v26[0] != 0 )
      {
        if ( v69 )
        {
          v56 = *(_QWORD *)(a1 + 32);
          v57 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, int, _DWORD))(**(_QWORD **)(a1 + 32)
                                                                                             + 384LL);
          v58 = 4 * v16[0];
          v59 = sub_7FF88C652810(v18);
          v60 = v26[0];
          v57(v56, v26[0], 0, 0, v59, v58, 0);
        }
        v27[0] = 0;
        v61 = *(_QWORD *)(a1 + 24);
        v62 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 24) + 56LL);
        v62(v61, v26[0], 0, v27);
        if ( v27[0] != 0 && v69 )
        {
          v63 = *(_QWORD *)(a1 + 32);
          v64 = *(void (__fastcall **)(__int64, _QWORD))(**(_QWORD **)(a1 + 32) + 432LL);
          v64(v63, v27[0]);
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v26[0] + 16LL))(v26[0]);
        v30 = v27[0];
        sub_7FF88C633090(v18);
        return v30;
      }
      else
      {
        v29 = 0;
        sub_7FF88C633090(v18);
        return v29;
      }
    }
    else
    {
      v35 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      sub_7FF88C7A9E10(v35, "[Renderer] LoadTexture: Decoder FAILED (0x%08X)", Instance);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12[0] + 16LL))(v12[0]);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
      return 0;
    }
  }
  else
  {
    v31 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v31, "[Renderer] LoadTexture: WIC Factory FAILED (0x%08X)", Instance);
    return 0;
  }
}
