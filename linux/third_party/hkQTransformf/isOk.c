// hkQTransformf::isOk() const  Linux 0x138cd30

/* hkQTransformf::isOk() const */

bool __thiscall hkQTransformf::isOk(hkQTransformf *this)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 in_EDX;
  uint uVar3;
  
  auVar1._4_4_ = -(uint)!NAN(*(float *)(this + 0x14));
  auVar1._0_4_ = -(uint)!NAN(*(float *)(this + 0x10));
  auVar1._8_4_ = -(uint)!NAN(*(float *)(this + 0x18));
  auVar1._12_4_ = -(uint)!NAN(*(float *)(this + 0x1c));
  uVar3 = movmskps(in_EDX,auVar1);
  if ((uVar3 & 7) == 7) {
    iVar2 = hkQuaternionf::isOk((hkQuaternionf *)this,0.001);
    return iVar2 != 0;
  }
  return false;
}

