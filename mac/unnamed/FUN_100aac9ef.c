// FUN_100aac9ef  macOS 0x100aac9ef

void FUN_100aac9ef(float *param_1,undefined8 *param_2,float *param_3,float *param_4,
                  undefined8 *param_5,undefined8 *param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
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
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 local_c8 [16];
  float local_b8;
  float fStack_b4;
  ulong uStack_b0;
  float local_a8;
  float fStack_a4;
  undefined8 uStack_a0;
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined1 local_88 [16];
  float local_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined8 uStack_50;
  undefined8 *local_48;
  
  fVar19 = (float)*(undefined8 *)param_1;
  local_b8 = (float)*param_2 - fVar19;
  fVar20 = (float)((ulong)*(undefined8 *)param_1 >> 0x20);
  fStack_b4 = (float)((ulong)*param_2 >> 0x20) - fVar20;
  fVar7 = param_1[2];
  fVar16 = *(float *)(param_2 + 1) - fVar7;
  fVar10 = (float)*(undefined8 *)param_3;
  fVar18 = (float)((ulong)*(undefined8 *)param_3 >> 0x20);
  uStack_50 = 0;
  fVar17 = param_4[1] - fVar18;
  fVar4 = param_3[2];
  fVar3 = fVar7 - fVar4;
  fVar14 = *param_4 - fVar10;
  fVar15 = param_4[2] - fVar4;
  fVar8 = fVar19 - fVar10;
  fVar9 = fVar20 - fVar18;
  fVar12 = fVar16 * fVar15 + fVar17 * fStack_b4 + fVar14 * local_b8;
  fVar13 = fVar15 * fVar15 + fVar17 * fVar17 + fVar14 * fVar14;
  fVar6 = fVar16 * fVar16 + fStack_b4 * fStack_b4 + local_b8 * local_b8;
  fVar11 = fVar6 * fVar13 - fVar12 * fVar12;
  local_88 = ZEXT416((uint)fVar6);
  if (1e-06 <= fVar11) {
    fVar5 = fVar3 * fVar15 + fVar9 * fVar17 + fVar8 * fVar14;
    fVar11 = (fVar5 * fVar12 - (fVar9 * fStack_b4 + local_b8 * fVar8 + fVar16 * fVar3) * fVar13) /
             fVar11;
    fVar3 = 0.0;
    if ((0.0 <= fVar11) && (fVar3 = fVar11, 1.0 < fVar11)) {
      fVar3 = 1.0;
    }
    fVar13 = (fVar5 + fVar12 * fVar3) / fVar13;
    if ((fVar13 < 0.0) || (1.0 < fVar13)) {
      fVar7 = 0.0;
      if (0.0 <= fVar13) {
        fVar7 = fVar13;
      }
      fVar3 = 1.0;
      fVar7 = (float)(~-(uint)(fVar13 < 0.0) &
                      (-(uint)(1.0 < fVar13) & 0x3f800000 | ~-(uint)(1.0 < fVar13) & (uint)fVar7) |
                     -(uint)(fVar13 < 0.0) & (uint)fVar7);
      fVar18 = fVar17 * fVar7 + fVar18;
      fVar10 = fVar10 + fVar14 * fVar7;
      fVar4 = fVar4 + fVar15 * fVar7;
      *param_6 = CONCAT44(fVar18,fVar10);
      param_6[1] = CONCAT44(fVar4,fVar4);
      fVar7 = param_1[2];
      fVar6 = SQRT(fVar6);
      fVar9 = 0.0;
      fVar8 = 0.0;
      if (1e-10 < fVar6) {
        fVar8 = 1.0 / fVar6;
        fVar3 = fStack_b4 * fVar8;
        fVar9 = fVar8 * local_b8;
        fVar8 = fVar8 * fVar16;
      }
      fVar10 = (fVar4 - fVar7) * fVar8 + (fVar18 - param_1[1]) * fVar3 + (fVar10 - *param_1) * fVar9
      ;
      fVar4 = 0.0;
      if ((0.0 <= fVar10) && (fVar4 = fVar10, fVar6 < fVar10)) {
        fVar4 = fVar6;
      }
      *param_5 = CONCAT44(param_1[1] + fVar3 * fVar4,*param_1 + fVar9 * fVar4);
      param_5[1] = (ulong)(uint)(fVar7 + fVar8 * fVar4);
    }
    else {
      *param_5 = CONCAT44(fVar20 + fStack_b4 * fVar3,fVar19 + local_b8 * fVar3);
      param_5[1] = (ulong)(uint)(fVar7 + fVar16 * fVar3);
      fVar7 = param_3[2];
      *param_6 = CONCAT44((float)((ulong)*(undefined8 *)param_3 >> 0x20) + fVar13 * fVar17,
                          (float)*(undefined8 *)param_3 + fVar13 * fVar14);
      *(float *)(param_6 + 1) = fVar15 * fVar13 + fVar7;
      *(float *)((long)param_6 + 0xc) = fVar15;
    }
  }
  else {
    fStack_90 = (float)*(undefined8 *)(param_1 + 2);
    uStack_8c = (undefined4)((ulong)*(undefined8 *)(param_1 + 2) >> 0x20);
    local_98 = (float)*(undefined8 *)param_1;
    fStack_94 = (float)((ulong)*(undefined8 *)param_1 >> 0x20);
    uStack_b0 = (ulong)(uint)fVar16;
    local_a8 = -fVar8;
    fStack_a4 = -fVar9;
    local_68 = CONCAT44(fVar9,fVar8) ^ 0x8000000080000000;
    uStack_60 = 0x8000000080000000;
    _local_78 = CONCAT44(0x80000000,-fVar3);
    uStack_70 = 0x8000000080000000;
    uStack_a0 = CONCAT44(0x80000000,-fVar3);
    local_58 = param_5;
    local_48 = param_6;
    FUN_100994f1a(local_c8);
    fVar4 = (float)uStack_b0 * ((float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20) - fStack_90) +
            fStack_b4 * ((float)*(undefined8 *)(param_3 + 1) - fStack_94) +
            local_b8 * (*param_3 - local_98);
    fVar3 = (float)uStack_b0 * ((float)((ulong)*(undefined8 *)(param_4 + 1) >> 0x20) - fStack_90) +
            fStack_b4 * ((float)*(undefined8 *)(param_4 + 1) - fStack_94) +
            local_b8 * (*param_4 - local_98);
    fVar7 = fVar3;
    if (fVar4 <= fVar3) {
      fVar7 = fVar4;
    }
    if (fVar7 <= SQRT((float)local_88._0_4_)) {
      fVar6 = fVar4;
      if (fVar4 <= fVar3) {
        fVar6 = fVar3;
      }
      if (0.0 <= fVar6) {
        if (fVar7 <= 0.0) {
          if (fVar3 < fVar4) {
            param_4 = param_3;
          }
          uVar1 = *(undefined8 *)param_4;
          uVar2 = *(undefined8 *)(param_4 + 2);
        }
        else {
          if (fVar3 < fVar4) {
            param_3 = param_4;
          }
          uVar1 = *(undefined8 *)param_3;
          uVar2 = *(undefined8 *)(param_3 + 2);
        }
        local_48[1] = uVar2;
        *local_48 = uVar1;
        fVar4 = local_78 * (float)uStack_a0 +
                local_68._4_4_ * fStack_a4 + local_a8 * (float)local_68;
        fVar7 = *(float *)(local_48 + 1);
        *local_58 = CONCAT44((float)((ulong)*local_48 >> 0x20) - fVar4 * fStack_a4,
                             (float)*local_48 - fVar4 * local_a8);
        local_58[1] = (ulong)(uint)(fVar7 - fVar4 * (float)uStack_a0);
        return;
      }
      uVar1 = *(undefined8 *)param_1;
      local_58[1] = *(undefined8 *)(param_1 + 2);
      *local_58 = uVar1;
      if (fVar3 < fVar4) {
        param_4 = param_3;
      }
      uVar1 = *(undefined8 *)param_4;
      uVar2 = *(undefined8 *)(param_4 + 2);
    }
    else {
      uVar1 = *param_2;
      local_58[1] = param_2[1];
      *local_58 = uVar1;
      if (fVar3 < fVar4) {
        param_3 = param_4;
      }
      uVar1 = *(undefined8 *)param_3;
      uVar2 = *(undefined8 *)(param_3 + 2);
    }
    local_48[1] = uVar2;
    *local_48 = uVar1;
  }
  return;
}

