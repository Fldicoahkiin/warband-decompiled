// rglSkeleton::setup_frames_dynamic()  macOS 0x1008e1a3c

void FUN_1008e1a3c(int *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float extraout_XMM0_Db;
  float extraout_XMM0_Db_00;
  uint extraout_XMM0_Dc;
  uint uVar22;
  uint extraout_XMM0_Dd;
  uint uVar23;
  float extraout_XMM1_Da;
  ulong extraout_XMM1_Qa;
  float extraout_XMM1_Db;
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
  undefined1 auVar38 [16];
  undefined1 local_140 [16];
  undefined8 local_130;
  undefined8 local_128;
  int *local_120;
  undefined1 local_118 [16];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined1 local_f0 [16];
  long local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 local_88 [8];
  uint uStack_80;
  uint uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_5c;
  int *local_58;
  ulong local_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  int local_34;
  
  if ((char)param_1[0x23] == '\0') {
    if (param_1[0x29] != 0) {
      FUN_1008e2a2e(param_1);
      return;
    }
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_1 + 6);
    lVar9 = (long)param_1[0x1e];
    if (0 < lVar9) {
      puVar10 = (undefined4 *)(*(long *)(param_1 + 0x1c) + 0xb8);
      do {
        fVar24 = (float)puVar10[-0x26];
        if (((1.0 <= fVar24) && (puVar10[-1] != 0x14)) && (fVar24 = 1.0, puVar10[-1] == 0x16)) {
          *puVar10 = 0;
          fVar24 = 1.0;
        }
        puVar10[-0x28] = fVar24;
        puVar10 = puVar10 + 0x38;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    local_5c = 0;
    if (*param_1 < 1) {
      local_120 = param_1 + 0x24;
    }
    else {
      local_120 = param_1 + 0x24;
      uVar20 = 0;
      local_58 = param_1;
      do {
        lVar9 = uVar20 * 0x248;
        local_130 = *(undefined8 *)(*(long *)(param_1 + 2) + 200 + lVar9);
        local_128 = *(undefined8 *)(*(long *)(param_1 + 2) + 0xd0 + lVar9);
        lVar21 = (long)param_1[0x1e];
        local_34 = param_1[0x1e] + -1;
        if (lVar21 < 1) {
LAB_1008e2133:
          iVar8 = (int)uVar20;
        }
        else {
          lVar12 = *(long *)(param_1 + 0x1c);
          lVar19 = lVar21 * 0xe0 + -0x14;
          uVar17 = uVar20 & 0xffffffff;
          lVar21 = lVar21 + -1;
          local_e0 = lVar9;
          local_50 = uVar20;
          do {
            lVar9 = lVar21 * 0xe0;
            iVar8 = -1;
            if (0.0 < *(float *)(lVar12 + lVar9)) {
              local_88 = (undefined1  [8])lVar9;
              if ((*(ulong *)(lVar12 + 8 + lVar9) >> (uVar17 & 0x3f) & 1) != 0) {
                if ((int)uVar17 == 0) {
                  uVar17 = 0;
                  uVar20 = 0;
                  if (*(int *)(lVar12 + 0xa8 + lVar9) == 0xd) {
                    lVar11 = *(long *)(lVar12 + 0x50 + lVar9);
                    uVar20 = local_50;
                    if (lVar11 == 0) {
                      local_108 = 0;
                      uStack_100 = 0;
                      uVar17 = local_50 & 0xffffffff;
                      local_118 = ZEXT816(0);
                    }
                    else {
                      lVar14 = *(long *)(lVar12 + 0xa0 + lVar9);
                      iVar8 = *(int *)(lVar14 + 0x10);
                      fVar24 = (float)(*(int *)(lVar14 + 0x14) - iVar8) *
                               *(float *)(lVar12 + 0x18 + lVar9) + (float)iVar8;
                      piVar6 = *(int **)(lVar11 + 0xd8);
                      iVar8 = *(int *)(lVar11 + 0xe0);
                      uVar17 = (long)iVar8 - 1;
                      uVar22 = -(uint)((float)piVar6[(long)iVar8 + -1] <= fVar24);
                      uVar23 = -(uint)(fVar24 < (float)*piVar6);
                      fVar24 = (float)(uVar23 & (uint)(float)*piVar6 |
                                      ~uVar23 & (uVar22 & (uint)(float)piVar6[(long)iVar8 + -1] |
                                                ~uVar22 & (uint)fVar24));
                      uVar22 = param_1[0xe];
                      lVar14 = (long)(int)uVar22;
                      if ((lVar14 < 0) || ((int)uVar17 <= (int)uVar22)) {
LAB_1008e1cd9:
                        uVar22 = 0;
                        if (2 < iVar8) {
                          uVar22 = 0;
                          do {
                            uVar23 = (int)((int)uVar17 + uVar22) >> 1;
                            if (fVar24 < (float)piVar6[(int)uVar23]) {
                              uVar17 = (ulong)uVar23;
                            }
                            else {
                              uVar22 = uVar23;
                            }
                          } while ((int)uVar22 < (int)uVar17 + -1);
                        }
LAB_1008e1d04:
                        local_58[0xe] = uVar22;
                        iVar16 = piVar6[(int)uVar22];
                      }
                      else {
                        iVar16 = piVar6[lVar14];
                        if (fVar24 < (float)iVar16) {
                          if (((int)uVar22 < 1) || (fVar24 < (float)piVar6[lVar14 + -1]))
                          goto LAB_1008e1cd9;
                          uVar22 = uVar22 - 1;
                          goto LAB_1008e1d04;
                        }
                        if ((float)piVar6[lVar14 + 1] <= fVar24) {
                          if ((iVar8 + -2 <= (int)uVar22) || ((float)piVar6[lVar14 + 2] <= fVar24))
                          goto LAB_1008e1cd9;
                          uVar22 = uVar22 + 1;
                          goto LAB_1008e1d04;
                        }
                      }
                      lVar14 = (long)(int)uVar22;
                      fVar24 = (fVar24 - (float)iVar16) / (float)(piVar6[lVar14 + 1] - iVar16);
                      lVar11 = *(long *)(lVar11 + 0xd0);
                      lVar18 = (lVar14 + 1) * 0x10;
                      uVar13 = *(undefined8 *)(lVar11 + lVar18);
                      fVar25 = SUB124(ZEXT812(0x3f800000),0) - fVar24;
                      pfVar1 = (float *)(lVar11 + lVar14 * 0x10);
                      local_108 = CONCAT44(fVar25 * pfVar1[1] +
                                           fVar24 * (float)((ulong)uVar13 >> 0x20),
                                           fVar25 * *pfVar1 + fVar24 * (float)uVar13);
                      uStack_100 = 0;
                      local_118._0_4_ =
                           fVar25 * *(float *)(lVar11 + 8 + lVar14 * 0x10) +
                           fVar24 * *(float *)(lVar11 + 8 + lVar18);
                      local_118._4_8_ = SUB128(ZEXT812(0x3f800000),4);
                      local_118._12_4_ = 0;
                      uVar17 = local_50 & 0xffffffff;
                      param_1 = local_58;
                    }
                  }
                }
                else {
                  uVar20 = uVar17;
                }
                if (*(int *)(lVar12 + 0x34 + lVar9) == (int)uVar20) {
                  fVar24 = 0.0;
                  fVar25 = 0.0;
                  fVar26 = 0.0;
                  fVar27 = 0.0;
                  local_c8 = 0.0;
                  fStack_c4 = 0.0;
                  fStack_c0 = 0.0;
                  fStack_bc = 0.0;
                  local_f0._0_8_ = local_f0._0_8_ & 0xffffffff00000000;
                  lVar9 = 0;
                  do {
                    if (0.001 < *(float *)(lVar12 + lVar19 + lVar9 * 4)) {
                      local_78 = CONCAT44(fVar25,fVar24);
                      uStack_70 = CONCAT44(fVar27,fVar26);
                      auVar38 = FUN_1008e0fee(param_1,&local_34,local_f0,&local_5c);
                      lVar12 = *(long *)(param_1 + 0x1c);
                      fVar27 = *(float *)(lVar12 + lVar19 + lVar9 * 4);
                      fVar24 = (float)local_78 + fVar27 * auVar38._0_4_;
                      fVar25 = local_78._4_4_ + fVar27 * auVar38._4_4_;
                      fVar26 = (float)uStack_70 + fVar27 * auVar38._8_4_;
                      fVar27 = uStack_70._4_4_ + fVar27 * auVar38._12_4_;
                    }
                    lVar11 = local_e0;
                    lVar9 = lVar9 + 1;
                    local_f0._0_4_ = (int)lVar9;
                  } while (lVar9 != 2);
                  local_c8 = fVar24;
                  fStack_c4 = fVar25;
                  fStack_c0 = fVar26;
                  fStack_bc = fVar27;
                  if (*(int *)(*(long *)(param_1 + 2) + 0x220 + local_e0) == -1) {
                    local_48 = fVar24;
                    fStack_44 = fVar25;
                    fStack_40 = fVar26;
                    fStack_3c = fVar27;
                  }
                  else {
                    local_d8._0_4_ = fVar25;
                    local_d8._4_4_ = fVar25;
                    uStack_d0._0_4_ = fVar27;
                    uStack_d0._4_4_ = fVar27;
                    local_78._0_4_ = fVar24;
                    local_78._4_4_ = fVar25;
                    uStack_70._0_4_ = fVar26;
                    uStack_70._4_4_ = fVar27;
                    local_f0 = FUN_1008e1284(param_1,&local_34,
                                             *(long *)(param_1 + 2) + 0x220 + local_e0);
                    param_1 = local_58;
                    local_c8 = SQRT((float)local_78 * (float)local_78 +
                                    fVar27 * fVar27 +
                                    (float)local_d8 * (float)local_d8 + fVar26 * fVar26);
                    if (local_c8 <= 1e-07) {
                      fStack_c4 = 1.0;
                      fStack_c0 = 0.0;
                      fStack_bc = 0.0;
                      local_c8 = 0.0;
                      local_78._4_4_ = 0.0;
                      uStack_70._0_4_ = 0.0;
                      uStack_70._4_4_ = 0.0;
                      local_d8 = 0x3f800000;
                      uStack_d0 = 0;
                    }
                    else {
                      local_c8 = 1.0 / local_c8;
                      fStack_c4 = (float)local_d8 * local_c8;
                      local_d8 = CONCAT44(local_d8._4_4_,fStack_c4);
                      fStack_c0 = fVar26 * local_c8;
                      fStack_bc = fVar27 * local_c8;
                      local_c8 = (float)local_78 * local_c8;
                    }
                    local_78 = CONCAT44(local_78._4_4_,local_c8);
                    auVar38 = FUN_1008e12fe(local_f0,&local_c8);
                    local_140 = auVar38;
                    auVar38 = FUN_1008e13bc(*(long *)(param_1 + 2) + 0xe8 +
                                            (long)*(int *)(*(long *)(param_1 + 2) + 0x220 + lVar11)
                                            * 0x248,local_140);
                    lVar12 = *(long *)(param_1 + 0x1c);
                    fVar24 = *(float *)(lVar12 + 0x38 + (long)local_88);
                    fVar25 = 1.0 - fVar24;
                    local_48 = (float)local_78 * fVar25 + auVar38._0_4_ * fVar24;
                    fStack_44 = (float)local_d8 * fVar25 + auVar38._4_4_ * fVar24;
                    fStack_40 = fStack_c0 * fVar25 + auVar38._8_4_ * fVar24;
                    fStack_3c = fStack_bc * fVar25 + auVar38._12_4_ * fVar24;
                  }
                  uVar17 = local_50 & 0xffffffff;
                }
                else {
                  fVar24 = 0.0;
                  fVar25 = 0.0;
                  fVar26 = 0.0;
                  fVar27 = 0.0;
                  local_48 = 0.0;
                  fStack_44 = 0.0;
                  fStack_40 = 0.0;
                  fStack_3c = 0.0;
                  local_c8 = 0.0;
                  lVar9 = 0;
                  do {
                    piVar6 = local_58;
                    if (0.001 < *(float *)(lVar12 + lVar19 + lVar9 * 4)) {
                      local_78._0_4_ = fVar24;
                      local_78._4_4_ = fVar25;
                      uStack_70._0_4_ = fVar26;
                      uStack_70._4_4_ = fVar27;
                      auVar38 = FUN_1008e0fee(local_58,&local_34,&local_c8,&local_5c);
                      lVar12 = *(long *)(piVar6 + 0x1c);
                      fVar27 = *(float *)(lVar12 + lVar19 + lVar9 * 4);
                      fVar24 = (float)local_78 + fVar27 * auVar38._0_4_;
                      fVar25 = local_78._4_4_ + fVar27 * auVar38._4_4_;
                      fVar26 = (float)uStack_70 + fVar27 * auVar38._8_4_;
                      fVar27 = uStack_70._4_4_ + fVar27 * auVar38._12_4_;
                      local_78 = CONCAT44(fVar25,fVar24);
                      uStack_70 = CONCAT44(fVar27,fVar26);
                    }
                    lVar9 = lVar9 + 1;
                    local_c8 = (float)lVar9;
                  } while (lVar9 != 2);
                  local_c8 = 2.8026e-45;
                  param_1 = local_58;
                  local_48 = fVar24;
                  fStack_44 = fVar25;
                  fStack_40 = fVar26;
                  fStack_3c = fVar27;
                }
                iVar8 = (int)lVar21;
              }
            }
            uVar20 = local_50;
            local_34 = (int)(lVar21 + -1);
            if (iVar8 != -1) break;
            lVar19 = lVar19 + -0xe0;
            bVar7 = 0 < lVar21;
            lVar21 = lVar21 + -1;
          } while (bVar7);
          if (iVar8 == -1) {
            lVar9 = local_e0;
            goto LAB_1008e2133;
          }
          fVar24 = SQRT(local_48 * local_48 +
                        fStack_3c * fStack_3c + fStack_44 * fStack_44 + fStack_40 * fStack_40);
          if (fVar24 <= 1e-07) {
            fStack_44 = 1.0;
            fStack_40 = 0.0;
            fStack_3c = 0.0;
            local_48 = 0.0;
          }
          else {
            fVar24 = 1.0 / fVar24;
            fStack_44 = fStack_44 * fVar24;
            fStack_40 = fStack_40 * fVar24;
            fStack_3c = fStack_3c * fVar24;
            local_48 = local_48 * fVar24;
          }
          uVar23 = 0;
          uVar22 = 0;
          fVar24 = 0.0;
          lVar21 = (long)iVar8 * 0xe0;
          if ((*(ulong *)(lVar12 + 0x10 + lVar21) & (long)(int)(&DAT_100b4fa40)[local_50 * 2]) == 0)
          {
LAB_1008e21ee:
            iVar8 = (int)uVar20;
          }
          else {
            local_78 = (ulong)(uint)fStack_44;
            uStack_70 = 0;
            _local_88 = ZEXT416((uint)local_48);
            FUN_1008e12fe(local_50 * 0x10 + *(long *)(lVar12 + 0x68 + lVar21),&local_48);
            uVar17 = extraout_XMM1_Qa;
            local_48 = extraout_XMM0_Da;
            fVar24 = extraout_XMM0_Db;
            uVar22 = extraout_XMM0_Dc;
            uVar23 = extraout_XMM0_Dd;
            if ((float)local_88._0_4_ * extraout_XMM0_Da +
                fStack_3c * (float)(extraout_XMM1_Qa >> 0x20) +
                (float)local_78 * extraout_XMM0_Db + fStack_40 * (float)extraout_XMM1_Qa < 0.0) {
              local_48 = -extraout_XMM0_Da;
              fVar24 = -extraout_XMM0_Db;
              uVar22 = extraout_XMM0_Dc ^ 0x80000000;
              uVar23 = extraout_XMM0_Dd ^ 0x80000000;
              uVar17 = extraout_XMM1_Qa ^ 0x8000000080000000;
            }
            fStack_40 = (float)uVar17;
            fStack_3c = (float)(uVar17 >> 0x20);
            fStack_44 = fVar24;
            if (uVar20 != 0) goto LAB_1008e21ee;
            uVar13 = *(undefined8 *)(lVar12 + 0x70 + lVar21);
            local_108 = CONCAT44(local_108._4_4_ + (float)((ulong)uVar13 >> 0x20),
                                 (float)local_108 + (float)uVar13);
            uStack_100 = CONCAT44(uStack_100._4_4_ + 0.0,(float)uStack_100 + 0.0);
            local_118._0_4_ = (float)local_118._0_4_ + *(float *)(lVar12 + 0x78 + lVar21);
            iVar8 = 0;
          }
          lVar9 = local_e0;
          lVar19 = *(long *)(param_1 + 2);
          lVar11 = (long)iVar8 * 0x248;
          fVar25 = *(float *)(lVar19 + 0x238 + lVar11) * *(float *)(lVar12 + lVar21);
          fVar26 = (float)param_1[0x24] * 30.0 * fVar25;
          if (*(char *)(lVar12 + 0x1c + lVar21) != '\0') {
            fVar26 = fVar26 * (*(float *)(lVar12 + lVar21) + 0.0);
          }
          fVar27 = 1.0;
          if (((*(char *)(lVar12 + 0x1d + lVar21) == '\0') && (fVar27 = 0.0, 0.0 <= fVar26)) &&
             (fVar27 = fVar26, 1.0 < fVar26)) {
            fVar27 = 1.0;
          }
          if (fVar25 <= 0.99) {
            uVar13 = *(undefined8 *)(lVar19 + 0xf8 + lVar11);
            uVar15 = *(undefined8 *)(lVar19 + 0x100 + lVar11);
            local_c8 = (float)uVar13;
            fStack_c4 = (float)((ulong)uVar13 >> 0x20);
            fVar25 = (float)param_1[0x24] * 40.0 + 0.2;
            local_c8 = (float)(~-(uint)(0.0 < local_c8) & (uint)-fVar25 |
                              -(uint)(0.0 < local_c8) & (uint)fVar25) + local_c8;
            fStack_c0 = (float)uVar15;
            fStack_bc = (float)((ulong)uVar15 >> 0x20);
            fVar25 = SQRT(local_c8 * local_c8 +
                          fStack_bc * fStack_bc + fStack_c4 * fStack_c4 + fStack_c0 * fStack_c0);
            local_78 = CONCAT44(fVar24,fStack_44);
            uStack_70 = CONCAT44(uVar23,uVar23);
            local_88._4_4_ = fVar24;
            local_88._0_4_ = local_48;
            uStack_80 = uVar22;
            uStack_7c = uVar23;
            local_d8 = (ulong)(uint)fVar27;
            uStack_d0 = 0;
            if (fVar25 <= 1e-07) {
              fStack_c4 = 1.0;
              fStack_c0 = 0.0;
              fStack_bc = 0.0;
              local_c8 = 0.0;
            }
            else {
              fVar25 = 1.0 / fVar25;
              fStack_c4 = fStack_c4 * fVar25;
              fStack_c0 = fStack_c0 * fVar25;
              fStack_bc = fStack_bc * fVar25;
              local_c8 = local_c8 * fVar25;
            }
            FUN_1008e12fe(&local_130,&local_c8);
            fVar24 = extraout_XMM1_Da;
            fVar25 = extraout_XMM1_Db;
            fVar26 = extraout_XMM0_Da_00;
            fVar27 = extraout_XMM0_Db_00;
            if (extraout_XMM0_Da_00 * (float)local_88._0_4_ +
                extraout_XMM1_Db * fStack_3c +
                fStack_40 * extraout_XMM1_Da + extraout_XMM0_Db_00 * (float)local_78 < 0.0) {
              fVar26 = -extraout_XMM0_Da_00;
              fVar27 = -extraout_XMM0_Db_00;
              fVar24 = -extraout_XMM1_Da;
              fVar25 = -extraout_XMM1_Db;
            }
            fVar28 = 1.0 - (float)local_d8;
            *(ulong *)(lVar19 + 200 + lVar9) =
                 CONCAT44(fVar27 * fVar28 + (float)local_78 * (float)local_d8,
                          fVar26 * fVar28 + (float)local_88._0_4_ * (float)local_d8);
            *(ulong *)(lVar19 + 0xd0 + lVar9) =
                 CONCAT44(fVar25 * fVar28 + fStack_3c * (float)local_d8,
                          fVar24 * fVar28 + fStack_40 * (float)local_d8);
            pfVar1 = (float *)(*(long *)(param_1 + 2) + 0xcc + lVar9);
            fVar24 = pfVar1[-1];
            fVar25 = *pfVar1;
            fVar26 = (float)*(undefined8 *)(pfVar1 + 1);
            fVar27 = (float)((ulong)*(undefined8 *)(pfVar1 + 1) >> 0x20);
            fVar28 = SQRT(fVar24 * fVar24 + fVar27 * fVar27 + fVar25 * fVar25 + fVar26 * fVar26);
            if (fVar28 <= 1e-07) {
              *pfVar1 = 1.0;
              pfVar1[1] = 0.0;
              pfVar1[2] = 0.0;
              fVar24 = 0.0;
            }
            else {
              fVar28 = 1.0 / fVar28;
              *pfVar1 = fVar25 * fVar28;
              pfVar1[1] = fVar26 * fVar28;
              pfVar1[2] = fVar27 * fVar28;
              fVar24 = fVar24 * fVar28;
            }
            pfVar1[-1] = fVar24;
            iVar8 = (int)local_50;
            fVar27 = (float)local_d8;
          }
          else {
            *(ulong *)(lVar19 + 0xd0 + lVar11) = CONCAT44(fStack_3c,fStack_40);
            *(ulong *)(lVar19 + 200 + lVar11) = CONCAT44(fStack_44,local_48);
          }
          uVar20 = local_50;
          if (iVar8 == 0) {
            fVar24 = 1.0 - fVar27;
            *(ulong *)(param_1 + 6) =
                 CONCAT44(fVar24 * (float)((ulong)*(undefined8 *)(param_1 + 10) >> 0x20) +
                          fVar27 * local_108._4_4_,
                          fVar24 * (float)*(undefined8 *)(param_1 + 10) + fVar27 * (float)local_108)
            ;
            *(ulong *)(param_1 + 8) =
                 (ulong)(uint)(fVar24 * (float)param_1[0xc] + (float)local_118._0_4_ * fVar27);
            iVar8 = 0;
          }
        }
        lVar21 = *(long *)(local_58 + 2);
        auVar38 = FUN_1008e13bc(&local_130,lVar21 + 200 + (long)iVar8 * 0x248);
        param_1 = local_58;
        *(long *)(lVar21 + 0xf8 + lVar9) = auVar38._0_8_;
        *(long *)(lVar21 + 0x100 + lVar9) = auVar38._8_8_;
        lVar21 = *(long *)(local_58 + 2);
        lVar12 = (long)*(int *)(lVar21 + 0x220 + lVar9);
        if (lVar12 == -1) {
          *(undefined8 *)(lVar21 + 0xf0 + lVar9) = *(undefined8 *)(lVar21 + 0xd0 + lVar9);
          *(undefined8 *)(lVar21 + 0xe8 + lVar9) = *(undefined8 *)(lVar21 + 200 + lVar9);
        }
        else {
          lVar19 = lVar21 + 200 + lVar9;
          auVar38 = FUN_1008e12fe(lVar21 + 0xe8 + lVar12 * 0x248,lVar19);
          *(undefined1 (*) [16])(lVar19 + 0x20) = auVar38;
        }
        lVar21 = *(long *)(param_1 + 2);
        fVar24 = *(float *)(lVar21 + 200 + lVar9);
        fVar25 = *(float *)(lVar21 + 0xcc + lVar9);
        fVar26 = *(float *)(lVar21 + 0xd0 + lVar9);
        fVar28 = fVar26 + fVar26;
        fVar27 = *(float *)(lVar21 + 0xd4 + lVar9);
        fVar29 = fVar27 + fVar27;
        fVar30 = fVar25 * (fVar25 + fVar25);
        fVar37 = (fVar25 + fVar25) * fVar24;
        *(float *)(lVar21 + 0x48 + lVar9) = 1.0 - (fVar26 * fVar28 + fVar27 * fVar29);
        *(float *)(lVar21 + 0x4c + lVar9) = fVar25 * fVar28 + fVar29 * fVar24;
        *(float *)(lVar21 + 0x50 + lVar9) = fVar25 * fVar29 - fVar28 * fVar24;
        *(float *)(lVar21 + 0x58 + lVar9) = fVar25 * fVar28 - fVar29 * fVar24;
        *(float *)(lVar21 + 0x5c + lVar9) = 1.0 - (fVar27 * fVar29 + fVar30);
        *(float *)(lVar21 + 0x60 + lVar9) = fVar26 * fVar29 + fVar37;
        *(float *)(lVar21 + 0x68 + lVar9) = fVar28 * fVar24 + fVar25 * fVar29;
        *(float *)(lVar21 + 0x6c + lVar9) = fVar26 * fVar29 - fVar37;
        *(float *)(lVar21 + 0x70 + lVar9) = 1.0 - (fVar26 * fVar28 + fVar30);
        if (uVar20 == 0) {
          lVar21 = *(long *)(param_1 + 2);
          uVar13 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 4) + 0xb8) + 0x3c);
          uVar15 = *(undefined8 *)(param_1 + 6);
          fVar24 = *(float *)(*(long *)(*(long *)(param_1 + 4) + 0xb8) + 0x44);
          fVar25 = (float)param_1[8];
          *(float *)(lVar21 + 0x78) = (float)uVar15 + (float)uVar13;
          *(float *)(lVar21 + 0x7c) =
               (float)((ulong)uVar15 >> 0x20) + (float)((ulong)uVar13 >> 0x20);
          *(ulong *)(lVar21 + 0x80) = (ulong)(uint)(fVar24 + fVar25);
        }
        lVar21 = *(long *)(param_1 + 2);
        lVar12 = (long)*(int *)(lVar21 + 0x220 + lVar9);
        if (lVar12 == -1) {
          *(undefined8 *)(lVar21 + 0xc0 + lVar9) = *(undefined8 *)(lVar21 + 0x80 + lVar9);
          *(undefined8 *)(lVar21 + 0xb8 + lVar9) = *(undefined8 *)(lVar21 + 0x78 + lVar9);
          *(undefined8 *)(lVar21 + 0xb0 + lVar9) = *(undefined8 *)(lVar21 + 0x70 + lVar9);
          *(undefined8 *)(lVar21 + 0xa8 + lVar9) = *(undefined8 *)(lVar21 + 0x68 + lVar9);
          *(undefined8 *)(lVar21 + 0xa0 + lVar9) = *(undefined8 *)(lVar21 + 0x60 + lVar9);
          *(undefined8 *)(lVar21 + 0x98 + lVar9) = *(undefined8 *)(lVar21 + 0x58 + lVar9);
          uVar13 = *(undefined8 *)(lVar21 + 0x48 + lVar9);
          uVar15 = *(undefined8 *)(lVar21 + 0x50 + lVar9);
        }
        else {
          FUN_1008e1484(&local_c8,lVar21 + 0x88 + lVar12 * 0x248,lVar21 + 0x48 + lVar9);
          lVar21 = *(long *)(param_1 + 2);
          *(undefined8 *)(lVar21 + 0xc0 + lVar9) = local_90;
          *(undefined8 *)(lVar21 + 0xb8 + lVar9) = local_98;
          *(undefined8 *)(lVar21 + 0xb0 + lVar9) = local_a0;
          *(undefined8 *)(lVar21 + 0xa8 + lVar9) = local_a8;
          *(undefined8 *)(lVar21 + 0xa0 + lVar9) = local_b0;
          *(undefined8 *)(lVar21 + 0x98 + lVar9) = local_b8;
          uVar13 = CONCAT44(fStack_c4,local_c8);
          uVar15 = CONCAT44(fStack_bc,fStack_c0);
        }
        *(undefined8 *)(lVar21 + 0x90 + lVar9) = uVar15;
        *(undefined8 *)(lVar21 + 0x88 + lVar9) = uVar13;
        lVar21 = *(long *)(param_1 + 2);
        if (*(int *)(lVar21 + 0x148 + lVar9) != 0) {
          fVar24 = *(float *)(lVar21 + 0x88 + lVar9);
          fVar25 = *(float *)(lVar21 + 0x8c + lVar9);
          fVar26 = *(float *)(lVar21 + 0x90 + lVar9);
          uVar13 = *(undefined8 *)(lVar21 + 0x118 + lVar9);
          fVar31 = (float)uVar13;
          fVar32 = (float)((ulong)uVar13 >> 0x20);
          uVar13 = *(undefined8 *)(lVar21 + 0x128 + lVar9);
          fVar33 = (float)uVar13;
          fVar34 = (float)((ulong)uVar13 >> 0x20);
          uVar13 = *(undefined8 *)(lVar21 + 0x138 + lVar9);
          fVar35 = (float)uVar13;
          fVar36 = (float)((ulong)uVar13 >> 0x20);
          fVar27 = *(float *)(lVar21 + 0x120 + lVar9);
          fVar28 = *(float *)(lVar21 + 0x130 + lVar9);
          fVar29 = *(float *)(lVar21 + 0x140 + lVar9);
          fVar30 = *(float *)(lVar21 + 0x98 + lVar9);
          fVar37 = *(float *)(lVar21 + 0x9c + lVar9);
          fVar2 = *(float *)(lVar21 + 0xa0 + lVar9);
          fVar3 = *(float *)(lVar21 + 0xa8 + lVar9);
          fVar4 = *(float *)(lVar21 + 0xac + lVar9);
          fVar5 = *(float *)(lVar21 + 0xb0 + lVar9);
          *(ulong *)(lVar21 + 0x88 + lVar9) =
               CONCAT44(fVar26 * fVar36 + fVar25 * fVar34 + fVar24 * fVar32,
                        fVar26 * fVar35 + fVar25 * fVar33 + fVar24 * fVar31);
          *(ulong *)(lVar21 + 0x90 + lVar9) =
               (ulong)(uint)(fVar26 * fVar29 + fVar25 * fVar28 + fVar24 * fVar27);
          *(ulong *)(lVar21 + 0x98 + lVar9) =
               CONCAT44(fVar2 * fVar36 + fVar37 * fVar34 + fVar30 * fVar32,
                        fVar2 * fVar35 + fVar37 * fVar33 + fVar30 * fVar31);
          *(ulong *)(lVar21 + 0xa0 + lVar9) =
               (ulong)(uint)(fVar2 * fVar29 + fVar37 * fVar28 + fVar30 * fVar27);
          *(ulong *)(lVar21 + 0xa8 + lVar9) =
               CONCAT44(fVar5 * fVar36 + fVar4 * fVar34 + fVar3 * fVar32,
                        fVar5 * fVar35 + fVar4 * fVar33 + fVar3 * fVar31);
          *(ulong *)(lVar21 + 0xb0 + lVar9) =
               (ulong)(uint)(fVar5 * fVar29 + fVar4 * fVar28 + fVar3 * fVar27);
        }
        uVar20 = uVar20 + 1;
        local_5c = (undefined4)uVar20;
      } while ((long)uVar20 < (long)*param_1);
    }
    param_1[0x25] = *local_120;
    param_1[0x24] = 0;
    *(undefined1 *)(param_1 + 0x23) = 1;
  }
  return;
}

