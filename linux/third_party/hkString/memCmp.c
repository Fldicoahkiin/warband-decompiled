// hkString::memCmp(void const*, void const*, int)  Linux 0x10ff810

/* hkString::memCmp(void const*, void const*, int) */

int hkString::memCmp(void *param_1,void *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = memcmp(param_1,param_2,(ulong)(uint)param_3);
  return iVar1;
}

