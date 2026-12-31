// hkpCharacterMotion::getInertiaWorld(hkMatrix3f&) const  Linux 0x12842a0

/* hkpCharacterMotion::getInertiaWorld(hkMatrix3f&) const */

void __thiscall hkpCharacterMotion::getInertiaWorld(hkpCharacterMotion *this,hkMatrix3f *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 in_XMM1 [16];
  undefined1 auVar5 [16];
  
  fVar4 = *(float *)(this + 0xd0);
  auVar5._4_4_ = fVar4;
  auVar5._0_4_ = fVar4;
  auVar5._8_4_ = fVar4;
  auVar5._12_4_ = fVar4;
  auVar5 = rcpps(in_XMM1,auVar5);
  fVar1 = ((float)0x40000000 - fVar4 * auVar5._0_4_) * auVar5._0_4_;
  fVar2 = ((float)0x40000000 - fVar4 * auVar5._4_4_) * auVar5._4_4_;
  fVar3 = ((float)0x40000000 - fVar4 * auVar5._8_4_) * auVar5._8_4_;
  fVar4 = ((float)0x40000000 - fVar4 * auVar5._12_4_) * auVar5._12_4_;
  *(float *)param_1 = fVar1 * (float)0x3f800000;
  *(float *)(param_1 + 4) = fVar2 * (float)0;
  *(float *)(param_1 + 8) = fVar3 * (float)0;
  *(float *)(param_1 + 0xc) = fVar4 * (float)0;
  *(float *)(param_1 + 0x10) = fVar1 * (float)0;
  *(float *)(param_1 + 0x14) = fVar2 * (float)0x3f800000;
  *(float *)(param_1 + 0x18) = fVar3 * (float)0;
  *(float *)(param_1 + 0x1c) = fVar4 * (float)0;
  *(float *)(param_1 + 0x20) = fVar1 * (float)0;
  *(float *)(param_1 + 0x24) = fVar2 * (float)0;
  *(float *)(param_1 + 0x28) = fVar3 * (float)0x3f800000;
  *(float *)(param_1 + 0x2c) = fVar4 * (float)0;
  return;
}

