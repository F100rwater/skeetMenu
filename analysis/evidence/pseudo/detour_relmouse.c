// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C753990(__int64 a1, unsigned __int8 a2)
{
  char *v2; // rdi
  __int64 i; // rcx
  char v5; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v6[12]; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int8 v7; // [rsp+34h] [rbp-34h]
  __int64 (__fastcall *v8)(_QWORD, _QWORD); // [rsp+40h] [rbp-28h]
  BOOL v9; // [rsp+48h] [rbp-20h]
  bool v10; // [rsp+4Ch] [rbp-1Ch]

  v2 = &v5;
  for ( i = 16; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 += 4;
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEAF5E6);
  sub_7FF88C591870(v6, &unk_7FF88CC5CAE0);
  v7 = sub_7FF88C75C730(&unk_7FF88CBA5D7C, a2);
  if ( qword_7FF88CE0CE50 != nullptr )
  {
    v8 = qword_7FF88CE0CE50;
    qword_7FF88CE0CE50(a1, v7);
    v9 = v7 != 0;
    sub_7FF88C6A04F0(&unk_7FF88CBA5D78, v7 != 0);
    v10 = a2 != v7;
    sub_7FF88C602560(&unk_7FF88CE0CE73, v10);
  }
  return sub_7FF88C593280(v6);
}
