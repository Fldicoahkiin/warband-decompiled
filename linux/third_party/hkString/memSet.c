// hkString::memSet(void*, int, int)  Linux 0x10ff800

/* hkString::memSet(void*, int, int) */

void hkString::memSet(void *param_1,int param_2,int param_3)

{
  memset(param_1,param_2,(ulong)(uint)param_3);
  return;
}

