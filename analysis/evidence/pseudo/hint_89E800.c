// Hidden C++ exception states: #wind=3
DWORD __fastcall sub_7FF88C89E800(__int64 a1, __int64 a2, float a3, int a4, int a5, char a6)
{
  int *v6; // rdi
  __int64 i; // rcx
  DWORD result; // eax
  int v9; // [rsp+20h] [rbp-308h] BYREF
  int v10; // [rsp+24h] [rbp-304h]
  _BYTE v11[44]; // [rsp+38h] [rbp-2F0h] BYREF
  float v12; // [rsp+64h] [rbp-2C4h]
  float v13; // [rsp+68h] [rbp-2C0h]
  float v14; // [rsp+6Ch] [rbp-2BCh]
  _DWORD v15[4]; // [rsp+74h] [rbp-2B4h] BYREF
  int j; // [rsp+84h] [rbp-2A4h]
  float X; // [rsp+88h] [rbp-2A0h]
  float v18; // [rsp+8Ch] [rbp-29Ch]
  _BYTE v19[32]; // [rsp+98h] [rbp-290h] BYREF
  _BYTE v20[16]; // [rsp+B8h] [rbp-270h] BYREF
  _BYTE v21[12]; // [rsp+C8h] [rbp-260h] BYREF
  _BYTE v22[12]; // [rsp+D4h] [rbp-254h] BYREF
  _BYTE v23[12]; // [rsp+E0h] [rbp-248h] BYREF
  _BYTE v24[12]; // [rsp+ECh] [rbp-23Ch] BYREF
  _BYTE v25[32]; // [rsp+F8h] [rbp-230h] BYREF
  _BYTE v26[24]; // [rsp+118h] [rbp-210h] BYREF
  _BYTE v27[12]; // [rsp+130h] [rbp-1F8h] BYREF
  _BYTE v28[12]; // [rsp+13Ch] [rbp-1ECh] BYREF
  _BYTE v29[12]; // [rsp+148h] [rbp-1E0h] BYREF
  _BYTE v30[12]; // [rsp+154h] [rbp-1D4h] BYREF
  _BYTE v31[12]; // [rsp+160h] [rbp-1C8h] BYREF
  _BYTE v32[12]; // [rsp+16Ch] [rbp-1BCh] BYREF
  _BYTE v33[16]; // [rsp+178h] [rbp-1B0h] BYREF
  int v34; // [rsp+188h] [rbp-1A0h] BYREF
  float v35; // [rsp+18Ch] [rbp-19Ch] BYREF
  int v36; // [rsp+190h] [rbp-198h] BYREF
  _BYTE v37[16]; // [rsp+198h] [rbp-190h] BYREF
  char v38; // [rsp+1A8h] [rbp-180h] BYREF
  char *v39; // [rsp+1C0h] [rbp-168h]
  _BYTE v40[24]; // [rsp+1C8h] [rbp-160h] BYREF
  _BYTE v41[24]; // [rsp+1E0h] [rbp-148h] BYREF
  __int128 v42; // [rsp+1F8h] [rbp-130h]
  _BYTE v43[16]; // [rsp+208h] [rbp-120h] BYREF
  char v44; // [rsp+218h] [rbp-110h] BYREF
  char *v45; // [rsp+230h] [rbp-F8h]
  _BYTE v46[24]; // [rsp+238h] [rbp-F0h] BYREF
  _BYTE v47[24]; // [rsp+250h] [rbp-D8h] BYREF
  __int128 v48; // [rsp+268h] [rbp-C0h]
  __int128 v49; // [rsp+280h] [rbp-A8h] BYREF
  __int128 v50; // [rsp+290h] [rbp-98h] BYREF
  float v51; // [rsp+2A0h] [rbp-88h]
  int v52; // [rsp+2A4h] [rbp-84h]
  float v53; // [rsp+2A8h] [rbp-80h]
  float v54; // [rsp+2ACh] [rbp-7Ch]
  float v55; // [rsp+2B0h] [rbp-78h]
  float v56; // [rsp+2B4h] [rbp-74h]
  __int64 v57; // [rsp+2B8h] [rbp-70h]
  __int64 v58; // [rsp+2C0h] [rbp-68h]
  __int64 v59; // [rsp+2C8h] [rbp-60h]
  __int64 v60; // [rsp+2D0h] [rbp-58h]
  float v61; // [rsp+2D8h] [rbp-50h]
  float v62; // [rsp+2DCh] [rbp-4Ch]
  float v63; // [rsp+2E0h] [rbp-48h]
  float v64; // [rsp+2E4h] [rbp-44h]
  __int64 v65; // [rsp+2E8h] [rbp-40h]
  __int64 v66; // [rsp+2F0h] [rbp-38h]
  __int64 v67; // [rsp+2F8h] [rbp-30h]
  __int64 v68; // [rsp+300h] [rbp-28h]
  __int64 v70; // [rsp+338h] [rbp+10h] BYREF
  float v71; // [rsp+340h] [rbp+18h]
  int v72; // [rsp+348h] [rbp+20h] BYREF

  v72 = a4;
  v71 = a3;
  v70 = a2;
  v6 = &v9;
  for ( i = 190; i != 0; --i )
    *v6++ = -858993460;
  result = _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  if ( v71 > 0.0 )
  {
    if ( a5 <= 0 )
      a5 = 32;
    v9 = 24;
    v10 = (int)(float)(v71 * *(float *)&dword_7FF88CA771AC);
    if ( v10 < 24 )
      v10 = v9;
    if ( v10 > 96 )
      v10 = 96;
    if ( a5 < v10 )
      a5 = v10;
    sub_7FF88C8B63E0(v11, 32);
    sub_7FF88C8B1150(v11);
    if ( a6 != 0 )
    {
      v34 = dword_7FF88CA7BBB0;
      v51 = *(float *)&dword_7FF88CA69F70 / *(float *)sub_7FF88C62B030(a1 + 200, &v34);
    }
    else
    {
      v51 = 0.0;
    }
    v12 = v51;
    v35 = v71 - v51;
    v36 = 0;
    v13 = *(float *)sub_7FF88C62B030(&v36, &v35);
    v14 = v71 + v12;
    v15[0] = v72 & 0xFFFFFF;
    if ( a6 != 0 )
      v52 = 9;
    else
      v52 = 3;
    sub_7FF88C8B7530(v11, v52 * a5);
    for ( j = 0; j < a5; ++j )
    {
      X = (float)(*(float *)&dword_7FF88CAFB538 * (float)j) / (float)a5;
      v18 = (float)(*(float *)&dword_7FF88CAFB538 * (float)(j + 1)) / (float)a5;
      v53 = *((float *)&v70 + 1) + (float)(v13 * sinf(X));
      v54 = *(float *)&v70 + (float)(v13 * cosf(X));
      sub_7FF88C6306F0(v19);
      v55 = *((float *)&v70 + 1) + (float)(v13 * sinf(v18));
      v56 = *(float *)&v70 + (float)(v13 * cosf(v18));
      sub_7FF88C6306F0(v20);
      sub_7FF88C8AAC30(v21, &v70, &v72);
      sub_7FF88C8AAD20(v22, v19, &v72);
      sub_7FF88C8AAD20(v23, v20, &v72);
      v42 = *(_OWORD *)sub_7FF88C8B0E70(v37, v21, v24);
      v39 = &v38;
      v57 = sub_7FF88C8B6EC0(v11, v40);
      v58 = v57;
      v59 = sub_7FF88C8B09F0(v39, v57);
      v60 = v59;
      v49 = v42;
      sub_7FF88C8B6FC0(v11, v41, v59, &v49);
      sub_7FF88C8B2030(v41);
      sub_7FF88C8B2030(v40);
      if ( a6 != 0 )
      {
        v61 = *((float *)&v70 + 1) + (float)(v14 * sinf(X));
        v62 = *(float *)&v70 + (float)(v14 * cosf(X));
        sub_7FF88C6306F0(v25);
        v63 = *((float *)&v70 + 1) + (float)(v14 * sinf(v18));
        v64 = *(float *)&v70 + (float)(v14 * cosf(v18));
        sub_7FF88C6306F0(v26);
        sub_7FF88C8AAD20(v27, v19, &v72);
        sub_7FF88C8AB260(v28, v25, v15);
        sub_7FF88C8AB260(v29, v26, v15);
        sub_7FF88C8AAD20(v30, v19, &v72);
        sub_7FF88C8AB260(v31, v26, v15);
        sub_7FF88C8AAD20(v32, v20, &v72);
        v48 = *(_OWORD *)sub_7FF88C8B0E70(v43, v27, v33);
        v45 = &v44;
        v65 = sub_7FF88C8B6EC0(v11, v46);
        v66 = v65;
        v67 = sub_7FF88C8B09F0(v45, v65);
        v68 = v67;
        v50 = v48;
        sub_7FF88C8B6FC0(v11, v47, v67, &v50);
        sub_7FF88C8B2030(v47);
        sub_7FF88C8B2030(v46);
      }
    }
    sub_7FF88C8A75B0(a1, v11, 4);
    return sub_7FF88C8B2300(v11);
  }
  return result;
}
