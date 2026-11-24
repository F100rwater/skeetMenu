// Hidden C++ exception states: #wind=12
char __fastcall sub_7FF88C7C8CD0(__int64 a1, unsigned int *a2, __int64 a3, float a4)
{
  __int64 *v4; // rdi
  __int64 i; // rcx
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  float *v10; // rax
  float *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // [rsp+50h] [rbp-408h] BYREF
  __int64 v17; // [rsp+58h] [rbp-400h]
  _BYTE v18[48]; // [rsp+68h] [rbp-3F0h] BYREF
  _BYTE v19[40]; // [rsp+98h] [rbp-3C0h] BYREF
  _BYTE v20[40]; // [rsp+C0h] [rbp-398h] BYREF
  _BYTE v21[40]; // [rsp+E8h] [rbp-370h] BYREF
  _BYTE v22[40]; // [rsp+110h] [rbp-348h] BYREF
  _BYTE v23[40]; // [rsp+138h] [rbp-320h] BYREF
  char v24; // [rsp+160h] [rbp-2F8h]
  __int64 v25; // [rsp+168h] [rbp-2F0h]
  int v26; // [rsp+170h] [rbp-2E8h]
  unsigned int v27; // [rsp+174h] [rbp-2E4h]
  char *v28; // [rsp+178h] [rbp-2E0h]
  float v29[8]; // [rsp+188h] [rbp-2D0h] BYREF
  __int128 v30; // [rsp+1A8h] [rbp-2B0h] BYREF
  char v31; // [rsp+1D4h] [rbp-284h] BYREF
  _BYTE v32[16]; // [rsp+1F4h] [rbp-264h] BYREF
  char v33; // [rsp+204h] [rbp-254h]
  int j; // [rsp+208h] [rbp-250h]
  int v35; // [rsp+20Ch] [rbp-24Ch]
  int v36; // [rsp+210h] [rbp-248h]
  float v37; // [rsp+214h] [rbp-244h]
  float v38; // [rsp+218h] [rbp-240h]
  __int128 v39; // [rsp+228h] [rbp-230h]
  float v40; // [rsp+244h] [rbp-214h]
  float v41; // [rsp+248h] [rbp-210h]
  _BYTE v42[64]; // [rsp+258h] [rbp-200h] BYREF
  _QWORD v43[3]; // [rsp+298h] [rbp-1C0h] BYREF
  __int128 v44; // [rsp+2B0h] [rbp-1A8h]
  float v45; // [rsp+2C0h] [rbp-198h] BYREF
  __int64 v46; // [rsp+2C8h] [rbp-190h]
  __int64 v47; // [rsp+2D0h] [rbp-188h]
  float v48; // [rsp+2D8h] [rbp-180h] BYREF
  __int64 v49; // [rsp+2E0h] [rbp-178h]
  _BYTE v50[16]; // [rsp+2E8h] [rbp-170h] BYREF
  float v51; // [rsp+2F8h] [rbp-160h] BYREF
  float v52; // [rsp+2FCh] [rbp-15Ch] BYREF
  float v53; // [rsp+300h] [rbp-158h] BYREF
  float v54; // [rsp+304h] [rbp-154h] BYREF
  float v55; // [rsp+308h] [rbp-150h] BYREF
  float v56; // [rsp+30Ch] [rbp-14Ch] BYREF
  float v57; // [rsp+310h] [rbp-148h] BYREF
  float v58; // [rsp+314h] [rbp-144h] BYREF
  float v59; // [rsp+318h] [rbp-140h] BYREF
  float v60; // [rsp+320h] [rbp-138h] BYREF
  _BYTE v61[24]; // [rsp+328h] [rbp-130h] BYREF
  char v62; // [rsp+340h] [rbp-118h]
  __int128 v63; // [rsp+350h] [rbp-108h] BYREF
  __int64 v64; // [rsp+360h] [rbp-F8h]
  __int64 v65; // [rsp+368h] [rbp-F0h]
  __int64 v66; // [rsp+370h] [rbp-E8h]
  __int64 v67; // [rsp+378h] [rbp-E0h]
  __int64 v68; // [rsp+380h] [rbp-D8h]
  __int64 v69; // [rsp+388h] [rbp-D0h]
  __int64 v70; // [rsp+390h] [rbp-C8h]
  __int64 v71; // [rsp+398h] [rbp-C0h]
  __int64 v72; // [rsp+3A0h] [rbp-B8h]
  __int64 v73; // [rsp+3A8h] [rbp-B0h]
  __int64 v74; // [rsp+3B0h] [rbp-A8h]
  __int64 v75; // [rsp+3B8h] [rbp-A0h]
  __int64 v76; // [rsp+3C0h] [rbp-98h]
  __int64 v77; // [rsp+3C8h] [rbp-90h]
  __int64 v78; // [rsp+3D0h] [rbp-88h]
  __int64 v79; // [rsp+3D8h] [rbp-80h]
  __int64 v80; // [rsp+3E0h] [rbp-78h]
  int v81; // [rsp+3E8h] [rbp-70h]
  int v82; // [rsp+3ECh] [rbp-6Ch]
  int v83; // [rsp+3F0h] [rbp-68h]
  int v84; // [rsp+3F4h] [rbp-64h]
  __int64 v85; // [rsp+3F8h] [rbp-60h]
  int v86; // [rsp+400h] [rbp-58h]
  __int64 v87; // [rsp+408h] [rbp-50h]
  __int64 v88; // [rsp+410h] [rbp-48h]
  __int64 v89; // [rsp+418h] [rbp-40h]
  BOOL v91; // [rsp+428h] [rbp-30h]
  __int64 v94; // [rsp+470h] [rbp+18h] BYREF
  float v95; // [rsp+478h] [rbp+20h]

  v95 = a4;
  v94 = a3;
  v4 = &v16;
  for ( i = 254; i != 0; --i )
  {
    *(_DWORD *)v4 = -858993460;
    v4 = (__int64 *)((char *)v4 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v16 = qword_7FF88CE0D2C0;
  v17 = sub_7FF88C7B3380();
  if ( a2 == nullptr || v94 == 0 || v17 == 0 )
    return 0;
  v64 = sub_7FF88C6592B0(v23, a2);
  v65 = v64;
  v66 = v64;
  v67 = sub_7FF88C7D6320(v20, a1);
  v68 = v67;
  v69 = v67;
  v70 = sub_7FF88C5CC350(v19, v17, asc_7FF88CABD1AC);
  v71 = v70;
  v72 = v70;
  v73 = sub_7FF88C5CC1D0(v21, v70, v69);
  v74 = v73;
  v75 = sub_7FF88C5CC2F0(v22, v73, asc_7FF88CABD1A8);
  v76 = v75;
  v77 = v75;
  sub_7FF88C5CC1D0(v18, v75, v66);
  sub_7FF88C592D60(v22);
  sub_7FF88C592D60(v21);
  sub_7FF88C592D60(v19);
  sub_7FF88C592D60(v20);
  sub_7FF88C592D60(v23);
  v24 = sub_7FF88C58B5D0(&unk_7FF88CE0D380, v18);
  if ( qword_7FF88CE16390 != 0 )
    v78 = qword_7FF88CE16390;
  else
    v78 = qword_7FF88CE16388;
  v25 = v78;
  v26 = 166;
  v27 = *a2;
  if ( v27 >= 0xA6 )
    v27 = 0;
  v28 = off_7FF88CC460A0[v27];
  v79 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C8A2610(v79, v29, v25, v28);
  sub_7FF88C7F5C40((unsigned int)&v30, v7, v8, v9, LODWORD(v29[1]));
  v31 = 0;
  v32[0] = 0;
  v44 = v30;
  v80 = sub_7FF88C59A420(v18);
  v63 = v44;
  v33 = sub_7FF88C7AF320(v17, v80, (unsigned int)&v63, (unsigned int)&v31, (__int64)v32, 8);
  if ( v33 != 0 )
    sub_7FF88C6C4AA0(&unk_7FF88CE0D380, v18);
  if ( v24 != 0 && *(float *)(v16 + 116) == *(float *)&dword_7FF88CA57BA4 && *(_DWORD *)(v16 + 832) == 0 )
  {
    if ( (unsigned __int8)sub_7FF88C7AF200(1) == 0 || v31 != 0 )
    {
      for ( j = 1; j < 166; ++j )
      {
        if ( (unsigned __int8)sub_7FF88C7AF200((unsigned int)j) != 0 )
        {
          if ( j == 27 )
            v81 = 0;
          else
            v81 = j;
          *a2 = v81;
          sub_7FF88C6C8EC0(&unk_7FF88CE0D380);
          break;
        }
      }
    }
    else
    {
      sub_7FF88C6C8EC0(&unk_7FF88CE0D380);
    }
  }
  v24 = sub_7FF88C58B5D0(&unk_7FF88CE0D380, v18);
  if ( v24 != 0 )
  {
    v82 = 255;
  }
  else
  {
    if ( v31 != 0 )
      v83 = 130;
    else
      v83 = 100;
    v82 = v83;
  }
  v35 = (int)(float)((float)v82 * (float)((float)*(int *)(v16 + 108) / *(float *)&dword_7FF88CA771FC));
  if ( v24 != 0 )
    v84 = ((unsigned __int8)v35 << 24) | 0xFF0000;
  else
    v84 = ((unsigned __int8)v35 << 24) | 0xFFFFFF;
  v36 = v84;
  v37 = *(float *)&v30 + v29[0];
  v38 = *((float *)&v30 + 1) + *(float *)&dword_7FF88CA57BA4;
  if ( v25 == qword_7FF88CE16390 && *(_BYTE *)(v25 + 46) == 0 )
  {
    v85 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v46 = *(_QWORD *)sub_7FF88C6306F0(&v45, 0.0, 0.0);
    v47 = v46;
    if ( v35 >= 128 )
      v86 = 128;
    else
      v86 = v35;
    sub_7FF88C8A0C90(
      v85,
      v28,
      v37 + *(float *)&dword_7FF88CA57BA4,
      v38 + *(float *)&dword_7FF88CA57BA4,
      2,
      v25,
      0,
      ((unsigned __int8)v86 << 24) | 0x10101,
      *(float *)&v47);
  }
  v87 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v49 = *(_QWORD *)sub_7FF88C6306F0(&v48, 0.0, 0.0);
  sub_7FF88C8A0C90(v87, v28, v37, v38, 2, v25, 0, v36, *(float *)&v49);
  v39 = *(_OWORD *)sub_7FF88C7D6FB0(v50);
  v51 = (float)(DWORD2(v39) - 101);
  v52 = (float)(v39 + 1);
  v88 = sub_7FF88C62B030(&v52, &v51);
  v53 = (float)(v39 + 1);
  v54 = *(float *)&v30 - *(float *)&dword_7FF88CACAD24;
  v40 = *(float *)sub_7FF88C5D8D30(&v54, &v53, v88);
  v55 = (float)(HIDWORD(v39) - 83);
  v56 = (float)(DWORD1(v39) + 1);
  v89 = sub_7FF88C62B030(&v56, &v55);
  v57 = (float)(DWORD1(v39) + 1);
  v58 = *((float *)&v30 + 1) - X;
  v41 = *(float *)sub_7FF88C5D8D30(&v58, &v57, v89);
  v10 = sub_7FF88C6306F0(&v59, v40, v41);
  sub_7FF88C7B3670(v10);
  v11 = sub_7FF88C6306F0(&v60, *(float *)&dword_7FF88CA69FA0, *(float *)&dword_7FF88CACAD0C);
  sub_7FF88C7B36C0(v11);
  sub_7FF88C5CC350(v42, v18, aStyles);
  v12 = sub_7FF88C59A420(v42);
  sub_7FF88C7B3710(v12, 1048646);
  v43[0] = sub_7FF88C7B3380();
  v13 = v17;
  *(_QWORD *)(v43[0] + 88LL) = v17;
  *(_DWORD *)(v43[0] + 312LL) = 0;
  *(_DWORD *)(v43[0] + 320LL) = dword_7FF88CA771BC;
  if ( *(_BYTE *)(v43[0] + 204LL) == 0 )
  {
    sub_7FF88C80A090(v17 + 128, (__int64)v43);
    *(_BYTE *)(v43[0] + 204LL) = 1;
  }
  if ( v31 != 0 && (unsigned __int8)sub_7FF88C7AF2B0(2) != 0 )
  {
    v91 = *(_BYTE *)(v43[0] + 200LL) == 0;
    *(_BYTE *)(v43[0] + 200LL) = v91;
    sub_7FF88C6C8EC0(&unk_7FF88CE0D380);
  }
  if ( *(_BYTE *)(v43[0] + 200LL) != 0
    && (unsigned __int8)sub_7FF88C7AF200(1) != 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0
    && (unsigned __int8)sub_7FF88C7AF0B0() == 0 )
  {
    *(_BYTE *)(v43[0] + 200LL) = 0;
  }
  if ( *(_BYTE *)(sub_7FF88C6689B0(v13) + 20) != 0
    || *(_BYTE *)(sub_7FF88C6689B0(v14) + 40) != 0
    || *(int *)(v16 + 832) > 0
    || *(float *)&dword_7FF88CA57BA4 > *(float *)(v16 + 116) )
  {
    *(_BYTE *)(v43[0] + 200LL) = 0;
  }
  sub_7FF88C7B33C0(v17);
  if ( *(_BYTE *)(v43[0] + 200LL) != 0 )
  {
    v15 = sub_7FF88C7DA1B0(v61, v43, &v94, v16);
    sub_7FF88C7F17B0(&unk_7FF88CE0D3A8, v15);
  }
  v62 = 1;
  sub_7FF88C592D60(v42);
  sub_7FF88C592D60(v18);
  return v62;
}
