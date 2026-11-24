// address: 0x7ff88c752da0
// name: sub_7FF88C752DA0
// callers: ['0x7ff88c7553db', '0x7ff88cf2e118']
// callees: ['0x7ff88c593a30', '0x7ff88c6025b0', '0x7ff88c65bf60', '0x7ff88c6689b0', '0x7ff88c66b2d0', '0x7ff88c66e280', '0x7ff88c674160', '0x7ff88c6762f0', '0x7ff88c686500', '0x7ff88c686970', '0x7ff88c686a80', '0x7ff88c73c1c0', '0x7ff88c753ab0', '0x7ff88c757c80', '0x7ff88c757d40', '0x7ff88c757d90', '0x7ff88c757e50', '0x7ff88c757eb0', '0x7ff88c757f30', '0x7ff88c757fb0', '0x7ff88c758230', '0x7ff88c758370', '0x7ff88c75b730', '0x7ff88c75dd00', '0x7ff88c75eaa0', '0x7ff88c7a9e10', '0x7ff88c816170', '0x7ff88c816200', '0x7ff88c912e50', '0x7ff88c913e90', '0x7ff88c9867b0']

__int64 __fastcall sub_7FF88C752DA0(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 result; // rax
  SHORT v4; // ax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  double v9[4]; // [rsp+48h] [rbp-F0h] BYREF
  _BYTE v10[8]; // [rsp+68h] [rbp-D0h] BYREF
  char v11; // [rsp+70h] [rbp-C8h]
  char v12; // [rsp+71h] [rbp-C7h]
  char v13; // [rsp+72h] [rbp-C6h]
  char v14; // [rsp+73h] [rbp-C5h]
  unsigned __int8 v15; // [rsp+74h] [rbp-C4h]
  char v16; // [rsp+75h] [rbp-C3h]
  double v17[4]; // [rsp+78h] [rbp-C0h] BYREF
  _BYTE v18[8]; // [rsp+98h] [rbp-A0h] BYREF
  _BYTE v19[16]; // [rsp+A0h] [rbp-98h] BYREF
  _BYTE v20[16]; // [rsp+B0h] [rbp-88h] BYREF
  __int128 v21; // [rsp+C0h] [rbp-78h] BYREF
  __int128 v22; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-58h]
  __int64 (__fastcall *v24)(_QWORD, _QWORD, _QWORD); // [rsp+E8h] [rbp-50h]
  int AsyncKeyState; // [rsp+F0h] [rbp-48h]
  int v26; // [rsp+F4h] [rbp-44h]
  char v27; // [rsp+F8h] [rbp-40h]
  char v28; // [rsp+F9h] [rbp-3Fh]
  char v29; // [rsp+FAh] [rbp-3Eh]
  unsigned __int8 v30; // [rsp+FBh] [rbp-3Dh]
  unsigned __int8 v31; // [rsp+FCh] [rbp-3Ch]
  double v32; // [rsp+100h] [rbp-38h]
  bool v33; // [rsp+108h] [rbp-30h]
  bool v34; // [rsp+109h] [rbp-2Fh]
  bool v35; // [rsp+10Ah] [rbp-2Eh]
  bool v36; // [rsp+10Bh] [rbp-2Dh]
  bool v37; // [rsp+10Ch] [rbp-2Ch]
  bool v38; // [rsp+10Dh] [rbp-2Bh]
  bool v39; // [rsp+10Eh] [rbp-2Ah]
  double v40; // [rsp+110h] [rbp-28h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEAF5E8);
  if ( byte_7FF88CE0CEE2 == 0 )
  {
    byte_7FF88CE0CEE2 = 1;
    v23 = sub_7FF88C593A30(&unk_7FF88CE0D220);
    sub_7FF88C7A9E10(v23, "[input] CreateMove FIRED (slot=%d active=%d) -- hook live", a2, a3);
  }
  v24 = qword_7FF88CE0CDC8;
  qword_7FF88CE0CDC8(a1, a2, a3);
  result = sub_7FF88C6025B0(&unk_7FF88CC5CCC1, 0, 3);
  if ( a2 == 0 )
  {
    AsyncKeyState = GetAsyncKeyState(91);
    v4 = GetAsyncKeyState(92);
    v26 = v4;
    v27 = (((unsigned __int16)v4 | (unsigned __int16)AsyncKeyState) & 0x8000) != 0;
    v28 = GetAsyncKeyState(9) < 0;
    v29 = GetAsyncKeyState(18) < 0;
    v30 = sub_7FF88C75EAA0(&unk_7FF88CE0CE40, 0, 4);
    v31 = sub_7FF88C753AB0();
    if ( (unsigned __int8)sub_7FF88C75DD00((unsigned int)&unk_7FF88CE0CEE3, a3, v31, v30, v29, v28, v27) != 0 )
    {
      if ( (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CAD8, 2) != 0 )
      {
        v33 = a3 != 0;
        sub_7FF88C757D90(a1, a3 != 0);
      }
      if ( (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CAD8, 2) != 0 )
        sub_7FF88C757FB0(a1, 0, a3);
      v5 = sub_7FF88C6689B0();
      v11 = sub_7FF88C816170(v5);
      v6 = sub_7FF88C6689B0();
      v12 = sub_7FF88C816200(v6);
      if ( a3 != 0 )
      {
        v34 = GetAsyncKeyState(1) < 0;
        v13 = v34;
        v35 = GetAsyncKeyState(2) < 0;
        v14 = v35;
        if ( v11 != 0 )
        {
          byte_7FF88CE0CEE4 = v13;
          byte_7FF88CE0CEE5 = v14;
        }
        else
        {
          if ( v13 == 0 )
            byte_7FF88CE0CEE4 = 0;
          if ( v14 == 0 )
            byte_7FF88CE0CEE5 = 0;
        }
      }
      if ( a3 != 0
        && (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CAD8, 2) != 0
        && (v11 != 0 || byte_7FF88CE0CEE4 != 0 || byte_7FF88CE0CEE5 != 0) )
      {
        v36 = v11 != 0 || byte_7FF88CE0CEE5 != 0;
        v37 = v11 != 0 || byte_7FF88CE0CEE4 != 0;
        sub_7FF88C686970(0, v37, v36);
      }
      v15 = 0;
      v16 = sub_7FF88C913E90();
      if ( v12 != 0 || v16 != 0 || a3 == 0 || (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CAD8, 2) == 0 )
        sub_7FF88C66E280();
      else
        sub_7FF88C757E50(a1, 0, 0);
      if ( v16 == 0 && (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CAD8, 2) != 0 )
        v15 = sub_7FF88C757C80(a1, 0);
      if ( v12 == 0 && v16 == 0 )
      {
        if ( v15 == 0 && (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CAD8, 2) != 0 )
          sub_7FF88C757D40(a1, 0);
        if ( v15 == 0 )
        {
          sub_7FF88C757EB0(a1, 0);
          sub_7FF88C757F30(a1, 0);
          sub_7FF88C66B2D0(a1, 0);
        }
      }
      sub_7FF88C758230(a1, 0, a3);
      if ( v12 == 0
        && (unsigned __int8)sub_7FF88C913E90() == 0
        && a3 != 0
        && (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CAD8, 2) != 0 )
      {
        LOBYTE(v7) = 1;
        sub_7FF88C757E50(a1, 0, v7);
      }
      if ( a3 != 0 && (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CAD8, 2) != 0 )
        sub_7FF88C912E50(v15);
      if ( (unsigned __int8)sub_7FF88C913E90() != 0 )
      {
        LOBYTE(v8) = 1;
        sub_7FF88C6025B0(&unk_7FF88CC5CCC1, v8, 3);
      }
      if ( a3 != 0 && (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CAD8, 2) != 0 )
        sub_7FF88C758370();
      result = a3;
      if ( a3 != 0 )
      {
        result = (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CAD8, 2);
        if ( (_BYTE)result != 0 )
        {
          if ( v11 != 0 || byte_7FF88CE0CEE4 != 0 || byte_7FF88CE0CEE5 != 0 )
          {
            v38 = v11 != 0 || byte_7FF88CE0CEE5 != 0;
            v39 = v11 != 0 || byte_7FF88CE0CEE4 != 0;
            sub_7FF88C686970(0, v39, v38);
          }
          sub_7FF88C686500(0);
          *(_QWORD *)&v17[0] = aSlot_0;
          v17[1] = (double)0;
          *(_QWORD *)&v17[2] = aActive_0;
          if ( a3 != 0 )
            v40 = *(double *)&qword_7FF88CA8FC28;
          else
            v40 = 0.0;
          v17[3] = v40;
          v22 = *(_OWORD *)sub_7FF88C75B730(v20, v17, v18);
          return sub_7FF88C73C1C0(aCreateMove_1, &v22);
        }
      }
    }
    else
    {
      sub_7FF88C6762F0();
      if ( qword_7FF88CC5C828 != 0 )
        sub_7FF88C65BF60(qword_7FF88CC5C828);
      sub_7FF88C66E280();
      result = (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CAD8, 2);
      if ( (_BYTE)result != 0 )
      {
        sub_7FF88C686A80(0);
        sub_7FF88C686500(0);
        *(_QWORD *)&v9[0] = aSlot;
        v9[1] = (double)0;
        *(_QWORD *)&v9[2] = aActive;
        if ( a3 != 0 )
          v32 = *(double *)&qword_7FF88CA8FC28;
        else
          v32 = 0.0;
        v9[3] = v32;
        v21 = *(_OWORD *)sub_7FF88C75B730(v19, v9, v10);
        return sub_7FF88C73C1C0(aCreateMove_0, &v21);
      }
    }
  }
  return result;
}
