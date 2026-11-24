char __fastcall sub_7FF88C7D0AD0(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // rdi
  __int64 i; // rcx
  float *v5; // rax
  _QWORD *v6; // rax
  float *v7; // rax
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-188h] BYREF
  __int64 v11; // [rsp+28h] [rbp-180h]
  __int64 v12; // [rsp+38h] [rbp-170h] BYREF
  _QWORD v13[4]; // [rsp+58h] [rbp-150h] BYREF
  __int64 v14; // [rsp+78h] [rbp-130h]
  _OWORD v15[2]; // [rsp+88h] [rbp-120h] BYREF
  __int128 v16; // [rsp+A8h] [rbp-100h] BYREF
  __int128 v17; // [rsp+B8h] [rbp-F0h]
  __int128 v18; // [rsp+C8h] [rbp-E0h]
  float v19; // [rsp+D8h] [rbp-D0h]
  float v20; // [rsp+DCh] [rbp-CCh]
  float v21; // [rsp+E0h] [rbp-C8h]
  int v22; // [rsp+F0h] [rbp-B8h] BYREF
  int v23; // [rsp+F4h] [rbp-B4h] BYREF
  float v24; // [rsp+F8h] [rbp-B0h] BYREF
  float v25[2]; // [rsp+FCh] [rbp-ACh] BYREF
  _BYTE v26[8]; // [rsp+104h] [rbp-A4h] BYREF
  float v27[3]; // [rsp+10Ch] [rbp-9Ch] BYREF
  _BYTE v28[16]; // [rsp+118h] [rbp-90h] BYREF
  _BYTE v29[16]; // [rsp+128h] [rbp-80h] BYREF
  _BYTE v30[24]; // [rsp+138h] [rbp-70h] BYREF
  __int128 v31; // [rsp+150h] [rbp-58h] BYREF
  __int64 v32; // [rsp+160h] [rbp-48h]
  __int64 v33; // [rsp+168h] [rbp-40h]
  __int64 v34; // [rsp+170h] [rbp-38h]
  float v35; // [rsp+178h] [rbp-30h]
  float v36; // [rsp+17Ch] [rbp-2Ch]

  v3 = &v10;
  for ( i = 94; i != 0; --i )
  {
    *(_DWORD *)v3 = -858993460;
    v3 = (__int64 *)((char *)v3 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v10 = qword_7FF88CE0D2C0;
  v11 = sub_7FF88C7B3380();
  v12 = a2;
  if ( *(float *)&a2 == *(float *)&dword_7FF88CA69F60 )
  {
    v22 = dword_7FF88CA771F8;
    v23 = dword_7FF88CA771DC;
    v24 = *(float *)(v11 + 52) - *(float *)&dword_7FF88CACAD1C;
    LODWORD(v12) = *(_DWORD *)sub_7FF88C5D8D30(&v24, &v23, &v22);
  }
  if ( *((float *)&v12 + 1) == *(float *)&dword_7FF88CA69F60 )
    HIDWORD(v12) = dword_7FF88CA8F54C;
  v32 = v11 + 60;
  v5 = sub_7FF88C6306F0(v25, *(float *)&dword_7FF88CA771C0, 0.0);
  sub_7FF88C637480(v32, v26, v5);
  sub_7FF88C7F5BF0(v13, v6, &v12);
  v31 = *(_OWORD *)v13;
  sub_7FF88C7B1960(v11, &v31, 0);
  sub_7FF88C7B3670(v13);
  sub_7FF88C7B36C0(&v13[1]);
  sub_7FF88C7B3710(a1, a3 | 0x40006);
  v14 = sub_7FF88C7B3380();
  *(_QWORD *)(v14 + 88) = v11;
  v7 = sub_7FF88C6306F0(v27, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
  sub_7FF88C7F9AB0(v14 + 60, v7);
  LODWORD(v15[0]) = (int)*(float *)(v14 + 44);
  DWORD1(v15[0]) = (int)*(float *)(v14 + 48);
  DWORD2(v15[0]) = (int)(float)((float)(*(float *)(v14 + 44) + *(float *)(v14 + 52)) - *(float *)&dword_7FF88CA57BA4);
  HIDWORD(v15[0]) = (int)(float)(*(float *)(v14 + 48) + *(float *)(v14 + 56));
  if ( (*(_DWORD *)(v11 + 40) & 0x1040) == 0 )
  {
    v16 = *(_OWORD *)sub_7FF88C7D7660(v28, v11);
    v17 = *(_OWORD *)sub_7FF88C7D7800(v29, v15, &v16);
    v15[0] = v17;
  }
  v18 = *(_OWORD *)sub_7FF88C7D7930(v30, v15);
  v15[0] = v18;
  v33 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  sub_7FF88C8A3D90(v33, v15);
  v34 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  LOBYTE(v8) = 1;
  sub_7FF88C8A4380(v34, v8);
  *(_OWORD *)(v10 + 840) = v15[0];
  if ( *(float *)(v14 + 312) >= *(float *)&dword_7FF88CA69F60 && *(float *)(v14 + 80) > *(float *)&dword_7FF88CA69F60 )
  {
    v19 = *(float *)(v14 + 80) - *(float *)(v14 + 48);
    v20 = *(float *)(v14 + 56);
    if ( v19 > v20 )
    {
      v21 = v19 - v20;
      v35 = sub_7FF88C69F2B0((float)(v19 - v20) * *(float *)(v14 + 312));
      v36 = *(float *)(v14 + 64);
      *(float *)(v14 + 64) = v36 - v35;
    }
  }
  return 1;
}
