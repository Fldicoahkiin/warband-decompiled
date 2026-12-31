// hkDataArrayNative::setInt(int, int)  Linux 0x1359670

/* hkDataArrayNative::setInt(int, int) */

void __thiscall hkDataArrayNative::setInt(hkDataArrayNative *this,int param_1,int param_2)

{
  hkVariantDataUtil::setInt
            (*(undefined4 *)(this + 0x28),
             (long)(param_1 * *(int *)(this + 0x24)) + *(long *)(this + 0x18),(long)param_2);
  return;
}

