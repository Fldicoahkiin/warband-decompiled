// hkString::memCpy(void*, void const*, int)  Linux 0x10ff780

/* hkString::memCpy(void*, void const*, int) */

void hkString::memCpy(void *param_1,void *param_2,int param_3)

{
  memcpy(param_1,param_2,(ulong)(uint)param_3);
  return;
}

