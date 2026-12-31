// Terrain_generator::add_flora(Placed_flora_set&, int)  macOS 0x10097a7ec

void FUN_10097a7ec(long param_1,int *param_2)

{
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  float fVar20;
  float fVar21;
  undefined8 uVar19;
  float fVar22;
  undefined8 in_XMM3_Qa;
  undefined4 in_XMM3_Dc;
  undefined4 in_XMM3_Dd;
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
  undefined8 local_158;
  ulong local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 local_138 [16];
  float local_128;
  float local_124;
  float local_120;
  long local_118;
  int *local_110;
  long local_108;
  float *local_100;
  long local_f8;
  long local_f0;
  undefined1 local_e8 [16];
  float local_d8;
  float fStack_d4;
  undefined8 uStack_d0;
  float local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  float local_ac;
  uint local_a8;
  float local_a4;
  long local_a0;
  long local_98;
  long local_90;
  undefined1 local_88 [8];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *local_70;
  long local_68;
  long local_60;
  long local_58;
  float local_4c;
  long local_48;
  float local_3c;
  float local_38;
  float local_34;
  
  local_88._4_4_ = SUB84((ulong)in_XMM3_Qa >> 0x20,0);
  local_88._0_4_ = SUB84(in_XMM3_Qa,0);
  *param_2 = 0;
  uVar7 = *(uint *)(param_1 + 0x10);
  local_34 = *(float *)(param_1 + 0xf921b0);
  uStack_80 = in_XMM3_Dc;
  uStack_7c = in_XMM3_Dd;
  local_38 = (float)_powf();
  iVar16 = *(int *)(param_1 + 0xb64);
  if (0 < iVar16) {
    local_ac = (float)(uVar7 >> 0x15 & 0x7f) / 100.0;
    local_b8 = (int)(local_34 * local_34 * 0.8);
    local_38 = local_38 * 0.3;
    local_a4 = (float)DAT_101465178 * 0.02;
    local_a8 = *(uint *)(param_1 + 0x14);
    iVar6 = *(int *)(param_1 + 0xb60);
    local_58 = 0;
    local_110 = param_2;
    local_108 = param_1;
    do {
      lVar9 = local_58 + 1;
      if (0 < iVar6) {
        iVar16 = (int)local_58;
        local_68 = 0;
        local_60 = local_58;
        local_58 = local_58 + 1;
        do {
          lVar12 = local_68 * 0x911c + param_1;
          local_118 = local_60 * 0x94;
          lVar9 = local_68 + 1;
          if (-0.3 < *(float *)(local_118 + 0xb78 + lVar12)) {
            lVar15 = lVar9 * 0x911c + param_1;
            if (-0.3 < *(float *)(local_118 + 0xb78 + lVar15)) {
              if ((-0.3 < *(float *)(local_58 * 0x94 + 0xb78 + lVar12)) &&
                 (-0.3 < *(float *)(local_58 * 0x94 + 0xb78 + lVar15))) {
                iVar6 = (int)local_68;
                local_f8 = local_68 * 28000 + param_1;
                local_f0 = local_60 * 0x70;
                local_70 = (int *)(local_f0 + 0x8e51e4 + local_f8);
                local_98 = 0;
                local_90 = local_68;
                local_68 = lVar9;
                do {
                  lVar9 = local_f8 + local_f0;
                  *(undefined4 *)(lVar9 + 0x8e5210 + local_98 * 4) = 0xffffffff;
                  if (((param_2[5] != 0) && (*(int *)(lVar9 + 0x8e51e8 + local_98 * 4) - 1U < 2)) &&
                     (0 < param_2[5])) {
                    local_100 = (float *)(local_98 * 0x10 + 0x8e51f0 + lVar9);
                    local_b4 = (int)local_58;
                    if (local_98 == 0) {
                      local_b4 = (int)local_60;
                    }
                    local_b0 = (int)local_90;
                    if (local_98 == 0) {
                      local_b0 = (int)local_68;
                    }
                    lVar9 = 0;
                    do {
                      iVar17 = param_2[lVar9 * 8 + 6];
                      local_158 = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + lVar9 * 8 + 9)
                                                  >> 0x20) + (float)iVar16,
                                           (float)*(undefined8 *)(param_2 + lVar9 * 8 + 9) +
                                           (float)iVar6);
                      local_150 = (ulong)(uint)((float)param_2[lVar9 * 8 + 0xb] + 0.0);
                      local_48 = lVar9;
                      FUN_100906bbb(3,&local_158,&local_128);
                      fVar23 = local_128 + local_124 + local_120;
                      if (0.5 <= fVar23) {
                        fVar23 = 0.5;
                      }
                      fVar23 = (fVar23 - (float)param_2[lVar9 * 8 + 8]) *
                               (float)param_2[lVar9 * 8 + 0xd] * local_38;
                      local_a0 = (long)iVar17 * 0xb8;
                      local_bc = iVar17;
                      if ((*(byte *)(DAT_102826718 + 0x9a + local_a0) & 8) == 0) {
                        fVar23 = fVar23 * local_ac;
LAB_10097ab73:
                        iVar17 = 0;
                        fVar29 = (float)local_88._0_4_;
                        while( true ) {
                          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                          local_88._0_4_ = fVar29;
                          if ((local_b8 <= iVar17) ||
                             (fVar23 <= (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0
                             )) break;
                          uVar3 = *(ulong *)(DAT_102826718 + 0x98 + local_a0);
                          if ((uVar3 & 0x100000) != 0) {
                            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                            if ((float)local_70[0xf] + -0.2 <=
                                (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) break;
                          }
                          if ((uVar3 & 0x80000) != 0) {
                            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                            if ((float)local_70[0xf] + 0.3 <=
                                (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) break;
                          }
                          if (param_2[4] <= *param_2) break;
                          local_34 = fVar23;
                          piVar8 = (int *)FUN_100948e84(param_2);
                          piVar8[0x2c] = 0;
                          *piVar8 = local_bc;
                          iVar10 = (int)local_90;
                          piVar8[1] = iVar10;
                          piVar8[2] = (int)local_60;
                          piVar8[3] = (int)local_98;
                          lVar9 = DAT_102826718;
                          iVar13 = *(int *)(DAT_102826718 + 0xa0 + local_a0);
                          if (iVar13 < 2) {
                            iVar13 = 0;
                          }
                          else {
                            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                            iVar13 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) %
                                          (long)iVar13);
                          }
                          local_3c = 0.0;
                          piVar8[0x19] = iVar13;
                          *(undefined1 *)(piVar8 + 0x2d) = 0;
                          iVar14 = local_b0;
                          iVar13 = local_b4;
                          iVar5 = iVar10;
                          if (*local_70 == 0) {
                            iVar14 = iVar10;
                            iVar13 = (int)local_58;
                            iVar5 = (int)local_68;
                          }
                          iVar2 = (int)local_58;
                          iVar4 = (int)local_68;
                          if (*local_70 == 0 && (int)local_98 == 0) {
                            iVar2 = (int)local_60;
                            iVar4 = iVar10;
                          }
                          lVar12 = param_1 + 0xb70 + (long)iVar4 * 0x911c;
                          uVar19 = *(undefined8 *)((long)iVar13 * 0x94 + lVar12);
                          fVar25 = (float)uVar19;
                          fVar31 = (float)((ulong)uVar19 >> 0x20);
                          fVar23 = *(float *)((long)iVar13 * 0x94 + 8 + lVar12);
                          lVar12 = param_1 + 0xb70 + (long)iVar5 * 0x911c;
                          uVar19 = *(undefined8 *)(local_118 + lVar12);
                          fVar29 = *(float *)(local_118 + 8 + lVar12);
                          lVar12 = param_1 + 0xb70 + (long)iVar14 * 0x911c;
                          uVar1 = *(undefined8 *)((long)iVar2 * 0x94 + lVar12);
                          fVar27 = *(float *)((long)iVar2 * 0x94 + 8 + lVar12);
                          uVar7 = DAT_1012c4b10 * -0x2200afaf + 0x98520c4;
                          uVar11 = uVar7 * 0x343fd + 0x269ec3;
                          DAT_1012c4b10 = uVar11 * 0x343fd + 0x269ec3;
                          fVar28 = (float)uVar19;
                          fVar30 = (float)((ulong)uVar19 >> 0x20);
                          fVar32 = (float)uVar1;
                          fVar21 = (float)((ulong)uVar1 >> 0x20);
                          fVar18 = fVar32 * 0.3333 + fVar25 * 0.3333 + fVar28 * 0.3333;
                          fVar20 = fVar21 * 0.3333 + fVar31 * 0.3333 + fVar30 * 0.3333;
                          fVar22 = fVar27 * 0.3333 + fVar23 * 0.3333 + fVar29 * 0.3333;
                          fVar33 = (float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
                          fVar24 = (float)((uVar11 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
                          fVar26 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
                          fVar18 = fVar26 * (fVar32 - fVar18) +
                                   fVar24 * (fVar25 - fVar18) + fVar33 * (fVar28 - fVar18) + fVar18;
                          fVar20 = fVar26 * (fVar21 - fVar20) +
                                   fVar24 * (fVar31 - fVar20) + fVar33 * (fVar30 - fVar20) + fVar20;
                          fVar22 = (fVar27 - fVar22) * fVar26 +
                                   (fVar23 - fVar22) * fVar24 + (fVar29 - fVar22) * fVar33 + fVar22;
                          uVar3 = *(ulong *)(lVar9 + 0x98 + local_a0);
                          if ((uVar3 & 0x40000) == 0) {
                            _local_88 = ZEXT416((uint)local_88._4_4_) << 0x20;
                            local_4c = 1.0;
                            local_148 = 0x3f800000;
                            uStack_140 = 0;
                            local_138 = ZEXT416((uint)fStack_d4) << 0x20;
                            local_d8 = 0.0;
                            fStack_d4 = 1.0;
                            fVar23 = 0.0;
                          }
                          else {
                            local_3c = *local_100;
                            fVar23 = local_100[1];
                            local_4c = local_100[2];
                            local_c0 = local_100[3];
                            local_88._0_4_ = 0.0;
                            fVar21 = local_3c * 0.0;
                            fVar24 = fVar23 * 0.0 - local_4c * 0.0;
                            fVar26 = local_4c - fVar21;
                            fVar25 = fVar21 - fVar23;
                            fVar27 = SQRT(fVar25 * fVar25 + fVar26 * fVar26 + fVar24 * fVar24);
                            local_d8 = 0.0;
                            fStack_d4 = 1.0;
                            local_88._4_4_ = 0.0;
                            if (1e-10 < fVar27) {
                              fVar27 = 1.0 / fVar27;
                              local_d8 = fVar24 * fVar27;
                              fStack_d4 = fVar26 * fVar27;
                              local_88._0_4_ = fVar25 * fVar27;
                              local_88._4_4_ = fVar21;
                            }
                            _uStack_80 = 0;
                            local_148 = CONCAT44((float)local_88._0_4_ * local_3c -
                                                 local_d8 * local_4c,
                                                 fStack_d4 * local_4c -
                                                 (float)local_88._0_4_ * fVar23);
                            uStack_140 = CONCAT44(local_88._4_4_,fStack_d4);
                            local_138._4_4_ = fStack_d4;
                            local_138._0_4_ = local_d8 * fVar23 - fStack_d4 * local_3c;
                            local_138._8_8_ = 0;
                            if ((uVar3 & 0x200000) != 0) {
                              fVar22 = (fVar29 - ((fVar20 - fVar30) * fVar23 +
                                                 (fVar18 - fVar28) * local_3c) / local_4c) + 0.015;
                            }
                          }
                          uStack_d0._4_4_ = 0;
                          uStack_d0._0_4_ = 0;
                          local_e8 = ZEXT416((uint)fVar22);
                          local_34 = local_34 + -1.0;
                          iVar17 = iVar17 + 1;
                          uVar7 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                          uVar19 = ___sincosf_stret(((float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) /
                                                    15817.0) * 6.2831855);
                          fVar21 = (float)((ulong)uVar19 >> 0x20);
                          fVar27 = (float)uVar19;
                          fVar26 = (float)local_88._0_4_ * fVar27 + (float)local_138._0_4_ * fVar21;
                          fVar22 = local_d8 * fVar21;
                          fVar24 = fStack_d4 * fVar21;
                          fVar29 = (float)local_88._0_4_ * fVar21 - (float)local_138._0_4_ * fVar27;
                          *(ulong *)(piVar8 + 5) =
                               CONCAT44(fStack_d4 * fVar27 + local_148._4_4_ * fVar21,
                                        local_d8 * fVar27 + (float)local_148 * fVar21);
                          _local_d8 = CONCAT44(local_88._4_4_,fVar26);
                          uStack_d0 = local_88._8_8_;
                          *(ulong *)(piVar8 + 7) = CONCAT44(local_88._4_4_,fVar26);
                          *(ulong *)(piVar8 + 9) =
                               CONCAT44(fVar24 - local_148._4_4_ * fVar27,
                                        fVar22 - (float)local_148 * fVar27);
                          piVar8[0xb] = (int)fVar29;
                          piVar8[0xc] = local_88._4_4_;
                          piVar8[0xd] = (int)local_3c;
                          piVar8[0xe] = (int)fVar23;
                          piVar8[0xf] = (int)local_4c;
                          piVar8[0x10] = (int)local_c0;
                          *(ulong *)(piVar8 + 0x11) = CONCAT44(fVar20,fVar18);
                          *(undefined8 *)(piVar8 + 0x13) = local_e8._0_8_;
                          uVar7 = uVar7 * 0x343fd + 0x269ec3;
                          fVar23 = ((float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.7 +
                                   0.65;
                          uVar7 = uVar7 * 0x343fd + 0x269ec3;
                          uVar11 = uVar7 * 0x343fd + 0x269ec3;
                          DAT_1012c4b10 = uVar11 * 0x343fd + 0x269ec3;
                          piVar8[0x15] = (int)((((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9)
                                                / 15817.0) * 0.2 + 0.9) * fVar23);
                          piVar8[0x16] = (int)((((float)((uVar11 >> 0x10 & 0x7fff) % 0x3dc9) /
                                                15817.0) * 0.2 + 0.9) * fVar23);
                          piVar8[0x17] = (int)((((float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) /
                                                15817.0) * 0.3 + 0.85) * fVar23);
                          *local_110 = *local_110 + 1;
                          param_1 = local_108;
                          param_2 = local_110;
                          fVar23 = local_34;
                        }
                      }
                      else {
                        if ((local_a8 & 0xc) == 0) {
                          fVar23 = fVar23 * local_a4;
                        }
                        else {
                          fVar23 = 0.0;
                        }
                        if (0.9 < (float)local_70[0xe] + (float)local_70[0xf]) goto LAB_10097ab73;
                      }
                      lVar9 = local_48 + 1;
                    } while (lVar9 < param_2[5]);
                  }
                  local_98 = local_98 + 1;
                } while (local_98 != 2);
                iVar6 = *(int *)(param_1 + 0xb60);
                lVar9 = local_68;
              }
            }
          }
          local_68 = lVar9;
        } while (local_68 < iVar6);
        iVar16 = *(int *)(param_1 + 0xb64);
        lVar9 = local_58;
      }
      local_58 = lVar9;
    } while (local_58 < iVar16);
  }
  return;
}

