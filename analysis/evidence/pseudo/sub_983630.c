// Hidden C++ exception states: #wind=1
_QWORD *sub_7FF88C983630()
{
  char *v0; // rdi
  __int64 i; // rcx
  _QWORD *result; // rax
  char v3; // [rsp+20h] [rbp-248h] BYREF
  _QWORD v4[40]; // [rsp+30h] [rbp-238h] BYREF
  _QWORD v5[2]; // [rsp+170h] [rbp-F8h] BYREF
  _QWORD *v6; // [rsp+180h] [rbp-E8h]
  _QWORD *v7; // [rsp+188h] [rbp-E0h]
  _QWORD *v8; // [rsp+190h] [rbp-D8h]
  _BYTE v9[40]; // [rsp+1A0h] [rbp-C8h] BYREF
  _BYTE *v10; // [rsp+1C8h] [rbp-A0h]
  _BYTE v11[40]; // [rsp+1D0h] [rbp-98h] BYREF
  _BYTE *v12; // [rsp+1F8h] [rbp-70h]
  __int64 v13; // [rsp+200h] [rbp-68h]
  __int64 v14; // [rsp+208h] [rbp-60h]
  __int64 v15; // [rsp+210h] [rbp-58h]
  __int64 v16; // [rsp+218h] [rbp-50h]
  __int64 v17; // [rsp+220h] [rbp-48h]
  __int64 v18; // [rsp+228h] [rbp-40h]
  __int64 v19; // [rsp+230h] [rbp-38h]
  __int64 v20; // [rsp+238h] [rbp-30h]
  __int64 v21; // [rsp+240h] [rbp-28h]
  __int64 v22; // [rsp+248h] [rbp-20h]

  v0 = &v3;
  for ( i = 144; i != 0; --i )
  {
    *(_DWORD *)v0 = -858993460;
    v0 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB474A);
  v4[0] = aClientDll_101;
  v4[1] = a488bC453574883;
  v4[2] = sub_7FF88C984190;
  v4[3] = &qword_7FF88CE56C58;
  v4[4] = aScope_1;
  v4[5] = aClientDll_102;
  v4[6] = a48895c24085748_3;
  v4[7] = sub_7FF88C984200;
  v4[8] = &qword_7FF88CE56C60;
  v4[9] = aCrosshair_0;
  v4[10] = aMaterialsystem_1;
  v4[11] = a48895c24084889_0;
  v4[12] = sub_7FF88C984270;
  v4[13] = &qword_7FF88CE56C68;
  v4[14] = aSkyboxfog;
  v4[15] = aClientDll_103;
  v4[16] = a40534883Ec488b_3;
  v4[17] = sub_7FF88C984600;
  v4[18] = &qword_7FF88CE56C70;
  v4[19] = aOverhead;
  v4[20] = aClientDll_104;
  v4[21] = a4c8bDc55535657;
  v4[22] = sub_7FF88C984660;
  v4[23] = &qword_7FF88CE56C78;
  v4[24] = aLegs_0;
  v4[25] = aClientDll_105;
  v4[26] = a44884c24205553;
  v4[27] = sub_7FF88C9846F0;
  v4[28] = &qword_7FF88CE56C80;
  v4[29] = aDecals_0;
  v4[30] = aClientDll_106;
  v4[31] = a48895424105557;
  v4[32] = sub_7FF88C984B30;
  v4[33] = &qword_7FF88CE56C88;
  v4[34] = aSmoke_5;
  v4[35] = aClientDll_107;
  v4[36] = a85D20f8848894c;
  v4[37] = sub_7FF88C984D60;
  v4[38] = &qword_7FF88CE56CA0;
  v4[39] = aFlash_3;
  v5[1] = v4;
  v6 = v4;
  v7 = v5;
  while ( 1 )
  {
    result = v7;
    if ( v6 == v7 )
      break;
    v8 = v6;
    v13 = v6[4];
    v14 = v6[3];
    v15 = v6[2];
    v16 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    v10 = v9;
    v17 = sub_7FF88C591570(v9, v8[1]);
    v18 = v17;
    v19 = v17;
    v12 = v11;
    v20 = sub_7FF88C591570(v11, *v8);
    v21 = v20;
    v22 = sub_7FF88C7AA3D0(v16, v20, v19);
    sub_7FF88C984A40(v22, v15, v14, v13);
    v6 += 5;
  }
  return result;
}
