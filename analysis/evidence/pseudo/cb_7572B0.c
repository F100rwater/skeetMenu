__int64 __fastcall sub_7FF88C7572B0(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 result; // rax
  unsigned __int8 v8; // al
  __int64 v9; // rax
  char v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-28h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEAF5E8);
  sub_7FF88C588F30();
  if ( (unsigned __int8)sub_7FF88C6358A0(&unk_7FF88CC5A300) != 0 )
  {
    v11 = sub_7FF88C8C9FA0();
    *(_QWORD *)(sub_7FF88C635D90(&unk_7FF88CC5A300) + 8) = v11;
    v12 = sub_7FF88C8CA010();
    *(_QWORD *)sub_7FF88C635D90(&unk_7FF88CC5A300) = v12;
  }
  if ( qword_7FF88CE0D250 != 0 && (unsigned __int8)sub_7FF88C75C5F0(qword_7FF88CE0D250) == 0 && qword_7FF88CC5A548 != 0 )
    sub_7FF88C6074B0(qword_7FF88CC5A548);
  v10 = ((__int64 (*)(void))sub_7FF88C75C340)();
  if ( byte_7FF88CE0CECC != 0 && v10 == 0 )
  {
    sub_7FF88C922010();
    sub_7FF88C91F7C0();
    sub_7FF88C923300();
  }
  byte_7FF88CE0CECC = v10;
  sub_7FF88C7555F0();
  sub_7FF88C755260();
  sub_7FF88C755D00();
  sub_7FF88C75DA70();
  if ( a2 == 6 )
  {
    if ( byte_7FF88CE0CECD == 0 )
    {
      sub_7FF88C8BFF70();
      byte_7FF88CE0CECD = 1;
    }
    v2 = sub_7FF88C75BEB0(&unk_7FF88CC5A308);
    if ( (unsigned __int8)sub_7FF88C75EC00(v2) == 0 )
    {
      v3 = sub_7FF88C75BEB0(&unk_7FF88CC5A308);
      sub_7FF88C8CA340(v3);
    }
    v4 = sub_7FF88C75BEB0(&unk_7FF88CC5A308);
    if ( (unsigned __int8)sub_7FF88C75EC00(v4) != 0 )
    {
      v5 = sub_7FF88C5E84D0(&unk_7FF88CC5A310);
      if ( (unsigned __int8)sub_7FF88C75EC30(v5) == 0 )
      {
        v6 = sub_7FF88C5E84D0(&unk_7FF88CC5A310);
        sub_7FF88C8E7960(v6);
      }
    }
  }
  sub_7FF88C908B30(a2);
  sub_7FF88C7548D0();
  if ( a2 == 7 )
    sub_7FF88C983D60();
  result = sub_7FF88C975A20();
  if ( a2 == 7 )
  {
    sub_7FF88C96B0E0();
    result = sub_7FF88C66E3F0();
  }
  if ( qword_7FF88CE0CD88 != nullptr )
    result = qword_7FF88CE0CD88(a1, a2);
  if ( a2 == 6 )
  {
    sub_7FF88C6A3AA0();
    sub_7FF88C686D60();
    sub_7FF88C921580();
    result = sub_7FF88C922350();
  }
  if ( a2 == 7 )
  {
    sub_7FF88C91F4E0();
    sub_7FF88C75C340();
    sub_7FF88C940380(v8);
    v9 = sub_7FF88C5E84D0(&unk_7FF88CC5A310);
    return sub_7FF88C8E7A20(v9);
  }
  return result;
}
