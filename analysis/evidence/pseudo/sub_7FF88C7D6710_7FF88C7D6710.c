int __fastcall sub_7FF88C7D6710(__int64 a1, __int64 a2, __int64 a3)
{
  _OWORD *TickCount64; // rax
  float *v4; // rax
  float v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+24h] [rbp-24h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF
  float v9; // [rsp+2Ch] [rbp-1Ch]

  LODWORD(TickCount64) = _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  if ( a1 != 0 )
  {
    LODWORD(TickCount64) = (unsigned __int8)sub_7FF88C5FE420(&unk_7FF88CE0D2D0);
    if ( (_BYTE)TickCount64 == 0 )
    {
      TickCount64 = (_OWORD *)GetTickCount64();
      if ( (unsigned __int64)TickCount64 < qword_7FF88CE0D348 )
      {
        LODWORD(TickCount64) = (unsigned __int8)sub_7FF88C6BBB70(a1, &unk_7FF88CE0D2D0);
        if ( (_BYTE)TickCount64 == 0 )
        {
          LODWORD(TickCount64) = *(_DWORD *)(a1 + 40) & 0x20;
          if ( (_DWORD)TickCount64 != 0 )
          {
            LODWORD(TickCount64) = *(_DWORD *)(a1 + 40) & 0x40040;
            if ( (_DWORD)TickCount64 == 0 )
            {
              if ( dword_7FF88CE0D350 != dword_7FF88CE0D3E8 )
              {
                dword_7FF88CE0D350 = dword_7FF88CE0D3E8;
                byte_7FF88CE0D375 = 0;
                byte_7FF88CE0D374 = 0;
                v7 = 0;
                v9 = (float)(*(float *)(a1 + 80) - *(float *)(a1 + 48)) - *(float *)(a1 + 56);
                v4 = (float *)sub_7FF88C62B030(&v7, a1 + 312);
                v6 = sub_7FF88C69F2B0(v9 * *v4);
                v8 = 0;
                dword_7FF88CE0D378 = *(_DWORD *)sub_7FF88C62B030(&v8, &v6);
              }
              if ( (unsigned __int8)sub_7FF88C7D65C0(a2, &unk_7FF88CE0D2F8) != 0
                && (byte_7FF88CE0D374 == 0
                 || (float)(*(float *)(a3 + 8) * *(float *)(a3 + 12)) > (float)(*(float *)&dword_7FF88CE0D35C
                                                                              * *(float *)&dword_7FF88CE0D360)) )
              {
                unk_7FF88CE0D354 = *(_OWORD *)a3;
                byte_7FF88CE0D374 = 1;
              }
              LODWORD(TickCount64) = (unsigned __int8)sub_7FF88C7D65C0(a2, &unk_7FF88CE0D320);
              if ( (_BYTE)TickCount64 != 0 )
              {
                TickCount64 = &xmmword_7FF88CE0D364;
                xmmword_7FF88CE0D364 = *(_OWORD *)a3;
                byte_7FF88CE0D375 = 1;
              }
            }
          }
        }
      }
    }
  }
  return (int)TickCount64;
}
