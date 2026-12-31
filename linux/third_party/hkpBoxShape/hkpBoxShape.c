// hkpBoxShape::hkpBoxShape(hkVector4f const&, float)  Linux 0x11ecfb0

/* hkpBoxShape::hkpBoxShape(hkVector4f const&, float) */

void __thiscall hkpBoxShape::hkpBoxShape(hkpBoxShape *this,hkVector4f *param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpBoxShape)0x3;
  this[0xd] = (hkpBoxShape)0x4;
  this[0xe] = (hkpBoxShape)0x0;
  this[0xf] = (hkpBoxShape)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(float *)(this + 0x18) = param_2;
  *(undefined ***)this = &PTR__hkpBoxShape_019bd910;
  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  auVar6._4_4_ = uVar1;
  auVar6._0_4_ = uVar1;
  auVar6._8_4_ = uVar1;
  auVar6._12_4_ = uVar1;
  auVar5._4_4_ = uVar2;
  auVar5._0_4_ = uVar2;
  auVar5._8_4_ = uVar2;
  auVar5._12_4_ = uVar2;
  auVar6 = minps(auVar5,auVar6);
  auVar4._4_4_ = uVar3;
  auVar4._0_4_ = uVar3;
  auVar4._8_4_ = uVar3;
  auVar4._12_4_ = uVar3;
  auVar6 = minps(auVar4,auVar6);
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)(this + 0x24) = uVar2;
  *(undefined4 *)(this + 0x28) = uVar3;
  *(int *)(this + 0x2c) = auVar6._12_4_;
  return;
}

