__int64 sub_7FF88C8731E0()
{
  __int64 result; // rax

  _CheckForDebuggerJustMyCode(&unk_7FF88CEB144F);
  if ( dword_7FF88CC468B8 >= 0 && qword_7FF88CC468B0 != 0 && *(_QWORD *)(qword_7FF88CC468B0 + 88) != 0 )
    sub_7FF88C6C8EC0(*(_QWORD *)(qword_7FF88CC468B0 + 88) + 160LL);
  byte_7FF88CC46710 = 0;
  dword_7FF88CC468BC = -1;
  result = 0xFFFFFFFFLL;
  dword_7FF88CC468B8 = -1;
  if ( qword_7FF88CC468B0 != 0 )
  {
    result = qword_7FF88CC468B0;
    *(_BYTE *)(qword_7FF88CC468B0 + 200) = 0;
  }
  return result;
}
