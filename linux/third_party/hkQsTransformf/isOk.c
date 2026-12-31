// hkQsTransformf::isOk(float) const  Linux 0x138d180

/* hkQsTransformf::isOk(float) const */

bool __thiscall hkQsTransformf::isOk(hkQsTransformf *this,float param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  undefined4 unaff_EBX;
  uint uVar4;
  undefined4 unaff_EBP;
  uint uVar5;
  
  auVar1._4_4_ = -(uint)!NAN(*(float *)(this + 4));
  auVar1._0_4_ = -(uint)!NAN(*(float *)this);
  auVar1._8_4_ = -(uint)!NAN(*(float *)(this + 8));
  auVar1._12_4_ = -(uint)!NAN(*(float *)(this + 0xc));
  uVar5 = movmskps(unaff_EBP,auVar1);
  auVar2._4_4_ = -(uint)!NAN(*(float *)(this + 0x24));
  auVar2._0_4_ = -(uint)!NAN(*(float *)(this + 0x20));
  auVar2._8_4_ = -(uint)!NAN(*(float *)(this + 0x28));
  auVar2._12_4_ = -(uint)!NAN(*(float *)(this + 0x2c));
  uVar4 = movmskps(unaff_EBX,auVar2);
  iVar3 = hkQuaternionf::isOk((hkQuaternionf *)(this + 0x10),param_1);
  if (((uVar4 & 7) == 7) && ((uVar5 & 7) == 7)) {
    return iVar3 != 0;
  }
  return false;
}

