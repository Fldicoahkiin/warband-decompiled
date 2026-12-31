// hkLineSegmentUtil::capsuleCapsuleManifold(hkVector4f const*, float, hkVector4f const*, float, hkContactPoint*)  macOS 0x100808c00

void FUN_100808c00(float param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  uint uVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulong uVar11;
  float *pfVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined8 local_d8;
  undefined1 local_c8 [16];
  float local_b8;
  float local_94;
  float local_4c;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 uStack_20;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar26 = *param_3;
  fVar25 = param_3[1];
  fVar33 = param_3[2];
  fVar21 = param_3[3];
  local_94 = param_3[4];
  local_b8 = param_3[5];
  fVar27 = param_3[6];
  fVar28 = param_3[7];
  local_18 = local_94 - fVar26;
  fStack_14 = local_b8 - fVar25;
  fStack_10 = fVar27 - fVar33;
  fStack_c = fVar28 - fVar21;
  fVar10 = *param_4;
  fVar29 = param_4[1];
  fVar30 = param_4[2];
  fVar42 = param_4[3];
  fVar37 = param_4[7] - fVar42;
  fVar38 = param_4[6] - fVar30;
  fVar39 = param_4[5] - fVar29;
  fVar40 = param_4[4] - fVar10;
  fVar41 = fStack_10 * fVar38 + fStack_14 * fVar39 + fVar40 * local_18;
  if (0.0 <= fVar41) {
    local_c8._4_4_ = local_94;
    local_c8._0_4_ = fVar28;
    local_c8._8_4_ = local_94;
    local_c8._12_4_ = local_94;
    auVar2._4_8_ = local_c8._8_8_;
    auVar2._0_4_ = local_b8;
    auVar18._0_8_ = auVar2._0_8_ << 0x20;
    auVar18._8_4_ = fVar27;
    auVar18._12_4_ = fVar28;
    local_d8 = auVar18._8_8_;
    local_4c = fVar26;
    fVar15 = fVar25;
  }
  else {
    local_c8._4_4_ = fVar26;
    local_c8._0_4_ = fVar21;
    local_c8._8_4_ = fVar26;
    local_c8._12_4_ = fVar26;
    auVar1._4_8_ = local_c8._8_8_;
    auVar1._0_4_ = fVar25;
    auVar17._0_8_ = auVar1._0_8_ << 0x20;
    auVar17._8_4_ = fVar33;
    auVar17._12_4_ = fVar21;
    local_d8 = auVar17._8_8_;
    fVar41 = -fVar41;
    local_18 = -local_18;
    fStack_14 = -fStack_14;
    fStack_10 = -fStack_10;
    fStack_c = -fStack_c;
    local_4c = local_94;
    fVar15 = local_b8;
    fVar33 = fVar27;
    fVar21 = fVar28;
    local_b8 = fVar25;
    local_94 = fVar26;
  }
  fVar28 = fStack_c;
  fVar27 = fStack_10;
  fVar25 = fStack_14;
  fVar26 = local_18;
  auVar3._4_8_ = local_d8;
  auVar3._0_4_ = fVar15;
  auVar19._0_8_ = auVar3._0_8_ << 0x20;
  auVar19._8_4_ = fVar33;
  auVar19._12_4_ = fVar21;
  local_38 = auVar19._8_8_;
  fVar20 = (fVar30 - fVar33) * fStack_10 +
           (fVar29 - fVar15) * fStack_14 + (fVar10 - local_4c) * local_18;
  fVar22 = (fVar30 - fVar33) * fVar38 + (fVar29 - fVar15) * fVar39 + (fVar10 - local_4c) * fVar40;
  fVar35 = fStack_10 * fStack_10 + fStack_14 * fStack_14 + local_18 * local_18;
  fVar36 = fVar38 * fVar38 + fVar39 * fVar39 + fVar40 * fVar40;
  fVar16 = fVar36 * fVar35;
  fVar34 = ABS(fVar16 - fVar41 * fVar41);
  fVar23 = fVar36 * fVar20 - fVar41 * fVar22;
  if (fVar34 * fVar34 <= fVar34 * fVar23) {
LAB_100808ee1:
    fVar8 = 1.0;
    uVar4 = 1;
  }
  else {
    uVar4 = 2;
    fVar8 = 0.0;
    if (0.0 < fVar23) {
      if (fVar34 <= (fVar41 * fVar41 + ABS(fVar16)) * 9.536743e-07) goto LAB_100808ee1;
      fVar8 = (float)((int)((int)fVar34 + 0x7f800000U ^ (uint)fVar34) >> 0x1f &
                     0x7f000000U - (int)fVar34);
      fVar8 = (2.0 - fVar34 * fVar8) * fVar8;
      fVar8 = (2.0 - fVar34 * fVar8) * fVar8;
      fVar8 = fVar23 * (2.0 - fVar34 * fVar8) * fVar8;
      uVar4 = 0;
    }
  }
  fVar23 = fVar41 * fVar8 - fVar22;
  if (fVar36 <= fVar23) {
    fVar9 = 1.0;
    uVar5 = 4;
  }
  else {
    uVar5 = 8;
    fVar9 = 0.0;
    if (0.0 < fVar23) {
      fVar9 = (float)((int)((int)fVar36 + 0x7f800000U ^ (uint)fVar36) >> 0x1f &
                     0x7f000000U - (int)fVar36);
      fVar9 = (2.0 - fVar36 * fVar9) * fVar9;
      fVar9 = (2.0 - fVar36 * fVar9) * fVar9;
      fVar9 = (2.0 - fVar36 * fVar9) * fVar9 * fVar23;
      uVar5 = uVar4;
      goto LAB_10080904a;
    }
  }
  fVar23 = fVar41 * fVar9 + fVar20;
  fVar8 = 0.0;
  if (fVar23 <= 0.0) {
    uVar5 = uVar5 | 2;
  }
  else if (fVar35 <= fVar23) {
    fVar8 = 1.0;
    uVar5 = uVar5 | 1;
  }
  else {
    fVar8 = (float)((int)((int)fVar35 + 0x7f800000U ^ (uint)fVar35) >> 0x1f &
                   0x7f000000U - (int)fVar35);
    fVar8 = (2.0 - fVar35 * fVar8) * fVar8;
    fVar8 = (2.0 - fVar35 * fVar8) * fVar8;
    fVar8 = (2.0 - fVar35 * fVar8) * fVar8 * fVar23;
  }
LAB_10080904a:
  fVar31 = local_4c + fVar8 * local_18;
  fVar32 = fVar15 + fVar8 * fStack_14;
  fVar33 = fVar33 + fVar8 * fStack_10;
  fVar8 = fVar21 + fVar8 * fStack_c;
  fVar23 = fVar31 - (fVar40 * fVar9 + fVar10);
  fVar29 = fVar32 - (fVar39 * fVar9 + fVar29);
  fVar30 = fVar33 - (fVar38 * fVar9 + fVar30);
  param_1 = param_1 + param_2;
  fVar10 = 1.1920929e-07;
  if (1.1920929e-07 <= param_5[7]) {
    fVar10 = param_5[7];
  }
  fVar24 = fVar30 * fVar30 + fVar29 * fVar29 + fVar23 * fVar23;
  fVar14 = 0.0;
  if (0.0 < fVar24) {
    fVar14 = SQRT(fVar24);
  }
  fVar24 = fVar14 - param_1;
  param_5[4] = fVar23;
  param_5[5] = fVar29;
  param_5[6] = fVar30;
  param_5[7] = fVar8 - (fVar37 * fVar9 + fVar42);
  if (fVar10 <= fVar24) {
    fVar26 = (float)((int)((int)fVar14 + 0x7f800000U ^ (uint)fVar14) >> 0x1f &
                    0x7f000000U - (int)fVar14);
    fVar26 = (2.0 - fVar14 * fVar26) * fVar26;
    fVar26 = (2.0 - fVar14 * fVar26) * fVar26;
    fVar26 = (2.0 - fVar14 * fVar26) * fVar26;
    param_5[4] = fVar26 * param_5[4];
    param_5[5] = fVar26 * param_5[5];
    param_5[6] = fVar26 * param_5[6];
    param_5[7] = fVar24;
  }
  else {
    if (1.1920929e-07 <= fVar14) {
      fVar10 = (float)((int)((int)fVar14 + 0x7f800000U ^ (uint)fVar14) >> 0x1f &
                      0x7f000000U - (int)fVar14);
      fVar10 = (2.0 - fVar14 * fVar10) * fVar10;
      fVar10 = (2.0 - fVar14 * fVar10) * fVar10;
      fVar10 = (2.0 - fVar14 * fVar10) * fVar10;
      local_28._0_4_ = (float)*(undefined8 *)(param_5 + 4);
      local_28._4_4_ = (float)((ulong)*(undefined8 *)(param_5 + 4) >> 0x20);
      uStack_20._0_4_ = (float)*(undefined8 *)(param_5 + 6);
      uStack_20._4_4_ = (float)((ulong)*(undefined8 *)(param_5 + 6) >> 0x20);
      local_28._0_4_ = fVar10 * (float)local_28;
      local_28._4_4_ = fVar10 * local_28._4_4_;
      uStack_20._0_4_ = fVar10 * (float)uStack_20;
      fVar10 = fVar10 * uStack_20._4_4_;
    }
    else {
      fVar29 = ABS(local_18);
      fVar30 = ABS(fStack_14);
      fVar10 = fVar30;
      if (fVar29 <= fVar30) {
        fVar10 = fVar29;
      }
      local_28 = 0;
      uStack_20 = 0;
      uVar13 = 2;
      if (ABS(fStack_10) < fVar10) {
        uVar13 = (ulong)(fVar30 < fVar29);
      }
      uVar11 = ((ulong)(fVar30 < fVar29) ^ 1) * 4;
      *(undefined4 *)((long)&local_28 + uVar11) = *(undefined4 *)((ulong)&local_18 | uVar13 << 2);
      *(uint *)(uVar13 << 2 | (ulong)&local_28) = *(uint *)(uVar11 | (ulong)&local_18) ^ 0x80000000;
      fVar29 = (float)uStack_20 * (float)uStack_20 +
               local_28._4_4_ * local_28._4_4_ + (float)local_28 * (float)local_28;
      fVar14 = 0.0;
      fVar10 = 0.0;
      if (0.0 < fVar29) {
        fVar30 = fVar29 * 0.5;
        fVar10 = (float)(0x5f375a86U - ((int)fVar29 >> 1) & (int)fVar29 + 0x7f800000 >> 0x1f);
        fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar30 * fVar10;
        fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar30 * fVar10;
        fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar30 * fVar10;
      }
      local_28._0_4_ = fVar10 * (float)local_28;
      local_28._4_4_ = fVar10 * local_28._4_4_;
      uStack_20._0_4_ = fVar10 * (float)uStack_20;
      fVar10 = fVar10 * uStack_20._4_4_;
    }
    pfVar12 = param_5 + 4;
    uStack_20 = CONCAT44(fVar10,(float)uStack_20);
    *(undefined8 *)pfVar12 = local_28;
    *(undefined8 *)(param_5 + 6) = uStack_20;
    fVar14 = param_2 - fVar14;
    *param_5 = *pfVar12 * fVar14 + fVar31;
    param_5[1] = fVar32 + param_5[5] * fVar14;
    param_5[2] = fVar33 + param_5[6] * fVar14;
    param_5[3] = fVar14 * param_5[7] + fVar8;
    param_5[7] = fVar24;
    if (fVar34 <= fVar35 * 0.2 * fVar36) {
      fVar33 = 0.0;
      if ((fVar16 != 0.0) || (NAN(fVar16))) {
        fVar33 = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                        0x7f000000U - (int)fVar16);
        fVar33 = (2.0 - fVar16 * fVar33) * fVar33;
        fVar33 = (2.0 - fVar16 * fVar33) * fVar33;
        fVar33 = (2.0 - fVar16 * fVar33) * fVar33;
      }
      fVar22 = -fVar22;
      fVar10 = *param_4;
      fVar29 = param_4[1];
      fVar30 = param_4[2];
      fVar42 = param_4[3];
      uVar4 = 10;
      iVar6 = 2;
      pfVar7 = param_5;
      do {
        if ((uVar5 & uVar4) == 0) {
          if (fVar22 <= 0.0) {
            if (0.0 < fVar20) {
              if (fVar35 < fVar20) goto LAB_100809830;
LAB_1008095e5:
              fVar16 = fVar33 * fVar36 * fVar20;
              local_4c = local_4c + fVar26 * fVar16;
              fVar15 = fVar15 + fVar25 * fVar16;
              local_38._0_4_ = (float)local_38 + fVar27 * fVar16;
              fVar21 = fVar21 + fVar16 * fVar28;
            }
          }
          else {
            if (fVar36 < fVar22) goto LAB_100809830;
            if (0.0 < fVar20) {
              if (fVar35 < fVar20) goto LAB_100809830;
              if (fVar20 * fVar20 * fVar33 * fVar36 < fVar22 * fVar22 * fVar33 * fVar35)
              goto LAB_1008095e5;
            }
            fVar26 = fVar33 * fVar35 * fVar22;
            fVar42 = fVar42 + fVar26 * fVar37;
            fVar30 = fVar30 + fVar26 * fVar38;
            fVar29 = fVar29 + fVar26 * fVar39;
            fVar10 = fVar10 + fVar26 * fVar40;
          }
          fVar10 = local_4c - fVar10;
          fVar29 = fVar15 - fVar29;
          fVar30 = (float)local_38 - fVar30;
          fVar26 = fVar30 * fVar30 + fVar29 * fVar29 + fVar10 * fVar10;
          if (fVar26 < (pfVar7[0xf] + param_1) * (pfVar7[0xf] + param_1)) {
            fVar25 = 0.0;
            if (0.0 < fVar26) {
              fVar25 = SQRT(fVar26);
            }
            if (fVar26 <= 1.1920929e-07) {
              fVar10 = *pfVar12;
              fVar29 = param_5[5];
              fVar30 = param_5[6];
              fVar27 = param_5[7];
            }
            else {
              fVar27 = 0.0;
              if (0.0 < fVar26) {
                fVar27 = fVar26 * 0.5;
                fVar26 = (float)(0x5f375a86U - ((int)fVar26 >> 1) & (int)fVar26 + 0x7f800000 >> 0x1f
                                );
                fVar26 = fVar26 * 1.5 - fVar26 * fVar26 * fVar27 * fVar26;
                fVar26 = fVar26 * 1.5 - fVar26 * fVar26 * fVar27 * fVar26;
                fVar27 = fVar26 * 1.5 - fVar26 * fVar26 * fVar27 * fVar26;
              }
              fVar10 = fVar10 * fVar27;
              fVar29 = fVar29 * fVar27;
              fVar30 = fVar30 * fVar27;
              fVar27 = (fVar21 - fVar42) * fVar27;
            }
            pfVar7[0xc] = fVar10;
            pfVar7[0xd] = fVar29;
            pfVar7[0xe] = fVar30;
            pfVar7[0xf] = fVar27;
            fVar26 = param_2 - fVar25;
            pfVar7[8] = local_4c + fVar26 * fVar10;
            pfVar7[9] = fVar15 + fVar29 * fVar26;
            pfVar7[10] = (float)local_38 + fVar30 * fVar26;
            pfVar7[0xb] = fVar21 + fVar27 * fVar26;
            pfVar7[0xf] = fVar25 - param_1;
          }
        }
LAB_100809830:
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) {
          return;
        }
        fVar22 = (fVar36 - fVar22) - fVar41;
        fVar20 = (fVar35 - fVar20) - fVar41;
        fVar26 = -local_18;
        fVar25 = -fStack_14;
        fStack_10 = -fStack_10;
        fVar28 = -fStack_c;
        fVar42 = param_4[7];
        fVar10 = param_4[4];
        fVar29 = param_4[5];
        fVar30 = param_4[6];
        fVar37 = -fVar37;
        fVar38 = -fVar38;
        fVar39 = -fVar39;
        fVar40 = -fVar40;
        uVar4 = 5;
        local_38 = local_d8;
        pfVar7 = pfVar7 + 8;
        fVar21 = (float)local_c8._0_4_;
        local_4c = local_94;
        local_18 = fVar26;
        fStack_14 = fVar25;
        fStack_c = fVar28;
        fVar15 = local_b8;
        fVar27 = fStack_10;
      } while( true );
    }
  }
  return;
}

