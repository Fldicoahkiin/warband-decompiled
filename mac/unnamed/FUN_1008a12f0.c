// FUN_1008a12f0  macOS 0x1008a12f0

undefined8
FUN_1008a12f0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
             float *param_6,float *param_7,float *param_8,undefined8 *param_9)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  ulong uVar8;
  ulong uVar9;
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
  float fVar21;
  float fVar22;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined1 local_28 [16];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  fVar1 = param_2[3];
  fVar2 = param_1[3];
  fVar12 = *param_2 - *param_1;
  fVar13 = param_2[1] - param_1[1];
  fVar14 = param_2[2] - param_1[2];
  fVar17 = *param_5 - *param_4;
  fVar22 = param_5[1] - param_4[1];
  fVar19 = param_5[2] - param_4[2];
  fVar15 = *param_4 - *param_1;
  fVar11 = param_4[1] - param_1[1];
  fVar10 = param_4[2] - param_1[2];
  fVar20 = fVar10 * fVar14 + fVar11 * fVar13 + fVar15 * fVar12;
  fVar21 = fVar10 * fVar19 + fVar11 * fVar22 + fVar15 * fVar17;
  fVar11 = fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12;
  fVar15 = fVar14 * fVar19 + fVar13 * fVar22 + fVar12 * fVar17;
  fVar10 = fVar19 * fVar19 + fVar22 * fVar22 + fVar17 * fVar17;
  local_10 = fVar11 * fVar10 - fVar15 * fVar15;
  if (local_10 <= 1.1920929e-07) {
    local_10 = 1.1920929e-07;
  }
  fVar4 = (float)((int)((int)local_10 + 0x7f800000U ^ (uint)local_10) >> 0x1f &
                 0x7f000000U - (int)local_10);
  fVar4 = (2.0 - local_10 * fVar4) * fVar4;
  fVar4 = (2.0 - local_10 * fVar4) * fVar4;
  fVar5 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                 0x7f000000U - (int)fVar10);
  fVar5 = (2.0 - fVar10 * fVar5) * fVar5;
  fVar5 = (2.0 - fVar10 * fVar5) * fVar5;
  fVar5 = (2.0 - fVar10 * fVar5) * fVar5;
  fVar6 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                 0x7f000000U - (int)fVar11);
  fVar6 = (2.0 - fVar11 * fVar6) * fVar6;
  fVar6 = (2.0 - fVar11 * fVar6) * fVar6;
  fVar6 = (2.0 - fVar11 * fVar6) * fVar6;
  local_14 = fVar10 * fVar20 - fVar15 * fVar21;
  fVar10 = 0.0;
  pfVar7 = &local_10;
  if (local_14 < local_10) {
    pfVar7 = &local_14;
  }
  fVar11 = fVar10;
  if (0.0 <= *pfVar7) {
    fVar11 = *pfVar7;
  }
  local_14 = fVar11 * (2.0 - local_10 * fVar4) * fVar4;
  local_18 = 1.0;
  pfVar7 = &local_18;
  if (1.1920929e-07 < local_10) {
    pfVar7 = &local_14;
  }
  fVar11 = fVar5 * fVar15 * *pfVar7 - fVar21 * fVar5;
  if (1.0 <= fVar11) {
    fVar11 = 1.0;
  }
  fVar21 = fVar10;
  if (0.0 <= fVar11) {
    fVar21 = fVar11;
  }
  local_14 = fVar6 * fVar20 + fVar15 * fVar6 * fVar21;
  local_c = 1.0;
  pfVar7 = &local_c;
  if (local_14 < 1.0) {
    pfVar7 = &local_14;
  }
  if (0.0 <= *pfVar7) {
    fVar10 = *pfVar7;
  }
  fVar15 = param_1[3];
  fVar5 = fVar10 * fVar12 + *param_1;
  fVar6 = fVar10 * fVar13 + param_1[1];
  fVar16 = fVar10 * fVar14 + param_1[2];
  local_38._0_4_ = fVar5 - (fVar21 * fVar17 + *param_4);
  local_38._4_4_ = fVar6 - (fVar21 * fVar22 + param_4[1]);
  fVar4 = fVar16 - (fVar21 * fVar19 + param_4[2]);
  fVar20 = fVar4 * fVar4 + local_38._4_4_ * local_38._4_4_ + (float)local_38 * (float)local_38;
  fVar11 = *param_6;
  fVar18 = *param_3 + fVar11;
  fVar21 = *param_7 + fVar18;
  uVar3 = 1;
  if (fVar20 <= fVar21 * fVar21) {
    fVar21 = 0.0;
    if (0.0 < fVar20) {
      fVar21 = SQRT(fVar20);
      uStack_30._0_4_ = fVar4;
    }
    else {
      fVar20 = fVar19 * fVar13 - fVar22 * fVar14;
      fVar19 = fVar17 * fVar14 - fVar19 * fVar12;
      uStack_30._0_4_ = fVar22 * fVar12 - fVar17 * fVar13;
      if ((float)uStack_30 * (float)uStack_30 + fVar19 * fVar19 + fVar20 * fVar20 <= 1.1920929e-07)
      {
        fVar12 = ABS(fVar12);
        fVar13 = ABS(fVar13);
        fVar17 = fVar13;
        if (fVar12 <= fVar13) {
          fVar17 = fVar12;
        }
        local_38._0_4_ = 0.0;
        local_38._4_4_ = 0.0;
        uStack_30._0_4_ = 0.0;
        uVar9 = 2;
        if (ABS(fVar14) < fVar17) {
          uVar9 = (ulong)(fVar13 < fVar12);
        }
        uVar8 = ((ulong)(fVar13 < fVar12) ^ 1) * 4;
        *(undefined4 *)((long)&local_38 + uVar8) = *(undefined4 *)((ulong)local_28 | uVar9 << 2);
        *(uint *)(uVar9 << 2 | (ulong)&local_38) = *(uint *)(uVar8 | (ulong)local_28) ^ 0x80000000;
      }
      else {
        fVar12 = (float)local_38 * fVar20;
        fVar13 = local_38._4_4_ * fVar19;
        local_38._4_4_ = fVar19;
        local_38._0_4_ = fVar20;
        if (fVar4 * (float)uStack_30 + fVar13 + fVar12 < 0.0) {
          uStack_30._0_4_ = -(float)uStack_30;
          local_38._4_4_ = -fVar19;
          local_38._0_4_ = -fVar20;
        }
      }
    }
    fVar13 = (float)uStack_30 * (float)uStack_30 +
             local_38._4_4_ * local_38._4_4_ + (float)local_38 * (float)local_38;
    fVar12 = 0.0;
    if (0.0 < fVar13) {
      fVar14 = fVar13 * 0.5;
      fVar12 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
      fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar14 * fVar12;
      fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar14 * fVar12;
      fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar14 * fVar12;
    }
    local_38._0_4_ = fVar12 * (float)local_38;
    local_38._4_4_ = fVar12 * local_38._4_4_;
    fVar12 = fVar12 * (float)uStack_30;
    fVar11 = fVar11 - fVar21;
    fVar21 = fVar21 - fVar18;
    uStack_30 = CONCAT44(fVar21,fVar12);
    *param_9 = local_38;
    param_9[1] = uStack_30;
    *param_8 = fVar11 * (float)local_38 + fVar5;
    param_8[1] = local_38._4_4_ * fVar11 + fVar6;
    param_8[2] = fVar12 * fVar11 + fVar16;
    param_8[3] = fVar21 * fVar11 + fVar10 * (fVar1 - fVar2) + fVar15;
    uVar3 = 0;
  }
  return uVar3;
}

