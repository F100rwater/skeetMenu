// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_7FF88C85B320(__int64 a1, __int64 a2)
{
  char *v2; // rdi
  __int64 i; // rcx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rax
  char v8; // [rsp+20h] [rbp-148h] BYREF
  _QWORD v9[13]; // [rsp+30h] [rbp-138h]
  _BYTE v10[48]; // [rsp+98h] [rbp-D0h] BYREF
  _BYTE v11[40]; // [rsp+C8h] [rbp-A0h] BYREF
  _BYTE v12[48]; // [rsp+F0h] [rbp-78h] BYREF
  int v13; // [rsp+120h] [rbp-48h]
  __int64 v14; // [rsp+128h] [rbp-40h]
  __int64 v15; // [rsp+130h] [rbp-38h]
  __int64 v16; // [rsp+138h] [rbp-30h]
  __int64 v17; // [rsp+140h] [rbp-28h]
  __int64 v18; // [rsp+148h] [rbp-20h]

  v2 = &v8;
  for ( i = 80; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 += 4;
  }
  v13 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0FF5);
  v9[0] = aRage_5;
  v9[1] = aAntiAim;
  v9[2] = aLegit_1;
  v9[3] = aVisuals_1;
  v9[4] = aMisc_1;
  v9[5] = aSkins_0;
  v9[6] = aPlayers;
  v9[7] = aConfig_0;
  v9[8] = aLua_10;
  sub_7FF88C591570(v10, *(_QWORD *)(a2 + 16));
  LOBYTE(v4) = 35;
  if ( sub_7FF88C5FF320(v10, v4, 0) == -1 )
  {
    v14 = sub_7FF88C59B9D0(v10);
  }
  else
  {
    LOBYTE(v5) = 35;
    v14 = sub_7FF88C5FF320(v10, v5, 0);
  }
  sub_7FF88C601590(v10, v14, 0);
  sub_7FF88C591570(v11, v9[*(int *)(a2 + 8)]);
  v15 = v6;
  v16 = v6;
  v17 = sub_7FF88C5CC2F0(v12, v6, asc_7FF88CADE0D4);
  v18 = v17;
  sub_7FF88C5CC290(a1, v17, v10);
  v13 |= 1u;
  sub_7FF88C592D60(v12);
  sub_7FF88C592D60(v11);
  sub_7FF88C592D60(v10);
  return a1;
}
