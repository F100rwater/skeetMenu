char __fastcall sub_7FF88C7D8630(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v5; // [rsp+38h] [rbp-60h]
  __int64 v6; // [rsp+40h] [rbp-58h]
  int v7; // [rsp+48h] [rbp-50h] BYREF
  int v8; // [rsp+4Ch] [rbp-4Ch] BYREF
  float v9; // [rsp+50h] [rbp-48h] BYREF
  float v10; // [rsp+58h] [rbp-40h] BYREF
  __int64 v11; // [rsp+68h] [rbp-30h]
  __int64 v12; // [rsp+70h] [rbp-28h]
  __int64 v13; // [rsp+78h] [rbp-20h]
  __int64 v14; // [rsp+80h] [rbp-18h]
  float v15; // [rsp+88h] [rbp-10h]
  float v16; // [rsp+8Ch] [rbp-Ch]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  if ( (unsigned __int8)sub_7FF88C5CC0C0(a1, aJ) != 0 )
    return 0;
  sub_7FF88C895A90();
  v7 = (int)sub_7FF88C651670();
  v8 = 1;
  v5 = *(_DWORD *)sub_7FF88C62AF70(&v8, &v7);
  v6 = sub_7FF88C78F940(aSvgVersion11Xm, 5408, v5, 4);
  if ( v6 == 0 )
    return 0;
  v14 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v11 = *(_QWORD *)sub_7FF88C6306F0(&v9, *(float *)&dword_7FF88CACACB0, *(float *)&dword_7FF88CA771C0);
  v13 = v11;
  v15 = sub_7FF88C6583F0();
  v16 = sub_7FF88C6583F0();
  v12 = *(_QWORD *)sub_7FF88C6306F0(&v10, v16, v15);
  sub_7FF88C8A5660(v14, v6, v12, v13, a4);
  return 1;
}
