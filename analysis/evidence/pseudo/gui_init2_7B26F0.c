void *__fastcall sub_7FF88C7B26F0(__int64 a1)
{
  _BYTE v2[8]; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v3[8]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v4[8]; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v5[24]; // [rsp+40h] [rbp-18h] BYREF

  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 96) = 0;
  *(_BYTE *)(a1 + 97) = 0;
  *(_QWORD *)(a1 + 100) = *(_QWORD *)sub_7FF88C6306F0(v2);
  *(_DWORD *)(a1 + 108) = 255;
  *(_DWORD *)(a1 + 116) = dword_7FF88CA57BA4;
  *(_DWORD *)(a1 + 120) = 255;
  *(_DWORD *)(a1 + 660) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 636) = *(_QWORD *)sub_7FF88C6306F0(v3);
  *(_QWORD *)(a1 + 652) = *(_QWORD *)sub_7FF88C6306F0(v4);
  *(_QWORD *)(a1 + 644) = *(_QWORD *)sub_7FF88C6306F0(v5);
  *(_BYTE *)(a1 + 664) = 0;
  *(_DWORD *)(a1 + 668) = 0;
  *(_DWORD *)(a1 + 836) = dword_7FF88CA57BA4;
  sub_7FF88C75E5E0(a1 + 8);
  sub_7FF88C5FC6F0(a1 + 40);
  memset((void *)(a1 + 124), 0, 0x100u);
  return memset((void *)(a1 + 380), 0, 0x100u);
}
