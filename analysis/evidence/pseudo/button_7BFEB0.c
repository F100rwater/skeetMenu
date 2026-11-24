__int64 __fastcall sub_7FF88C7BFEB0(_BYTE *a1, float *a2)
{
  __int64 *v2; // rdi
  __int64 i; // rcx
  __int64 *v4; // rax
  __int64 v5; // rax
  _QWORD *v6; // rax
  int v7; // r9d
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // r9d
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v14; // [rsp+28h] [rbp-330h]
  __int64 v15; // [rsp+50h] [rbp-308h] BYREF
  __int64 v16; // [rsp+58h] [rbp-300h]
  int v17; // [rsp+68h] [rbp-2F0h] BYREF
  _QWORD v18[4]; // [rsp+88h] [rbp-2D0h] BYREF
  _QWORD v19[4]; // [rsp+A8h] [rbp-2B0h] BYREF
  char v20; // [rsp+D4h] [rbp-284h] BYREF
  _BYTE v21[16]; // [rsp+F4h] [rbp-264h] BYREF
  unsigned __int8 v22; // [rsp+104h] [rbp-254h]
  float v23; // [rsp+118h] [rbp-240h] BYREF
  float v24; // [rsp+11Ch] [rbp-23Ch]
  __int64 *v25; // [rsp+130h] [rbp-228h]
  _BYTE v26[8]; // [rsp+138h] [rbp-220h] BYREF
  int v27; // [rsp+140h] [rbp-218h] BYREF
  int v28; // [rsp+144h] [rbp-214h] BYREF
  float v29; // [rsp+148h] [rbp-210h] BYREF
  __int64 v30; // [rsp+14Ch] [rbp-20Ch] BYREF
  _BYTE v31[8]; // [rsp+154h] [rbp-204h] BYREF
  _BYTE v32[8]; // [rsp+15Ch] [rbp-1FCh] BYREF
  _BYTE v33[8]; // [rsp+164h] [rbp-1F4h] BYREF
  _BYTE v34[8]; // [rsp+16Ch] [rbp-1ECh] BYREF
  _BYTE v35[8]; // [rsp+174h] [rbp-1E4h] BYREF
  _BYTE v36[12]; // [rsp+17Ch] [rbp-1DCh] BYREF
  __int64 v37; // [rsp+188h] [rbp-1D0h]
  __int64 v38; // [rsp+190h] [rbp-1C8h]
  __int64 v39; // [rsp+198h] [rbp-1C0h]
  __int64 v40; // [rsp+1A0h] [rbp-1B8h]
  __int64 v41; // [rsp+1A8h] [rbp-1B0h]
  __int64 v42; // [rsp+1B0h] [rbp-1A8h]
  _BYTE v43[8]; // [rsp+1B8h] [rbp-1A0h] BYREF
  _BYTE v44[8]; // [rsp+1C0h] [rbp-198h] BYREF
  _BYTE v45[8]; // [rsp+1C8h] [rbp-190h] BYREF
  float v46; // [rsp+1D0h] [rbp-188h] BYREF
  float v47; // [rsp+1D4h] [rbp-184h] BYREF
  float v48; // [rsp+1D8h] [rbp-180h] BYREF
  __int64 v49; // [rsp+1E0h] [rbp-178h]
  __int64 v50; // [rsp+1E8h] [rbp-170h]
  __int64 v51; // [rsp+1F0h] [rbp-168h]
  __int64 v52; // [rsp+1F8h] [rbp-160h]
  _BYTE v53[8]; // [rsp+200h] [rbp-158h] BYREF
  _BYTE v54[8]; // [rsp+208h] [rbp-150h] BYREF
  _BYTE v55[8]; // [rsp+210h] [rbp-148h] BYREF
  float v56; // [rsp+218h] [rbp-140h] BYREF
  float v57; // [rsp+21Ch] [rbp-13Ch] BYREF
  __int64 v58; // [rsp+220h] [rbp-138h]
  __int64 v59; // [rsp+228h] [rbp-130h]
  __int64 v60; // [rsp+230h] [rbp-128h]
  __int64 v61; // [rsp+238h] [rbp-120h]
  _OWORD v62[2]; // [rsp+240h] [rbp-118h] BYREF
  __int64 v63; // [rsp+260h] [rbp-F8h]
  __int64 v64; // [rsp+268h] [rbp-F0h]
  __int64 *v65; // [rsp+270h] [rbp-E8h]
  __int64 v66; // [rsp+278h] [rbp-E0h]
  __int64 v67; // [rsp+280h] [rbp-D8h]
  int v68; // [rsp+288h] [rbp-D0h]
  int v69; // [rsp+28Ch] [rbp-CCh]
  __int64 v70; // [rsp+290h] [rbp-C8h]
  int v71; // [rsp+298h] [rbp-C0h]
  int v72; // [rsp+29Ch] [rbp-BCh]
  __int64 v73; // [rsp+2A0h] [rbp-B8h]
  int v74; // [rsp+2A8h] [rbp-B0h]
  int v75; // [rsp+2ACh] [rbp-ACh]
  __int64 v76; // [rsp+2B0h] [rbp-A8h]
  int v77; // [rsp+2B8h] [rbp-A0h]
  __int64 v78; // [rsp+2C0h] [rbp-98h]
  int v79; // [rsp+2C8h] [rbp-90h]
  __int64 v80; // [rsp+2D0h] [rbp-88h]
  __int64 v81; // [rsp+2D8h] [rbp-80h]
  __int64 v82; // [rsp+2E0h] [rbp-78h]
  int v83; // [rsp+2E8h] [rbp-70h]
  __int64 v84; // [rsp+2F0h] [rbp-68h]
  float v85; // [rsp+2F8h] [rbp-60h]
  __int64 v86; // [rsp+300h] [rbp-58h]
  __int64 v87; // [rsp+308h] [rbp-50h]
  __int64 v88; // [rsp+310h] [rbp-48h]
  int v89; // [rsp+318h] [rbp-40h]
  __int64 v90; // [rsp+320h] [rbp-38h]
  float v91; // [rsp+328h] [rbp-30h]

  v2 = &v15;
  for ( i = 190; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 = (__int64 *)((char *)v2 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v15 = qword_7FF88CE0D2C0;
  v16 = sub_7FF88C7B3380();
  v63 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v64 = qword_7FF88CE16368;
  sub_7FF88C8A2610(v63, &v17, qword_7FF88CE16368, a1);
  if ( *a2 == *(float *)&dword_7FF88CA69F60 || a2[1] == *(float *)&dword_7FF88CA69F60 )
  {
    v27 = dword_7FF88CA771F8;
    v28 = dword_7FF88CACACE8;
    v29 = *(float *)(v16 + 52) - *(float *)&dword_7FF88CACAD1C;
    sub_7FF88C5D8D30(&v29, &v28, &v27);
    sub_7FF88C6306F0(v26);
    v65 = v4;
  }
  else
  {
    v30 = *(_QWORD *)a2;
    v65 = &v30;
  }
  v25 = v65;
  v18[0] = *v65;
  v66 = v16 + 60;
  sub_7FF88C6306F0(v31);
  v6 = (_QWORD *)sub_7FF88C637480(v66, v32, v5);
  sub_7FF88C7F5BF0(v19, v6, v18);
  qmemcpy(v62, v19, 16);
  sub_7FF88C7B1960(v16, (__int64)v62, 0);
  qmemcpy(&v62[1], v19, sizeof(_OWORD));
  v22 = sub_7FF88C7AF320(v16, (_DWORD)a1, (unsigned int)&v62[1], (unsigned int)&v20, (__int64)v21, 8);
  if ( v21[0] != 0 )
  {
    v67 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v68 = ((unsigned __int8)*(_DWORD *)(v15 + 108) << 24) | 0x222222;
    v69 = ((unsigned __int8)*(_DWORD *)(v15 + 108) << 24) | 0x1A1A1A;
    LOBYTE(v14) = 1;
    sub_7FF88C89DB20(v67, v19[0], v19[1], v69, v68, v14, 0);
  }
  else if ( v20 != 0 )
  {
    v70 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v71 = ((unsigned __int8)*(_DWORD *)(v15 + 108) << 24) | 0x202020;
    v72 = ((unsigned __int8)*(_DWORD *)(v15 + 108) << 24) | 0x282828;
    LOBYTE(v14) = 1;
    sub_7FF88C89DB20(v70, v19[0], v19[1], v72, v71, v14, 0);
  }
  else
  {
    v73 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v74 = ((unsigned __int8)*(_DWORD *)(v15 + 108) << 24) | 0x1A1A1A;
    v75 = ((unsigned __int8)*(_DWORD *)(v15 + 108) << 24) | 0x222222;
    LOBYTE(v14) = 1;
    sub_7FF88C89DB20(v73, v19[0], v19[1], v75, v74, v14, 0);
  }
  v76 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v77 = ((unsigned __int8)*(_DWORD *)(v15 + 108) << 24) | 0xC0C0C;
  sub_7FF88C89D270(v76, v19[0], v19[1], v7, v77);
  v78 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v79 = ((unsigned __int8)*(_DWORD *)(v15 + 108) << 24) | 0x323232;
  sub_7FF88C6306F0(v33);
  v38 = *(_QWORD *)sub_7FF88C637420(&v19[1], v34, v8);
  v40 = v38;
  v42 = v38;
  sub_7FF88C6306F0(v35);
  v37 = *(_QWORD *)sub_7FF88C637480(v19, v36, v9);
  v39 = v37;
  v41 = v37;
  sub_7FF88C89D270(v78, v37, v42, v10, v79);
  sub_7FF88C6306F0(&v23);
  v80 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v81 = sub_7FF88C637480(v19, v43, &v19[1]);
  sub_7FF88C6306F0(v44);
  v82 = v11;
  v49 = *(_QWORD *)sub_7FF88C637420(v81, v45, v11);
  v50 = v49;
  v51 = v49;
  v52 = v49;
  v83 = ((unsigned __int8)*(_DWORD *)(v15 + 108) << 24) | 0xF0F0F;
  v84 = qword_7FF88CE16368;
  v46 = *(float *)v19 + *(float *)&v19[1];
  v47 = *(float *)v19 + *(float *)&dword_7FF88CA69F88;
  v48 = v23 + *(float *)&dword_7FF88CA57BA4;
  v85 = *(float *)sub_7FF88C5D8D30(&v48, &v47, &v46);
  sub_7FF88C8A0C90(v80, a1, v85, v24 + *(float *)&dword_7FF88CA57BA4, 0, v84, 0, v83, *(float *)&v52);
  v86 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v87 = sub_7FF88C637480(v19, v53, &v19[1]);
  sub_7FF88C6306F0(v54);
  v88 = v12;
  v58 = *(_QWORD *)sub_7FF88C637420(v87, v55, v12);
  v59 = v58;
  v60 = v58;
  v61 = v58;
  v89 = ((unsigned __int8)*(_DWORD *)(v15 + 108) << 24) | 0xCDCDCD;
  v90 = qword_7FF88CE16368;
  v56 = *(float *)v19 + *(float *)&v19[1];
  v57 = *(float *)v19 + *(float *)&dword_7FF88CA69F88;
  v91 = *(float *)sub_7FF88C5D8D30(&v23, &v57, &v56);
  sub_7FF88C8A0C90(v86, a1, v91, v24, 0, v90, 0, v89, *(float *)&v61);
  return v22;
}
