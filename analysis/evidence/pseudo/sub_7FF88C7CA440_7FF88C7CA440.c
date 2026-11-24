__int64 __fastcall sub_7FF88C7CA440(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  __int64 i; // rcx
  float *v4; // rax
  __int64 v5; // rax
  int v6; // r8d
  int v7; // r9d
  __int64 v9; // [rsp+50h] [rbp-128h] BYREF
  __int64 v10; // [rsp+58h] [rbp-120h]
  float v11[8]; // [rsp+68h] [rbp-110h] BYREF
  __int128 v12; // [rsp+88h] [rbp-F0h] BYREF
  int v13; // [rsp+A4h] [rbp-D4h]
  float v14; // [rsp+B0h] [rbp-C8h] BYREF
  float v15; // [rsp+B8h] [rbp-C0h] BYREF
  _BYTE v16[8]; // [rsp+C0h] [rbp-B8h] BYREF
  float v17; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+D0h] [rbp-A8h]
  __int64 v19; // [rsp+D8h] [rbp-A0h]
  __int64 v20; // [rsp+E0h] [rbp-98h]
  __int64 v21; // [rsp+E8h] [rbp-90h]
  __int128 v22; // [rsp+F0h] [rbp-88h] BYREF
  __int128 v23; // [rsp+100h] [rbp-78h] BYREF
  __int64 v24; // [rsp+110h] [rbp-68h]
  __int64 v25; // [rsp+118h] [rbp-60h]
  __int64 v26; // [rsp+120h] [rbp-58h]
  __int64 v27; // [rsp+128h] [rbp-50h]
  float *v28; // [rsp+130h] [rbp-48h]
  __int64 v29; // [rsp+138h] [rbp-40h]
  int v30; // [rsp+140h] [rbp-38h]
  __int64 v31; // [rsp+148h] [rbp-30h]

  v2 = &v9;
  for ( i = 70; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 = (__int64 *)((char *)v2 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v9 = qword_7FF88CE0D2C0;
  v10 = sub_7FF88C7B3380();
  v24 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v25 = qword_7FF88CE16360;
  sub_7FF88C8A2610(v24, v11, qword_7FF88CE16360, a1);
  v26 = v10 + 60;
  v4 = sub_7FF88C6306F0(&v15, *(float *)&dword_7FF88CA771C0, *(float *)&dword_7FF88CACAD8C);
  sub_7FF88C637480(v26, v16, v4);
  v27 = v5;
  v28 = sub_7FF88C6306F0(&v14, v11[0], v11[1]);
  sub_7FF88C7F5BF0(&v12, v27, v28);
  v22 = v12;
  sub_7FF88C7D6710(v10, a1, &v22);
  v23 = v12;
  sub_7FF88C7B1960(v10, &v23, 0x10000);
  v13 = 205;
  v29 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  v18 = *(_QWORD *)sub_7FF88C6306F0(&v17, 0.0, 0.0);
  v19 = v18;
  v20 = v18;
  v21 = v18;
  if ( a2 != 0 )
    v30 = ((unsigned __int8)*(_DWORD *)(v9 + 108) << 24) | 0xB6B665;
  else
    v30 = ((unsigned __int8)*(_DWORD *)(v9 + 108) << 24) | 0xCDCDCD;
  v31 = qword_7FF88CE16360;
  return sub_7FF88C8A0C90(v29, a1, v6, v7, 0, qword_7FF88CE16360, 0, v30, v21);
}
