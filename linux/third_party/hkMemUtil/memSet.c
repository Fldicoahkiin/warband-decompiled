// hkMemUtil::memSet(void*, int, int)  Linux 0x10f8e30

/* hkMemUtil::memSet(void*, int, int) */

void hkMemUtil::memSet(void *param_1,int param_2,int param_3)

{
  memset(param_1,param_2,(ulong)(uint)param_3);
  return;
}

