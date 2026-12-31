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
  undefined1 auVar8 [16];
  int iVar9;
  long lVar10;
  undefined4 *puVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  int iVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  uint uVar24;
  uint uVar25;
  undefined4 uVar27;
  undefined1 extraout_XMM0 [16];
  undefined1 auVar26 [16];
  undefined4 uVar28;
  double dVar29;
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
  two_doubles tVar44;
  two_doubles local_140;
  undefined8 local_130;
  undefined8 local_128;
  int *local_120;
  undefined1 local_118 [16];
  undefined8 local_108;
  undefined8 uStack_100;
  two_doubles local_f0;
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
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  int local_5c;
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
    lVar10 = (long)param_1[0x1e];
    if (0 < lVar10) {
      puVar11 = (undefined4 *)(*(long *)(param_1 + 0x1c) + 0xb8);
      do {
        fVar30 = (float)puVar11[-0x26];
        if (((1.0 <= fVar30) && (puVar11[-1] != 0x14)) && (fVar30 = 1.0, puVar11[-1] == 0x16)) {
          *puVar11 = 0;
          fVar30 = 1.0;
        }
        puVar11[-0x28] = fVar30;
        puVar11 = puVar11 + 0x38;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    local_5c = 0;
    if (*param_1 < 1) {
      local_120 = param_1 + 0x24;
    }
    else {
      local_120 = param_1 + 0x24;
      uVar22 = 0;
      local_58 = param_1;
      do {
        lVar10 = uVar22 * 0x248;
        local_130 = *(undefined8 *)(*(long *)(param_1 + 2) + 200 + lVar10);
        local_128 = *(undefined8 *)(*(long *)(param_1 + 2) + 0xd0 + lVar10);
        lVar23 = (long)param_1[0x1e];
        local_34 = param_1[0x1e] + -1;
        if (lVar23 < 1) {
LAB_1008e2133:
          iVar20 = (int)uVar22;
        }
        else {
          lVar14 = *(long *)(param_1 + 0x1c);
          lVar21 = lVar23 * 0xe0 + -0x14;
          uVar12 = uVar22 & 0xffffffff;
          lVar23 = lVar23 + -1;
          local_e0 = lVar10;
          local_50 = uVar22;
          do {
            iVar20 = (int)uVar12;
            lVar10 = lVar23 * 0xe0;
            iVar9 = -1;
            if (0.0 < *(float *)(lVar14 + lVar10)) {
              local_88 = (undefined1  [8])lVar10;
              if ((*(ulong *)(lVar14 + 8 + lVar10) >> (uVar12 & 0x3f) & 1) != 0) {
                if (iVar20 == 0) {
                  uVar12 = 0;
                  iVar20 = 0;
                  if (*(int *)(lVar14 + 0xa8 + lVar10) == 0xd) {
                    lVar13 = *(long *)(lVar14 + 0x50 + lVar10);
                    iVar20 = (int)local_50;
                    if (lVar13 == 0) {
                      local_108 = 0;
                      uStack_100 = 0;
                      uVar12 = local_50 & 0xffffffff;
                      local_118 = ZEXT816(0);
                    }
                    else {
                      lVar16 = *(long *)(lVar14 + 0xa0 + lVar10);
                      iVar9 = *(int *)(lVar16 + 0x10);
                      fVar30 = (float)(*(int *)(lVar16 + 0x14) - iVar9) *
                               *(float *)(lVar14 + 0x18 + lVar10) + (float)iVar9;
                      piVar6 = *(int **)(lVar13 + 0xd8);
                      iVar9 = *(int *)(lVar13 + 0xe0);
                      uVar22 = (long)iVar9 - 1;
                      uVar24 = -(uint)((float)piVar6[(long)iVar9 + -1] <= fVar30);
                      uVar25 = -(uint)(fVar30 < (float)*piVar6);
                      fVar30 = (float)(uVar25 & (uint)(float)*piVar6 |
                                      ~uVar25 & (uVar24 & (uint)(float)piVar6[(long)iVar9 + -1] |
                                                ~uVar24 & (uint)fVar30));
                      uVar24 = param_1[0xe];
                      lVar16 = (long)(int)uVar24;
                      if ((lVar16 < 0) || ((int)uVar22 <= (int)uVar24)) {
LAB_1008e1cd9:
                        uVar24 = 0;
                        if (2 < iVar9) {
                          uVar24 = 0;
                          do {
                            uVar25 = (int)((int)uVar22 + uVar24) >> 1;
                            if (fVar30 < (float)piVar6[(int)uVar25]) {
                              uVar22 = (ulong)uVar25;
                            }
                            else {
                              uVar24 = uVar25;
                            }
                          } while ((int)uVar24 < (int)uVar22 + -1);
                        }
LAB_1008e1d04:
                        local_58[0xe] = uVar24;
                        iVar18 = piVar6[(int)uVar24];
                      }
                      else {
                        iVar18 = piVar6[lVar16];
                        if (fVar30 < (float)iVar18) {
                          if (((int)uVar24 < 1) || (fVar30 < (float)piVar6[lVar16 + -1]))
                          goto LAB_1008e1cd9;
                          uVar24 = uVar24 - 1;
                          goto LAB_1008e1d04;
                        }
                        if ((float)piVar6[lVar16 + 1] <= fVar30) {
                          if ((iVar9 + -2 <= (int)uVar24) || ((float)piVar6[lVar16 + 2] <= fVar30))
                          goto LAB_1008e1cd9;
                          uVar24 = uVar24 + 1;
                          goto LAB_1008e1d04;
                        }
                      }
                      lVar16 = (long)(int)uVar24;
                      fVar30 = (fVar30 - (float)iVar18) / (float)(piVar6[lVar16 + 1] - iVar18);
                      lVar13 = *(long *)(lVar13 + 0xd0);
                      lVar19 = (lVar16 + 1) * 0x10;
                      uVar15 = *(undefined8 *)(lVar13 + lVar19);
                      fVar31 = SUB124(ZEXT812(0x3f800000),0) - fVar30;
                      pfVar1 = (float *)(lVar13 + lVar16 * 0x10);
                      local_108 = CONCAT44(fVar31 * pfVar1[1] +
                                           fVar30 * (float)((ulong)uVar15 >> 0x20),
                                           fVar31 * *pfVar1 + fVar30 * (float)uVar15);
                      uStack_100 = 0;
                      local_118._0_4_ =
                           fVar31 * *(float *)(lVar13 + 8 + lVar16 * 0x10) +
                           fVar30 * *(float *)(lVar13 + 8 + lVar19);
                      local_118._4_8_ = SUB128(ZEXT812(0x3f800000),4);
                      local_118._12_4_ = 0;
                      uVar12 = local_50 & 0xffffffff;
                      param_1 = local_58;
                    }
                  }
                }
                else {
                }
                if (*(int *)(lVar14 + 0x34 + lVar10) == iVar20) {
                  fVar30 = 0.0;
                  fVar31 = 0.0;
                  fVar32 = 0.0;
                  fVar33 = 0.0;
                  local_c8 = 0.0;
                  fStack_c4 = 0.0;
                  fStack_c0 = 0.0;
                  fStack_bc = 0.0;
                  auVar8._12_4_ = 0;
                  auVar8._0_12_ = local_f0._4_12_;
                  local_f0 = (two_doubles)(auVar8 << 0x20);
                  lVar10 = 0;
                  do {
                    if (0.001 < *(float *)(lVar14 + lVar21 + lVar10 * 4)) {
                      local_78 = CONCAT44(fVar31,fVar30);
                      uStack_70 = CONCAT44(fVar33,fVar32);
                      tVar44 = FUN_1008e0fee((long)param_1,&local_34,(int *)&local_f0,&local_5c);
                      lVar14 = *(long *)(param_1 + 0x1c);
                      fVar33 = *(float *)(lVar14 + lVar21 + lVar10 * 4);
                      fVar30 = (float)local_78 + fVar33 * tVar44.low._0_4_;
                      fVar31 = local_78._4_4_ + fVar33 * tVar44.low._4_4_;
                      fVar32 = (float)uStack_70 + fVar33 * tVar44.high._0_4_;
                      fVar33 = uStack_70._4_4_ + fVar33 * tVar44.high._4_4_;
                    }
                    lVar13 = local_e0;
                    lVar10 = lVar10 + 1;
                    local_f0.low._0_4_ = (int)lVar10;
                  } while (lVar10 != 2);
                  local_c8 = fVar30;
                  fStack_c4 = fVar31;
                  fStack_c0 = fVar32;
                  fStack_bc = fVar33;
                  if (*(int *)(*(long *)(param_1 + 2) + 0x220 + local_e0) == -1) {
                    local_48 = fVar30;
                    fStack_44 = fVar31;
                    fStack_40 = fVar32;
                    fStack_3c = fVar33;
                  }
                  else {
                    local_d8._0_4_ = fVar31;
                    local_d8._4_4_ = fVar31;
                    uStack_d0._0_4_ = fVar33;
                    uStack_d0._4_4_ = fVar33;
                    local_78._0_4_ = fVar30;
                    local_78._4_4_ = fVar31;
                    uStack_70._0_4_ = fVar32;
                    uStack_70._4_4_ = fVar33;
                    local_f0 = FUN_1008e1284((long)param_1,&local_34,
                                             (int *)(*(long *)(param_1 + 2) + 0x220 + local_e0));
                    param_1 = local_58;
                    local_c8 = SQRT((float)local_78 * (float)local_78 +
                                    fVar33 * fVar33 +
                                    (float)local_d8 * (float)local_d8 + fVar32 * fVar32);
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
                      fStack_c0 = fVar32 * local_c8;
                      fStack_bc = fVar33 * local_c8;
                      local_c8 = (float)local_78 * local_c8;
                    }
                    local_78 = CONCAT44(local_78._4_4_,local_c8);
                    local_140 = FUN_1008e12fe((float *)&local_f0,&local_c8);
                    tVar44 = FUN_1008e13bc((float *)(*(long *)(param_1 + 2) + 0xe8 +
                                                    (long)*(int *)(*(long *)(param_1 + 2) + 0x220 +
                                                                  lVar13) * 0x248),
                                           (float *)&local_140);
                    lVar14 = *(long *)(param_1 + 0x1c);
                    fVar30 = *(float *)(lVar14 + 0x38 + (long)local_88);
                    fVar31 = 1.0 - fVar30;
                    local_48 = (float)local_78 * fVar31 + tVar44.low._0_4_ * fVar30;
                    fStack_44 = (float)local_d8 * fVar31 + tVar44.low._4_4_ * fVar30;
                    fStack_40 = fStack_c0 * fVar31 + tVar44.high._0_4_ * fVar30;
                    fStack_3c = fStack_bc * fVar31 + tVar44.high._4_4_ * fVar30;
                  }
                  uVar12 = local_50 & 0xffffffff;
                }
                else {
                  fVar30 = 0.0;
                  fVar31 = 0.0;
                  fVar32 = 0.0;
                  fVar33 = 0.0;
                  local_48 = 0.0;
                  fStack_44 = 0.0;
                  fStack_40 = 0.0;
                  fStack_3c = 0.0;
                  local_c8 = 0.0;
                  lVar10 = 0;
                  do {
                    piVar6 = local_58;
                    if (0.001 < *(float *)(lVar14 + lVar21 + lVar10 * 4)) {
                      local_78._0_4_ = fVar30;
                      local_78._4_4_ = fVar31;
                      uStack_70._0_4_ = fVar32;
                      uStack_70._4_4_ = fVar33;
                      tVar44 = FUN_1008e0fee((long)local_58,&local_34,(int *)&local_c8,&local_5c);
                      lVar14 = *(long *)(piVar6 + 0x1c);
                      fVar33 = *(float *)(lVar14 + lVar21 + lVar10 * 4);
                      fVar30 = (float)local_78 + fVar33 * tVar44.low._0_4_;
                      fVar31 = local_78._4_4_ + fVar33 * tVar44.low._4_4_;
                      fVar32 = (float)uStack_70 + fVar33 * tVar44.high._0_4_;
                      fVar33 = uStack_70._4_4_ + fVar33 * tVar44.high._4_4_;
                      local_78 = CONCAT44(fVar31,fVar30);
                      uStack_70 = CONCAT44(fVar33,fVar32);
                    }
                    lVar10 = lVar10 + 1;
                    local_c8 = (float)lVar10;
                  } while (lVar10 != 2);
                  local_c8 = 2.8026e-45;
                  param_1 = local_58;
                  local_48 = fVar30;
                  fStack_44 = fVar31;
                  fStack_40 = fVar32;
                  fStack_3c = fVar33;
                }
                iVar9 = (int)lVar23;
              }
            }
            uVar22 = local_50;
            local_34 = (int)(lVar23 + -1);
            if (iVar9 != -1) break;
            lVar21 = lVar21 + -0xe0;
            bVar7 = 0 < lVar23;
            lVar23 = lVar23 + -1;
          } while (bVar7);
          if (iVar9 == -1) {
            lVar10 = local_e0;
            goto LAB_1008e2133;
          }
          fVar30 = SQRT(local_48 * local_48 +
                        fStack_3c * fStack_3c + fStack_44 * fStack_44 + fStack_40 * fStack_40);
          if (fVar30 <= 1e-07) {
            fStack_44 = 1.0;
            fStack_40 = 0.0;
            fStack_3c = 0.0;
            local_48 = 0.0;
          }
          else {
            fVar30 = 1.0 / fVar30;
            fStack_44 = fStack_44 * fVar30;
            fStack_40 = fStack_40 * fVar30;
            fStack_3c = fStack_3c * fVar30;
            local_48 = local_48 * fVar30;
          }
          uVar28 = 0;
          uVar27 = 0;
          lVar23 = (long)iVar9 * 0xe0;
          fVar30 = 0.0;
          if ((*(ulong *)(lVar14 + 0x10 + lVar23) & (long)(int)(&DAT_100b4fa40)[local_50 * 2]) == 0)
          {
LAB_1008e21ee:
            iVar20 = (int)uVar22;
          }
          else {
            local_78 = (ulong)(uint)fStack_44;
            uStack_70 = 0;
            _local_88 = ZEXT416((uint)local_48);
            tVar44 = FUN_1008e12fe((float *)(local_50 * 0x10 + *(long *)(lVar14 + 0x68 + lVar23)),
                                   &local_48);
            dVar29 = tVar44.high;
            auVar26._8_8_ = extraout_XMM0._8_8_;
            auVar26._0_8_ = tVar44.low;
            if ((float)local_88._0_4_ * tVar44.low._0_4_ +
                fStack_3c * tVar44.high._4_4_ +
                (float)local_78 * tVar44.low._4_4_ + fStack_40 * tVar44.high._0_4_ < 0.0) {
              auVar26._0_8_ = (double)((ulong)auVar26._0_8_ ^ 0x8000000080000000);
              auVar26._8_4_ = extraout_XMM0._8_4_ ^ 0x80000000;
              auVar26._12_4_ = extraout_XMM0._12_4_ ^ 0x80000000;
              dVar29 = (double)((ulong)dVar29 ^ 0x8000000080000000);
            }
            local_48 = auVar26._0_4_;
            fStack_44 = auVar26._4_4_;
            fStack_40 = SUB84(dVar29,0);
            fStack_3c = (float)((ulong)dVar29 >> 0x20);
            uVar28 = auVar26._12_4_;
            uVar27 = auVar26._8_4_;
            fVar30 = fStack_44;
            if (uVar22 != 0) goto LAB_1008e21ee;
            uVar15 = *(undefined8 *)(lVar14 + 0x70 + lVar23);
            local_108 = CONCAT44(local_108._4_4_ + (float)((ulong)uVar15 >> 0x20),
                                 (float)local_108 + (float)uVar15);
            uStack_100 = CONCAT44(uStack_100._4_4_ + 0.0,(float)uStack_100 + 0.0);
            local_118._0_4_ = (float)local_118._0_4_ + *(float *)(lVar14 + 0x78 + lVar23);
            iVar20 = 0;
          }
          lVar10 = local_e0;
          lVar21 = *(long *)(param_1 + 2);
          lVar13 = (long)iVar20 * 0x248;
          fVar31 = *(float *)(lVar21 + 0x238 + lVar13) * *(float *)(lVar14 + lVar23);
          fVar32 = (float)param_1[0x24] * 30.0 * fVar31;
          if (*(char *)(lVar14 + 0x1c + lVar23) != '\0') {
            fVar32 = fVar32 * (*(float *)(lVar14 + lVar23) + 0.0);
          }
          fVar33 = 1.0;
          if (((*(char *)(lVar14 + 0x1d + lVar23) == '\0') && (fVar33 = 0.0, 0.0 <= fVar32)) &&
             (fVar33 = fVar32, 1.0 < fVar32)) {
            fVar33 = 1.0;
          }
          if (fVar31 <= 0.99) {
            uVar15 = *(undefined8 *)(lVar21 + 0xf8 + lVar13);
            uVar17 = *(undefined8 *)(lVar21 + 0x100 + lVar13);
            local_c8 = (float)uVar15;
            fStack_c4 = (float)((ulong)uVar15 >> 0x20);
            fVar31 = (float)param_1[0x24] * 40.0 + 0.2;
            local_c8 = (float)(~-(uint)(0.0 < local_c8) & (uint)-fVar31 |
                              -(uint)(0.0 < local_c8) & (uint)fVar31) + local_c8;
            fStack_c0 = (float)uVar17;
            fStack_bc = (float)((ulong)uVar17 >> 0x20);
            fVar31 = SQRT(local_c8 * local_c8 +
                          fStack_bc * fStack_bc + fStack_c4 * fStack_c4 + fStack_c0 * fStack_c0);
            local_78 = CONCAT44(fVar30,fStack_44);
            uStack_70 = CONCAT44(uVar28,uVar28);
            local_88._4_4_ = fVar30;
            local_88._0_4_ = local_48;
            uStack_80 = uVar27;
            uStack_7c = uVar28;
            local_d8 = (ulong)(uint)fVar33;
            uStack_d0 = 0;
            if (fVar31 <= 1e-07) {
              fStack_c4 = 1.0;
              fStack_c0 = 0.0;
              fStack_bc = 0.0;
              local_c8 = 0.0;
            }
            else {
              fVar31 = 1.0 / fVar31;
              fStack_c4 = fStack_c4 * fVar31;
              fStack_c0 = fStack_c0 * fVar31;
              fStack_bc = fStack_bc * fVar31;
              local_c8 = local_c8 * fVar31;
            }
            tVar44 = FUN_1008e12fe((float *)&local_130,&local_c8);
            if (tVar44.low._0_4_ * (float)local_88._0_4_ +
                tVar44.high._4_4_ * fStack_3c +
                fStack_40 * tVar44.high._0_4_ + tVar44.low._4_4_ * (float)local_78 < 0.0) {
              dVar29 = tVar44.low;
              tVar44.high = (double)((ulong)tVar44.high ^ 0x8000000080000000);
              tVar44.low = (double)((ulong)dVar29 ^ 0x8000000080000000);
            }
            fVar30 = 1.0 - (float)local_d8;
            *(ulong *)(lVar21 + 200 + lVar10) =
                 CONCAT44(tVar44.low._4_4_ * fVar30 + (float)local_78 * (float)local_d8,
                          tVar44.low._0_4_ * fVar30 + (float)local_88._0_4_ * (float)local_d8);
            *(ulong *)(lVar21 + 0xd0 + lVar10) =
                 CONCAT44(tVar44.high._4_4_ * fVar30 + fStack_3c * (float)local_d8,
                          tVar44.high._0_4_ * fVar30 + fStack_40 * (float)local_d8);
            pfVar1 = (float *)(*(long *)(param_1 + 2) + 0xcc + lVar10);
            fVar30 = pfVar1[-1];
            fVar31 = *pfVar1;
            fVar32 = (float)*(undefined8 *)(pfVar1 + 1);
            fVar33 = (float)((ulong)*(undefined8 *)(pfVar1 + 1) >> 0x20);
            fVar34 = SQRT(fVar30 * fVar30 + fVar33 * fVar33 + fVar31 * fVar31 + fVar32 * fVar32);
            if (fVar34 <= 1e-07) {
              *pfVar1 = 1.0;
              pfVar1[1] = 0.0;
              pfVar1[2] = 0.0;
              fVar30 = 0.0;
            }
            else {
              fVar34 = 1.0 / fVar34;
              *pfVar1 = fVar31 * fVar34;
              pfVar1[1] = fVar32 * fVar34;
              pfVar1[2] = fVar33 * fVar34;
              fVar30 = fVar30 * fVar34;
            }
            pfVar1[-1] = fVar30;
            iVar20 = (int)local_50;
            fVar33 = (float)local_d8;
          }
          else {
            *(ulong *)(lVar21 + 0xd0 + lVar13) = CONCAT44(fStack_3c,fStack_40);
            *(ulong *)(lVar21 + 200 + lVar13) = CONCAT44(fStack_44,local_48);
          }
          uVar22 = local_50;
          if (iVar20 == 0) {
            fVar30 = 1.0 - fVar33;
            *(ulong *)(param_1 + 6) =
                 CONCAT44(fVar30 * (float)((ulong)*(undefined8 *)(param_1 + 10) >> 0x20) +
                          fVar33 * local_108._4_4_,
                          fVar30 * (float)*(undefined8 *)(param_1 + 10) + fVar33 * (float)local_108)
            ;
            *(ulong *)(param_1 + 8) =
                 (ulong)(uint)(fVar30 * (float)param_1[0xc] + (float)local_118._0_4_ * fVar33);
            iVar20 = 0;
          }
        }
        lVar23 = *(long *)(local_58 + 2);
        tVar44 = FUN_1008e13bc((float *)&local_130,(float *)(lVar23 + 200 + (long)iVar20 * 0x248));
        param_1 = local_58;
        *(double *)(lVar23 + 0xf8 + lVar10) = tVar44.low;
        *(double *)(lVar23 + 0x100 + lVar10) = tVar44.high;
        lVar23 = *(long *)(local_58 + 2);
        lVar14 = (long)*(int *)(lVar23 + 0x220 + lVar10);
        if (lVar14 == -1) {
          *(undefined8 *)(lVar23 + 0xf0 + lVar10) = *(undefined8 *)(lVar23 + 0xd0 + lVar10);
          *(undefined8 *)(lVar23 + 0xe8 + lVar10) = *(undefined8 *)(lVar23 + 200 + lVar10);
        }
        else {
          pfVar1 = (float *)(lVar23 + 200 + lVar10);
          tVar44 = FUN_1008e12fe((float *)(lVar23 + 0xe8 + lVar14 * 0x248),pfVar1);
          *(two_doubles *)(pfVar1 + 8) = tVar44;
        }
        lVar23 = *(long *)(param_1 + 2);
        fVar30 = *(float *)(lVar23 + 200 + lVar10);
        fVar31 = *(float *)(lVar23 + 0xcc + lVar10);
        fVar32 = *(float *)(lVar23 + 0xd0 + lVar10);
        fVar34 = fVar32 + fVar32;
        fVar33 = *(float *)(lVar23 + 0xd4 + lVar10);
        fVar35 = fVar33 + fVar33;
        fVar36 = fVar31 * (fVar31 + fVar31);
        fVar43 = (fVar31 + fVar31) * fVar30;
        *(float *)(lVar23 + 0x48 + lVar10) = 1.0 - (fVar32 * fVar34 + fVar33 * fVar35);
        *(float *)(lVar23 + 0x4c + lVar10) = fVar31 * fVar34 + fVar35 * fVar30;
        *(float *)(lVar23 + 0x50 + lVar10) = fVar31 * fVar35 - fVar34 * fVar30;
        *(float *)(lVar23 + 0x58 + lVar10) = fVar31 * fVar34 - fVar35 * fVar30;
        *(float *)(lVar23 + 0x5c + lVar10) = 1.0 - (fVar33 * fVar35 + fVar36);
        *(float *)(lVar23 + 0x60 + lVar10) = fVar32 * fVar35 + fVar43;
        *(float *)(lVar23 + 0x68 + lVar10) = fVar34 * fVar30 + fVar31 * fVar35;
        *(float *)(lVar23 + 0x6c + lVar10) = fVar32 * fVar35 - fVar43;
        *(float *)(lVar23 + 0x70 + lVar10) = 1.0 - (fVar32 * fVar34 + fVar36);
        if (uVar22 == 0) {
          lVar23 = *(long *)(param_1 + 2);
          uVar15 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 4) + 0xb8) + 0x3c);
          uVar17 = *(undefined8 *)(param_1 + 6);
          fVar30 = *(float *)(*(long *)(*(long *)(param_1 + 4) + 0xb8) + 0x44);
          fVar31 = (float)param_1[8];
          *(float *)(lVar23 + 0x78) = (float)uVar17 + (float)uVar15;
          *(float *)(lVar23 + 0x7c) =
               (float)((ulong)uVar17 >> 0x20) + (float)((ulong)uVar15 >> 0x20);
          *(ulong *)(lVar23 + 0x80) = (ulong)(uint)(fVar30 + fVar31);
        }
        lVar23 = *(long *)(param_1 + 2);
        lVar14 = (long)*(int *)(lVar23 + 0x220 + lVar10);
        if (lVar14 == -1) {
          *(undefined8 *)(lVar23 + 0xc0 + lVar10) = *(undefined8 *)(lVar23 + 0x80 + lVar10);
          *(undefined8 *)(lVar23 + 0xb8 + lVar10) = *(undefined8 *)(lVar23 + 0x78 + lVar10);
          *(undefined8 *)(lVar23 + 0xb0 + lVar10) = *(undefined8 *)(lVar23 + 0x70 + lVar10);
          *(undefined8 *)(lVar23 + 0xa8 + lVar10) = *(undefined8 *)(lVar23 + 0x68 + lVar10);
          *(undefined8 *)(lVar23 + 0xa0 + lVar10) = *(undefined8 *)(lVar23 + 0x60 + lVar10);
          *(undefined8 *)(lVar23 + 0x98 + lVar10) = *(undefined8 *)(lVar23 + 0x58 + lVar10);
          uVar15 = *(undefined8 *)(lVar23 + 0x48 + lVar10);
          uVar17 = *(undefined8 *)(lVar23 + 0x50 + lVar10);
        }
        else {
          FUN_1008e1484(&local_c8,lVar23 + 0x88 + lVar14 * 0x248,lVar23 + 0x48 + lVar10);
          lVar23 = *(long *)(param_1 + 2);
          *(undefined8 *)(lVar23 + 0xc0 + lVar10) = local_90;
          *(undefined8 *)(lVar23 + 0xb8 + lVar10) = local_98;
          *(undefined8 *)(lVar23 + 0xb0 + lVar10) = local_a0;
          *(undefined8 *)(lVar23 + 0xa8 + lVar10) = local_a8;
          *(undefined8 *)(lVar23 + 0xa0 + lVar10) = local_b0;
          *(undefined8 *)(lVar23 + 0x98 + lVar10) = local_b8;
          uVar15 = CONCAT44(fStack_c4,local_c8);
          uVar17 = CONCAT44(fStack_bc,fStack_c0);
        }
        *(undefined8 *)(lVar23 + 0x90 + lVar10) = uVar17;
        *(undefined8 *)(lVar23 + 0x88 + lVar10) = uVar15;
        lVar23 = *(long *)(param_1 + 2);
        if (*(int *)(lVar23 + 0x148 + lVar10) != 0) {
          fVar30 = *(float *)(lVar23 + 0x88 + lVar10);
          fVar31 = *(float *)(lVar23 + 0x8c + lVar10);
          fVar32 = *(float *)(lVar23 + 0x90 + lVar10);
          uVar15 = *(undefined8 *)(lVar23 + 0x118 + lVar10);
          fVar37 = (float)uVar15;
          fVar38 = (float)((ulong)uVar15 >> 0x20);
          uVar15 = *(undefined8 *)(lVar23 + 0x128 + lVar10);
          fVar39 = (float)uVar15;
          fVar40 = (float)((ulong)uVar15 >> 0x20);
          uVar15 = *(undefined8 *)(lVar23 + 0x138 + lVar10);
          fVar41 = (float)uVar15;
          fVar42 = (float)((ulong)uVar15 >> 0x20);
          fVar33 = *(float *)(lVar23 + 0x120 + lVar10);
          fVar34 = *(float *)(lVar23 + 0x130 + lVar10);
          fVar35 = *(float *)(lVar23 + 0x140 + lVar10);
          fVar36 = *(float *)(lVar23 + 0x98 + lVar10);
          fVar43 = *(float *)(lVar23 + 0x9c + lVar10);
          fVar2 = *(float *)(lVar23 + 0xa0 + lVar10);
          fVar3 = *(float *)(lVar23 + 0xa8 + lVar10);
          fVar4 = *(float *)(lVar23 + 0xac + lVar10);
          fVar5 = *(float *)(lVar23 + 0xb0 + lVar10);
          *(ulong *)(lVar23 + 0x88 + lVar10) =
               CONCAT44(fVar32 * fVar42 + fVar31 * fVar40 + fVar30 * fVar38,
                        fVar32 * fVar41 + fVar31 * fVar39 + fVar30 * fVar37);
          *(ulong *)(lVar23 + 0x90 + lVar10) =
               (ulong)(uint)(fVar32 * fVar35 + fVar31 * fVar34 + fVar30 * fVar33);
          *(ulong *)(lVar23 + 0x98 + lVar10) =
               CONCAT44(fVar2 * fVar42 + fVar43 * fVar40 + fVar36 * fVar38,
                        fVar2 * fVar41 + fVar43 * fVar39 + fVar36 * fVar37);
          *(ulong *)(lVar23 + 0xa0 + lVar10) =
               (ulong)(uint)(fVar2 * fVar35 + fVar43 * fVar34 + fVar36 * fVar33);
          *(ulong *)(lVar23 + 0xa8 + lVar10) =
               CONCAT44(fVar5 * fVar42 + fVar4 * fVar40 + fVar3 * fVar38,
                        fVar5 * fVar41 + fVar4 * fVar39 + fVar3 * fVar37);
          *(ulong *)(lVar23 + 0xb0 + lVar10) =
               (ulong)(uint)(fVar5 * fVar35 + fVar4 * fVar34 + fVar3 * fVar33);
        }
        uVar22 = uVar22 + 1;
        local_5c = (int)uVar22;
      } while ((long)uVar22 < (long)*param_1);
    }
    param_1[0x25] = *local_120;
    param_1[0x24] = 0;
    *(undefined1 *)(param_1 + 0x23) = 1;
  }
  return;
}

