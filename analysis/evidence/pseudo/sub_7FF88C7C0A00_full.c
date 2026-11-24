// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C7C0A00(int a1, int *a2, __int64 a3, float a4, int a5, __int64 a6, int a7)
{
  char v8; // [rsp+50h] [rbp-98h]
  int v9; // [rsp+54h] [rbp-94h]
  int i; // [rsp+58h] [rbp-90h]
  int v11; // [rsp+5Ch] [rbp-8Ch]
  int v12; // [rsp+64h] [rbp-84h] BYREF
  int v13; // [rsp+68h] [rbp-80h] BYREF
  _BYTE v14[8]; // [rsp+6Ch] [rbp-7Ch] BYREF
  _BYTE v15[8]; // [rsp+74h] [rbp-74h] BYREF
  _BYTE v16[8]; // [rsp+7Ch] [rbp-6Ch] BYREF
  _BYTE v17[8]; // [rsp+84h] [rbp-64h] BYREF
  _BYTE v18[8]; // [rsp+8Ch] [rbp-5Ch] BYREF
  unsigned __int8 v19; // [rsp+94h] [rbp-54h]
  int v20; // [rsp+98h] [rbp-50h]
  int v21; // [rsp+9Ch] [rbp-4Ch]
  __int64 v22; // [rsp+A0h] [rbp-48h]
  int v23; // [rsp+A8h] [rbp-40h]
  __int64 v24; // [rsp+B0h] [rbp-38h]
  bool v25; // [rsp+B8h] [rbp-30h]
  __int64 v26; // [rsp+C0h] [rbp-28h]
  int v27; // [rsp+C8h] [rbp-20h]
  float v28; // [rsp+CCh] [rbp-1Ch]
  int v29; // [rsp+D0h] [rbp-18h]
  int v30; // [rsp+D4h] [rbp-14h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  if ( (unsigned __int8)sub_7FF88C808D40(a3) != 0 )
  {
    sub_7FF88C5E5F00(a3);
    return 0;
  }
  else
  {
    v12 = sub_7FF88C80A4B0(a3) - 1;
    v13 = 0;
    *a2 = *(_DWORD *)sub_7FF88C5D8BA0(a2, &v13, &v12);
    v8 = 0;
    if ( a6 != 0 && *a2 < (int)sub_7FF88C80A470(a6) )
      v20 = *(_DWORD *)sub_7FF88C7F8D60(a6, *a2);
    else
      v20 = 0;
    v9 = v20;
    v21 = sub_7FF88C80A4B0(a3);
    v22 = *(_QWORD *)sub_7FF88C806E00(a3, *a2);
    if ( (unsigned __int8)sub_7FF88C7CD440(a1, v22, v21, 20, a7, a5, v9, dword_7FF88CA69F90, LODWORD(a4)) != 0 )
    {
      for ( i = 0; i < (int)sub_7FF88C80A4B0(a3); ++i )
      {
        if ( a6 != 0 && i < (int)sub_7FF88C80A470(a6) )
          v23 = *(_DWORD *)sub_7FF88C7F8D60(a6, i);
        else
          v23 = 0;
        v11 = v23;
        v24 = sub_7FF88C630740(v14);
        v25 = *a2 == i;
        v26 = *(_QWORD *)sub_7FF88C806E00(a3, i);
        if ( (unsigned __int8)sub_7FF88C7CC3F0(v26, v25, 0x4000, v24, v11) != 0 )
        {
          *a2 = i;
          v8 = 1;
          if ( (a7 & 0x40000000) != 0 )
            *(_BYTE *)(sub_7FF88C7B3380() + 200) = 0;
        }
      }
      if ( (a7 & 0x40000000) == 0 )
      {
        v27 = *(_DWORD *)(sub_7FF88C7B34D0(v15) + 4);
        v28 = *(float *)sub_7FF88C7B34D0(v16) - *(float *)&dword_7FF88CA69F94;
        v29 = *(_DWORD *)(sub_7FF88C7B3520(v17) + 4);
        v30 = *(_DWORD *)sub_7FF88C7B3520(v18);
        if ( (unsigned __int8)sub_7FF88C7AF0B0() != 0 && (unsigned __int8)sub_7FF88C7AF2B0(1) != 0 )
          *(_BYTE *)(sub_7FF88C7B3380() + 200) = 0;
      }
    }
    sub_7FF88C7D0150();
    v19 = v8;
    sub_7FF88C5E5F00(a3);
    return v19;
  }
}
