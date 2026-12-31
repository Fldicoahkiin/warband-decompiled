// hkQTransformf::setMulInverseMul(hkTransformf const&, hkQTransformf const&)  Linux 0x138c090

/* hkQTransformf::setMulInverseMul(hkTransformf const&, hkQTransformf const&) */

void __thiscall
hkQTransformf::setMulInverseMul(hkQTransformf *this,hkTransformf *param_1,hkQTransformf *param_2)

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
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar19;
  float fVar20;
  undefined1 auVar18 [16];
  int local_28 [4];
  float local_18 [6];
  
  fVar16 = *(float *)(param_1 + 0x14);
  auVar18 = ZEXT416((uint)fVar16);
  fVar19 = *(float *)param_1;
  fVar20 = *(float *)(param_1 + 0x28);
  fVar7 = fVar16 + fVar19 + fVar20;
  if (fVar7 <= 0.0) {
    local_28[0] = 1;
    local_28[1] = 2;
    local_28[2] = 0;
    uVar1 = (ulong)(fVar19 < fVar16);
    lVar4 = (ulong)(fVar19 < fVar16) * 0x10;
    if (*(float *)(param_1 + lVar4 + uVar1 * 4) <= fVar20 &&
        fVar20 != *(float *)(param_1 + lVar4 + uVar1 * 4)) {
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
    fVar16 = SQRT(((*(float *)(param_1 + uVar1 * 4 + lVar4) + 1.0) -
                  *(float *)(param_1 + lVar3 * 4 + lVar5)) - *(float *)(param_1 + lVar2 * 4 + lVar6)
                 );
    fVar19 = 0.5 / fVar16;
    local_18[uVar1] = fVar16 * 0.5;
    local_18[3] = (*(float *)(param_1 + lVar3 * 4 + lVar6) - *(float *)(param_1 + lVar2 * 4 + lVar5)
                  ) * fVar19;
    local_18[lVar2] =
         (*(float *)(param_1 + uVar1 * 4 + lVar6) + *(float *)(param_1 + lVar2 * 4 + lVar4)) *
         fVar19;
    local_18[lVar3] =
         (*(float *)(param_1 + uVar1 * 4 + lVar5) + *(float *)(param_1 + lVar3 * 4 + lVar4)) *
         fVar19;
  }
  else {
    auVar18._0_12_ = ZEXT812(0x3f000000);
    auVar18._12_4_ = 0;
    local_18[3] = SQRT(fVar7 + 1.0);
    fVar16 = auVar18._0_4_ / local_18[3];
    local_18[3] = local_18[3] * auVar18._0_4_;
    local_18[0] = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x24)) * fVar16;
    local_18[1] = (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 8)) * fVar16;
    local_18[2] = (*(float *)(param_1 + 4) - *(float *)(param_1 + 0x10)) * fVar16;
  }
  fVar16 = *(float *)(param_1 + 0x30);
  fVar19 = *(float *)(param_1 + 0x34);
  fVar20 = *(float *)(param_1 + 0x38);
  fVar7 = *(float *)(param_1 + 0x3c);
  fVar8 = local_18[2] * local_18[2] + local_18[0] * local_18[0];
  fVar10 = local_18[3] * local_18[3] + local_18[1] * local_18[1];
  fVar12 = local_18[0] * local_18[0] + local_18[2] * local_18[2];
  fVar14 = local_18[1] * local_18[1] + local_18[3] * local_18[3];
  auVar15._0_4_ = fVar10 + fVar8;
  auVar15._4_4_ = fVar8 + fVar10;
  auVar15._8_4_ = fVar14 + fVar12;
  auVar15._12_4_ = fVar12 + fVar14;
  auVar18 = rsqrtps(auVar18,auVar15);
  fVar9 = auVar18._0_4_;
  fVar11 = auVar18._4_4_;
  fVar13 = auVar18._8_4_;
  fVar8 = auVar18._12_4_;
  local_18[3] = fVar8 * (float)0x3f000000 * ((float)0x40400000 - auVar15._12_4_ * fVar8 * fVar8) *
                local_18[3];
  fVar8 = *(float *)param_2;
  fVar10 = *(float *)(param_2 + 4);
  fVar12 = *(float *)(param_2 + 8);
  fVar14 = *(float *)(param_2 + 0xc);
  fVar9 = -(fVar9 * (float)0x3f000000 * ((float)0x40400000 - auVar15._0_4_ * fVar9 * fVar9) *
           local_18[0]);
  fVar11 = -(fVar11 * (float)0x3f000000 * ((float)0x40400000 - auVar15._4_4_ * fVar11 * fVar11) *
            local_18[1]);
  fVar13 = -(fVar13 * (float)0x3f000000 * ((float)0x40400000 - auVar15._8_4_ * fVar13 * fVar13) *
            local_18[2]);
  *(float *)this = (fVar12 * fVar11 - fVar10 * fVar13) + local_18[3] * fVar8 + fVar14 * fVar9;
  *(float *)(this + 4) = (fVar8 * fVar13 - fVar12 * fVar9) + local_18[3] * fVar10 + fVar14 * fVar11;
  *(float *)(this + 8) = (fVar10 * fVar9 - fVar8 * fVar11) + local_18[3] * fVar12 + fVar14 * fVar13;
  *(float *)(this + 0xc) =
       fVar14 * local_18[3] - (fVar12 * fVar13 + fVar10 * fVar11 + fVar8 * fVar9);
  fVar16 = *(float *)(param_2 + 0x10) - fVar16;
  fVar19 = *(float *)(param_2 + 0x14) - fVar19;
  fVar20 = *(float *)(param_2 + 0x18) - fVar20;
  fVar7 = *(float *)(param_2 + 0x1c) - fVar7;
  fVar12 = fVar9 * fVar16;
  fVar14 = fVar11 * fVar19;
  fVar17 = fVar13 * fVar20;
  fVar8 = (local_18[3] * local_18[3] - (float)0x3f000000) * fVar16 +
          (fVar17 + fVar14 + fVar12) * fVar9 + (fVar20 * fVar11 - fVar19 * fVar13) * local_18[3];
  fVar10 = (local_18[3] * local_18[3] - (float)0x3f000000) * fVar19 +
           (fVar17 + fVar14 + fVar12) * fVar11 + (fVar16 * fVar13 - fVar20 * fVar9) * local_18[3];
  fVar16 = (local_18[3] * local_18[3] - (float)0x3f000000) * fVar20 +
           (fVar17 + fVar14 + fVar12) * fVar13 + (fVar19 * fVar9 - fVar16 * fVar11) * local_18[3];
  fVar19 = (local_18[3] * local_18[3] - (float)0x3f000000) * fVar7 +
           (fVar17 + fVar14 + fVar12) * local_18[3] +
           (fVar7 * local_18[3] - fVar7 * local_18[3]) * local_18[3];
  *(float *)(this + 0x10) = fVar8 + fVar8;
  *(float *)(this + 0x14) = fVar10 + fVar10;
  *(float *)(this + 0x18) = fVar16 + fVar16;
  *(float *)(this + 0x1c) = fVar19 + fVar19;
  return;
}

