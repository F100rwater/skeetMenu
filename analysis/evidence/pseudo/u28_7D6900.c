// Hidden C++ exception states: #wind=3
ULONGLONG __fastcall sub_7FF88C7D6900(float *a1)
{
  _DWORD *v1; // rdi
  __int64 i; // rcx
  ULONGLONG result; // rax
  __int64 v4; // rax
  signed __int64 v5; // rax
  float v6; // xmm0_4
  __int64 v7; // rax
  __int64 v8; // rax
  _BYTE v9[40]; // [rsp+20h] [rbp-198h] BYREF
  _BYTE v10[40]; // [rsp+48h] [rbp-170h] BYREF
  _BYTE v11[40]; // [rsp+70h] [rbp-148h] BYREF
  __int64 v12; // [rsp+98h] [rbp-120h]
  int v13; // [rsp+A0h] [rbp-118h]
  _BYTE v14[16]; // [rsp+A4h] [rbp-114h] BYREF
  _BYTE v15[20]; // [rsp+B4h] [rbp-104h] BYREF
  int v16; // [rsp+C8h] [rbp-F0h]
  _QWORD v17[4]; // [rsp+D8h] [rbp-E0h] BYREF
  float v18[4]; // [rsp+104h] [rbp-B4h] BYREF
  float v19; // [rsp+114h] [rbp-A4h]
  float v20; // [rsp+118h] [rbp-A0h]
  float v21; // [rsp+11Ch] [rbp-9Ch]
  float v22; // [rsp+120h] [rbp-98h]
  int v23; // [rsp+124h] [rbp-94h]
  float v24; // [rsp+128h] [rbp-90h]
  int v25; // [rsp+12Ch] [rbp-8Ch]
  _OWORD *v26; // [rsp+138h] [rbp-80h]
  float v27; // [rsp+140h] [rbp-78h] BYREF
  int v28; // [rsp+144h] [rbp-74h] BYREF
  int v29; // [rsp+148h] [rbp-70h] BYREF
  float v30; // [rsp+14Ch] [rbp-6Ch] BYREF
  int v31; // [rsp+150h] [rbp-68h] BYREF
  int v32; // [rsp+154h] [rbp-64h] BYREF
  float v33; // [rsp+158h] [rbp-60h] BYREF
  _BYTE v34[8]; // [rsp+15Ch] [rbp-5Ch] BYREF
  _BYTE v35[8]; // [rsp+164h] [rbp-54h] BYREF
  _BYTE v36[8]; // [rsp+16Ch] [rbp-4Ch] BYREF
  _BYTE v37[12]; // [rsp+174h] [rbp-44h] BYREF
  __int64 v38; // [rsp+180h] [rbp-38h]
  __int64 v39; // [rsp+188h] [rbp-30h]
  _OWORD *v40; // [rsp+190h] [rbp-28h]

  v1 = v9;
  for ( i = 98; i != 0; --i )
    *v1++ = -858993460;
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  result = (unsigned __int8)sub_7FF88C5FE420(&unk_7FF88CE0D2D0);
  if ( (_BYTE)result == 0 )
  {
    result = (unsigned __int8)sub_7FF88C6BBB70(a1, &unk_7FF88CE0D2D0);
    if ( (_BYTE)result == 0 )
    {
      result = (unsigned int)dword_7FF88CE0D3E8;
      if ( dword_7FF88CE0D350 == dword_7FF88CE0D3E8 )
      {
        result = GetTickCount64();
        if ( result < qword_7FF88CE0D348 )
        {
          if ( byte_7FF88CE0D374 != 0 || (result = (unsigned __int8)byte_7FF88CE0D375, byte_7FF88CE0D375 != 0) )
          {
            if ( *(float *)(qword_7FF88CE0D2C0 + 660) == *(float *)&dword_7FF88CA69F60
              && (unsigned __int8)sub_7FF88C7AF200(1) == 0 )
            {
              if ( byte_7FF88CE0D374 != 0 )
                v40 = &unk_7FF88CE0D354;
              else
                v40 = &unk_7FF88CE0D364;
              v26 = v40;
              *(_OWORD *)v17 = *v40;
              v27 = (float)(a1[20] - a1[12]) - a1[14];
              v28 = 0;
              v18[0] = *(float *)sub_7FF88C62B030(&v28, &v27);
              v19 = a1[12] + *(float *)&dword_7FF88CACACA0;
              v20 = (float)(a1[12] + a1[14]) - *(float *)&dword_7FF88CA771B0;
              if ( v18[0] <= *(float *)&dword_7FF88CA69F60
                || v19 <= *((float *)v17 + 1) && (float)(*((float *)v17 + 1) + *((float *)&v17[1] + 1)) <= v20 )
              {
                v4 = sub_7FF88C6689B0();
                v23 = sub_7FF88C816360(v4);
                v31 = dword_7FF88CA57BA4;
                v32 = 0;
                v5 = qword_7FF88CE0D348 - GetTickCount64();
                if ( v5 < 0 )
                  v6 = (float)(v5 & 1 | ((unsigned __int64)v5 >> 1)) + (float)(v5 & 1 | ((unsigned __int64)v5 >> 1));
                else
                  v6 = (float)v5;
                v33 = v6 / *(float *)&dword_7FF88CA9016C;
                v24 = *(float *)sub_7FF88C5D8D30(&v33, &v32, &v31);
                v25 = (int)(float)((float)*(int *)(qword_7FF88CE0D2C0 + 108) * v24);
                v7 = sub_7FF88C6306F0(v34);
                v39 = *(_QWORD *)sub_7FF88C637480(&v17[1], v35, v7);
                v8 = sub_7FF88C6306F0(v36);
                v38 = *(_QWORD *)sub_7FF88C637420(v17, v37, v8);
                return sub_7FF88C7ADCD0(
                         v38,
                         v39,
                         (unsigned __int8)v23 | (BYTE1(v23) << 8) | (BYTE2(v23) << 16) | ((unsigned __int8)v25 << 24),
                         0);
              }
              else
              {
                v21 = v19
                    + (float)((float)((float)(v20 - v19) - *((float *)&v17[1] + 1)) * *(float *)&dword_7FF88CA69F70);
                v29 = 0;
                v30 = (float)(*(float *)&dword_7FF88CE0D378 + *((float *)v17 + 1)) - v21;
                v22 = *(float *)sub_7FF88C5D8D30(&v30, &v29, v18);
                a1[78] = v22 / v18[0];
                return (ULONGLONG)a1;
              }
            }
            else
            {
              sub_7FF88C5915E0(v9);
              sub_7FF88C5915E0(v10);
              sub_7FF88C5915E0(v11);
              v12 = 0;
              v13 = -1;
              sub_7FF88C7F5CC0(v14);
              sub_7FF88C7F5CC0(v15);
              v15[16] = 0;
              v15[17] = 0;
              v16 = 0;
              sub_7FF88C7D64A0(&unk_7FF88CE0D2D0, v9);
              return sub_7FF88C7D6450(v9);
            }
          }
        }
      }
    }
  }
  return result;
}
