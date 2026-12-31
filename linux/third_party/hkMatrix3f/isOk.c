// hkMatrix3f::isOk() const  Linux 0x110fb70

/* hkMatrix3f::isOk() const */

bool __thiscall hkMatrix3f::isOk(hkMatrix3f *this)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 in_EAX;
  uint uVar4;
  undefined4 in_ECX;
  uint uVar5;
  undefined4 in_EDX;
  uint uVar6;
  
  auVar1._4_4_ = -(uint)!NAN(*(float *)(this + 4));
  auVar1._0_4_ = -(uint)!NAN(*(float *)this);
  auVar1._8_4_ = -(uint)!NAN(*(float *)(this + 8));
  auVar1._12_4_ = -(uint)!NAN(*(float *)(this + 0xc));
  uVar5 = movmskps(in_ECX,auVar1);
  auVar2._4_4_ = -(uint)!NAN(*(float *)(this + 0x14));
  auVar2._0_4_ = -(uint)!NAN(*(float *)(this + 0x10));
  auVar2._8_4_ = -(uint)!NAN(*(float *)(this + 0x18));
  auVar2._12_4_ = -(uint)!NAN(*(float *)(this + 0x1c));
  uVar4 = movmskps(in_EAX,auVar2);
  auVar3._4_4_ = -(uint)!NAN(*(float *)(this + 0x24));
  auVar3._0_4_ = -(uint)!NAN(*(float *)(this + 0x20));
  auVar3._8_4_ = -(uint)!NAN(*(float *)(this + 0x28));
  auVar3._12_4_ = -(uint)!NAN(*(float *)(this + 0x2c));
  uVar6 = movmskps(in_EDX,auVar3);
  if (((uVar4 & 7) == 7) && ((uVar5 & 7) == 7)) {
    return (uVar6 & 7) == 7;
  }
  return false;
}

