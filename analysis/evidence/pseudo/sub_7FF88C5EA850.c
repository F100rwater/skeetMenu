// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C5EA850(__int64 a1)
{
  char *v1; // rdi
  __int64 i; // rcx
  char v4; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v5[48]; // [rsp+28h] [rbp-60h] BYREF
  HGLOBAL hMem; // [rsp+58h] [rbp-30h]
  LPVOID v7; // [rsp+60h] [rbp-28h]
  int v8; // [rsp+70h] [rbp-18h]

  v1 = &v4;
  for ( i = 24; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 += 4;
  }
  v8 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEAD33E);
  if ( OpenClipboard(nullptr) )
  {
    sub_7FF88C5915E0(v5);
    hMem = GetClipboardData(1u);
    if ( hMem != nullptr )
    {
      v7 = GlobalLock(hMem);
      if ( v7 != nullptr )
        sub_7FF88C5E6EE0(v5, v7);
      GlobalUnlock(hMem);
    }
    CloseClipboard();
    sub_7FF88C5914D0(a1, v5);
    v8 |= 1u;
    sub_7FF88C592D60(v5);
    return a1;
  }
  else
  {
    sub_7FF88C591570(a1, &byte_7FF88CA69396);
    v8 |= 1u;
    return a1;
  }
}
