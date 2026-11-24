double __fastcall sub_7FF88C89D270(__int64 a1, __int64 a2, __int64 a3, float a4, unsigned int a5)
{
  float *v5; // rax
  float *v7; // rax
  float *v8; // rax
  char v9; // [rsp+20h] [rbp-158h]
  int v10; // [rsp+20h] [rbp-158h]
  int v11; // [rsp+20h] [rbp-158h]
  int v12; // [rsp+20h] [rbp-158h]
  char v13; // [rsp+20h] [rbp-158h]
  int v14; // [rsp+20h] [rbp-158h]
  int v15; // [rsp+20h] [rbp-158h]
  int v16; // [rsp+20h] [rbp-158h]
  float v17; // [rsp+30h] [rbp-148h] BYREF
  float *v18; // [rsp+38h] [rbp-140h]
  float v19; // [rsp+40h] [rbp-138h] BYREF
  float *v20; // [rsp+48h] [rbp-130h]
  float v21; // [rsp+50h] [rbp-128h] BYREF
  float *v22; // [rsp+58h] [rbp-120h]
  __int64 v23; // [rsp+60h] [rbp-118h]
  __int64 v24; // [rsp+68h] [rbp-110h]
  float v25; // [rsp+70h] [rbp-108h] BYREF
  float *v26; // [rsp+78h] [rbp-100h]
  float v27; // [rsp+80h] [rbp-F8h] BYREF
  float *v28; // [rsp+88h] [rbp-F0h]
  __int64 v29; // [rsp+90h] [rbp-E8h]
  __int64 v30; // [rsp+98h] [rbp-E0h]
  float v31; // [rsp+A0h] [rbp-D8h] BYREF
  float *v32; // [rsp+A8h] [rbp-D0h]
  float v33; // [rsp+B0h] [rbp-C8h] BYREF
  float *v34; // [rsp+B8h] [rbp-C0h]
  __int64 v35; // [rsp+C0h] [rbp-B8h]
  __int64 v36; // [rsp+C8h] [rbp-B0h]
  float v37; // [rsp+D0h] [rbp-A8h] BYREF
  float *v38; // [rsp+D8h] [rbp-A0h]
  float v39; // [rsp+E0h] [rbp-98h] BYREF
  float *v40; // [rsp+E8h] [rbp-90h]
  float v41; // [rsp+F0h] [rbp-88h] BYREF
  float *v42; // [rsp+F8h] [rbp-80h]
  __int64 v43; // [rsp+100h] [rbp-78h]
  __int64 v44; // [rsp+108h] [rbp-70h]
  float v45; // [rsp+110h] [rbp-68h] BYREF
  float *v46; // [rsp+118h] [rbp-60h]
  float v47; // [rsp+120h] [rbp-58h] BYREF
  float *v48; // [rsp+128h] [rbp-50h]
  __int64 v49; // [rsp+130h] [rbp-48h]
  __int64 v50; // [rsp+138h] [rbp-40h]
  float v51; // [rsp+140h] [rbp-38h] BYREF
  float *v52; // [rsp+148h] [rbp-30h]
  float v53; // [rsp+150h] [rbp-28h] BYREF
  float *v54; // [rsp+158h] [rbp-20h]
  __int64 v55; // [rsp+168h] [rbp-10h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEB18E3);
  if ( *(float *)&dword_7FF88CA57BA4 < a4 )
  {
    v38 = &v37;
    v7 = sub_7FF88C6306F0(&v37, *(float *)&a3, a4);
    v13 = 0;
    sub_7FF88C89D7C0(a1, a2, *(_QWORD *)v7, a5, v13);
    v40 = &v39;
    v44 = *(_QWORD *)sub_7FF88C6306F0(&v39, *(float *)&a3, a4);
    v42 = &v41;
    v43 = *(_QWORD *)sub_7FF88C6306F0(&v41, *(float *)&a2, (float)(*((float *)&a2 + 1) + *((float *)&a3 + 1)) - a4);
    LOBYTE(v14) = 0;
    sub_7FF88C89D7C0(a1, v43, v44, a5, v14);
    v46 = &v45;
    v50 = *(_QWORD *)sub_7FF88C6306F0(&v45, a4, *((float *)&a3 + 1) - (float)(X * a4));
    v48 = &v47;
    v49 = *(_QWORD *)sub_7FF88C6306F0(&v47, *(float *)&a2, *((float *)&a2 + 1) + a4);
    LOBYTE(v15) = 0;
    sub_7FF88C89D7C0(a1, v49, v50, a5, v15);
    v52 = &v51;
    v55 = *(_QWORD *)sub_7FF88C6306F0(&v51, a4, *((float *)&a3 + 1) - (float)(X * a4));
    v54 = &v53;
    v8 = sub_7FF88C6306F0(&v53, (float)(*(float *)&a2 + *(float *)&a3) - a4, *((float *)&a2 + 1) + a4);
    LOBYTE(v16) = 0;
    return sub_7FF88C89D7C0(a1, *(_QWORD *)v8, v55, a5, v16);
  }
  else
  {
    v18 = &v17;
    v5 = sub_7FF88C6306F0(&v17, *(float *)&a3, *(float *)&dword_7FF88CA57BA4);
    v9 = 0;
    sub_7FF88C89D7C0(a1, a2, *(_QWORD *)v5, a5, v9);
    v20 = &v19;
    v24 = *(_QWORD *)sub_7FF88C6306F0(&v19, *(float *)&a3, *(float *)&dword_7FF88CA57BA4);
    v22 = &v21;
    v23 = *(_QWORD *)sub_7FF88C6306F0(
                       &v21,
                       *(float *)&a2,
                       (float)(*((float *)&a2 + 1) + *((float *)&a3 + 1)) - *(float *)&dword_7FF88CA57BA4);
    LOBYTE(v10) = 0;
    sub_7FF88C89D7C0(a1, v23, v24, a5, v10);
    v26 = &v25;
    v30 = *(_QWORD *)sub_7FF88C6306F0(&v25, *(float *)&dword_7FF88CA57BA4, *((float *)&a3 + 1) - X);
    v28 = &v27;
    v29 = *(_QWORD *)sub_7FF88C6306F0(&v27, *(float *)&a2, *((float *)&a2 + 1) + *(float *)&dword_7FF88CA57BA4);
    LOBYTE(v11) = 0;
    sub_7FF88C89D7C0(a1, v29, v30, a5, v11);
    v32 = &v31;
    v36 = *(_QWORD *)sub_7FF88C6306F0(&v31, *(float *)&dword_7FF88CA57BA4, *((float *)&a3 + 1) - X);
    v34 = &v33;
    v35 = *(_QWORD *)sub_7FF88C6306F0(
                       &v33,
                       (float)(*(float *)&a2 + *(float *)&a3) - *(float *)&dword_7FF88CA57BA4,
                       *((float *)&a2 + 1) + *(float *)&dword_7FF88CA57BA4);
    LOBYTE(v12) = 0;
    return sub_7FF88C89D7C0(a1, v35, v36, a5, v12);
  }
}
