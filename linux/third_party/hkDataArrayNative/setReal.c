// hkDataArrayNative::setReal(int, float)  Linux 0x13593d0

/* hkDataArrayNative::setReal(int, float) */

void __thiscall hkDataArrayNative::setReal(hkDataArrayNative *this,int param_1,float param_2)

{
  hkVariantDataUtil::setReal
            (*(undefined4 *)(this + 0x28),
             (long)(param_1 * *(int *)(this + 0x24)) + *(long *)(this + 0x18));
  return;
}

