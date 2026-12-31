// hkQTransformf::setMul(hkQTransformf const&, hkTransformf const&)  Linux 0x138bcd0

/* hkQTransformf::setMul(hkQTransformf const&, hkTransformf const&) */

void __thiscall
hkQTransformf::setMul(hkQTransformf *this,hkQTransformf *param_1,hkTransformf *param_2)

{
  float fVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int local_28 [4];
  float local_18 [6];
  
  fVar21 = *(float *)(param_2 + 0x14);
  fVar18 = *(float *)param_2;
  fVar1 = *(float *)(param_2 + 0x28);
  fVar8 = fVar21 + fVar18 + fVar1;
  if (fVar8 <= 0.0) {
    local_28[0] = 1;
    local_28[1] = 2;
    local_28[2] = 0;
    uVar2 = (ulong)(fVar18 < fVar21);
    lVar5 = (ulong)(fVar18 < fVar21) * 0x10;
    if (*(float *)(param_2 + lVar5 + uVar2 * 4) <= fVar1 &&
        fVar1 != *(float *)(param_2 + lVar5 + uVar2 * 4)) {
      lVar6 = 0x10;
      lVar7 = 0;
      lVar5 = 0x20;
      uVar2 = 2;
      lVar3 = 0;
      lVar4 = 1;
    }
    else {
      lVar3 = (long)local_28[uVar2];
      lVar4 = (long)local_28[lVar3];
      lVar7 = lVar3 << 4;
      lVar6 = lVar4 << 4;
    }
    fVar21 = SQRT(((*(float *)(param_2 + uVar2 * 4 + lVar5) + 1.0) -
                  *(float *)(param_2 + lVar4 * 4 + lVar6)) - *(float *)(param_2 + lVar3 * 4 + lVar7)
                 );
    fVar18 = 0.5 / fVar21;
    local_18[uVar2] = fVar21 * 0.5;
    local_18[3] = (*(float *)(param_2 + lVar4 * 4 + lVar7) - *(float *)(param_2 + lVar3 * 4 + lVar6)
                  ) * fVar18;
    local_18[lVar3] =
         (*(float *)(param_2 + uVar2 * 4 + lVar7) + *(float *)(param_2 + lVar3 * 4 + lVar5)) *
         fVar18;
    local_18[lVar4] =
         (*(float *)(param_2 + uVar2 * 4 + lVar6) + *(float *)(param_2 + lVar4 * 4 + lVar5)) *
         fVar18;
  }
  else {
    local_18[3] = SQRT(fVar8 + 1.0);
    fVar21 = 0.5 / local_18[3];
    local_18[3] = local_18[3] * 0.5;
    local_18[0] = (*(float *)(param_2 + 0x18) - *(float *)(param_2 + 0x24)) * fVar21;
    local_18[1] = (*(float *)(param_2 + 0x20) - *(float *)(param_2 + 8)) * fVar21;
    local_18[2] = (*(float *)(param_2 + 4) - *(float *)(param_2 + 0x10)) * fVar21;
  }
  fVar21 = *(float *)(param_2 + 0x30);
  fVar18 = *(float *)(param_2 + 0x34);
  fVar1 = *(float *)(param_2 + 0x38);
  fVar8 = *(float *)(param_2 + 0x3c);
  auVar10._0_4_ = local_18[2] * local_18[2] + local_18[0] * local_18[0];
  auVar10._4_4_ = local_18[3] * local_18[3] + local_18[1] * local_18[1];
  auVar10._8_4_ = local_18[0] * local_18[0] + local_18[2] * local_18[2];
  auVar10._12_4_ = local_18[1] * local_18[1] + local_18[3] * local_18[3];
  auVar11._4_4_ = auVar10._0_4_ + auVar10._4_4_;
  auVar11._0_4_ = auVar10._4_4_ + auVar10._0_4_;
  auVar11._8_4_ = auVar10._12_4_ + auVar10._8_4_;
  auVar11._12_4_ = auVar10._8_4_ + auVar10._12_4_;
  auVar11 = rsqrtps(auVar10,auVar11);
  fVar15 = auVar11._0_4_;
  fVar12 = auVar11._4_4_;
  fVar14 = auVar11._8_4_;
  fVar16 = auVar11._12_4_;
  fVar17 = fVar15 * (float)0x3f000000 *
           ((float)0x40400000 - (auVar10._4_4_ + auVar10._0_4_) * fVar15 * fVar15) * local_18[0];
  fVar19 = fVar12 * (float)0x3f000000 *
           ((float)0x40400000 - (auVar10._0_4_ + auVar10._4_4_) * fVar12 * fVar12) * local_18[1];
  fVar20 = fVar14 * (float)0x3f000000 *
           ((float)0x40400000 - (auVar10._12_4_ + auVar10._8_4_) * fVar14 * fVar14) * local_18[2];
  local_18[3] = fVar16 * (float)0x3f000000 *
                ((float)0x40400000 - (auVar10._8_4_ + auVar10._12_4_) * fVar16 * fVar16) *
                local_18[3];
  fVar15 = *(float *)param_1;
  fVar12 = *(float *)(param_1 + 4);
  fVar14 = *(float *)(param_1 + 8);
  fVar16 = *(float *)(param_1 + 0xc);
  fVar22 = fVar15 * fVar21;
  fVar23 = fVar12 * fVar18;
  fVar24 = fVar14 * fVar1;
  fVar9 = (fVar16 * fVar16 - (float)0x3f000000) * fVar21 + (fVar24 + fVar23 + fVar22) * fVar15 +
          (fVar1 * fVar12 - fVar14 * fVar18) * fVar16;
  fVar13 = (fVar16 * fVar16 - (float)0x3f000000) * fVar18 + (fVar24 + fVar23 + fVar22) * fVar12 +
           (fVar21 * fVar14 - fVar15 * fVar1) * fVar16;
  fVar15 = (fVar16 * fVar16 - (float)0x3f000000) * fVar1 + (fVar24 + fVar23 + fVar22) * fVar14 +
           (fVar18 * fVar15 - fVar12 * fVar21) * fVar16;
  fVar8 = (fVar16 * fVar16 - (float)0x3f000000) * fVar8 + (fVar24 + fVar23 + fVar22) * fVar16 +
          (fVar8 * fVar16 - fVar16 * fVar8) * fVar16;
  fVar21 = *(float *)(param_1 + 0x14);
  fVar18 = *(float *)(param_1 + 0x18);
  fVar1 = *(float *)(param_1 + 0x1c);
  *(float *)(this + 0x10) = fVar9 + fVar9 + *(float *)(param_1 + 0x10);
  *(float *)(this + 0x14) = fVar13 + fVar13 + fVar21;
  *(float *)(this + 0x18) = fVar15 + fVar15 + fVar18;
  *(float *)(this + 0x1c) = fVar8 + fVar8 + fVar1;
  fVar21 = *(float *)param_1;
  fVar18 = *(float *)(param_1 + 4);
  fVar1 = *(float *)(param_1 + 8);
  fVar8 = *(float *)(param_1 + 0xc);
  *(float *)this = (fVar20 * fVar18 - fVar1 * fVar19) + fVar8 * fVar17 + local_18[3] * fVar21;
  *(float *)(this + 4) = (fVar17 * fVar1 - fVar21 * fVar20) + fVar8 * fVar19 + local_18[3] * fVar18;
  *(float *)(this + 8) = (fVar19 * fVar21 - fVar18 * fVar17) + fVar8 * fVar20 + local_18[3] * fVar1;
  *(float *)(this + 0xc) =
       local_18[3] * fVar8 - (fVar20 * fVar1 + fVar19 * fVar18 + fVar17 * fVar21);
  return;
}

