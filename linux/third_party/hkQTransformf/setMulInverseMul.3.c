// hkQTransformf::setMulInverseMul(hkQTransformf const&, hkTransformf const&)  Linux 0x138c370

/* hkQTransformf::setMulInverseMul(hkQTransformf const&, hkTransformf const&) */

void __thiscall
hkQTransformf::setMulInverseMul(hkQTransformf *this,hkQTransformf *param_1,hkTransformf *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar17;
  float fVar18;
  undefined1 auVar16 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  int local_28 [4];
  float local_18 [6];
  
  fVar14 = *(float *)(param_2 + 0x14);
  fVar19 = *(float *)param_2;
  fVar20 = *(float *)(param_2 + 0x28);
  fVar7 = fVar14 + fVar19 + fVar20;
  if (fVar7 <= 0.0) {
    local_28[0] = 1;
    local_28[1] = 2;
    local_28[2] = 0;
    uVar1 = (ulong)(fVar19 < fVar14);
    lVar4 = (ulong)(fVar19 < fVar14) * 0x10;
    if (*(float *)(param_2 + lVar4 + uVar1 * 4) <= fVar20 &&
        fVar20 != *(float *)(param_2 + lVar4 + uVar1 * 4)) {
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
    fVar14 = SQRT(((*(float *)(param_2 + uVar1 * 4 + lVar4) + 1.0) -
                  *(float *)(param_2 + lVar3 * 4 + lVar5)) - *(float *)(param_2 + lVar2 * 4 + lVar6)
                 );
    fVar19 = 0.5 / fVar14;
    local_18[uVar1] = fVar14 * 0.5;
    local_18[3] = (*(float *)(param_2 + lVar3 * 4 + lVar6) - *(float *)(param_2 + lVar2 * 4 + lVar5)
                  ) * fVar19;
    local_18[lVar2] =
         (*(float *)(param_2 + uVar1 * 4 + lVar6) + *(float *)(param_2 + lVar2 * 4 + lVar4)) *
         fVar19;
    local_18[lVar3] =
         (*(float *)(param_2 + uVar1 * 4 + lVar5) + *(float *)(param_2 + lVar3 * 4 + lVar4)) *
         fVar19;
  }
  else {
    local_18[3] = SQRT(fVar7 + 1.0);
    fVar14 = 0.5 / local_18[3];
    local_18[3] = local_18[3] * 0.5;
    local_18[0] = (*(float *)(param_2 + 0x18) - *(float *)(param_2 + 0x24)) * fVar14;
    local_18[1] = (*(float *)(param_2 + 0x20) - *(float *)(param_2 + 8)) * fVar14;
    local_18[2] = (*(float *)(param_2 + 4) - *(float *)(param_2 + 0x10)) * fVar14;
  }
  auVar8._0_4_ = local_18[2] * local_18[2] + local_18[0] * local_18[0];
  auVar8._4_4_ = local_18[3] * local_18[3] + local_18[1] * local_18[1];
  auVar8._8_4_ = local_18[0] * local_18[0] + local_18[2] * local_18[2];
  auVar8._12_4_ = local_18[1] * local_18[1] + local_18[3] * local_18[3];
  auVar16._0_4_ = auVar8._4_4_ + auVar8._0_4_;
  auVar16._4_4_ = auVar8._0_4_ + auVar8._4_4_;
  auVar16._8_4_ = auVar8._12_4_ + auVar8._8_4_;
  auVar16._12_4_ = auVar8._8_4_ + auVar8._12_4_;
  auVar8 = rsqrtps(auVar8,auVar16);
  fVar19 = auVar8._0_4_;
  fVar20 = auVar8._4_4_;
  fVar7 = auVar8._8_4_;
  fVar21 = auVar8._12_4_;
  fVar14 = *(float *)(param_1 + 0xc);
  fVar15 = -*(float *)param_1;
  fVar17 = -*(float *)(param_1 + 4);
  fVar18 = -*(float *)(param_1 + 8);
  fVar9 = fVar19 * (float)0x3f000000 * ((float)0x40400000 - auVar16._0_4_ * fVar19 * fVar19) *
          local_18[0];
  fVar10 = fVar20 * (float)0x3f000000 * ((float)0x40400000 - auVar16._4_4_ * fVar20 * fVar20) *
           local_18[1];
  fVar12 = fVar7 * (float)0x3f000000 * ((float)0x40400000 - auVar16._8_4_ * fVar7 * fVar7) *
           local_18[2];
  local_18[3] = fVar21 * (float)0x3f000000 * ((float)0x40400000 - auVar16._12_4_ * fVar21 * fVar21)
                * local_18[3];
  fVar19 = *(float *)(param_2 + 0x30);
  fVar20 = *(float *)(param_2 + 0x34);
  fVar7 = *(float *)(param_2 + 0x38);
  fVar21 = *(float *)(param_2 + 0x3c);
  *(float *)this = (fVar12 * fVar17 - fVar10 * fVar18) + fVar14 * fVar9 + local_18[3] * fVar15;
  *(float *)(this + 4) = (fVar9 * fVar18 - fVar12 * fVar15) + fVar14 * fVar10 + local_18[3] * fVar17
  ;
  *(float *)(this + 8) = (fVar10 * fVar15 - fVar9 * fVar17) + fVar14 * fVar12 + local_18[3] * fVar18
  ;
  *(float *)(this + 0xc) =
       local_18[3] * fVar14 - (fVar12 * fVar18 + fVar10 * fVar17 + fVar9 * fVar15);
  fVar19 = fVar19 - *(float *)(param_1 + 0x10);
  fVar20 = fVar20 - *(float *)(param_1 + 0x14);
  fVar7 = fVar7 - *(float *)(param_1 + 0x18);
  fVar21 = fVar21 - *(float *)(param_1 + 0x1c);
  fVar12 = fVar15 * fVar19;
  fVar11 = fVar17 * fVar20;
  fVar13 = fVar18 * fVar7;
  fVar9 = (fVar14 * fVar14 - (float)0x3f000000) * fVar19 + (fVar13 + fVar11 + fVar12) * fVar15 +
          (fVar7 * fVar17 - fVar20 * fVar18) * fVar14;
  fVar10 = (fVar14 * fVar14 - (float)0x3f000000) * fVar20 + (fVar13 + fVar11 + fVar12) * fVar17 +
           (fVar19 * fVar18 - fVar7 * fVar15) * fVar14;
  fVar19 = (fVar14 * fVar14 - (float)0x3f000000) * fVar7 + (fVar13 + fVar11 + fVar12) * fVar18 +
           (fVar20 * fVar15 - fVar19 * fVar17) * fVar14;
  fVar14 = (fVar14 * fVar14 - (float)0x3f000000) * fVar21 + (fVar13 + fVar11 + fVar12) * fVar14 +
           (fVar21 * fVar14 - fVar21 * fVar14) * fVar14;
  *(float *)(this + 0x10) = fVar9 + fVar9;
  *(float *)(this + 0x14) = fVar10 + fVar10;
  *(float *)(this + 0x18) = fVar19 + fVar19;
  *(float *)(this + 0x1c) = fVar14 + fVar14;
  return;
}

