float *__fastcall sub_7FF88C7F5690(float *a1, float a2, float a3)
{
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EC9);
  *a1 = (float)(a2 - X) * *(float *)&dword_7FF88CACAC68;
  a1[1] = (float)((float)(a2 - *a1) - X) / *(float *)&dword_7FF88CACAC7C;
  a1[2] = a3;
  return a1;
}
