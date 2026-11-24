// address: 0x7ff88c756d20
// name: sub_7FF88C756D20
// callers: ['0x7ff88c75b1eb', '0x7ff88cf2e250']
// callees: ['0x7ff88c593a30', '0x7ff88c6031e0', '0x7ff88c635dc0', '0x7ff88c75bfa0', '0x7ff88c7a9e10', '0x7ff88c895af0', '0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d80']

HWND __fastcall sub_7FF88C756D20(__int64 **a1)
{
  int *v1; // rdi
  __int64 i; // rcx
  float *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  int v8; // [rsp+30h] [rbp-1C8h] BYREF
  _DWORD v9[12]; // [rsp+50h] [rbp-1A8h] BYREF
  HWND v10; // [rsp+80h] [rbp-178h]
  unsigned int v11; // [rsp+C0h] [rbp-138h] BYREF
  unsigned int v12; // [rsp+C4h] [rbp-134h]
  __int64 v13; // [rsp+120h] [rbp-D8h]
  __int64 v14; // [rsp+128h] [rbp-D0h]
  __int64 (__fastcall *v15)(__int64, void *, __int64 *); // [rsp+130h] [rbp-C8h]
  __int64 v16; // [rsp+138h] [rbp-C0h]
  __int64 v17; // [rsp+140h] [rbp-B8h]
  void (__fastcall *v18)(__int64, __int64 *); // [rsp+148h] [rbp-B0h]
  __int64 v19; // [rsp+150h] [rbp-A8h]
  __int64 v20; // [rsp+158h] [rbp-A0h]
  __int64 v21; // [rsp+160h] [rbp-98h]
  void (__fastcall *v22)(__int64, _DWORD *); // [rsp+168h] [rbp-90h]
  __int64 v23; // [rsp+170h] [rbp-88h]
  __int64 v24; // [rsp+178h] [rbp-80h]
  __int64 v25; // [rsp+180h] [rbp-78h]
  __int64 v26; // [rsp+188h] [rbp-70h]
  __int64 v27; // [rsp+190h] [rbp-68h]
  __int64 v28; // [rsp+198h] [rbp-60h]
  __int64 v29; // [rsp+1A0h] [rbp-58h]
  __int64 v30; // [rsp+1A8h] [rbp-50h]
  __int64 v31; // [rsp+1B0h] [rbp-48h]
  int (__fastcall *v32)(__int64, unsigned int *); // [rsp+1B8h] [rbp-40h]
  float v33; // [rsp+1C0h] [rbp-38h]
  float v34; // [rsp+1C4h] [rbp-34h]
  float v35; // [rsp+1C8h] [rbp-30h]
  float v36; // [rsp+1CCh] [rbp-2Ch]
  __int64 v37; // [rsp+1D0h] [rbp-28h]
  double v38; // [rsp+1D8h] [rbp-20h]
  double v39; // [rsp+1E0h] [rbp-18h]

  v1 = &v8;
  for ( i = 112; i != 0; --i )
    *v1++ = -858993460;
  _CheckForDebuggerJustMyCode(byte_7FF88CEAF5E8);
  v13 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  sub_7FF88C7A9E10(v13, aInitPresentHoo);
  v14 = **a1;
  v15 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)**a1 + 56LL);
  v8 = v15(v14, &unk_7FF88CAAFC58, &qword_7FF88CE0CE10);
  v16 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  v17 = qword_7FF88CE0CE10;
  sub_7FF88C7A9E10(v16, "[render] d3d11 device 0x%p (0x%08X)", (const void *)qword_7FF88CE0CE10, v8);
  v18 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)qword_7FF88CE0CE10 + 320LL);
  v18(qword_7FF88CE0CE10, &qword_7FF88CE0CE18);
  v19 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  v20 = qword_7FF88CE0CE18;
  sub_7FF88C7A9E10(v19, "[render] device context 0x%p", (const void *)qword_7FF88CE0CE18);
  v21 = **a1;
  v22 = *(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)**a1 + 96LL);
  v22(v21, v9);
  v23 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  sub_7FF88C7A9E10(v23, "[render] swapchain window 0x%p (%dx%d)", v10, v9[0], v9[1]);
  sub_7FF88C75BFA0(**a1);
  v24 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  v25 = qword_7FF88CE0CE20;
  sub_7FF88C7A9E10(v24, "[render] render target 0x%p", (const void *)qword_7FF88CE0CE20);
  v26 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  v27 = **a1;
  v28 = qword_7FF88CE0CE18;
  v29 = qword_7FF88CE0CE10;
  sub_7FF88C895AF0(v26, qword_7FF88CE0CE10, qword_7FF88CE0CE18);
  v30 = sub_7FF88C593A30(&unk_7FF88CE0D220);
  sub_7FF88C7A9E10(v30, aOkRendererRead);
  v31 = **a1;
  v32 = *(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)**a1 + 96LL);
  if ( v32(v31, &v11) >= 0 && v11 != 0 )
  {
    v33 = (float)v11;
    v3 = (float *)sub_7FF88C635DC0(&unk_7FF88CE164C8);
    *v3 = v33;
    v34 = (float)v12;
    v4 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    *(float *)(v4 + 4) = v34;
    v35 = (float)v11 / X;
    v5 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    *(float *)(v5 + 8) = v35;
    v36 = (float)v12 / X;
    v6 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    *(float *)(v6 + 12) = v36;
    v37 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    v38 = *(float *)(sub_7FF88C635DC0(&unk_7FF88CE164C8) + 4);
    v39 = *(float *)sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C7A9E10(v37, aRenderScreenSi, v39, v38);
  }
  sub_7FF88C6031E0(qword_7FF88CC5A548);
  hwnd = v10;
  return v10;
}
