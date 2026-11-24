// sub_7FF88C8A27B0 @ 0x7ff88c8a27b0
__int64 __fastcall sub_7FF88C8A27B0(__int64 a1, float a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB18E3);
  if ( a2 <= *(float *)&dword_7FF88CA69F60 )
    a2 = *(float *)&dword_7FF88CA57BA4;
  if ( a2 != *(float *)(a1 + 200) || (_BYTE)(result = (unsigned __int8)sub_7FF88C8B2980(&v6, a1 + 204)) == 0 )
  {
    *(float *)(a1 + 200) = a2;
    *(_QWORD *)(a1 + 204) = v6;
    return sub_7FF88C8A85F0(a1);
  }
  return result;
}
