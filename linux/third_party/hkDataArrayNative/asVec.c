// hkDataArrayNative::asVec(int) const  Linux 0x1359440

/* hkDataArrayNative::asVec(int) const */

void __thiscall hkDataArrayNative::asVec(hkDataArrayNative *this,int param_1)

{
  hkVariantDataUtil::getReals
            (*(undefined4 *)(this + 0x28),*(undefined4 *)(this + 0x40),
             (long)(param_1 * *(int *)(this + 0x24)) + *(long *)(this + 0x18),
             *(long *)(this + 0x10) + 0x158);
  return;
}

