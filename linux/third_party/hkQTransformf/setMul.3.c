// hkQTransformf::setMul(hkTransformf const&, hkTransformf const&)  Linux 0x138b840

/* hkQTransformf::setMul(hkTransformf const&, hkTransformf const&) */

void __thiscall
hkQTransformf::setMul(hkQTransformf *this,hkTransformf *param_1,hkTransformf *param_2)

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
  float fVar17;
  float fVar18;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 in_XMM6 [16];
  undefined1 auVar27 [16];
  int local_28 [4];
  float local_18 [6];
  
  fVar8 = *(float *)(param_1 + 0x14);
  fVar26 = *(float *)param_1;
  fVar9 = *(float *)(param_1 + 0x28);
  fVar7 = fVar8 + fVar26 + fVar9;
  if (fVar7 <= 0.0) {
    local_28[0] = 1;
    local_28[1] = 2;
    local_28[2] = 0;
    uVar1 = (ulong)(fVar26 < fVar8);
    lVar4 = (ulong)(fVar26 < fVar8) * 0x10;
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
    fVar26 = 0.5 / fVar8;
    local_18[uVar1] = fVar8 * 0.5;
    local_18[3] = (*(float *)(param_1 + lVar3 * 4 + lVar6) - *(float *)(param_1 + lVar2 * 4 + lVar5)
                  ) * fVar26;
    local_18[lVar2] =
         (*(float *)(param_1 + uVar1 * 4 + lVar6) + *(float *)(param_1 + lVar2 * 4 + lVar4)) *
         fVar26;
    local_18[lVar3] =
         (*(float *)(param_1 + uVar1 * 4 + lVar5) + *(float *)(param_1 + lVar3 * 4 + lVar4)) *
         fVar26;
  }
  else {
    fVar8 = SQRT(fVar7 + 1.0);
    fVar26 = 0.5 / fVar8;
    local_18[3] = fVar8 * 0.5;
    local_18[1] = (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 8)) * fVar26;
    local_18[0] = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x24)) * fVar26;
    local_18[2] = (*(float *)(param_1 + 4) - *(float *)(param_1 + 0x10)) * fVar26;
  }
  fVar8 = *(float *)(param_2 + 0x14);
  fVar26 = local_18[2] * local_18[2] + local_18[0] * local_18[0];
  fVar9 = local_18[3] * local_18[3] + local_18[1] * local_18[1];
  fVar7 = local_18[0] * local_18[0] + local_18[2] * local_18[2];
  fVar11 = local_18[1] * local_18[1] + local_18[3] * local_18[3];
  auVar16._0_4_ = fVar9 + fVar26;
  auVar16._4_4_ = fVar26 + fVar9;
  auVar16._8_4_ = fVar11 + fVar7;
  auVar16._12_4_ = fVar7 + fVar11;
  auVar27 = rsqrtps(in_XMM6,auVar16);
  fVar9 = auVar27._0_4_;
  fVar11 = auVar27._4_4_;
  fVar10 = auVar27._8_4_;
  fVar12 = auVar27._12_4_;
  fVar26 = *(float *)param_2;
  fVar7 = fVar9 * (float)0x3f000000 * ((float)0x40400000 - auVar16._0_4_ * fVar9 * fVar9) *
          local_18[0];
  fVar11 = fVar11 * (float)0x3f000000 * ((float)0x40400000 - auVar16._4_4_ * fVar11 * fVar11) *
           local_18[1];
  fVar10 = fVar10 * (float)0x3f000000 * ((float)0x40400000 - auVar16._8_4_ * fVar10 * fVar10) *
           local_18[2];
  fVar12 = fVar12 * (float)0x3f000000 * ((float)0x40400000 - auVar16._12_4_ * fVar12 * fVar12) *
           local_18[3];
  fVar9 = *(float *)(param_2 + 0x28);
  fVar13 = fVar8 + fVar26 + fVar9;
  if (fVar13 <= 0.0) {
    local_28[0] = 1;
    local_28[1] = 2;
    local_28[2] = 0;
    uVar1 = (ulong)(fVar26 < fVar8);
    lVar4 = (ulong)(fVar26 < fVar8) * 0x10;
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
    fVar26 = SQRT(((*(float *)(param_2 + uVar1 * 4 + lVar4) + 1.0) -
                  *(float *)(param_2 + lVar3 * 4 + lVar5)) - *(float *)(param_2 + lVar2 * 4 + lVar6)
                 );
    fVar8 = 0.5 / fVar26;
    local_18[uVar1] = fVar26 * 0.5;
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
    local_18[3] = SQRT(fVar13 + 1.0);
    fVar8 = 0.5 / local_18[3];
    local_18[3] = local_18[3] * 0.5;
    local_18[0] = (*(float *)(param_2 + 0x18) - *(float *)(param_2 + 0x24)) * fVar8;
    local_18[1] = (*(float *)(param_2 + 0x20) - *(float *)(param_2 + 8)) * fVar8;
    local_18[2] = (*(float *)(param_2 + 4) - *(float *)(param_2 + 0x10)) * fVar8;
  }
  fVar8 = *(float *)(param_2 + 0x30);
  fVar26 = *(float *)(param_2 + 0x34);
  fVar9 = *(float *)(param_2 + 0x38);
  fVar13 = *(float *)(param_2 + 0x3c);
  auVar15._0_4_ = local_18[2] * local_18[2] + local_18[0] * local_18[0];
  auVar15._4_4_ = local_18[3] * local_18[3] + local_18[1] * local_18[1];
  auVar15._8_4_ = local_18[0] * local_18[0] + local_18[2] * local_18[2];
  auVar15._12_4_ = local_18[1] * local_18[1] + local_18[3] * local_18[3];
  auVar27._4_4_ = auVar15._0_4_ + auVar15._4_4_;
  auVar27._0_4_ = auVar15._4_4_ + auVar15._0_4_;
  auVar27._8_4_ = auVar15._12_4_ + auVar15._8_4_;
  auVar27._12_4_ = auVar15._8_4_ + auVar15._12_4_;
  auVar16 = rsqrtps(auVar15,auVar27);
  fVar14 = auVar16._0_4_;
  fVar17 = auVar16._4_4_;
  fVar18 = auVar16._8_4_;
  fVar19 = auVar16._12_4_;
  fVar23 = fVar7 * fVar8;
  fVar24 = fVar11 * fVar26;
  fVar25 = fVar10 * fVar9;
  fVar20 = fVar14 * (float)0x3f000000 *
           ((float)0x40400000 - (auVar15._4_4_ + auVar15._0_4_) * fVar14 * fVar14) * local_18[0];
  fVar21 = fVar17 * (float)0x3f000000 *
           ((float)0x40400000 - (auVar15._0_4_ + auVar15._4_4_) * fVar17 * fVar17) * local_18[1];
  fVar22 = fVar18 * (float)0x3f000000 *
           ((float)0x40400000 - (auVar15._12_4_ + auVar15._8_4_) * fVar18 * fVar18) * local_18[2];
  local_18[3] = fVar19 * (float)0x3f000000 *
                ((float)0x40400000 - (auVar15._8_4_ + auVar15._12_4_) * fVar19 * fVar19) *
                local_18[3];
  fVar14 = (fVar12 * fVar12 - (float)0x3f000000) * fVar8 + (fVar25 + fVar24 + fVar23) * fVar7 +
           (fVar9 * fVar11 - fVar26 * fVar10) * fVar12;
  fVar17 = (fVar12 * fVar12 - (float)0x3f000000) * fVar26 + (fVar25 + fVar24 + fVar23) * fVar11 +
           (fVar8 * fVar10 - fVar9 * fVar7) * fVar12;
  fVar18 = (fVar12 * fVar12 - (float)0x3f000000) * fVar9 + (fVar25 + fVar24 + fVar23) * fVar10 +
           (fVar26 * fVar7 - fVar8 * fVar11) * fVar12;
  fVar13 = (fVar12 * fVar12 - (float)0x3f000000) * fVar13 + (fVar25 + fVar24 + fVar23) * fVar12 +
           (fVar13 * fVar12 - fVar13 * fVar12) * fVar12;
  fVar8 = *(float *)(param_1 + 0x34);
  fVar26 = *(float *)(param_1 + 0x38);
  fVar9 = *(float *)(param_1 + 0x3c);
  *(float *)(this + 0x10) = fVar14 + fVar14 + *(float *)(param_1 + 0x30);
  *(float *)(this + 0x14) = fVar17 + fVar17 + fVar8;
  *(float *)(this + 0x18) = fVar18 + fVar18 + fVar26;
  *(float *)(this + 0x1c) = fVar13 + fVar13 + fVar9;
  *(float *)this = (fVar22 * fVar11 - fVar10 * fVar21) + fVar12 * fVar20 + local_18[3] * fVar7;
  *(float *)(this + 4) = (fVar20 * fVar10 - fVar7 * fVar22) + fVar12 * fVar21 + local_18[3] * fVar11
  ;
  *(float *)(this + 8) = (fVar21 * fVar7 - fVar11 * fVar20) + fVar12 * fVar22 + local_18[3] * fVar10
  ;
  *(float *)(this + 0xc) =
       fVar12 * local_18[3] - (fVar10 * fVar22 + fVar11 * fVar21 + fVar7 * fVar20);
  return;
}

