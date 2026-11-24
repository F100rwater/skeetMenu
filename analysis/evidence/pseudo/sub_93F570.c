bool sub_7FF88C93F570()
{
  char *v0; // rdi
  __int64 i; // rcx
  __int64 v3; // rax
  __int64 v4; // rdx
  char v5; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v6[20]; // [rsp+34h] [rbp-B4h] BYREF
  __int64 v7; // [rsp+48h] [rbp-A0h]
  __int64 v8; // [rsp+50h] [rbp-98h]
  __int64 v9; // [rsp+58h] [rbp-90h]
  HMODULE hModule; // [rsp+60h] [rbp-88h]
  __int64 (__fastcall *v11)(_QWORD, _QWORD); // [rsp+68h] [rbp-80h]
  int v12; // [rsp+70h] [rbp-78h]
  int v13; // [rsp+74h] [rbp-74h]
  FARPROC ProcAddress; // [rsp+80h] [rbp-68h]
  __int64 (__fastcall *v15)(_QWORD, _QWORD); // [rsp+88h] [rbp-60h]
  __int64 v16; // [rsp+90h] [rbp-58h]
  __int64 v17; // [rsp+98h] [rbp-50h]
  __int64 v18; // [rsp+A0h] [rbp-48h]
  __int64 v19; // [rsp+A8h] [rbp-40h]
  __int64 v20; // [rsp+B0h] [rbp-38h]
  __int64 v21; // [rsp+B8h] [rbp-30h]
  __int64 v22; // [rsp+C0h] [rbp-28h]
  __int64 v23; // [rsp+C8h] [rbp-20h]

  v0 = &v5;
  for ( i = 44; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB3570);
  if ( (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE35051, 2) != 0 )
    return true;
  memset(v6, 0, 1u);
  v7 = sub_7FF88C945270(v6, aClientDll_73, a488b3544896c24);
  qword_7FF88CE35030 = sub_7FF88C944960(v7, 3, 7);
  qword_7FF88CE35000 = sub_7FF88C945270(v6, aClientDll_74, a4c8bDc534881Ec_0);
  qword_7FF88CE35008 = sub_7FF88C945270(v6, aClientDll_75, a4883Ec58F3410f);
  qword_7FF88CE35010 = sub_7FF88C945270(v6, aClientDll_76, a48895c24574883_0);
  qword_7FF88CE35018 = sub_7FF88C945270(v6, aResourcesystem_3, a405355574881Ec);
  v8 = sub_7FF88C945270(v6, aFilesystemStdi_1, a00488907488d05);
  v3 = sub_7FF88C944960(v8, 7, 11);
  qword_7FF88CE35038 = sub_7FF88C944910(v3);
  v9 = sub_7FF88C945270(v6, aFilesystemStdi_2, a488d8f20FfFfFf);
  qword_7FF88CE35020 = sub_7FF88C944960(v9, 10, 14);
  hModule = GetModuleHandleW(aResourcesystem_4);
  if ( hModule != nullptr )
    ProcAddress = GetProcAddress(hModule, aCreateinterfac_6);
  else
    ProcAddress = nullptr;
  v11 = (__int64 (__fastcall *)(_QWORD, _QWORD))ProcAddress;
  if ( ProcAddress != nullptr )
  {
    v15 = v11;
    v16 = v11(aResourcesystem_5, 0);
  }
  else
  {
    v16 = 0;
  }
  qword_7FF88CE35048 = v16;
  if ( qword_7FF88CE35030 != 0
    && qword_7FF88CE35048 != 0
    && (unsigned __int8)sub_7FF88C944820(qword_7FF88CE35038) != 0
    && (unsigned __int8)sub_7FF88C944820(qword_7FF88CE35000) != 0
    && (unsigned __int8)sub_7FF88C944820(qword_7FF88CE35008) != 0
    && (unsigned __int8)sub_7FF88C944820(qword_7FF88CE35010) != 0
    && (unsigned __int8)sub_7FF88C944820(qword_7FF88CE35018) != 0
    && (unsigned __int8)sub_7FF88C944820(qword_7FF88CE35020) != 0 )
  {
    v12 = sub_7FF88C761A70(qword_7FF88CE35038, sub_7FF88C944EB0, &qword_7FF88CE35028);
    if ( v12 != 0 )
    {
      v21 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      sub_7FF88C7A9E10(v21, "[tracers] resource reader hook create=%d", v12);
      return false;
    }
    else
    {
      LOBYTE(v4) = 1;
      sub_7FF88C6025B0(&unk_7FF88CE35051, v4, 3);
      v13 = sub_7FF88C761F80(qword_7FF88CE35038);
      if ( v13 != 0 )
      {
        sub_7FF88C6025B0(&unk_7FF88CE35051, 0, 3);
        sub_7FF88C761E50(qword_7FF88CE35038);
      }
      v22 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      v23 = qword_7FF88CE35038;
      sub_7FF88C7A9E10(
        v22,
        "[tracers] native resource reader=%p enable=%d, particle bytes=%zu",
        (const void *)qword_7FF88CE35038,
        v13,
        0xDC9u);
      return v13 == 0;
    }
  }
  else
  {
    v17 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    v18 = qword_7FF88CE35030;
    v19 = qword_7FF88CE35038;
    v20 = qword_7FF88CE35048;
    sub_7FF88C7A9E10(
      v17,
      "[tracers] native imports unresolved; resource=%p read=%p manager=%p",
      (const void *)qword_7FF88CE35048,
      (const void *)qword_7FF88CE35038,
      (const void *)qword_7FF88CE35030);
    return false;
  }
}
