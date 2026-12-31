// hkpBoxMotion::getInertiaLocal(hkMatrix3f&) const  Linux 0x1280da0

/* hkpBoxMotion::getInertiaLocal(hkMatrix3f&) const */

void __thiscall hkpBoxMotion::getInertiaLocal(hkpBoxMotion *this,hkMatrix3f *param_1)

{
  float fVar1;
  float fVar3;
  float fVar4;
  undefined1 auVar2 [16];
  float fVar5;
  undefined1 in_XMM1 [16];
  undefined1 auVar6 [16];
  
  auVar2 = maxps((undefined1  [16])g_vectorfConstants._560_16_,*(undefined1 (*) [16])(this + 0xd0));
  auVar6 = rcpps(in_XMM1,auVar2);
  fVar1 = ((float)0x40000000 - auVar2._0_4_ * auVar6._0_4_) * auVar6._0_4_;
  fVar3 = ((float)0x40000000 - auVar2._4_4_ * auVar6._4_4_) * auVar6._4_4_;
  fVar4 = ((float)0x40000000 - auVar2._8_4_ * auVar6._8_4_) * auVar6._8_4_;
  fVar5 = ((float)0x40000000 - auVar2._12_4_ * auVar6._12_4_) * auVar6._12_4_;
  *(float *)param_1 = fVar1 * (float)0x3f800000;
  *(float *)(param_1 + 4) = fVar3 * (float)0;
  *(float *)(param_1 + 8) = fVar4 * (float)0;
  *(float *)(param_1 + 0xc) = fVar5 * (float)0;
  *(float *)(param_1 + 0x10) = fVar1 * (float)0;
  *(float *)(param_1 + 0x14) = fVar3 * (float)0x3f800000;
  *(float *)(param_1 + 0x18) = fVar4 * (float)0;
  *(float *)(param_1 + 0x1c) = fVar5 * (float)0;
  *(float *)(param_1 + 0x20) = fVar1 * (float)0;
  *(float *)(param_1 + 0x24) = fVar3 * (float)0;
  *(float *)(param_1 + 0x28) = fVar4 * (float)0x3f800000;
  *(float *)(param_1 + 0x2c) = fVar5 * (float)0;
  return;
}

