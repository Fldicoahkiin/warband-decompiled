// hkQTransformf::setMulInverseMul(hkTransformf const&, hkTransformf const&)  Linux 0x138c650

/* hkQTransformf::setMulInverseMul(hkTransformf const&, hkTransformf const&) */

void __thiscall
hkQTransformf::setMulInverseMul(hkQTransformf *this,hkTransformf *param_1,hkTransformf *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 in_XMM6 [16];
  undefined1 auVar23 [16];
  int local_28 [4];
  float local_18 [6];
  
  fVar8 = *(float *)(param_1 + 0x14);
  fVar15 = *(float *)param_1;
  fVar9 = *(float *)(param_1 + 0x28);
  fVar7 = fVar8 + fVar15 + fVar9;
  if (fVar7 <= 0.0) {
    local_28[0] = 1;
    local_28[1] = 2;
    local_28[2] = 0;
    uVar1 = (ulong)(fVar15 < fVar8);
    lVar4 = (ulong)(fVar15 < fVar8) * 0x10;
    if (*(float *)(param_1 + lVar4 + uVar1 * 4) <= fVar9 &&
        fVar9 != *(float *)(param_1 + lVar4 + uVar1 * 4)) {
      lVar5 = 0x10;
      lVar6 = 0;
      lVar4 = 0x20;
      uVar1 = 2;
      lVar2 = 0;
      lVar3 = 1;
    }
    else {
      lVar2 = (long)local_28[uVar1];
      lVar3 = (long)local_28[lVar2];
      lVar6 = lVar2 << 4;
      lVar5 = lVar3 << 4;
    }
    fVar8 = SQRT(((*(float *)(param_1 + uVar1 * 4 + lVar4) + 1.0) -
                 *(float *)(param_1 + lVar3 * 4 + lVar5)) - *(float *)(param_1 + lVar2 * 4 + lVar6))
    ;
    fVar15 = 0.5 / fVar8;
    local_18[uVar1] = fVar8 * 0.5;
    local_18[3] = (*(float *)(param_1 + lVar3 * 4 + lVar6) - *(float *)(param_1 + lVar2 * 4 + lVar5)
                  ) * fVar15;
    local_18[lVar2] =
         (*(float *)(param_1 + uVar1 * 4 + lVar6) + *(float *)(param_1 + lVar2 * 4 + lVar4)) *
         fVar15;
    local_18[lVar3] =
         (*(float *)(param_1 + uVar1 * 4 + lVar5) + *(float *)(param_1 + lVar3 * 4 + lVar4)) *
         fVar15;
  }
  else {
    fVar8 = SQRT(fVar7 + 1.0);
    fVar15 = 0.5 / fVar8;
    local_18[3] = fVar8 * 0.5;
    local_18[0] = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x24)) * fVar15;
    local_18[1] = (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 8)) * fVar15;
    local_18[2] = (*(float *)(param_1 + 4) - *(float *)(param_1 + 0x10)) * fVar15;
  }
  fVar8 = *(float *)(param_2 + 0x14);
  fVar15 = local_18[2] * local_18[2] + local_18[0] * local_18[0];
  fVar9 = local_18[3] * local_18[3] + local_18[1] * local_18[1];
  fVar7 = local_18[0] * local_18[0] + local_18[2] * local_18[2];
  fVar11 = local_18[1] * local_18[1] + local_18[3] * local_18[3];
  auVar18._0_4_ = fVar9 + fVar15;
  auVar18._4_4_ = fVar15 + fVar9;
  auVar18._8_4_ = fVar11 + fVar7;
  auVar18._12_4_ = fVar7 + fVar11;
  auVar23 = rsqrtps(in_XMM6,auVar18);
  fVar9 = auVar23._0_4_;
  fVar11 = auVar23._4_4_;
  fVar10 = auVar23._8_4_;
  fVar12 = auVar23._12_4_;
  fVar15 = *(float *)param_2;
  fVar7 = fVar9 * (float)0x3f000000 * ((float)0x40400000 - auVar18._0_4_ * fVar9 * fVar9) *
          local_18[0];
  fVar11 = fVar11 * (float)0x3f000000 * ((float)0x40400000 - auVar18._4_4_ * fVar11 * fVar11) *
           local_18[1];
  fVar10 = fVar10 * (float)0x3f000000 * ((float)0x40400000 - auVar18._8_4_ * fVar10 * fVar10) *
           local_18[2];
  fVar12 = fVar12 * (float)0x3f000000 * ((float)0x40400000 - auVar18._12_4_ * fVar12 * fVar12) *
           local_18[3];
  fVar9 = *(float *)(param_2 + 0x28);
  fVar16 = fVar8 + fVar15 + fVar9;
  if (fVar16 <= 0.0) {
    local_28[0] = 1;
    local_28[1] = 2;
    local_28[2] = 0;
    uVar1 = (ulong)(fVar15 < fVar8);
    lVar4 = (ulong)(fVar15 < fVar8) * 0x10;
    if (*(float *)(param_2 + lVar4 + uVar1 * 4) <= fVar9 &&
        fVar9 != *(float *)(param_2 + lVar4 + uVar1 * 4)) {
      lVar5 = 0x10;
      lVar6 = 0;
      lVar4 = 0x20;
      uVar1 = 2;
      lVar2 = 0;
      lVar3 = 1;
    }
    else {
      lVar2 = (long)local_28[uVar1];
      lVar3 = (long)local_28[lVar2];
      lVar6 = lVar2 << 4;
      lVar5 = lVar3 << 4;
    }
    fVar15 = SQRT(((*(float *)(param_2 + uVar1 * 4 + lVar4) + 1.0) -
                  *(float *)(param_2 + lVar3 * 4 + lVar5)) - *(float *)(param_2 + lVar2 * 4 + lVar6)
                 );
    fVar8 = 0.5 / fVar15;
    local_18[uVar1] = fVar15 * 0.5;
    local_18[3] = (*(float *)(param_2 + lVar3 * 4 + lVar6) - *(float *)(param_2 + lVar2 * 4 + lVar5)
                  ) * fVar8;
    local_18[lVar2] =
         (*(float *)(param_2 + uVar1 * 4 + lVar6) + *(float *)(param_2 + lVar2 * 4 + lVar4)) * fVar8
    ;
    local_18[lVar3] =
         (*(float *)(param_2 + uVar1 * 4 + lVar5) + *(float *)(param_2 + lVar3 * 4 + lVar4)) * fVar8
    ;
  }
  else {
    local_18[3] = SQRT(fVar16 + 1.0);
    fVar8 = 0.5 / local_18[3];
    local_18[3] = local_18[3] * 0.5;
    local_18[0] = (*(float *)(param_2 + 0x18) - *(float *)(param_2 + 0x24)) * fVar8;
    local_18[1] = (*(float *)(param_2 + 0x20) - *(float *)(param_2 + 8)) * fVar8;
    local_18[2] = (*(float *)(param_2 + 4) - *(float *)(param_2 + 0x10)) * fVar8;
  }
  auVar17._0_4_ = local_18[2] * local_18[2] + local_18[0] * local_18[0];
  auVar17._4_4_ = local_18[3] * local_18[3] + local_18[1] * local_18[1];
  auVar17._8_4_ = local_18[0] * local_18[0] + local_18[2] * local_18[2];
  auVar17._12_4_ = local_18[1] * local_18[1] + local_18[3] * local_18[3];
  auVar23._4_4_ = auVar17._0_4_ + auVar17._4_4_;
  auVar23._0_4_ = auVar17._4_4_ + auVar17._0_4_;
  auVar23._8_4_ = auVar17._12_4_ + auVar17._8_4_;
  auVar23._12_4_ = auVar17._8_4_ + auVar17._12_4_;
  auVar18 = rsqrtps(auVar17,auVar23);
  fVar8 = auVar18._0_4_;
  fVar15 = auVar18._4_4_;
  fVar9 = auVar18._8_4_;
  fVar16 = auVar18._12_4_;
  fVar7 = -fVar7;
  fVar11 = -fVar11;
  fVar10 = -fVar10;
  fVar19 = *(float *)(param_2 + 0x30) - *(float *)(param_1 + 0x30);
  fVar20 = *(float *)(param_2 + 0x34) - *(float *)(param_1 + 0x34);
  fVar21 = *(float *)(param_2 + 0x38) - *(float *)(param_1 + 0x38);
  fVar22 = *(float *)(param_2 + 0x3c) - *(float *)(param_1 + 0x3c);
  fVar8 = fVar8 * (float)0x3f000000 *
          ((float)0x40400000 - (auVar17._4_4_ + auVar17._0_4_) * fVar8 * fVar8) * local_18[0];
  fVar15 = fVar15 * (float)0x3f000000 *
           ((float)0x40400000 - (auVar17._0_4_ + auVar17._4_4_) * fVar15 * fVar15) * local_18[1];
  fVar9 = fVar9 * (float)0x3f000000 *
          ((float)0x40400000 - (auVar17._12_4_ + auVar17._8_4_) * fVar9 * fVar9) * local_18[2];
  local_18[3] = fVar16 * (float)0x3f000000 *
                ((float)0x40400000 - (auVar17._8_4_ + auVar17._12_4_) * fVar16 * fVar16) *
                local_18[3];
  fVar16 = fVar7 * fVar19;
  fVar13 = fVar11 * fVar20;
  fVar14 = fVar10 * fVar21;
  *(float *)this = (fVar9 * fVar11 - fVar15 * fVar10) + fVar12 * fVar8 + local_18[3] * fVar7;
  *(float *)(this + 4) = (fVar8 * fVar10 - fVar9 * fVar7) + fVar12 * fVar15 + local_18[3] * fVar11;
  *(float *)(this + 8) = (fVar15 * fVar7 - fVar8 * fVar11) + fVar12 * fVar9 + local_18[3] * fVar10;
  *(float *)(this + 0xc) = local_18[3] * fVar12 - (fVar9 * fVar10 + fVar15 * fVar11 + fVar8 * fVar7)
  ;
  fVar8 = (fVar12 * fVar12 - (float)0x3f000000) * fVar19 + (fVar14 + fVar13 + fVar16) * fVar7 +
          (fVar21 * fVar11 - fVar20 * fVar10) * fVar12;
  fVar15 = (fVar12 * fVar12 - (float)0x3f000000) * fVar20 + (fVar14 + fVar13 + fVar16) * fVar11 +
           (fVar19 * fVar10 - fVar21 * fVar7) * fVar12;
  fVar9 = (fVar12 * fVar12 - (float)0x3f000000) * fVar21 + (fVar14 + fVar13 + fVar16) * fVar10 +
          (fVar20 * fVar7 - fVar19 * fVar11) * fVar12;
  fVar7 = (fVar12 * fVar12 - (float)0x3f000000) * fVar22 + (fVar14 + fVar13 + fVar16) * fVar12 +
          (fVar22 * fVar12 - fVar22 * fVar12) * fVar12;
  *(float *)(this + 0x10) = fVar8 + fVar8;
  *(float *)(this + 0x14) = fVar15 + fVar15;
  *(float *)(this + 0x18) = fVar9 + fVar9;
  *(float *)(this + 0x1c) = fVar7 + fVar7;
  return;
}

