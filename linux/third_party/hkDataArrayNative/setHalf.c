// hkDataArrayNative::setHalf(int, hkHalf)  Linux 0x1359690

/* hkDataArrayNative::setHalf(int, hkHalf) */

void hkDataArrayNative::setHalf(long param_1,int param_2)

{
  hkVariantDataUtil::setHalf
            (*(undefined4 *)(param_1 + 0x28),
             (long)(param_2 * *(int *)(param_1 + 0x24)) + *(long *)(param_1 + 0x18));
  return;
}

