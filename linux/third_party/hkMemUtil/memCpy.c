// hkMemUtil::memCpy(void*, void const*, int)  Linux 0x10f8e20

/* hkMemUtil::memCpy(void*, void const*, int) */

void hkMemUtil::memCpy(void *param_1,void *param_2,int param_3)

{
  memcpy(param_1,param_2,(long)param_3);
  return;
}

