// hkQTransformf::setMul(hkTransformf const&, hkQTransformf const&)  Linux 0x138b580

/* hkQTransformf::setMul(hkTransformf const&, hkQTransformf const&) */

void __thiscall
hkQTransformf::setMul(hkQTransformf *this,hkTransformf *param_1,hkQTransformf *param_2)

{
  float fVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  int local_28 [4];
  float local_18 [6];
  
  fVar17 = *(float *)(param_1 + 0x14);
  auVar21 = ZEXT416((uint)fVar17);
  fVar15 = *(float *)param_1;
  fVar1 = *(float *)(param_1 + 0x28);
  fVar9 = fVar17 + fVar15 + fVar1;
  if (fVar9 <= 0.0) {
    local_28[0] = 1;
    local_28[1] = 2;
    local_28[2] = 0;
    uVar3 = (ulong)(fVar15 < fVar17);
    lVar6 = (ulong)(fVar15 < fVar17) * 0x10;
    if (*(float *)(param_1 + lVar6 + uVar3 * 4) <= fVar1 &&
        fVar1 != *(float *)(param_1 + lVar6 + uVar3 * 4)) {
      lVar7 = 0x10;
      lVar8 = 0;
      lVar6 = 0x20;
      uVar3 = 2;
      lVar4 = 0;
      lVar5 = 1;
    }
    else {
      lVar4 = (long)local_28[uVar3];
      lVar5 = (long)local_28[lVar4];
      lVar8 = lVar4 << 4;
      lVar7 = lVar5 << 4;
    }
    fVar17 = SQRT(((*(float *)(param_1 + uVar3 * 4 + lVar6) + 1.0) -
                  *(float *)(param_1 + lVar5 * 4 + lVar7)) - *(float *)(param_1 + lVar4 * 4 + lVar8)
                 );
    fVar15 = 0.5 / fVar17;
    local_18[uVar3] = fVar17 * 0.5;
    local_18[3] = (*(float *)(param_1 + lVar5 * 4 + lVar8) - *(float *)(param_1 + lVar4 * 4 + lVar7)
                  ) * fVar15;
    local_18[lVar4] =
         (*(float *)(param_1 + uVar3 * 4 + lVar8) + *(float *)(param_1 + lVar4 * 4 + lVar6)) *
         fVar15;
    local_18[lVar5] =
         (*(float *)(param_1 + uVar3 * 4 + lVar7) + *(float *)(param_1 + lVar5 * 4 + lVar6)) *
         fVar15;
  }
  else {
    auVar21._0_12_ = ZEXT812(0x3f000000);
    auVar21._12_4_ = 0;
    local_18[3] = SQRT(fVar9 + 1.0);
    fVar17 = auVar21._0_4_ / local_18[3];
    local_18[3] = local_18[3] * auVar21._0_4_;
    local_18[0] = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x24)) * fVar17;
    local_18[1] = (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 8)) * fVar17;
    local_18[2] = (*(float *)(param_1 + 4) - *(float *)(param_1 + 0x10)) * fVar17;
  }
  fVar17 = *(float *)(param_2 + 0x10);
  fVar15 = *(float *)(param_2 + 0x14);
  fVar1 = *(float *)(param_2 + 0x18);
  fVar9 = *(float *)(param_2 + 0x1c);
  fVar10 = local_18[2] * local_18[2] + local_18[0] * local_18[0];
  fVar11 = local_18[3] * local_18[3] + local_18[1] * local_18[1];
  fVar12 = local_18[0] * local_18[0] + local_18[2] * local_18[2];
  fVar13 = local_18[1] * local_18[1] + local_18[3] * local_18[3];
  fVar14 = fVar11 + fVar10;
  fVar10 = fVar10 + fVar11;
  fVar16 = fVar13 + fVar12;
  fVar12 = fVar12 + fVar13;
  auVar2._4_4_ = fVar10;
  auVar2._0_4_ = fVar14;
  auVar2._8_4_ = fVar16;
  auVar2._12_4_ = fVar12;
  auVar21 = rsqrtps(auVar21,auVar2);
  fVar11 = auVar21._0_4_;
  fVar13 = auVar21._4_4_;
  fVar18 = auVar21._8_4_;
  fVar19 = auVar21._12_4_;
  fVar11 = fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar14 * fVar11 * fVar11) * local_18[0]
  ;
  fVar10 = fVar13 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar13 * fVar13) * local_18[1]
  ;
  fVar13 = fVar18 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar18 * fVar18) * local_18[2]
  ;
  local_18[3] = fVar19 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar19 * fVar19) *
                local_18[3];
  fVar18 = fVar11 * fVar17;
  fVar19 = fVar10 * fVar15;
  fVar20 = fVar13 * fVar1;
  fVar12 = (local_18[3] * local_18[3] - (float)0x3f000000) * fVar17 +
           (fVar20 + fVar19 + fVar18) * fVar11 + (fVar1 * fVar10 - fVar15 * fVar13) * local_18[3];
  fVar14 = (local_18[3] * local_18[3] - (float)0x3f000000) * fVar15 +
           (fVar20 + fVar19 + fVar18) * fVar10 + (fVar17 * fVar13 - fVar1 * fVar11) * local_18[3];
  fVar16 = (local_18[3] * local_18[3] - (float)0x3f000000) * fVar1 +
           (fVar20 + fVar19 + fVar18) * fVar13 + (fVar15 * fVar11 - fVar17 * fVar10) * local_18[3];
  fVar9 = (local_18[3] * local_18[3] - (float)0x3f000000) * fVar9 +
          (fVar20 + fVar19 + fVar18) * local_18[3] +
          (fVar9 * local_18[3] - fVar9 * local_18[3]) * local_18[3];
  fVar17 = *(float *)(param_1 + 0x34);
  fVar15 = *(float *)(param_1 + 0x38);
  fVar1 = *(float *)(param_1 + 0x3c);
  *(float *)(this + 0x10) = fVar12 + fVar12 + *(float *)(param_1 + 0x30);
  *(float *)(this + 0x14) = fVar14 + fVar14 + fVar17;
  *(float *)(this + 0x18) = fVar16 + fVar16 + fVar15;
  *(float *)(this + 0x1c) = fVar9 + fVar9 + fVar1;
  fVar17 = *(float *)param_2;
  fVar15 = *(float *)(param_2 + 4);
  fVar1 = *(float *)(param_2 + 8);
  fVar9 = *(float *)(param_2 + 0xc);
  *(float *)this = (fVar1 * fVar10 - fVar13 * fVar15) + local_18[3] * fVar17 + fVar9 * fVar11;
  *(float *)(this + 4) = (fVar17 * fVar13 - fVar11 * fVar1) + local_18[3] * fVar15 + fVar9 * fVar10;
  *(float *)(this + 8) = (fVar15 * fVar11 - fVar10 * fVar17) + local_18[3] * fVar1 + fVar9 * fVar13;
  *(float *)(this + 0xc) =
       local_18[3] * fVar9 - (fVar13 * fVar1 + fVar10 * fVar15 + fVar11 * fVar17);
  return;
}

