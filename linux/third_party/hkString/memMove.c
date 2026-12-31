// hkString::memMove(void*, void const*, int)  Linux 0x10ff7f0

/* hkString::memMove(void*, void const*, int) */

void hkString::memMove(void *param_1,void *param_2,int param_3)

{
  memmove(param_1,param_2,(ulong)(uint)param_3);
  return;
}

