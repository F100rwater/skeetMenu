// address: 0x7ff88c75c800
// name: sub_7FF88C75C800
// callers: ['0x7ff88c756cb3', '0x7ff88cf2e7e4']
// callees: ['0x7ff88c9867b0']

__int64 __fastcall sub_7FF88C75C800(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int i; // [rsp+30h] [rbp-98h]
  unsigned int j; // [rsp+34h] [rbp-94h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEAF5E8);
  (*(void (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a2 + 360LL))(a2, *a1, a1 + 2);
  (*(void (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a2 + 352LL))(a2, a1[1], a1 + 66);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 344LL))(a2, *((_QWORD *)a1 + 81));
  (*(void (__fastcall **)(__int64, _QWORD, unsigned int *, _QWORD))(*(_QWORD *)a2 + 280LL))(
    a2,
    *((_QWORD *)a1 + 82),
    a1 + 166,
    a1[170]);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 288LL))(a2, *((_QWORD *)a1 + 86), a1[171]);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)a2 + 64LL))(a2, 0, 1, a1 + 174);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)a2 + 80LL))(a2, 0, 1, a1 + 176);
  (*(void (__fastcall **)(__int64, _QWORD, unsigned int *, _QWORD))(*(_QWORD *)a2 + 72LL))(
    a2,
    *((_QWORD *)a1 + 89),
    a1 + 184,
    a1[182]);
  (*(void (__fastcall **)(__int64, _QWORD, unsigned int *, _QWORD))(*(_QWORD *)a2 + 88LL))(
    a2,
    *((_QWORD *)a1 + 90),
    a1 + 696,
    a1[183]);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, 0, 1, a1 + 1214);
  (*(void (__fastcall **)(__int64, __int64, __int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, 1, 1, a1 + 1216);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 192LL))(a2, a1[1208]);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 152LL))(
    a2,
    *((_QWORD *)a1 + 605),
    a1[1221],
    a1[1218]);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)a2 + 144LL))(
    a2,
    0,
    1,
    a1 + 1212,
    a1 + 1219,
    a1 + 1220);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, *((_QWORD *)a1 + 611));
  (*(void (__fastcall **)(__int64, __int64, unsigned int *, _QWORD))(*(_QWORD *)a2 + 264LL))(
    a2,
    1,
    a1 + 1224,
    *((_QWORD *)a1 + 613));
  if ( *((_QWORD *)a1 + 81) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 81) + 16LL))(*((_QWORD *)a1 + 81));
  if ( *((_QWORD *)a1 + 82) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 82) + 16LL))(*((_QWORD *)a1 + 82));
  if ( *((_QWORD *)a1 + 86) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 86) + 16LL))(*((_QWORD *)a1 + 86));
  if ( *((_QWORD *)a1 + 87) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 87) + 16LL))(*((_QWORD *)a1 + 87));
  if ( *((_QWORD *)a1 + 88) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 88) + 16LL))(*((_QWORD *)a1 + 88));
  if ( *((_QWORD *)a1 + 89) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 89) + 16LL))(*((_QWORD *)a1 + 89));
  if ( *((_QWORD *)a1 + 90) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 90) + 16LL))(*((_QWORD *)a1 + 90));
  for ( i = 0; i < a1[182]; ++i )
  {
    if ( *(_QWORD *)&a1[2 * i + 184] != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&a1[2 * i + 184] + 16LL))(*(_QWORD *)&a1[2 * i + 184]);
  }
  for ( j = 0; j < a1[183]; ++j )
  {
    if ( *(_QWORD *)&a1[2 * j + 696] != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&a1[2 * j + 696] + 16LL))(*(_QWORD *)&a1[2 * j + 696]);
  }
  if ( *((_QWORD *)a1 + 605) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 605) + 16LL))(*((_QWORD *)a1 + 605));
  if ( *((_QWORD *)a1 + 606) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 606) + 16LL))(*((_QWORD *)a1 + 606));
  if ( *((_QWORD *)a1 + 607) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 607) + 16LL))(*((_QWORD *)a1 + 607));
  if ( *((_QWORD *)a1 + 608) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 608) + 16LL))(*((_QWORD *)a1 + 608));
  if ( *((_QWORD *)a1 + 611) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 611) + 16LL))(*((_QWORD *)a1 + 611));
  if ( *((_QWORD *)a1 + 612) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 612) + 16LL))(*((_QWORD *)a1 + 612));
  result = (__int64)a1;
  if ( *((_QWORD *)a1 + 613) != 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 613) + 16LL))(*((_QWORD *)a1 + 613));
  return result;
}
