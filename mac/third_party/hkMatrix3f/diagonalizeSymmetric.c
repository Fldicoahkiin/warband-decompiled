// hkMatrix3f::diagonalizeSymmetric(hkRotationf&, hkVector4f&, int, float) const  macOS 0x100800a20

bool FUN_100800a20(float param_1,float *param_2,float *param_3,undefined4 *param_4,int param_5)

{
  ulong uVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_c8 [16];
  undefined8 local_88;
  float fStack_80;
  undefined8 local_78;
  float fStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_58 = *(undefined8 *)(param_2 + 4);
  local_48 = *(undefined8 *)(param_2 + 8);
  uStack_40 = *(undefined8 *)(param_2 + 10);
  uVar10 = local_48;
  uVar9 = local_58;
  uStack_50 = *(undefined8 *)(param_2 + 6);
  local_68 = *(undefined8 *)param_2;
  uStack_60 = *(undefined8 *)(param_2 + 2);
  param_3[0] = 1.0;
  param_3[1] = 0.0;
  param_3[2] = 0.0;
  param_3[3] = 0.0;
  param_3[4] = 0.0;
  param_3[5] = 1.0;
  param_3[6] = 0.0;
  param_3[7] = 0.0;
  param_3[8] = 0.0;
  param_3[9] = 0.0;
  param_3[10] = 1.0;
  param_3[0xb] = 0.0;
  local_48._4_4_ = (float)((ulong)local_48 >> 0x20);
  fVar20 = (local_48._4_4_ * local_48._4_4_ +
           (float)local_48 * (float)local_48 + (float)local_58 * (float)local_58) * 2.0;
  fVar22 = param_1 * param_1 *
           (param_2[10] * param_2[10] + param_2[9] * param_2[9] + param_2[8] * param_2[8] +
           param_2[6] * param_2[6] + param_2[5] * param_2[5] + param_2[4] * param_2[4] +
           param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2);
  local_58 = uVar9;
  if ((fVar20 <= fVar22) || (param_5 < 1)) {
  }
  else {
    fVar14 = local_48._4_4_;
    fVar15 = (float)local_48;
    fVar19 = (float)local_58;
    iVar13 = 1;
    local_48 = uVar10;
    do {
      fVar19 = ABS(fVar19);
      fVar15 = ABS(fVar15);
      fVar20 = fVar15;
      if (fVar15 <= fVar19) {
        fVar20 = fVar19;
      }
      lVar11 = (ulong)(fVar19 < fVar15) + 1;
      if (fVar20 < ABS(fVar14)) {
        lVar11 = 2;
      }
      uVar12 = (ulong)(fVar20 < ABS(fVar14));
      lVar8 = lVar11 * 0x10 + -0x68;
      uVar1 = uVar12 * 4;
      fVar20 = *(float *)((long)&local_68 + uVar1 + lVar8 + 0x68);
      fVar14 = 0.0;
      fVar15 = 1.0;
      if ((fVar20 != 0.0) || (NAN(fVar20))) {
        fVar14 = (*(float *)((long)&local_68 + lVar11 * 4 + lVar8 + 0x68) -
                 *(float *)((ulong)(&local_68 + uVar12 * 2) | uVar1)) / (fVar20 + fVar20);
        fVar20 = SQRT(fVar14 * fVar14 + 1.0);
        if (0.0 <= fVar14) {
          fVar14 = fVar14 + fVar20;
        }
        else {
          fVar14 = fVar14 - fVar20;
        }
        fVar14 = 1.0 / fVar14;
        fVar15 = 1.0 / SQRT(fVar14 * fVar14 + 1.0);
        fVar14 = fVar14 * fVar15;
      }
      local_c8[0xc] = 1.0;
      local_c8[0xd] = 0.0;
      local_c8[0xe] = 0.0;
      local_88 = 0x3f80000000000000;
      fStack_80 = 0.0;
      local_78 = 0;
      fStack_70 = 1.0;
      local_c8[uVar12 * 5 + 0xc] = fVar15;
      local_c8[lVar11 * 4 + uVar12 + 0xc] = fVar14;
      local_c8[uVar12 * 4 + lVar11 + 0xc] = -fVar14;
      local_c8[lVar11 * 5 + 0xc] = fVar15;
      local_c8[0] = 1.0;
      local_c8[1] = 0.0;
      local_c8[2] = 0.0;
      local_c8[3] = 0.0;
      local_c8[4] = 0.0;
      local_c8[5] = 1.0;
      local_c8[6] = 0.0;
      local_c8[7] = 0.0;
      local_c8[8] = 0.0;
      local_c8[9] = 0.0;
      local_c8[10] = 1.0;
      local_c8[0xb] = 0.0;
      local_c8[uVar12 * 5] = fVar15;
      *(float *)(uVar1 | (ulong)(local_c8 + lVar11 * 4)) = -fVar14;
      local_c8[uVar12 * 4 + lVar11] = fVar14;
      (local_c8 + lVar11 * 4)[lVar11] = fVar15;
      fVar20 = local_c8[0xe] * (float)local_48 +
               local_c8[0xd] * (float)local_58 + local_c8[0xc] * (float)local_68;
      fVar14 = local_c8[0xe] * local_48._4_4_ +
               local_c8[0xd] * local_58._4_4_ + local_c8[0xc] * local_68._4_4_;
      fVar15 = local_c8[0xe] * (float)uStack_40 +
               local_c8[0xd] * (float)uStack_50 + local_c8[0xc] * (float)uStack_60;
      fVar16 = fStack_80 * (float)local_48 +
               local_88._4_4_ * (float)local_58 + (float)local_88 * (float)local_68;
      fVar17 = fStack_80 * local_48._4_4_ +
               local_88._4_4_ * local_58._4_4_ + (float)local_88 * local_68._4_4_;
      fVar18 = fStack_80 * (float)uStack_40 +
               local_88._4_4_ * (float)uStack_50 + (float)local_88 * (float)uStack_60;
      fVar21 = fStack_70 * (float)local_48 +
               local_78._4_4_ * (float)local_58 + (float)local_78 * (float)local_68;
      fVar23 = fStack_70 * local_48._4_4_ +
               local_78._4_4_ * local_58._4_4_ + (float)local_78 * local_68._4_4_;
      fVar24 = fStack_70 * (float)uStack_40 +
               local_78._4_4_ * (float)uStack_50 + (float)local_78 * (float)uStack_60;
      local_68 = CONCAT44(fVar15 * local_c8[9] + fVar14 * local_c8[5] + fVar20 * local_c8[1],
                          fVar15 * local_c8[8] + fVar14 * local_c8[4] + fVar20 * local_c8[0]);
      uStack_60 = CONCAT44(fVar15 * local_c8[0xb] + fVar14 * local_c8[7] + fVar20 * local_c8[3],
                           fVar15 * local_c8[10] + fVar14 * local_c8[6] + fVar20 * local_c8[2]);
      fVar19 = fVar18 * local_c8[8] + fVar17 * local_c8[4] + fVar16 * local_c8[0];
      local_58 = CONCAT44(fVar18 * local_c8[9] + fVar17 * local_c8[5] + fVar16 * local_c8[1],fVar19)
      ;
      uStack_50 = CONCAT44(fVar18 * local_c8[0xb] + fVar17 * local_c8[7] + fVar16 * local_c8[3],
                           fVar18 * local_c8[10] + fVar17 * local_c8[6] + fVar16 * local_c8[2]);
      fVar15 = fVar24 * local_c8[8] + fVar23 * local_c8[4] + fVar21 * local_c8[0];
      fVar14 = fVar24 * local_c8[9] + fVar23 * local_c8[5] + fVar21 * local_c8[1];
      uStack_40._0_4_ = fVar24 * local_c8[10] + fVar23 * local_c8[6] + fVar21 * local_c8[2];
      local_48 = CONCAT44(fVar14,fVar15);
      uStack_40 = CONCAT44(fVar24 * local_c8[0xb] + fVar23 * local_c8[7] + fVar21 * local_c8[3],
                           (float)uStack_40);
      fVar20 = *param_3;
      fVar16 = param_3[1];
      fVar17 = param_3[2];
      fVar18 = param_3[3];
      fVar21 = param_3[4];
      fVar23 = param_3[5];
      fVar24 = param_3[6];
      fVar3 = param_3[7];
      fVar4 = param_3[8];
      fVar5 = param_3[9];
      fVar6 = param_3[10];
      fVar7 = param_3[0xb];
      *param_3 = local_c8[0xe] * fVar4 + local_c8[0xd] * fVar21 + local_c8[0xc] * fVar20;
      param_3[1] = local_c8[0xe] * fVar5 + local_c8[0xd] * fVar23 + local_c8[0xc] * fVar16;
      param_3[2] = local_c8[0xe] * fVar6 + local_c8[0xd] * fVar24 + local_c8[0xc] * fVar17;
      param_3[3] = local_c8[0xe] * fVar7 + local_c8[0xd] * fVar3 + local_c8[0xc] * fVar18;
      param_3[4] = fStack_80 * fVar4 + local_88._4_4_ * fVar21 + (float)local_88 * fVar20;
      param_3[5] = fStack_80 * fVar5 + local_88._4_4_ * fVar23 + (float)local_88 * fVar16;
      param_3[6] = fStack_80 * fVar6 + local_88._4_4_ * fVar24 + (float)local_88 * fVar17;
      param_3[7] = fStack_80 * fVar7 + local_88._4_4_ * fVar3 + (float)local_88 * fVar18;
      param_3[8] = fStack_70 * fVar4 + local_78._4_4_ * fVar21 + (float)local_78 * fVar20;
      param_3[9] = fStack_70 * fVar5 + local_78._4_4_ * fVar23 + (float)local_78 * fVar16;
      param_3[10] = fStack_70 * fVar6 + local_78._4_4_ * fVar24 + (float)local_78 * fVar17;
      param_3[0xb] = fStack_70 * fVar7 + local_78._4_4_ * fVar3 + (float)local_78 * fVar18;
      fVar20 = (fVar14 * fVar14 + fVar15 * fVar15 + fVar19 * fVar19) * 2.0;
    } while ((fVar22 < fVar20) && (bVar2 = iVar13 < param_5, iVar13 = iVar13 + 1, bVar2));
  }
  *param_4 = (float)local_68;
  param_4[1] = local_58._4_4_;
  param_4[2] = (float)uStack_40;
  param_4[3] = (float)uStack_40;
  return fVar22 < fVar20;
}

