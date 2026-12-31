// hkMatrix4f::isOk() const  Linux 0x1388b10

/* hkMatrix4f::isOk() const */

bool __thiscall hkMatrix4f::isOk(hkMatrix4f *this)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 in_EAX;
  int iVar5;
  undefined4 in_ECX;
  int iVar6;
  undefined4 in_EDX;
  int iVar7;
  undefined4 in_ESI;
  int iVar8;
  
  auVar1._4_4_ = -(uint)!NAN(*(float *)(this + 4));
  auVar1._0_4_ = -(uint)!NAN(*(float *)this);
  auVar1._8_4_ = -(uint)!NAN(*(float *)(this + 8));
  auVar1._12_4_ = -(uint)!NAN(*(float *)(this + 0xc));
  iVar8 = movmskps(in_ESI,auVar1);
  auVar2._4_4_ = -(uint)!NAN(*(float *)(this + 0x14));
  auVar2._0_4_ = -(uint)!NAN(*(float *)(this + 0x10));
  auVar2._8_4_ = -(uint)!NAN(*(float *)(this + 0x18));
  auVar2._12_4_ = -(uint)!NAN(*(float *)(this + 0x1c));
  iVar5 = movmskps(in_EAX,auVar2);
  auVar3._4_4_ = -(uint)!NAN(*(float *)(this + 0x24));
  auVar3._0_4_ = -(uint)!NAN(*(float *)(this + 0x20));
  auVar3._8_4_ = -(uint)!NAN(*(float *)(this + 0x28));
  auVar3._12_4_ = -(uint)!NAN(*(float *)(this + 0x2c));
  iVar7 = movmskps(in_EDX,auVar3);
  auVar4._4_4_ = -(uint)!NAN(*(float *)(this + 0x34));
  auVar4._0_4_ = -(uint)!NAN(*(float *)(this + 0x30));
  auVar4._8_4_ = -(uint)!NAN(*(float *)(this + 0x38));
  auVar4._12_4_ = -(uint)!NAN(*(float *)(this + 0x3c));
  iVar6 = movmskps(in_ECX,auVar4);
  if ((iVar5 == 0xf) && (iVar8 == 0xf)) {
    return iVar6 == 0xf && iVar7 == 0xf;
  }
  return false;
}

