// address: 0x7ff88c6c9aa0
// name: sub_7FF88C6C9AA0
// callers: ['0x7ff88c6b5dc4', '0x7ff88c73c0c7', '0x7ff88c742fd6', '0x7ff88c748a1b', '0x7ff88c748b46', '0x7ff88c748b92', '0x7ff88c748c68', '0x7ff88c748ce8', '0x7ff88c752bfe', '0x7ff88c756be4', '0x7ff88c756bf1', '0x7ff88c756c04', '0x7ff88c75a030', '0x7ff88c75a056', '0x7ff88c80d323', '0x7ff88c817f9f', '0x7ff88c81806e', '0x7ff88c82a699', '0x7ff88cf23bb8']
// callees: ['0x7ff88c6c3420', '0x7ff88c6c8ac0', '0x7ff88c9867b0', '0x7ff88c986da0']

// Hidden C++ exception states: #wind=1
__int64 sub_7FF88C6C9AA0()
{
  void *v1; // [rsp+28h] [rbp-20h]
  __int64 v2; // [rsp+30h] [rbp-18h]

  _CheckForDebuggerJustMyCode(&unk_7FF88CEAEA15);
  if ( qword_7FF88CE0C7F0 == 0 )
  {
    v1 = operator new(0xC8u);
    if ( v1 != nullptr )
    {
      sub_7FF88C6C8AC0(v1, 200);
      memset(v1, 0, 0xC8u);
      v2 = sub_7FF88C6C3420(v1);
    }
    else
    {
      v2 = 0;
    }
    qword_7FF88CE0C7F0 = v2;
  }
  return qword_7FF88CE0C7F0;
}
