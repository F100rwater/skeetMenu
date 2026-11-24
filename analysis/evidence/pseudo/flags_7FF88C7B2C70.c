// sub_7FF88C7B2C70 @ 0x7ff88c7b2c70
// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_7FF88C7B2C70(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  __int64 i; // rcx
  __int64 v5; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v6; // [rsp+38h] [rbp-B0h] BYREF
  _BYTE v7[48]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v8; // [rsp+78h] [rbp-70h]
  void *v9; // [rsp+80h] [rbp-68h]
  char v10[8]; // [rsp+88h] [rbp-60h] BYREF
  __int64 v11; // [rsp+90h] [rbp-58h]
  char v12[8]; // [rsp+98h] [rbp-50h] BYREF
  __int64 v13; // [rsp+A0h] [rbp-48h]
  char v14[8]; // [rsp+A8h] [rbp-40h] BYREF
  __int64 v15; // [rsp+B0h] [rbp-38h]
  __int64 v16; // [rsp+B8h] [rbp-30h]
  __int64 v18; // [rsp+C8h] [rbp-20h]

  v2 = &v5;
  for ( i = 48; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 = (__int64 *)((char *)v2 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v5 = qword_7FF88CE0D2C0;
  v9 = operator new(0x148u);
  if ( v9 != nullptr )
    v16 = sub_7FF88C7F58D0(v9);
  else
    v16 = 0;
  v8 = v16;
  v6 = v16;
  *(_BYTE *)(v16 + 204) = 0;
  sub_7FF88C5E6EE0(v6, a1);
  v11 = *(_QWORD *)sub_7FF88C6306F0(v10);
  *(_QWORD *)(v6 + 44) = v11;
  *(_QWORD *)(v6 + 52) = a2;
  v13 = *(_QWORD *)sub_7FF88C6306F0(v12);
  *(_QWORD *)(v6 + 60) = v13;
  v15 = *(_QWORD *)sub_7FF88C6306F0(v14);
  *(_QWORD *)(v6 + 76) = v15;
  *(_DWORD *)(v6 + 312) = dword_7FF88CA69FAC;
  *(_BYTE *)(v6 + 200) = 0;
  *(_BYTE *)(v6 + 202) = 0;
  *(_BYTE *)(v6 + 201) = 0;
  *(_BYTE *)(v6 + 203) = 0;
  *(_QWORD *)(v6 + 88) = 0;
  sub_7FF88C80A090(v5 + 8, &v6);
  v18 = v5 + 40;
  sub_7FF88C591570(v7, a1);
  sub_7FF88C600CB0(v18, v7);
  sub_7FF88C592D60(v7);
  return v6;
}
