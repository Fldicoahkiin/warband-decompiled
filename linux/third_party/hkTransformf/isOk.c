// hkTransformf::isOk() const  Linux 0x11037c0

/* hkTransformf::isOk() const */

undefined8 __thiscall hkTransformf::isOk(hkTransformf *this)

{
  undefined1 auVar1 [16];
  undefined4 in_EAX;
  uint uVar2;
  undefined8 uVar3;
  
  auVar1._4_4_ = -(uint)!NAN(*(float *)(this + 0x34));
  auVar1._0_4_ = -(uint)!NAN(*(float *)(this + 0x30));
  auVar1._8_4_ = -(uint)!NAN(*(float *)(this + 0x38));
  auVar1._12_4_ = -(uint)!NAN(*(float *)(this + 0x3c));
  uVar2 = movmskps(in_EAX,auVar1);
  if ((uVar2 & 7) == 7) {
    uVar3 = hkRotationf::isOk((hkRotationf *)this);
    return uVar3;
  }
  return 0;
}

