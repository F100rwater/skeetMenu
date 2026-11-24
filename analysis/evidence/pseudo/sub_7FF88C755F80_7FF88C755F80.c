// address: 0x7ff88c755f80
// name: sub_7FF88C755F80
// callers: ['0x7ff88c7566b4', '0x7ff88cf2e22c']
// callees: ['0x7ff88c588fb0', '0x7ff88c591570', '0x7ff88c592d60', '0x7ff88c593880', '0x7ff88c59b2f0', '0x7ff88c6025b0', '0x7ff88c62f6f0', '0x7ff88c632db0', '0x7ff88c6358e0', '0x7ff88c635dc0', '0x7ff88c6689b0', '0x7ff88c753f80', '0x7ff88c75c300', '0x7ff88c75c7c0', '0x7ff88c75d9d0', '0x7ff88c7af170', '0x7ff88c80abb0', '0x7ff88c80afc0', '0x7ff88c816140', '0x7ff88c816170', '0x7ff88c816290', '0x7ff88c9865c0', '0x7ff88c9867b0', '0x7ff88c986d80']

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_7FF88C755F80(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  _DWORD *v4; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned __int8 v9; // al
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int8 v19; // al
  __int64 v20; // rdx
  _BYTE v21[56]; // [rsp+30h] [rbp-C8h] BYREF
  _QWORD v22[4]; // [rsp+68h] [rbp-90h] BYREF
  _BYTE v23[16]; // [rsp+88h] [rbp-70h] BYREF
  LRESULT v24; // [rsp+98h] [rbp-60h]
  bool v25; // [rsp+A8h] [rbp-50h]
  __int64 v26; // [rsp+B0h] [rbp-48h]
  int v27; // [rsp+B8h] [rbp-40h]
  __int64 v28; // [rsp+C0h] [rbp-38h]
  BOOL v29; // [rsp+C8h] [rbp-30h]
  HCURSOR hCursor; // [rsp+D0h] [rbp-28h]

  v4 = v21;
  for ( i = 48; i != 0; --i )
    *v4++ = -858993460;
  v27 = 0;
  _CheckForDebuggerJustMyCode(byte_7FF88CEAF5E8);
  if ( (unsigned __int8)sub_7FF88C588FB0(a2, a3) != 0 )
    return 0;
  v29 = (a2 == 256 || a2 == 257 || a2 == 260 || a2 == 261)
     && (v28 = sub_7FF88C59B2F0() + 80,
         sub_7FF88C591570(v21, aMenuKey_0),
         v27 |= 1u,
         (_DWORD)a3 == *(_DWORD *)sub_7FF88C593880(v28, v21));
  v25 = v29;
  if ( (v27 & 1) != 0 )
  {
    v27 &= ~1u;
    sub_7FF88C592D60(v21);
  }
  if ( v25 )
  {
    if ( (a2 == 256 || a2 == 260) && (a4 & 0x40000000) == 0 )
    {
      v7 = sub_7FF88C6689B0();
      sub_7FF88C75D9D0(v7);
      v8 = sub_7FF88C6689B0();
      v9 = sub_7FF88C816290(v8);
      sub_7FF88C753F80(v9, 0);
    }
    return 0;
  }
  else
  {
    v22[0] = 0;
    v10 = sub_7FF88C6689B0();
    if ( (unsigned __int8)sub_7FF88C816140(v10) != 0
      && *(_BYTE *)(sub_7FF88C59B2F0() + 480) != 0
      && (unsigned __int8)sub_7FF88C6358E0(&unk_7FF88CE164C8) != 0
      && (v11 = sub_7FF88C635DC0(&unk_7FF88CE164C8), (unsigned __int8)sub_7FF88C75C300(v11) != 0)
      && a2 == 256
      && a3 == 36
      && (unsigned __int8)sub_7FF88C80ABB0(0) == 0 )
    {
      if ( (a4 & 0x40000000) == 0 )
      {
        v12 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        sub_7FF88C75C7C0(v12);
      }
      return 0;
    }
    else
    {
      v13 = sub_7FF88C6689B0();
      if ( (unsigned __int8)sub_7FF88C816170(v13) != 0
        && (unsigned __int8)sub_7FF88C80AFC0((_DWORD)a1, a2, a3, a4, (__int64)v22) != 0 )
      {
        return v22[0];
      }
      v14 = sub_7FF88C6689B0();
      if ( (unsigned __int8)sub_7FF88C816170(v14) != 0 )
      {
        if ( a2 == 32 && (unsigned __int16)a4 == 1 )
        {
          v16 = sub_7FF88C6689B0();
          if ( (unsigned __int8)sub_7FF88C816290(v16) != 0 )
            hCursor = LoadCursorW(nullptr, (LPCWSTR)0x7F00);
          else
            hCursor = nullptr;
          SetCursor(hCursor);
          return 1;
        }
        else
        {
          switch ( a2 )
          {
            case 0x200u:
              v17 = sub_7FF88C6689B0();
              if ( (unsigned __int8)sub_7FF88C816290(v17) == 0 )
                goto LABEL_51;
              result = 0;
              break;
            case 0x201u:
            case 0x202u:
            case 0x203u:
            case 0x204u:
            case 0x205u:
            case 0x206u:
            case 0x207u:
            case 0x208u:
            case 0x209u:
              result = 0;
              break;
            case 0x20Au:
              sub_7FF88C62F6F0(v23, &unk_7FF88CC46050);
              if ( qword_7FF88CE0D2C0 != 0 )
              {
                *(float *)(qword_7FF88CE0D2C0 + 660) = (float)SWORD1(a3) / *(float *)&dword_7FF88CAAFDA4;
                if ( (unsigned __int8)sub_7FF88C7AF170(0) != 0 )
                {
                  v26 = 1;
                  sub_7FF88C632DB0(v23);
                  return v26;
                }
              }
              sub_7FF88C632DB0(v23);
              goto LABEL_51;
            case 0x20Bu:
            case 0x20Cu:
            case 0x20Du:
              result = 1;
              break;
            default:
              goto LABEL_51;
          }
        }
      }
      else
      {
LABEL_51:
        if ( a2 == 8 || a2 == 28 && a3 == 0 || a2 == 6 && (_WORD)a3 == 0 )
        {
          LOBYTE(v15) = 1;
          sub_7FF88C6025B0(&unk_7FF88CE0CE40, v15, 3);
        }
        v24 = CallWindowProcW((WNDPROC)lpPrevWndFunc, a1, a2, a3, a4);
        if ( a2 == 6 || a2 == 28 || a2 == 7 || a2 == 8 )
        {
          v18 = sub_7FF88C6689B0();
          v19 = sub_7FF88C816290(v18);
          LOBYTE(v20) = 1;
          sub_7FF88C753F80(v19, v20);
        }
        return v24;
      }
    }
  }
  return result;
}
