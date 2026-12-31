// hkLineSegmentUtil::capsuleCapsuleManifold(hkVector4f const*, float, hkVector4f const*, float, hkContactPoint*)  macOS 0x100808c00

byte FUN_100808c00(float param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  byte bVar4;
  int iVar5;
  float *pfVar6;
  byte bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulong uVar11;
  float *pfVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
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
  float fVar43;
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
  
  fVar28 = *param_3;
  fVar27 = param_3[1];
  fVar34 = param_3[2];
  fVar23 = param_3[3];
  local_94 = param_3[4];
  local_b8 = param_3[5];
  fVar29 = param_3[6];
  fVar30 = param_3[7];
  local_18 = local_94 - fVar28;
  fStack_14 = local_b8 - fVar27;
  fStack_10 = fVar29 - fVar34;
  fStack_c = fVar30 - fVar23;
  fVar10 = *param_4;
  fVar14 = param_4[1];
  fVar31 = param_4[2];
  fVar16 = param_4[3];
  fVar39 = param_4[7] - fVar16;
  fVar40 = param_4[6] - fVar31;
  fVar41 = param_4[5] - fVar14;
  fVar42 = param_4[4] - fVar10;
  fVar43 = fStack_10 * fVar40 + fStack_14 * fVar41 + fVar42 * local_18;
  if (0.0 <= fVar43) {
    local_c8._4_4_ = local_94;
    local_c8._0_4_ = fVar30;
    local_c8._8_4_ = local_94;
    local_c8._12_4_ = local_94;
    auVar2._4_8_ = local_c8._8_8_;
    auVar2._0_4_ = local_b8;
    auVar20._0_8_ = auVar2._0_8_ << 0x20;
    auVar20._8_4_ = fVar29;
    auVar20._12_4_ = fVar30;
    local_d8 = auVar20._8_8_;
    local_4c = fVar28;
    fVar17 = fVar27;
  }
  else {
    local_c8._4_4_ = fVar28;
    local_c8._0_4_ = fVar23;
    local_c8._8_4_ = fVar28;
    local_c8._12_4_ = fVar28;
    auVar1._4_8_ = local_c8._8_8_;
    auVar1._0_4_ = fVar27;
    auVar19._0_8_ = auVar1._0_8_ << 0x20;
    auVar19._8_4_ = fVar34;
    auVar19._12_4_ = fVar23;
    local_d8 = auVar19._8_8_;
    fVar43 = -fVar43;
    local_18 = -local_18;
    fStack_14 = -fStack_14;
    fStack_10 = -fStack_10;
    fStack_c = -fStack_c;
    local_4c = local_94;
    fVar17 = local_b8;
    fVar34 = fVar29;
    fVar23 = fVar30;
    local_b8 = fVar27;
    local_94 = fVar28;
  }
  fVar30 = fStack_c;
  fVar29 = fStack_10;
  fVar27 = fStack_14;
  fVar28 = local_18;
  auVar3._4_8_ = local_d8;
  auVar3._0_4_ = fVar17;
  auVar21._0_8_ = auVar3._0_8_ << 0x20;
  auVar21._8_4_ = fVar34;
  auVar21._12_4_ = fVar23;
  local_38 = auVar21._8_8_;
  fVar22 = (fVar31 - fVar34) * fStack_10 +
           (fVar14 - fVar17) * fStack_14 + (fVar10 - local_4c) * local_18;
  fVar24 = (fVar31 - fVar34) * fVar40 + (fVar14 - fVar17) * fVar41 + (fVar10 - local_4c) * fVar42;
  fVar37 = fStack_10 * fStack_10 + fStack_14 * fStack_14 + local_18 * local_18;
  fVar38 = fVar40 * fVar40 + fVar41 * fVar41 + fVar42 * fVar42;
  fVar18 = fVar38 * fVar37;
  fVar36 = ABS(fVar18 - fVar43 * fVar43);
  fVar25 = fVar38 * fVar22 - fVar43 * fVar24;
  if (fVar36 * fVar36 <= fVar36 * fVar25) {
LAB_100808ee1:
    fVar8 = 1.0;
    bVar4 = 1;
  }
  else {
    bVar4 = 2;
    fVar8 = 0.0;
    if (0.0 < fVar25) {
      if (fVar36 <= (fVar43 * fVar43 + ABS(fVar18)) * 9.536743e-07) goto LAB_100808ee1;
      fVar8 = (float)((int)((int)fVar36 + 0x7f800000U ^ (uint)fVar36) >> 0x1f &
                     0x7f000000U - (int)fVar36);
      fVar8 = (2.0 - fVar36 * fVar8) * fVar8;
      fVar8 = (2.0 - fVar36 * fVar8) * fVar8;
      fVar8 = fVar25 * (2.0 - fVar36 * fVar8) * fVar8;
      bVar4 = 0;
    }
  }
  fVar25 = fVar43 * fVar8 - fVar24;
  if (fVar38 <= fVar25) {
    fVar9 = 1.0;
    bVar7 = 4;
  }
  else {
    fVar9 = 0.0;
    bVar7 = 8;
    if (0.0 < fVar25) {
      fVar9 = (float)((int)((int)fVar38 + 0x7f800000U ^ (uint)fVar38) >> 0x1f &
                     0x7f000000U - (int)fVar38);
      fVar9 = (2.0 - fVar38 * fVar9) * fVar9;
      fVar9 = (2.0 - fVar38 * fVar9) * fVar9;
      fVar9 = (2.0 - fVar38 * fVar9) * fVar9 * fVar25;
      goto LAB_10080904a;
    }
  }
  bVar4 = bVar7;
  fVar25 = fVar43 * fVar9 + fVar22;
  fVar8 = 0.0;
  if (fVar25 <= 0.0) {
    bVar4 = bVar4 | 2;
  }
  else if (fVar37 <= fVar25) {
    fVar8 = 1.0;
    bVar4 = bVar4 | 1;
  }
  else {
    fVar8 = (float)((int)((int)fVar37 + 0x7f800000U ^ (uint)fVar37) >> 0x1f &
                   0x7f000000U - (int)fVar37);
    fVar8 = (2.0 - fVar37 * fVar8) * fVar8;
    fVar8 = (2.0 - fVar37 * fVar8) * fVar8;
    fVar8 = (2.0 - fVar37 * fVar8) * fVar8 * fVar25;
  }
LAB_10080904a:
  fVar32 = local_4c + fVar8 * local_18;
  fVar33 = fVar17 + fVar8 * fStack_14;
  fVar34 = fVar34 + fVar8 * fStack_10;
  fVar35 = fVar23 + fVar8 * fStack_c;
  fVar25 = fVar32 - (fVar42 * fVar9 + fVar10);
  fVar8 = fVar33 - (fVar41 * fVar9 + fVar14);
  fVar31 = fVar34 - (fVar40 * fVar9 + fVar31);
  fVar14 = param_1 + param_2;
  fVar10 = 1.1920929e-07;
  if (1.1920929e-07 <= param_5[7]) {
    fVar10 = param_5[7];
  }
  fVar26 = fVar31 * fVar31 + fVar8 * fVar8 + fVar25 * fVar25;
  fVar15 = 0.0;
  if (0.0 < fVar26) {
    fVar15 = SQRT(fVar26);
  }
  fVar26 = fVar15 - fVar14;
  param_5[4] = fVar25;
  param_5[5] = fVar8;
  param_5[6] = fVar31;
  param_5[7] = fVar35 - (fVar39 * fVar9 + fVar16);
  if (fVar10 <= fVar26) {
    fVar28 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                    0x7f000000U - (int)fVar15);
    fVar28 = (2.0 - fVar15 * fVar28) * fVar28;
    fVar28 = (2.0 - fVar15 * fVar28) * fVar28;
    fVar28 = (2.0 - fVar15 * fVar28) * fVar28;
    param_5[4] = fVar28 * param_5[4];
    param_5[5] = fVar28 * param_5[5];
    param_5[6] = fVar28 * param_5[6];
    param_5[7] = fVar26;
  }
  else {
    if (1.1920929e-07 <= fVar15) {
      fVar10 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                      0x7f000000U - (int)fVar15);
      fVar10 = (2.0 - fVar15 * fVar10) * fVar10;
      fVar10 = (2.0 - fVar15 * fVar10) * fVar10;
      fVar10 = (2.0 - fVar15 * fVar10) * fVar10;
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
      fVar31 = ABS(local_18);
      fVar16 = ABS(fStack_14);
      fVar10 = fVar16;
      if (fVar31 <= fVar16) {
        fVar10 = fVar31;
      }
      local_28 = 0;
      uStack_20 = 0;
      uVar13 = 2;
      if (ABS(fStack_10) < fVar10) {
        uVar13 = (ulong)(fVar16 < fVar31);
      }
      uVar11 = ((ulong)(fVar16 < fVar31) ^ 1) * 4;
      *(undefined4 *)((long)&local_28 + uVar11) = *(undefined4 *)((ulong)&local_18 | uVar13 << 2);
      *(uint *)(uVar13 << 2 | (ulong)&local_28) = *(uint *)(uVar11 | (ulong)&local_18) ^ 0x80000000;
      fVar31 = (float)uStack_20 * (float)uStack_20 +
               local_28._4_4_ * local_28._4_4_ + (float)local_28 * (float)local_28;
      fVar15 = 0.0;
      fVar10 = 0.0;
      if (0.0 < fVar31) {
        fVar16 = fVar31 * 0.5;
        fVar10 = (float)(0x5f375a86U - ((int)fVar31 >> 1) & (int)fVar31 + 0x7f800000 >> 0x1f);
        fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar16 * fVar10;
        fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar16 * fVar10;
        fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar16 * fVar10;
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
    fVar15 = param_2 - fVar15;
    *param_5 = *pfVar12 * fVar15 + fVar32;
    param_5[1] = fVar33 + param_5[5] * fVar15;
    param_5[2] = fVar34 + param_5[6] * fVar15;
    param_5[3] = fVar15 * param_5[7] + fVar35;
    param_5[7] = fVar26;
    if (fVar36 <= fVar37 * 0.2 * fVar38) {
      fVar34 = 0.0;
      if ((fVar18 != 0.0) || (NAN(fVar18))) {
        fVar34 = (float)((int)((int)fVar18 + 0x7f800000U ^ (uint)fVar18) >> 0x1f &
                        0x7f000000U - (int)fVar18);
        fVar34 = (2.0 - fVar18 * fVar34) * fVar34;
        fVar34 = (2.0 - fVar18 * fVar34) * fVar34;
        fVar34 = (2.0 - fVar18 * fVar34) * fVar34;
      }
      fVar24 = -fVar24;
      fVar10 = *param_4;
      fVar31 = param_4[1];
      fVar16 = param_4[2];
      fVar18 = param_4[3];
      bVar7 = 10;
      iVar5 = 2;
      pfVar6 = param_5;
      do {
        if ((bVar4 & bVar7) == 0) {
          if (fVar24 <= 0.0) {
            if (0.0 < fVar22) {
              if (fVar37 < fVar22) goto LAB_100809830;
LAB_1008095e5:
              fVar25 = fVar34 * fVar38 * fVar22;
              local_4c = local_4c + fVar28 * fVar25;
              fVar17 = fVar17 + fVar27 * fVar25;
              local_38._0_4_ = (float)local_38 + fVar29 * fVar25;
              fVar23 = fVar23 + fVar25 * fVar30;
            }
          }
          else {
            if (fVar38 < fVar24) goto LAB_100809830;
            if (0.0 < fVar22) {
              if (fVar37 < fVar22) goto LAB_100809830;
              if (fVar22 * fVar22 * fVar34 * fVar38 < fVar24 * fVar24 * fVar34 * fVar37)
              goto LAB_1008095e5;
            }
            fVar28 = fVar34 * fVar37 * fVar24;
            fVar18 = fVar18 + fVar28 * fVar39;
            fVar16 = fVar16 + fVar28 * fVar40;
            fVar31 = fVar31 + fVar28 * fVar41;
            fVar10 = fVar10 + fVar28 * fVar42;
          }
          fVar10 = local_4c - fVar10;
          fVar31 = fVar17 - fVar31;
          fVar16 = (float)local_38 - fVar16;
          fVar28 = fVar16 * fVar16 + fVar31 * fVar31 + fVar10 * fVar10;
          if (fVar28 < (pfVar6[0xf] + fVar14) * (pfVar6[0xf] + fVar14)) {
            fVar27 = 0.0;
            if (0.0 < fVar28) {
              fVar27 = SQRT(fVar28);
            }
            if (fVar28 <= 1.1920929e-07) {
              fVar10 = *pfVar12;
              fVar31 = param_5[5];
              fVar16 = param_5[6];
              fVar29 = param_5[7];
            }
            else {
              fVar29 = 0.0;
              if (0.0 < fVar28) {
                fVar29 = fVar28 * 0.5;
                fVar28 = (float)(0x5f375a86U - ((int)fVar28 >> 1) & (int)fVar28 + 0x7f800000 >> 0x1f
                                );
                fVar28 = fVar28 * 1.5 - fVar28 * fVar28 * fVar29 * fVar28;
                fVar28 = fVar28 * 1.5 - fVar28 * fVar28 * fVar29 * fVar28;
                fVar29 = fVar28 * 1.5 - fVar28 * fVar28 * fVar29 * fVar28;
              }
              fVar10 = fVar10 * fVar29;
              fVar31 = fVar31 * fVar29;
              fVar16 = fVar16 * fVar29;
              fVar29 = (fVar23 - fVar18) * fVar29;
            }
            pfVar6[0xc] = fVar10;
            pfVar6[0xd] = fVar31;
            pfVar6[0xe] = fVar16;
            pfVar6[0xf] = fVar29;
            fVar28 = param_2 - fVar27;
            pfVar6[8] = local_4c + fVar28 * fVar10;
            pfVar6[9] = fVar17 + fVar31 * fVar28;
            pfVar6[10] = (float)local_38 + fVar16 * fVar28;
            pfVar6[0xb] = fVar23 + fVar29 * fVar28;
            pfVar6[0xf] = fVar27 - fVar14;
          }
        }
LAB_100809830:
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) {
          return bVar4;
        }
        fVar24 = (fVar38 - fVar24) - fVar43;
        fVar22 = (fVar37 - fVar22) - fVar43;
        fVar28 = -local_18;
        fVar27 = -fStack_14;
        fStack_10 = -fStack_10;
        fVar30 = -fStack_c;
        fVar18 = param_4[7];
        fVar10 = param_4[4];
        fVar31 = param_4[5];
        fVar16 = param_4[6];
        fVar39 = -fVar39;
        fVar40 = -fVar40;
        fVar41 = -fVar41;
        fVar42 = -fVar42;
        bVar7 = 5;
        local_38 = local_d8;
        pfVar6 = pfVar6 + 8;
        fVar23 = (float)local_c8._0_4_;
        local_4c = local_94;
        local_18 = fVar28;
        fStack_14 = fVar27;
        fStack_c = fVar30;
        fVar17 = local_b8;
        fVar29 = fStack_10;
      } while( true );
    }
  }
  return bVar4;
}

