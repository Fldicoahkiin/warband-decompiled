// hkDataArrayNative::asString(int) const  Linux 0x13594b0

/* hkDataArrayNative::asString(int) const */

void __thiscall hkDataArrayNative::asString(hkDataArrayNative *this,int param_1)

{
  hkVariantDataUtil::getString
            (*(undefined4 *)(this + 0x28),
             (long)(param_1 * *(int *)(this + 0x24)) + *(long *)(this + 0x18));
  return;
}

