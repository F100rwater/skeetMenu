// address: 0x7ff88c6689b0
// name: sub_7FF88C6689B0
// callers: ['0x7ff88c65a59c', '0x7ff88c674bd7', '0x7ff88c67c9ce', '0x7ff88c753115', '0x7ff88c753126', '0x7ff88c7538e2', '0x7ff88c7545f9', '0x7ff88c756106', '0x7ff88c756113', '0x7ff88c75613b', '0x7ff88c7561ea', '0x7ff88c75623d', '0x7ff88c756275', '0x7ff88c7563ba', '0x7ff88c75648a', '0x7ff88c756547', '0x7ff88c756714', '0x7ff88c7567fe', '0x7ff88c75695c', '0x7ff88c756c4a', '0x7ff88c756c57', '0x7ff88c756c73', '0x7ff88c756c80', '0x7ff88c756c8d', '0x7ff88c756c9a', '0x7ff88c7b01e7', '0x7ff88c7b0341', '0x7ff88c7b063e', '0x7ff88c7b2fbc', '0x7ff88c7b3207', '0x7ff88c7b7d26', '0x7ff88c7b7d33', '0x7ff88c7b7d40', '0x7ff88c7b7d55', '0x7ff88c7b807a', '0x7ff88c7b8087', '0x7ff88c7b8094', '0x7ff88c7b80a9', '0x7ff88c7b83ef', '0x7ff88c7b8419', '0x7ff88c7b8669', '0x7ff88c7b8eef', '0x7ff88c7b9579', '0x7ff88c7be990', '0x7ff88c7beb7b', '0x7ff88c7c130f', '0x7ff88c7c18e9', '0x7ff88c7c4fdd', '0x7ff88c7c9839', '0x7ff88c7c9846', '0x7ff88c7c9ed1', '0x7ff88c7cac8e', '0x7ff88c7cb02b', '0x7ff88c7cbec7', '0x7ff88c7cbed4', '0x7ff88c7cc81a', '0x7ff88c7cd015', '0x7ff88c7d0001', '0x7ff88c7d000e', '0x7ff88c7d0047', '0x7ff88c7d0054', '0x7ff88c7d3107', '0x7ff88c7d6c73', '0x7ff88c7d7b25', '0x7ff88c7d7b2f', '0x7ff88c7dbde4', '0x7ff88c7ddd1a', '0x7ff88c7e3208', '0x7ff88c7e34cf', '0x7ff88c7e350c', '0x7ff88c7e3549', '0x7ff88c7e554f', '0x7ff88c7e5816', '0x7ff88c7e5853', '0x7ff88c7e5890', '0x7ff88c828a36', '0x7ff88c83b03e', '0x7ff88c8724c6', '0x7ff88c87751c', '0x7ff88c8776cc', '0x7ff88c87787c', '0x7ff88c877a2c', '0x7ff88c914bb2', '0x7ff88c91858c', '0x7ff88c918a10', '0x7ff88c91a514', '0x7ff88c91ac70', '0x7ff88c973fb8', '0x7ff88cf1fbec']
// callees: ['0x7ff88c665e70', '0x7ff88c668400', '0x7ff88c9867b0', '0x7ff88c986da0']

__int64 sub_7FF88C6689B0()
{
  void *v1; // [rsp+20h] [rbp-18h]
  __int64 v2; // [rsp+28h] [rbp-10h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEAD62A);
  if ( qword_7FF88CC5CBC8 == 0 )
  {
    v1 = operator new(0xC8u);
    if ( v1 != nullptr )
    {
      sub_7FF88C668400(v1, 200);
      memset(v1, 0, 0xC8u);
      v2 = sub_7FF88C665E70(v1);
    }
    else
    {
      v2 = 0;
    }
    qword_7FF88CC5CBC8 = v2;
  }
  return qword_7FF88CC5CBC8;
}
