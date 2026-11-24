// sub_7FF88C8A2AF0 @ 0x7ff88c8a2af0
__int64 __fastcall sub_7FF88C8A2AF0(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  float *v4; // rdi
  __int64 i; // rcx
  __int128 v6; // xmm0
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  float v15; // xmm0_4
  float v16; // xmm0_4
  float v17; // xmm0_4
  int v18; // edx
  int v19; // r8d
  int v20; // r9d
  float v22; // [rsp+90h] [rbp-1F8h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-1E8h]
  __int128 v24; // [rsp+B0h] [rbp-1D8h]
  __int128 v25; // [rsp+C0h] [rbp-1C8h]
  __int128 v26; // [rsp+D0h] [rbp-1B8h]
  _BYTE v27[48]; // [rsp+E8h] [rbp-1A0h] BYREF
  _BYTE v28[48]; // [rsp+118h] [rbp-170h] BYREF
  _BYTE v29[40]; // [rsp+148h] [rbp-140h] BYREF
  __int128 v30; // [rsp+170h] [rbp-118h]
  __int128 v31; // [rsp+180h] [rbp-108h]
  __int128 v32; // [rsp+190h] [rbp-F8h]
  __int128 v33; // [rsp+1A0h] [rbp-E8h]
  __int128 v34; // [rsp+1B0h] [rbp-D8h]
  float *v35; // [rsp+1C8h] [rbp-C0h] BYREF
  _BYTE v36[12]; // [rsp+1E8h] [rbp-A0h] BYREF
  float v37; // [rsp+1F4h] [rbp-94h]
  float v38; // [rsp+1F8h] [rbp-90h]
  float v39; // [rsp+1FCh] [rbp-8Ch]
  _QWORD v40[9]; // [rsp+208h] [rbp-80h] BYREF
  float v41; // [rsp+250h] [rbp-38h]
  float v42; // [rsp+254h] [rbp-34h]
  float v43; // [rsp+258h] [rbp-30h]
  float v44; // [rsp+25Ch] [rbp-2Ch]
  float v45; // [rsp+260h] [rbp-28h]
  float v46; // [rsp+264h] [rbp-24h]

  v4 = &v22;
  for ( i = 122; i != 0; --i )
    *v4++ = -107374176.0;
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB18E3);
  *(_BYTE *)(a1 + 212) = 0;
  v40[8] = a1 + 214;
  if ( (unsigned __int8)sub_7FF88C75EAA0(a1 + 214, 0, 4) != 0 )
    *(_BYTE *)(a1 + 215) = 0;
  if ( a2 != 0
    && (unsigned __int8)sub_7FF88C8B2C80(a1 + 213) != 0
    && *(_QWORD *)(a1 + 144) != 0
    && *(float *)&a4 > *(float *)&dword_7FF88CA69F60
    && *((float *)&a4 + 1) > *(float *)&dword_7FF88CA69F60
    && (*(_BYTE *)(a1 + 215) != 0 || (unsigned __int8)sub_7FF88C8A8CC0(a1, a3, a4) != 0) )
  {
    v22 = *(float *)(a1 + 200) / *(float *)(a1 + 344);
    *(double *)&v6 = sub_7FF88C8B3090(a1 + 300);
    v24 = v6;
    *(double *)&v7 = sub_7FF88C8B3710();
    v23 = v7;
    *(double *)&v8 = sub_7FF88C8B3090(a1 + 312);
    v26 = v8;
    *(double *)&v9 = sub_7FF88C8B3710();
    v25 = v9;
    sub_7FF88C8B3150(v27);
    sub_7FF88C8B3150(v28);
    *(double *)&v10 = sub_7FF88C8B3710();
    v32 = v10;
    *(double *)&v11 = sub_7FF88C8B3710();
    v31 = v11;
    *(double *)&v12 = sub_7FF88C8B3680();
    v33 = v12;
    *(double *)&v13 = sub_7FF88C8B3090(a1 + 288);
    v30 = v13;
    *(double *)&v14 = sub_7FF88C8B37D0();
    v34 = v14;
    sub_7FF88C8B3150(v29);
    v35 = (float *)(a1 + 224);
    sub_7FF88C8AA500(v36, &v35);
    v37 = sub_7FF88C8AA460(v36, 12, v27);
    v38 = sub_7FF88C8AA460(v36, 12, v28);
    v15 = sub_7FF88C8AA460(v36, 12, v29);
    v39 = v15 + v35[15];
    v41 = sub_7FF88C8AA460(v36, 0, v27);
    v42 = sub_7FF88C8AA460(v36, 4, v27);
    v43 = sub_7FF88C8AA460(v36, 0, v28);
    v44 = sub_7FF88C8AA460(v36, 4, v28);
    v16 = sub_7FF88C8AA460(v36, 0, v29);
    v45 = v16 + v35[3];
    v17 = sub_7FF88C8AA460(v36, 4, v29);
    v46 = v17 + v35[7];
    sub_7FF88C8B18D0(
      (unsigned int)v40,
      v18,
      v19,
      v20,
      LODWORD(v37),
      LODWORD(v43),
      LODWORD(v44),
      *(float *)&dword_7FF88CA69F70 * v38,
      LODWORD(v38),
      0,
      0,
      dword_7FF88CA69F70,
      0,
      LODWORD(v45),
      LODWORD(v46),
      *(float *)&dword_7FF88CA69F70 * v39,
      LODWORD(v39));
    qmemcpy((void *)(a1 + 348), v40, 64);
    *(_BYTE *)(a1 + 212) = 1;
  }
  sub_7FF88C8A85F0(a1);
  return sub_7FF88C8A8A00(a1);
}
