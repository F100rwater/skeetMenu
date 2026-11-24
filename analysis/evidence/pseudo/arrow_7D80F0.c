__int64 __fastcall sub_7FF88C7D80F0(__int64 a1, int a2, unsigned int a3, int a4)
{
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // rax
  char v7; // [rsp+20h] [rbp-B8h]
  int v8; // [rsp+20h] [rbp-B8h]
  int v9; // [rsp+30h] [rbp-A8h]
  _BYTE v10[8]; // [rsp+34h] [rbp-A4h] BYREF
  _BYTE v11[8]; // [rsp+3Ch] [rbp-9Ch] BYREF
  _BYTE v12[8]; // [rsp+44h] [rbp-94h] BYREF
  _BYTE v13[12]; // [rsp+4Ch] [rbp-8Ch] BYREF
  __int64 v14; // [rsp+58h] [rbp-80h]
  __int64 v15; // [rsp+60h] [rbp-78h]
  __int64 v16; // [rsp+68h] [rbp-70h]
  __int64 v17; // [rsp+70h] [rbp-68h]
  _BYTE v18[8]; // [rsp+78h] [rbp-60h] BYREF
  _BYTE v19[8]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v20[8]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v21; // [rsp+90h] [rbp-48h]
  __int64 v22; // [rsp+98h] [rbp-40h]
  __int64 v23; // [rsp+A0h] [rbp-38h]
  __int64 v24; // [rsp+A8h] [rbp-30h]
  float v25; // [rsp+B0h] [rbp-28h]
  float v26; // [rsp+B4h] [rbp-24h]
  __int64 v27; // [rsp+B8h] [rbp-20h]
  __int64 v28; // [rsp+C0h] [rbp-18h]
  __int64 v29; // [rsp+E0h] [rbp+8h] BYREF
  int v30; // [rsp+E8h] [rbp+10h]
  unsigned int v31; // [rsp+F0h] [rbp+18h]
  int v32; // [rsp+F8h] [rbp+20h]

  v32 = a4;
  v31 = a3;
  v30 = a2;
  v29 = a1;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v25 = sub_7FF88C69F2B0();
  v26 = sub_7FF88C69F2B0();
  v29 = *(_QWORD *)sub_7FF88C6306F0(v10);
  v27 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v15 = *(_QWORD *)sub_7FF88C6306F0(v11);
  v17 = v15;
  v4 = sub_7FF88C6306F0(v12);
  v14 = *(_QWORD *)sub_7FF88C637420(&v29, v13, v4);
  v16 = v14;
  v7 = 0;
  result = sub_7FF88C89D7C0(v27, v14, v17, (unsigned __int8)v32 << 24, v7);
  v9 = 0;
  while ( v30 > 0 )
  {
    v28 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v22 = *(_QWORD *)sub_7FF88C6306F0(v18);
    v24 = v22;
    v6 = sub_7FF88C6306F0(v19);
    v21 = *(_QWORD *)sub_7FF88C637480(&v29, v20, v6);
    v23 = v21;
    LOBYTE(v8) = 0;
    sub_7FF88C89D7C0(v28, v21, v24, v31, v8);
    ++v9;
    result = (unsigned int)(v30 - 2);
    v30 -= 2;
  }
  return result;
}
