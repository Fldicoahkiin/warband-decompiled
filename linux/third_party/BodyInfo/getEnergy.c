// hkpSimpleConstraintInfo::BodyInfo::getEnergy(hkpBodyVelocity const&) const  Linux 0x12db340

/* hkpSimpleConstraintInfo::BodyInfo::getEnergy(hkpBodyVelocity const&) const */

undefined8 __thiscall
hkpSimpleConstraintInfo::BodyInfo::getEnergy(BodyInfo *this,hkpBodyVelocity *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  undefined1 auVar9 [16];
  
  pfVar1 = *(float **)(this + 0x78);
  fVar3 = *(float *)(param_1 + 0x10);
  fVar5 = *(float *)(param_1 + 0x14);
  fVar2 = *(float *)(param_1 + 0x18);
  auVar9._0_4_ = pfVar1[2] * fVar2;
  auVar9._4_4_ = pfVar1[6] * fVar2;
  auVar9._8_4_ = pfVar1[10] * fVar2;
  auVar9._12_4_ = pfVar1[0xb] * fVar2;
  auVar7 = maxps(*(undefined1 (*) [16])(this + 0x60),(undefined1  [16])g_vectorfConstants._560_16_);
  fVar2 = fVar3 * *pfVar1 + pfVar1[1] * fVar5 + auVar9._0_4_;
  fVar4 = fVar3 * pfVar1[4] + pfVar1[5] * fVar5 + auVar9._4_4_;
  fVar6 = fVar3 * pfVar1[8] + pfVar1[9] * fVar5 + auVar9._8_4_;
  auVar9 = rcpps(auVar9,auVar7);
  fVar8 = ((float)0x40000000 - auVar7._12_4_ * auVar9._12_4_) * auVar9._12_4_;
  fVar3 = fVar2 * fVar2 * ((float)0x40000000 - auVar7._0_4_ * auVar9._0_4_) * auVar9._0_4_ +
          fVar8 * *(float *)param_1 * *(float *)param_1;
  fVar5 = fVar4 * fVar4 * ((float)0x40000000 - auVar7._4_4_ * auVar9._4_4_) * auVar9._4_4_ +
          fVar8 * *(float *)(param_1 + 4) * *(float *)(param_1 + 4);
  fVar2 = fVar6 * fVar6 * ((float)0x40000000 - auVar7._8_4_ * auVar9._8_4_) * auVar9._8_4_ +
          fVar8 * *(float *)(param_1 + 8) * *(float *)(param_1 + 8);
  return CONCAT44(fVar2 + fVar5 + fVar3,fVar2 + fVar5 + fVar3);
}

