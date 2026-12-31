// hkDataArrayNative::setReal(int, float)  Linux 0x13593d0

/* hkDataArrayNative::setReal(int, float) */

void hkDataArrayNative::setReal(int param_1,float param_2)

{
  int in_ESI;
  undefined4 in_register_0000003c;
  long lVar1;
  
  lVar1 = CONCAT44(in_register_0000003c,param_1);
  hkVariantDataUtil::setReal
            (*(undefined4 *)(lVar1 + 0x28),
             (long)(in_ESI * *(int *)(lVar1 + 0x24)) + *(long *)(lVar1 + 0x18));
  return;
}

