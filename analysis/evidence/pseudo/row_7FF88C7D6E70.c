// sub_7FF88C7D6E70 @ 0x7ff88c7d6e70
_DWORD *__fastcall sub_7FF88C7D6E70(_DWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // [rsp+20h] [rbp-48h]
  float *v4; // [rsp+38h] [rbp-30h]

  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v3 = qword_7FF88CE0D2C0;
  if ( (unsigned __int8)sub_7FF88C808CE0(qword_7FF88CE0D2C0 + 8) != 0 )
  {
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 9999;
    a1[3] = 9999;
  }
  else
  {
    v2 = sub_7FF88C75E530(v3 + 8, 0);
    v4 = *(float **)v2;
    *a1 = (int)(float)(*(float *)(*(_QWORD *)v2 + 44LL) + *(float *)&dword_7FF88CACAD14);
    a1[1] = (int)(float)(v4[12] + *(float *)&dword_7FF88CACACAC);
    a1[2] = (int)(float)((float)(v4[11] + v4[13]) - *(float *)&dword_7FF88CA771A8);
    a1[3] = (int)(float)((float)(v4[12] + v4[14]) - *(float *)&dword_7FF88CA771A8);
  }
  return a1;
}
