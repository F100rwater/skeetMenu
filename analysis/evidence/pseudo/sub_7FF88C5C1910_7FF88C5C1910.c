__int64 __fastcall sub_7FF88C5C1910(__int64 a1)
{
  _BYTE v2[40]; // [rsp+20h] [rbp-188h] BYREF
  _BYTE v3[40]; // [rsp+48h] [rbp-160h] BYREF
  _BYTE v4[40]; // [rsp+70h] [rbp-138h] BYREF
  _BYTE v5[40]; // [rsp+98h] [rbp-110h] BYREF
  _BYTE v6[40]; // [rsp+C0h] [rbp-E8h] BYREF
  _BYTE v7[40]; // [rsp+E8h] [rbp-C0h] BYREF
  _BYTE v8[40]; // [rsp+110h] [rbp-98h] BYREF
  _BYTE v9[40]; // [rsp+138h] [rbp-70h] BYREF
  __int64 v10; // [rsp+160h] [rbp-48h]
  __int64 v11; // [rsp+168h] [rbp-40h]
  __int64 v12; // [rsp+170h] [rbp-38h]
  __int64 v13; // [rsp+178h] [rbp-30h]
  __int64 v14; // [rsp+180h] [rbp-28h]
  __int64 v15; // [rsp+188h] [rbp-20h]
  __int64 v16; // [rsp+190h] [rbp-18h]
  __int64 v17; // [rsp+198h] [rbp-10h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEAD358);
  v10 = a1 + 80;
  sub_7FF88C591570(v2, aMenuPosX_1);
  sub_7FF88C5FEBF0(v10, v2);
  sub_7FF88C592D60(v2);
  v11 = a1 + 80;
  sub_7FF88C591570(v3, aMenuPosY_1);
  sub_7FF88C5FEBF0(v11, v3);
  sub_7FF88C592D60(v3);
  v12 = a1 + 80;
  sub_7FF88C591570(v4, aMenuScale_1);
  sub_7FF88C5FEBF0(v12, v4);
  sub_7FF88C592D60(v4);
  v13 = a1 + 80;
  sub_7FF88C591570(v5, aMenuSizeX_1);
  sub_7FF88C5FEBF0(v13, v5);
  sub_7FF88C592D60(v5);
  v14 = a1 + 80;
  sub_7FF88C591570(v6, aMenuSizeY_1);
  sub_7FF88C5FEBF0(v14, v6);
  sub_7FF88C592D60(v6);
  v15 = a1 + 240;
  sub_7FF88C591570(v7, aMenucolor_2);
  sub_7FF88C5FEBC0(v15, v7);
  sub_7FF88C592D60(v7);
  v16 = a1 + 240;
  sub_7FF88C591570(v8, aMiscConsoleMsg);
  sub_7FF88C5FEBC0(v16, v8);
  sub_7FF88C592D60(v8);
  v17 = a1 + 80;
  sub_7FF88C591570(v9, aMenuTabIconSiz);
  sub_7FF88C5FEBF0(v17, v9);
  return sub_7FF88C592D60(v9);
}
