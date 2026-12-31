// hkVariantDataUtil::getArraySize(void*)  Linux 0x11043c0

/* hkVariantDataUtil::getArraySize(void*) */

undefined4 hkVariantDataUtil::getArraySize(void *param_1)

{
  return *(undefined4 *)((long)param_1 + 8);
}

