// Hidden C++ exception states: #wind=1
char __fastcall sub_7FF88C80AFC0(HWND a1, UINT a2, WPARAM a3, LPARAM a4, LRESULT *a5)
{
  HIMC *v5; // rdi
  __int64 i; // rcx
  char result; // al
  unsigned int *v8; // rax
  void *v9; // rax
  LONG CompositionStringW; // eax
  HIMC Context; // [rsp+20h] [rbp-B8h] BYREF
  unsigned int j; // [rsp+28h] [rbp-B0h]
  HIMC v13; // [rsp+30h] [rbp-A8h]
  DWORD dwBufLen; // [rsp+38h] [rbp-A0h]
  _BYTE v15[48]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE *v16; // [rsp+78h] [rbp-60h]
  unsigned __int16 *v17; // [rsp+80h] [rbp-58h]
  __int64 v18; // [rsp+88h] [rbp-50h]
  unsigned __int16 v19; // [rsp+90h] [rbp-48h]
  int v20; // [rsp+A0h] [rbp-38h] BYREF
  int v21; // [rsp+A4h] [rbp-34h] BYREF
  int v22; // [rsp+A8h] [rbp-30h] BYREF
  _BYTE v23[4]; // [rsp+ACh] [rbp-2Ch] BYREF
  UINT v24; // [rsp+B0h] [rbp-28h]
  __int64 v25; // [rsp+B8h] [rbp-20h]
  BOOL v26; // [rsp+C0h] [rbp-18h]

  v5 = &Context;
  for ( i = 44; i != 0; --i )
  {
    *(_DWORD *)v5 = -858993460;
    v5 = (HIMC *)((char *)v5 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0FF3);
  *a5 = 0;
  if ( a2 == (unsigned int)sub_7FF88C80B6A0() )
  {
    if ( a3 != 0 && byte_7FF88CE15893 != 0 )
    {
      Context = ImmGetContext(a1);
      if ( Context != nullptr )
      {
        ImmNotifyIME(Context, 0x15u, 4u, 0);
        ImmReleaseContext(a1, Context);
      }
    }
    sub_7FF88C80B8C0(a1);
    return 1;
  }
  if ( a2 == 8 || a2 == 28 && a3 == 0 )
  {
    sub_7FF88C80AA20();
    sub_7FF88C80B8C0(a1);
    return 0;
  }
  if ( a2 == 265 && a3 == 0xFFFF )
  {
    *a5 = 1;
    return 1;
  }
  if ( (unsigned __int8)sub_7FF88C80ABB0(0) == 0 )
    return 0;
  v24 = a2;
  if ( a2 > 0x281 )
  {
    if ( v24 != 642 && v24 != 643 )
    {
      if ( v24 == 646 )
        return 1;
      if ( v24 != 648 )
        return 0;
    }
LABEL_54:
    *a5 = DefWindowProcW(a1, a2, a3, a4);
    return 1;
  }
  if ( v24 == 641 )
    goto LABEL_54;
  v24 -= 81;
  switch ( v24 )
  {
    case 0u:
    case 0xAEu:
    case 0xBDu:
      goto LABEL_54;
    case 0xAFu:
    case 0xB0u:
    case 0xB3u:
    case 0xB4u:
      v26 = a3 != 115 || (GetKeyState(18) & 0x8000) == 0;
      result = v26;
      break;
    case 0xB1u:
    case 0xB5u:
      if ( a3 == 22 )
      {
        sub_7FF88C80BBD0(a1);
      }
      else
      {
        for ( j = 0; ; ++j )
        {
          v20 = 1024;
          v21 = 1;
          v22 = (unsigned __int16)a4;
          v8 = (unsigned int *)sub_7FF88C80C2F0(&v22, &v21, &v20);
          if ( j >= *v8 )
            break;
          sub_7FF88C80B720((unsigned __int16)a3);
        }
      }
      result = 1;
      break;
    case 0xB8u:
      if ( a3 <= 0x10FFFF && (unsigned __int8)sub_7FF88C80CB50((unsigned int)a3) != 0 )
      {
        if ( a3 >= 0x10000 )
        {
          sub_7FF88C80B720((unsigned __int16)(((a3 - 0x10000) >> 10) - 10240));
          sub_7FF88C80B720((unsigned __int16)((a3 & 0x3FF) - 9216));
        }
        else
        {
          sub_7FF88C80B720((unsigned __int16)a3);
        }
      }
      result = 1;
      break;
    case 0xBCu:
      sub_7FF88C80B8C0(a1);
      goto LABEL_54;
    case 0xBEu:
      if ( (a4 & 0x800) == 0 )
        goto LABEL_54;
      v13 = ImmGetContext(a1);
      if ( v13 != nullptr )
      {
        dwBufLen = ImmGetCompositionStringW(v13, 0x800u, nullptr, 0);
        if ( (int)dwBufLen > 0 && (int)dwBufLen <= 2048 && (int)dwBufLen % 2uLL == 0 )
        {
          sub_7FF88C80CFB0(v15, 32);
          v25 = sub_7FF88C5DFDD0(v23);
          sub_7FF88C80C620(v15, (int)dwBufLen / 2uLL, v25);
          v9 = (void *)sub_7FF88C80D080(v15);
          CompositionStringW = ImmGetCompositionStringW(v13, 0x800u, v9, dwBufLen);
          if ( CompositionStringW == dwBufLen )
          {
            v16 = v15;
            v17 = (unsigned __int16 *)sub_7FF88C80CF00(v15);
            v18 = sub_7FF88C80CF30(v16);
            while ( v17 != (unsigned __int16 *)v18 )
            {
              v19 = *v17;
              sub_7FF88C80B720(v19);
              ++v17;
            }
          }
          sub_7FF88C80C700(v15);
        }
        ImmReleaseContext(a1, v13);
      }
      result = 1;
      break;
    default:
      return 0;
  }
  return result;
}
