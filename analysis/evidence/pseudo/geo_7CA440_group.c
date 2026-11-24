__int64 __fastcall sub_7FF88C7CA440(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  __int64 i; // rcx
  __int64 v4; // rax
  _QWORD *v5; // rax
  int v6; // r8d
  int v7; // r9d
  __int64 *v8; // rax
  __int64 v10; // [rsp+50h] [rbp-128h] BYREF
  __int64 v11; // [rsp+58h] [rbp-120h]
  int v12; // [rsp+68h] [rbp-110h] BYREF
  __int128 v13; // [rsp+88h] [rbp-F0h] BYREF
  int v14; // [rsp+A4h] [rbp-D4h]
  _BYTE v15[8]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v16[8]; // [rsp+B8h] [rbp-C0h] BYREF
  _BYTE v17[8]; // [rsp+C0h] [rbp-B8h] BYREF
  _BYTE v18[8]; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+D0h] [rbp-A8h]
  __int64 v20; // [rsp+D8h] [rbp-A0h]
  __int64 v21; // [rsp+E0h] [rbp-98h]
  __int64 v22; // [rsp+E8h] [rbp-90h]
  __int128 v23; // [rsp+F0h] [rbp-88h] BYREF
  __int128 v24; // [rsp+100h] [rbp-78h] BYREF
  __int64 v25; // [rsp+110h] [rbp-68h]
  __int64 v26; // [rsp+118h] [rbp-60h]
  __int64 v27; // [rsp+120h] [rbp-58h]
  _QWORD *v28; // [rsp+128h] [rbp-50h]
  _QWORD *v29; // [rsp+130h] [rbp-48h]
  __int64 v30; // [rsp+138h] [rbp-40h]
  int v31; // [rsp+140h] [rbp-38h]
  __int64 v32; // [rsp+148h] [rbp-30h]

  v2 = &v10;
  for ( i = 70; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 = (__int64 *)((char *)v2 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v10 = qword_7FF88CE0D2C0;
  v11 = sub_7FF88C7B3380();
  v25 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v26 = qword_7FF88CE16360;
  sub_7FF88C8A2610(v25, &v12, qword_7FF88CE16360, a1);
  v27 = v11 + 60;
  sub_7FF88C6306F0(v16);
  v28 = (_QWORD *)sub_7FF88C637480(v27, v17, v4);
  sub_7FF88C6306F0(v15);
  v29 = v5;
  sub_7FF88C7F5BF0(&v13, v28, v5);
  v23 = v13;
  sub_7FF88C7D6710(v11, a1, &v23);
  v24 = v13;
  sub_7FF88C7B1960(v11, (__int64)&v24, 0x10000);
  v14 = 205;
  v30 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C6306F0(v18);
  v19 = *v8;
  v20 = v19;
  v21 = v19;
  v22 = v19;
  if ( a2 != 0 )
    v31 = ((unsigned __int8)*(_DWORD *)(v10 + 108) << 24) | 0xB6B665;
  else
    v31 = ((unsigned __int8)*(_DWORD *)(v10 + 108) << 24) | 0xCDCDCD;
  v32 = qword_7FF88CE16360;
  return sub_7FF88C8A0C90(v30, a1, v6, v7, 0, qword_7FF88CE16360, 0, v31, v22);
}
