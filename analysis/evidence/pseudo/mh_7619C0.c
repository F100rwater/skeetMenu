__int64 sub_7FF88C7619C0()
{
  __int64 v0; // rcx
  unsigned int v2; // [rsp+20h] [rbp-18h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEAFCAD);
  sub_7FF88C7630B0(v0);
  if ( hHeap != nullptr )
  {
    v2 = sub_7FF88C762F30(0);
    if ( v2 == 0 )
    {
      sub_7FF88C761070();
      HeapFree(hHeap, 0, lpMem);
      HeapDestroy(hHeap);
      hHeap = nullptr;
      lpMem = nullptr;
      dword_7FF88CE56DD8 = 0;
      dword_7FF88CE56DDC = 0;
    }
  }
  else
  {
    v2 = 2;
  }
  sub_7FF88C763130();
  return v2;
}
