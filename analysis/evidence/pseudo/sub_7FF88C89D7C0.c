// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C89D7C0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char *v4; // rdi
  __int64 i; // rcx
  char v7; // [rsp+20h] [rbp-138h] BYREF
  _QWORD v8[4]; // [rsp+28h] [rbp-130h] BYREF
  float v9[8]; // [rsp+48h] [rbp-110h] BYREF
  float v10[8]; // [rsp+68h] [rbp-F0h] BYREF
  float v11[4]; // [rsp+88h] [rbp-D0h] BYREF
  _BYTE v12[12]; // [rsp+98h] [rbp-C0h] BYREF
  _BYTE v13[12]; // [rsp+A4h] [rbp-B4h] BYREF
  _BYTE v14[12]; // [rsp+B0h] [rbp-A8h] BYREF
  _BYTE v15[12]; // [rsp+BCh] [rbp-9Ch] BYREF
  _BYTE v16[16]; // [rsp+C8h] [rbp-90h] BYREF
  _BYTE v17[32]; // [rsp+D8h] [rbp-80h] BYREF
  _BYTE v18[8]; // [rsp+F8h] [rbp-60h] BYREF
  _BYTE v19[16]; // [rsp+100h] [rbp-58h] BYREF
  __int128 v20; // [rsp+110h] [rbp-48h]
  __int128 v21; // [rsp+120h] [rbp-38h] BYREF
  __int64 v22; // [rsp+130h] [rbp-28h]
  int v26; // [rsp+178h] [rbp+20h] BYREF

  v26 = a4;
  v4 = &v7;
  for ( i = 74; i != 0; --i )
  {
    *(_DWORD *)v4 = -858993460;
    v4 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  v8[0] = a2;
  sub_7FF88C6306F0(v9, *(float *)&a2 + *(float *)&a3, *((float *)&a2 + 1));
  sub_7FF88C6306F0(v10, *(float *)&a2, *((float *)&a2 + 1) + *((float *)&a3 + 1));
  sub_7FF88C6306F0(v11, *(float *)&a2 + *(float *)&a3, *((float *)&a2 + 1) + *((float *)&a3 + 1));
  v22 = sub_7FF88C8B0DE0(v18);
  sub_7FF88C8AAC30(v12, v8, &v26);
  sub_7FF88C8AAC30(v13, v9, &v26);
  sub_7FF88C8AAC30(v14, v10, &v26);
  sub_7FF88C8AAC30(v15, v11, &v26);
  v20 = *(_OWORD *)sub_7FF88C8B0E70(v19, v12, v16);
  v21 = v20;
  sub_7FF88C8B10B0(v17, &v21, v22);
  sub_7FF88C8A75B0(a1, v17, 5);
  return sub_7FF88C8B2300(v17);
}
