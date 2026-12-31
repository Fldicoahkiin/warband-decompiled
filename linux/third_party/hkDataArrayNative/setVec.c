// hkDataArrayNative::setVec(int, float const*)  Linux 0x13593b0

/* hkDataArrayNative::setVec(int, float const*) */

void __thiscall hkDataArrayNative::setVec(hkDataArrayNative *this,int param_1,float *param_2)

{
  hkVariantDataUtil::setReals
            (*(undefined4 *)(this + 0x28),*(undefined4 *)(this + 0x40),param_2,
             (long)(param_1 * *(int *)(this + 0x24)) + *(long *)(this + 0x18),0xffffffff);
  return;
}

