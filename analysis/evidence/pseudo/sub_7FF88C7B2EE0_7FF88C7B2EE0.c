// address: 0x7ff88c7b2ee0
// name: sub_7FF88C7B2EE0
// callers: ['0x7ff88c80dc7e', '0x7ff88cf31964']
// callees: ['0x7ff88c6306f0', '0x7ff88c6358e0', '0x7ff88c635dc0', '0x7ff88c6689b0', '0x7ff88c6c90e0', '0x7ff88c80aa20', '0x7ff88c80abb0', '0x7ff88c816170', '0x7ff88c816200', '0x7ff88c8a38e0', '0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d80']

__int64 __fastcall sub_7FF88C7B2EE0(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 i; // rcx
  const CHAR *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  _QWORD *v6; // rax
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-E8h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-E0h]
  struct tagPOINT Point; // [rsp+38h] [rbp-D0h] BYREF
  struct tagRECT Rect; // [rsp+58h] [rbp-B0h] BYREF
  bool v12; // [rsp+74h] [rbp-94h]
  int vKey; // [rsp+78h] [rbp-90h]
  float x; // [rsp+7Ch] [rbp-8Ch]
  float y; // [rsp+80h] [rbp-88h]
  float v16; // [rsp+84h] [rbp-84h]
  float v17; // [rsp+88h] [rbp-80h]
  float v18; // [rsp+8Ch] [rbp-7Ch]
  float v19; // [rsp+90h] [rbp-78h]
  float v20; // [rsp+94h] [rbp-74h]
  float v21; // [rsp+98h] [rbp-70h]
  _BYTE v22[8]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v23; // [rsp+B0h] [rbp-58h]
  _BYTE v24[8]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-48h]
  __int64 v26; // [rsp+C8h] [rbp-40h] BYREF
  BOOL v27; // [rsp+D0h] [rbp-38h]
  int AsyncKeyState; // [rsp+D4h] [rbp-34h]
  bool v29; // [rsp+D8h] [rbp-30h]
  __int64 v30; // [rsp+E0h] [rbp-28h]
  __int64 *v31; // [rsp+E8h] [rbp-20h]

  v1 = &v8;
  for ( i = 56; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 = (__int64 *)((char *)v1 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v8 = qword_7FF88CE0D2C0;
  ++dword_7FF88CE0D3E8;
  v3 = (const CHAR *)sub_7FF88C6C90E0(a1);
  hWnd = FindWindowA(nullptr, v3);
  GetCursorPos(&Point);
  Rect.left = 0;
  Rect.top = 0;
  Rect.right = 0;
  Rect.bottom = 0;
  if ( hWnd != nullptr )
  {
    GetClientRect(hWnd, &Rect);
    ScreenToClient(hWnd, &Point);
  }
  v27 = GetForegroundWindow() == hWnd && (v4 = sub_7FF88C6689B0(), (unsigned __int8)sub_7FF88C816170(v4) != 0);
  v12 = v27;
  if ( !v27 )
    sub_7FF88C80AA20();
  *(_BYTE *)(v8 + 664) = sub_7FF88C80ABB0(0);
  for ( vKey = 0; vKey < 256; ++vKey )
  {
    *(_BYTE *)(v8 + vKey + 380) = *(_BYTE *)(v8 + vKey + 124);
    if ( v12 )
      AsyncKeyState = GetAsyncKeyState(vKey);
    else
      AsyncKeyState = 0;
    v29 = AsyncKeyState != 0;
    *(_BYTE *)(v8 + vKey + 124) = AsyncKeyState != 0;
  }
  if ( *(_BYTE *)(v8 + 125) == 0 )
    byte_7FF88CE0D2C8 = 0;
  *(_QWORD *)(v8 + 644) = *(_QWORD *)(v8 + 636);
  x = (float)Point.x;
  y = (float)Point.y;
  if ( hWnd != nullptr && Rect.right - Rect.left > 0 && Rect.bottom - Rect.top > 0 )
  {
    v16 = (float)(Rect.right - Rect.left);
    v17 = (float)(Rect.bottom - Rect.top);
    v18 = *(float *)sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v19 = *(float *)(sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8) + 4);
    v20 = v18 / v16;
    v21 = v19 / v17;
    x = x * (float)(v18 / v16);
    y = y * (float)(v19 / v17);
  }
  v5 = sub_7FF88C6689B0();
  if ( (unsigned __int8)sub_7FF88C816200(v5) != 0 && (unsigned __int8)sub_7FF88C6358E0(&unk_7FF88CE164C8) != 0 )
  {
    x = *(float *)sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8) * *(float *)&dword_7FF88CA69F70;
    y = *(float *)(sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8) + 4) * *(float *)&dword_7FF88CA69F70;
  }
  v6 = (_QWORD *)sub_7FF88C6306F0(v22);
  *(_QWORD *)(v8 + 652) = *v6;
  if ( (unsigned __int8)sub_7FF88C6358E0(&unk_7FF88CE164C8) != 0 )
  {
    v30 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v25 = *(_QWORD *)(v8 + 652);
    v31 = (__int64 *)sub_7FF88C8A38E0(v30, v24, v25);
  }
  else
  {
    v26 = *(_QWORD *)(v8 + 652);
    v31 = &v26;
  }
  v23 = v31;
  result = *v31;
  *(_QWORD *)(v8 + 636) = *v31;
  return result;
}
