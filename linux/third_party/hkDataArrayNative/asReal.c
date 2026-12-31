// hkDataArrayNative::asReal(int) const  Linux 0x1359420

/* hkDataArrayNative::asReal(int) const */

void __thiscall hkDataArrayNative::asReal(hkDataArrayNative *this,int param_1)

{
  hkVariantDataUtil::getReal
            (*(undefined4 *)(this + 0x28),
             (long)(param_1 * *(int *)(this + 0x24)) + *(long *)(this + 0x18));
  return;
}

