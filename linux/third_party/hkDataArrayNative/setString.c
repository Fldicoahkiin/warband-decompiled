// hkDataArrayNative::setString(int, char const*)  Linux 0x13593f0

/* hkDataArrayNative::setString(int, char const*) */

void hkDataArrayNative::setString(int param_1,char *param_2)

{
  undefined4 in_register_0000003c;
  long lVar1;
  
  lVar1 = CONCAT44(in_register_0000003c,param_1);
  hkVariantDataUtil::setString
            (*(undefined4 *)(lVar1 + 0x28),
             (long)((int)param_2 * *(int *)(lVar1 + 0x24)) + *(long *)(lVar1 + 0x18));
  return;
}

