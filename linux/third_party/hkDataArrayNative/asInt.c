// hkDataArrayNative::asInt(int) const  Linux 0x1359490

/* hkDataArrayNative::asInt(int) const */

void __thiscall hkDataArrayNative::asInt(hkDataArrayNative *this,int param_1)

{
  hkVariantDataUtil::getInt
            (*(undefined4 *)(this + 0x28),*(undefined4 *)(this + 0x2c),
             (long)(param_1 * *(int *)(this + 0x24)) + *(long *)(this + 0x18));
  return;
}

