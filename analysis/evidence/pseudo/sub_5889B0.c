// Hidden C++ exception states: #wind=1
__int64 sub_7FF88C5889B0()
{
  char *v0; // rdi
  __int64 i; // rcx
  char v3; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v4[16]; // [rsp+38h] [rbp-E0h] BYREF
  HMODULE ModuleHandleA; // [rsp+48h] [rbp-D0h]
  const void *v6; // [rsp+50h] [rbp-C8h]
  unsigned __int64 v7; // [rsp+58h] [rbp-C0h]
  unsigned __int64 v8; // [rsp+60h] [rbp-B8h]
  unsigned __int64 v9; // [rsp+68h] [rbp-B0h]
  HMODULE v10; // [rsp+70h] [rbp-A8h]
  HMODULE v11; // [rsp+78h] [rbp-A0h]
  char *v12; // [rsp+80h] [rbp-98h]
  unsigned __int64 v13; // [rsp+88h] [rbp-90h]
  _BYTE Buf2[32]; // [rsp+94h] [rbp-84h] BYREF
  _BYTE v15[20]; // [rsp+B4h] [rbp-64h] BYREF
  __int64 v16; // [rsp+C8h] [rbp-50h]
  __int64 v17; // [rsp+D0h] [rbp-48h]
  __int64 v18; // [rsp+E0h] [rbp-38h]
  __int64 v19; // [rsp+E8h] [rbp-30h]
  __int64 v20; // [rsp+F0h] [rbp-28h]
  __int64 v21; // [rsp+F8h] [rbp-20h]
  __int64 v22; // [rsp+100h] [rbp-18h]

  v0 = &v3;
  for ( i = 56; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEAD1F6);
  sub_7FF88C591870(v4, &unk_7FF88CC5A240);
  if ( byte_7FF88CC5A238 == 0 )
  {
    ModuleHandleA = GetModuleHandleA(ModuleName);
    v6 = (const void *)sub_7FF88C589000(ModuleHandleA, a40534883Ec2048);
    v7 = sub_7FF88C589000(ModuleHandleA, a48833d0074488d);
    v8 = sub_7FF88C589000(ModuleHandleA, aB2014883C4205b);
    if ( v6 != nullptr
      && v7 != 0
      && v7 >= (unsigned __int64)v6
      && v7 - (unsigned __int64)v6 <= 0x80
      && v8 != 0
      && v8 >= (unsigned __int64)v6
      && v8 - (unsigned __int64)v6 <= 0x80 )
    {
      v9 = v7 + *(int *)(v7 + 3) + 8;
      v10 = ModuleHandleA;
      v11 = ModuleHandleA;
      v12 = (char *)ModuleHandleA + *((int *)ModuleHandleA + 15);
      if ( v9 >= (unsigned __int64)ModuleHandleA && v9 + 8 <= (unsigned __int64)v10 + *((unsigned int *)v12 + 20) )
      {
        v13 = v8 + *(int *)(v8 + 8) + 12;
        Buf2[0] = -125;
        Buf2[1] = -71;
        Buf2[2] = -88;
        Buf2[3] = 0;
        Buf2[4] = 0;
        Buf2[5] = 0;
        Buf2[6] = 2;
        v15[0] = 72;
        v15[1] = -115;
        v15[2] = -69;
        v15[3] = -104;
        v15[4] = 0;
        v15[5] = 0;
        v15[6] = 0;
        if ( v13 >= (unsigned __int64)v10
          && v13 + 56 <= (unsigned __int64)v10 + *((unsigned int *)v12 + 20)
          && memcmp((const void *)(v13 + 15), Buf2, 7u) == 0
          && memcmp((const void *)(v13 + 49), v15, 7u) == 0 )
        {
          qword_7FF88CC5A2B8 = v9;
          qword_7FF88CC5A290 = (__int64)v6;
          v16 = sub_7FF88C589000(ModuleHandleA, a40565741574883);
          byte_7FF88CC5A238 = 1;
          if ( (unsigned __int8)sub_7FF88C58A240(v16, sub_7FF88C589CA0, &qword_7FF88CC5A2A0) != 0 )
          {
            qword_7FF88CC5A2B0 = v16;
            v17 = sub_7FF88C589000(ModuleHandleA, a4885D20f84488b);
            if ( (unsigned __int8)sub_7FF88C58A240(v17, sub_7FF88C589F80, &qword_7FF88CC5A298) != 0 )
              qword_7FF88CC5A2A8 = v17;
            if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
            {
              v20 = sub_7FF88C593A30(&unk_7FF88CE0D220);
              v21 = qword_7FF88CC5A2B0;
              v22 = qword_7FF88CC5A2A8;
              sub_7FF88C7A9E10(
                v20,
                "[auto-accept] ready=%p reservation=%p popup=%p",
                v6,
                (const void *)qword_7FF88CC5A2A8,
                (const void *)qword_7FF88CC5A2B0);
            }
          }
          else
          {
            byte_7FF88CC5A238 = 0;
            if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
            {
              v19 = sub_7FF88C593A30(&unk_7FF88CE0D220);
              sub_7FF88C7A9E10(v19, aAutoAcceptPopu);
            }
          }
        }
      }
    }
    else if ( (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
    {
      v18 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      sub_7FF88C7A9E10(v18, aAutoAcceptNati);
    }
  }
  return sub_7FF88C593280(v4);
}
