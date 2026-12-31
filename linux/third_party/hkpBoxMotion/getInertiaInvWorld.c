// hkpBoxMotion::getInertiaInvWorld(hkMatrix3f&) const  Linux 0x1280d50

/* hkpBoxMotion::getInertiaInvWorld(hkMatrix3f&) const */

void __thiscall hkpBoxMotion::getInertiaInvWorld(hkpBoxMotion *this,hkMatrix3f *param_1)

{
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fStack_2c = *(float *)(this + 0xd0);
  fStack_1c = *(float *)(this + 0xd4);
  fStack_c = *(float *)(this + 0xd8);
  local_38 = fStack_2c * *(float *)(this + 0x20);
  fStack_34 = fStack_2c * *(float *)(this + 0x24);
  fStack_30 = fStack_2c * *(float *)(this + 0x28);
  fStack_2c = fStack_2c * *(float *)(this + 0x2c);
  local_28 = fStack_1c * *(float *)(this + 0x30);
  fStack_24 = fStack_1c * *(float *)(this + 0x34);
  fStack_20 = fStack_1c * *(float *)(this + 0x38);
  fStack_1c = fStack_1c * *(float *)(this + 0x3c);
  local_18 = fStack_c * *(float *)(this + 0x40);
  fStack_14 = fStack_c * *(float *)(this + 0x44);
  fStack_10 = fStack_c * *(float *)(this + 0x48);
  fStack_c = fStack_c * *(float *)(this + 0x4c);
  hkMatrix3f::setMulInverse(param_1,(hkMatrix3f *)&local_38,(hkRotationf *)(this + 0x20));
  return;
}

