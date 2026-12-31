// hkDataArrayNative::setInt64(int, long)  Linux 0x1359650

/* hkDataArrayNative::setInt64(int, long) */

void hkDataArrayNative::setInt64(int param_1,long param_2)

{
  undefined4 in_register_0000003c;
  long lVar1;
  
  lVar1 = CONCAT44(in_register_0000003c,param_1);
  hkVariantDataUtil::setInt
            (*(undefined4 *)(lVar1 + 0x28),
             (long)((int)param_2 * *(int *)(lVar1 + 0x24)) + *(long *)(lVar1 + 0x18));
  return;
}

