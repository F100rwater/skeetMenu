// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_7FF88C5C1240(__int64 a1, unsigned int *a2)
{
  _BYTE v3[40]; // [rsp+20h] [rbp-238h] BYREF
  _BYTE v4[40]; // [rsp+48h] [rbp-210h] BYREF
  _BYTE v5[40]; // [rsp+70h] [rbp-1E8h] BYREF
  _BYTE v6[40]; // [rsp+98h] [rbp-1C0h] BYREF
  _BYTE v7[40]; // [rsp+C0h] [rbp-198h] BYREF
  _BYTE v8[40]; // [rsp+E8h] [rbp-170h] BYREF
  _BYTE v9[40]; // [rsp+110h] [rbp-148h] BYREF
  _BYTE v10[40]; // [rsp+138h] [rbp-120h] BYREF
  _BYTE v11[40]; // [rsp+160h] [rbp-F8h] BYREF
  int v12; // [rsp+188h] [rbp-D0h]
  __int64 v13; // [rsp+190h] [rbp-C8h]
  __int64 v14; // [rsp+198h] [rbp-C0h]
  __int64 v15; // [rsp+1A0h] [rbp-B8h]
  __int64 v16; // [rsp+1A8h] [rbp-B0h]
  __int64 v17; // [rsp+1B0h] [rbp-A8h]
  __int64 v18; // [rsp+1B8h] [rbp-A0h]
  __int64 v19; // [rsp+1C0h] [rbp-98h]
  __int64 v20; // [rsp+1C8h] [rbp-90h]
  __int64 v21; // [rsp+1D0h] [rbp-88h]
  __int64 v22; // [rsp+1D8h] [rbp-80h]
  __int64 v23; // [rsp+1E0h] [rbp-78h]
  __int64 v24; // [rsp+1E8h] [rbp-70h]
  __int64 v25; // [rsp+1F0h] [rbp-68h]
  __int64 v26; // [rsp+1F8h] [rbp-60h]
  __int64 v27; // [rsp+200h] [rbp-58h]
  __int64 v28; // [rsp+208h] [rbp-50h]
  __int64 v29; // [rsp+210h] [rbp-48h]
  __int64 v30; // [rsp+218h] [rbp-40h]
  __int64 v31; // [rsp+220h] [rbp-38h]
  __int64 v32; // [rsp+228h] [rbp-30h]
  __int64 v33; // [rsp+230h] [rbp-28h]
  __int64 v34; // [rsp+238h] [rbp-20h]
  __int64 v35; // [rsp+240h] [rbp-18h]
  __int64 v36; // [rsp+248h] [rbp-10h]

  v12 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEAD358);
  v13 = sub_7FF88C602830(v11, a2[3]);
  v14 = v13;
  v15 = v13;
  v16 = sub_7FF88C602830(v8, a2[2]);
  v17 = v16;
  v18 = v16;
  v19 = sub_7FF88C602830(v5, a2[1]);
  v20 = v19;
  v21 = v19;
  v22 = sub_7FF88C602830(v3, *a2);
  v23 = v22;
  v24 = sub_7FF88C5CC2F0(v4, v22, asc_7FF88CA5893C);
  v25 = v24;
  v26 = v24;
  v27 = sub_7FF88C5CC1D0(v6, v24, v21);
  v28 = v27;
  v29 = sub_7FF88C5CC2F0(v7, v27, asc_7FF88CA58938);
  v30 = v29;
  v31 = v29;
  v32 = sub_7FF88C5CC1D0(v9, v29, v18);
  v33 = v32;
  v34 = sub_7FF88C5CC2F0(v10, v32, asc_7FF88CA58934);
  v35 = v34;
  v36 = v34;
  sub_7FF88C5CC1D0(a1, v34, v15);
  v12 |= 1u;
  sub_7FF88C592D60(v10);
  sub_7FF88C592D60(v9);
  sub_7FF88C592D60(v7);
  sub_7FF88C592D60(v6);
  sub_7FF88C592D60(v4);
  sub_7FF88C592D60(v3);
  sub_7FF88C592D60(v5);
  sub_7FF88C592D60(v8);
  sub_7FF88C592D60(v11);
  return a1;
}
