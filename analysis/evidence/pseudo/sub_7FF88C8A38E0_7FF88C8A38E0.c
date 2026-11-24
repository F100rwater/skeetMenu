// address: 0x7ff88c8a38e0
// name: sub_7FF88C8A38E0
// callers: ['0x7ff88c7b32ec', '0x7ff88c7d726b', '0x7ff88c7d72f7', '0x7ff88c7d7354', '0x7ff88c7d73b2', '0x7ff88c80dd97', '0x7ff88c868955', '0x7ff88c872604', '0x7ff88c87264a', '0x7ff88cf3c818']
// callees: ['0x7ff88c6306f0', '0x7ff88c637420', '0x7ff88c637480', '0x7ff88c665300', '0x7ff88c8b2f80', '0x7ff88c8b6440', '0x7ff88c9867b0']

__int64 __fastcall sub_7FF88C8A38E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  double v5; // [rsp+28h] [rbp-90h]
  double v6; // [rsp+30h] [rbp-88h]
  double v7; // [rsp+38h] [rbp-80h]
  double v8; // [rsp+40h] [rbp-78h]
  double v9; // [rsp+48h] [rbp-70h]
  double v10; // [rsp+50h] [rbp-68h]
  double v11; // [rsp+58h] [rbp-60h]
  double v12; // [rsp+60h] [rbp-58h]
  _BYTE v13[8]; // [rsp+88h] [rbp-30h] BYREF
  _BYTE v14[8]; // [rsp+90h] [rbp-28h] BYREF
  __int64 v15; // [rsp+98h] [rbp-20h]
  __int64 v16; // [rsp+A0h] [rbp-18h]
  int v17; // [rsp+A8h] [rbp-10h]
  __int64 v20; // [rsp+D0h] [rbp+18h] BYREF

  v20 = a3;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  if ( *(_BYTE *)(a1 + 212) != 0 )
  {
    v5 = *(float *)&v20 * *(double *)&qword_7FF88CABB4F0 / *(float *)a1 - *(double *)&qword_7FF88CA8FC28;
    v6 = *(double *)&qword_7FF88CA8FC28 - *((float *)&v20 + 1) * *(double *)&qword_7FF88CABB4F0 / *(float *)(a1 + 4);
    v7 = *(float *)(a1 + 348) - v5 * *(float *)(a1 + 360);
    v8 = *(float *)(a1 + 364) - v5 * *(float *)(a1 + 376);
    v9 = *(float *)(a1 + 352) - v6 * *(float *)(a1 + 360);
    v10 = *(float *)(a1 + 368) - v6 * *(float *)(a1 + 376);
    v11 = v5 * *(float *)(a1 + 408) - *(float *)(a1 + 396);
    v12 = v6 * *(float *)(a1 + 408) - *(float *)(a1 + 400);
    if ( *(double *)&qword_7FF88CAFB520 <= sub_7FF88C8B6440()
      && *(double *)&qword_7FF88CAFB528 < *(float *)(a1 + 360) * ((v11 * v10 - v8 * v12) / (v7 * v10 - v8 * v9))
                                        + *(float *)(a1 + 376) * ((v7 * v12 - v9 * v11) / (v7 * v10 - v8 * v9))
                                        + *(float *)(a1 + 408)
      && (unsigned __int8)sub_7FF88C665300() != 0 )
    {
      sub_7FF88C665300();
    }
    sub_7FF88C6306F0(a2);
    return a2;
  }
  else
  {
    v15 = a1 + 204;
    v16 = sub_7FF88C637420(&v20, v13, a1 + 204);
    v17 = *(_DWORD *)(a1 + 200);
    v4 = sub_7FF88C8B2F80(v16, v14);
    sub_7FF88C637480(v15, a2, v4);
    return a2;
  }
}
