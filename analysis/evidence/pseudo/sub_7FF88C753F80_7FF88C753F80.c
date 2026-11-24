// address: 0x7ff88c753f80
// name: sub_7FF88C753F80
// callers: ['0x7ff88c75460b', '0x7ff88c756125', '0x7ff88c75649c', '0x7ff88c75696e', '0x7ff88c756c69', '0x7ff88cf2e1a8']
// callees: ['0x7ff88c591870', '0x7ff88c593280', '0x7ff88c5939a0', '0x7ff88c593a30', '0x7ff88c602560', '0x7ff88c674160', '0x7ff88c69f690', '0x7ff88c753ab0', '0x7ff88c753e90', '0x7ff88c75c080', '0x7ff88c75d6a0', '0x7ff88c7a9e10', '0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d80']

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_7FF88C753F80(unsigned __int8 a1, char a2)
{
  char *v2; // rdi
  __int64 i; // rcx
  int v4; // eax
  char v6; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v7[12]; // [rsp+28h] [rbp-60h] BYREF
  bool v8; // [rsp+34h] [rbp-54h]
  char v9; // [rsp+35h] [rbp-53h]
  bool v10; // [rsp+36h] [rbp-52h]
  _BYTE v11[28]; // [rsp+44h] [rbp-44h] BYREF
  bool v12; // [rsp+60h] [rbp-28h]
  bool v13; // [rsp+61h] [rbp-27h]
  int v14; // [rsp+64h] [rbp-24h]
  __int64 v15; // [rsp+68h] [rbp-20h]
  BOOL v16; // [rsp+70h] [rbp-18h]
  BOOL v17; // [rsp+74h] [rbp-14h]

  v2 = &v6;
  for ( i = 24; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 += 4;
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEAF5E6);
  sub_7FF88C591870(v7, &unk_7FF88CC5CAE0);
  if ( (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CE72, 5) == 0 )
  {
    v12 = (unsigned __int8)sub_7FF88C75D6A0(&unk_7FF88CBA5D7C, a1) != a1;
    v8 = v12;
    v9 = sub_7FF88C753AB0();
    v13 = v9 != 0 && byte_7FF88CE0CE74 == 0;
    v10 = v13;
    byte_7FF88CE0CE74 = v9;
    if ( v9 != 0 && byte_7FF88CE0CE71 != 0 && (a1 != 0 || (unsigned __int8)sub_7FF88C674160(&unk_7FF88CE0CE73, 5) != 0) )
    {
      v11[0] = 0;
      if ( (unsigned __int8)sub_7FF88C75C080(&unk_7FF88CBA5D7C, v11) != 0 )
      {
        if ( v8 || a2 != 0 || v10 || (v14 = v11[0] != 0, (v4 = sub_7FF88C69F690(&unk_7FF88CBA5D78, 5)) != v14) )
        {
          if ( (unsigned __int8)sub_7FF88C753E90(v11[0]) != 0 )
          {
            sub_7FF88C602560(&unk_7FF88CE0CE73, a1);
            if ( v8 && (unsigned __int8)sub_7FF88C5939A0(&unk_7FF88CE0D220) != 0 )
            {
              v15 = sub_7FF88C593A30(&unk_7FF88CE0D220);
              v16 = v11[0] != 0;
              v17 = a1 != 0;
              sub_7FF88C7A9E10(v15, "[input] menu mouse: desktop=%d relative=%d", v17, v16);
            }
          }
        }
      }
    }
  }
  return sub_7FF88C593280(v7);
}
