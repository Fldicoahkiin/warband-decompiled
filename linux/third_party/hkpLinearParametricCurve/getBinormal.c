// hkpLinearParametricCurve::getBinormal(float, hkVector4f&) const  Linux 0x12450e0

/* WARNING: Removing unreachable block (ram,0x012451c1) */
/* hkpLinearParametricCurve::getBinormal(float, hkVector4f&) const */

void hkpLinearParametricCurve::getBinormal(float param_1,hkVector4f *param_2)

{
  undefined1 auVar1 [16];
  float *in_RSI;
  uint uVar2;
  float fVar3;
  float fVar7;
  undefined1 auVar4 [12];
  undefined1 in_register_00001204 [12];
  float fVar8;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  float fVar17;
  undefined1 in_XMM4 [16];
  undefined1 auVar16 [16];
  float fVar18;
  undefined1 local_28 [24];
  
  auVar16._4_12_ = in_register_00001204;
  auVar16._0_4_ = param_1;
  (**(code **)(*(long *)param_2 + 0x38))(auVar16._0_8_,param_2,local_28);
  fVar3 = local_28._0_4_;
  fVar7 = local_28._4_4_;
  fVar8 = local_28._8_4_;
  if (0.98 <= fVar8 * (float)0 + fVar7 * (float)0x3f800000 + fVar3 * (float)0) {
    fVar9 = fVar3 * fVar3;
    fVar10 = fVar7 * fVar7;
    fVar11 = fVar3 * fVar3 + fVar8 * fVar8;
    fVar12 = fVar8 * fVar8 + fVar3 * fVar3;
    in_XMM4._0_4_ = fVar11 + 0.0;
    in_XMM4._4_4_ = fVar11 + 0.0;
    in_XMM4._8_4_ = fVar12 + 0.0;
    in_XMM4._12_4_ = fVar12 + 0.0;
    uVar2 = -(uint)(fVar10 + fVar9 < in_XMM4._0_4_);
    auVar5._0_4_ = (uint)-fVar8 & uVar2;
    auVar5._4_4_ = 0;
    auVar5._8_4_ = (uint)fVar3 & -(uint)(fVar10 + fVar9 < in_XMM4._8_4_);
    auVar5._12_4_ = 0;
    auVar15._0_4_ = ~uVar2 & (uint)-fVar7;
    auVar15._4_4_ = ~-(uint)(fVar10 + fVar9 < in_XMM4._4_4_) & (uint)fVar3;
    auVar15._8_8_ = 0;
    auVar6 = auVar5 | auVar15;
  }
  else {
    auVar4._0_4_ = *(float *)(param_2 + 0x24) * fVar3 - fVar7 * *(float *)(param_2 + 0x20);
    auVar4._4_4_ = *(float *)(param_2 + 0x28) * fVar7 - fVar8 * *(float *)(param_2 + 0x24);
    auVar4._8_4_ = *(float *)(param_2 + 0x20) * fVar8 - fVar3 * *(float *)(param_2 + 0x28);
    auVar6._12_4_ =
         *(float *)(param_2 + 0x2c) * local_28._12_4_ - local_28._12_4_ * *(float *)(param_2 + 0x2c)
    ;
    auVar6._0_8_ = auVar4._4_8_;
    auVar6._8_4_ = auVar4._0_4_;
  }
  fVar3 = auVar6._0_4_;
  fVar7 = auVar6._4_4_;
  fVar8 = auVar6._8_4_;
  fVar9 = fVar3 * fVar3;
  fVar11 = fVar7 * fVar7;
  fVar13 = fVar8 * fVar8;
  fVar10 = fVar13 + fVar11 + fVar9;
  fVar12 = fVar13 + fVar11 + fVar9;
  fVar14 = fVar13 + fVar11 + fVar9;
  fVar13 = fVar13 + fVar11 + fVar9;
  auVar1._4_4_ = fVar12;
  auVar1._0_4_ = fVar10;
  auVar1._8_4_ = fVar14;
  auVar1._12_4_ = fVar13;
  auVar16 = rsqrtps(in_XMM4,auVar1);
  fVar9 = auVar16._0_4_;
  fVar11 = auVar16._4_4_;
  fVar17 = auVar16._8_4_;
  fVar18 = auVar16._12_4_;
  *in_RSI = (float)(~-(uint)(fVar10 <= 0.0) &
                   (uint)(fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar9 * fVar9)))
            * fVar3;
  in_RSI[1] = (float)(~-(uint)(fVar12 <= 0.0) &
                     (uint)(fVar11 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar12 * fVar11 * fVar11))) * fVar7;
  in_RSI[2] = (float)(~-(uint)(fVar14 <= 0.0) &
                     (uint)(fVar17 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar14 * fVar17 * fVar17))) * fVar8;
  in_RSI[3] = (float)(~-(uint)(fVar13 <= 0.0) &
                     (uint)(fVar18 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar13 * fVar18 * fVar18))) * auVar6._12_4_;
  return;
}

