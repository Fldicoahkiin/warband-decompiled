// hkpSphereMotion::getInertiaLocal(hkMatrix3f&) const  Linux 0x12665d0

/* hkpSphereMotion::getInertiaLocal(hkMatrix3f&) const */

void __thiscall hkpSphereMotion::getInertiaLocal(hkpSphereMotion *this,hkMatrix3f *param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar4;
  float fVar5;
  undefined1 auVar3 [16];
  float fVar6;
  undefined1 in_XMM1 [16];
  undefined1 auVar7 [16];
  
  uVar1 = *(undefined4 *)(this + 0xd0);
  auVar3._4_4_ = uVar1;
  auVar3._0_4_ = uVar1;
  auVar3._8_4_ = uVar1;
  auVar3._12_4_ = uVar1;
  auVar3 = maxps(auVar3,(undefined1  [16])g_vectorfConstants._560_16_);
  auVar7 = rcpps(in_XMM1,auVar3);
  fVar2 = ((float)0x40000000 - auVar3._0_4_ * auVar7._0_4_) * auVar7._0_4_;
  fVar4 = ((float)0x40000000 - auVar3._4_4_ * auVar7._4_4_) * auVar7._4_4_;
  fVar5 = ((float)0x40000000 - auVar3._8_4_ * auVar7._8_4_) * auVar7._8_4_;
  fVar6 = ((float)0x40000000 - auVar3._12_4_ * auVar7._12_4_) * auVar7._12_4_;
  *(float *)param_1 = fVar2 * (float)0x3f800000;
  *(float *)(param_1 + 4) = fVar4 * (float)0;
  *(float *)(param_1 + 8) = fVar5 * (float)0;
  *(float *)(param_1 + 0xc) = fVar6 * (float)0;
  *(float *)(param_1 + 0x10) = fVar2 * (float)0;
  *(float *)(param_1 + 0x14) = fVar4 * (float)0x3f800000;
  *(float *)(param_1 + 0x18) = fVar5 * (float)0;
  *(float *)(param_1 + 0x1c) = fVar6 * (float)0;
  *(float *)(param_1 + 0x20) = fVar2 * (float)0;
  *(float *)(param_1 + 0x24) = fVar4 * (float)0;
  *(float *)(param_1 + 0x28) = fVar5 * (float)0x3f800000;
  *(float *)(param_1 + 0x2c) = fVar6 * (float)0;
  return;
}

