// Agent::handle_combat_actions_melee(float const&)  macOS 0x100a8e96c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a8e96c(long param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  ulong *puVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint *puVar12;
  ulong uVar13;
  float *pfVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  undefined4 *puVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  int iVar22;
  long lVar23;
  uint *puVar24;
  byte bVar25;
  ulong *puVar26;
  bool bVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 local_8f0;
  undefined4 local_8ec;
  long local_8e8;
  ulong *local_8e0;
  int local_8d8;
  int local_8d4;
  int local_8d0;
  int local_8cc;
  uint *local_8c8;
  uint *local_8c0;
  uint local_8b4;
  long local_8b0;
  uint *local_8a8;
  ulong *local_8a0;
  undefined8 local_898;
  uint *local_890;
  undefined1 local_888 [16];
  undefined4 local_874;
  undefined8 local_870;
  undefined2 local_868;
  undefined2 uStack_866;
  undefined4 uStack_864;
  undefined8 local_860;
  undefined8 local_858;
  undefined8 local_850;
  undefined8 local_848;
  long local_840;
  undefined8 local_838;
  undefined8 local_664;
  undefined8 local_65c;
  undefined4 local_654;
  undefined8 local_650;
  undefined8 local_648;
  undefined8 *puStack_640;
  undefined4 local_638;
  undefined4 uStack_634;
  undefined8 local_630;
  undefined4 local_628;
  uint uStack_624;
  undefined8 local_620;
  undefined8 local_618;
  undefined8 local_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined4 local_5f8;
  undefined8 local_5f0;
  undefined2 local_5e8;
  undefined1 local_5e6;
  undefined4 local_5c4;
  void *local_60;
  undefined8 **local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (((*(int *)(param_1 + 0x2a8) == 2) && (DAT_101464ca8 == 1)) ||
     ((*(int *)(param_1 + 0x2a8) != 1 && (DAT_101464ca8 != 1)))) {
    uVar9 = *(uint *)(param_1 + 0x9474);
    uVar7 = uVar9 & 0x1e000;
    if (uVar7 == 0) {
      bVar27 = false;
    }
    else {
      bVar27 = (*(uint *)(param_1 + 0x9450) & 0x1e000) == 0;
    }
    if (DAT_1014b3738 == 0) {
      if (bVar27) goto LAB_100a8ea84;
      if ((uVar7 != 0) &&
         ((float)((&DAT_101843d90)[*(int *)(param_1 + 0x270)] - *(long *)(param_1 + 0x278)) /
          100000.0 < 0.1)) {
LAB_100a8eafb:
        local_648 = (Channel *)(CONCAT44(local_648._4_4_,uVar9) & 0xffffffff0001e000);
        FUN_100a8ca82(param_1,&local_648,param_1 + 0x90a4);
      }
    }
    else if (bVar27) {
LAB_100a8ea84:
      local_648 = (Channel *)(CONCAT44(local_648._4_4_,uVar9) & 0xffffffff0001e000);
      FUN_100a8ca82(param_1,&local_648,param_1 + 0x90a4,param_1 + 0x90a8);
      *(undefined8 *)(param_1 + 0x278) = (&DAT_101843d90)[*(int *)(param_1 + 0x270)];
    }
    else if (uVar7 != 0) {
      if ((float)((&DAT_101843d90)[*(int *)(param_1 + 0x270)] - *(long *)(param_1 + 0x278)) /
          100000.0 < *(float *)(&DAT_100b4d720 + (ulong)((DAT_101464ca8 | 1) == 3) * 4))
      goto LAB_100a8eafb;
      uVar21 = *(uint *)(param_1 + 0x9450) & 0x1e000;
      if ((uVar7 != uVar21) && (DAT_101464ca8 == 1)) {
        *(uint *)(param_1 + 0x9474) = uVar21 | uVar9 & 0xfffe1fff;
      }
    }
    uVar9 = *(uint *)(param_1 + 0x9474);
    if ((uVar9 & 0x1e000) == 0) {
      bVar27 = (*(uint *)(param_1 + 0x9450) & 0x1e000) != 0;
    }
    else {
      bVar27 = false;
    }
    if ((uVar9 & 0x1e00) != 0) {
      bVar28 = (*(byte *)(param_1 + 0x9451) & 0x1e) == 0;
      if (!bVar27 && !bVar28) {
        if (0.13 <= (float)((&DAT_101843d90)[*(int *)(param_1 + 0x280)] - *(long *)(param_1 + 0x288)
                           ) / 100000.0) goto LAB_100a8ec08;
        bVar28 = false;
      }
      uVar7 = 0;
      if ((((uVar9 & 0x1000) == 0) && (uVar7 = 3, (uVar9 & 0x800) == 0)) &&
         (uVar7 = 2, (uVar9 & 0x200) == 0)) {
        uVar7 = uVar9 >> 10 & 1;
      }
      *(uint *)(param_1 + 0x90b4) = uVar7;
      local_648 = (Channel *)((ulong)local_648 & 0xffffffff00000000);
      FUN_100a8c55e(param_1,&local_648,param_1 + 0x90b4,param_1 + 0x90ac,param_1 + 0x90b0);
      if (bVar28) {
        *(undefined8 *)(param_1 + 0x288) = (&DAT_101843d90)[*(int *)(param_1 + 0x280)];
      }
    }
LAB_100a8ec08:
    *(undefined4 *)(param_1 + 0x9450) = *(undefined4 *)(param_1 + 0x9474);
  }
  iVar10 = *(int *)(param_1 + 0x828);
  iVar8 = FUN_100a8cce0(iVar10);
  if (iVar8 == 0) {
    fVar29 = *(float *)(param_1 + 0x90b8) - *param_2 * 3.0;
    *(float *)(param_1 + 0x90b8) = fVar29;
    if (fVar29 < 0.0) {
      *(undefined4 *)(param_1 + 0x90b8) = 0;
    }
  }
  else {
    fVar29 = *(float *)(param_1 + 0x90b8) + *param_2 * 3.0;
    *(float *)(param_1 + 0x90b8) = fVar29;
    if (1.0 < fVar29) {
      *(undefined4 *)(param_1 + 0x90b8) = 0x3f800000;
    }
  }
  puVar12 = (uint *)(param_1 + 0x828);
  local_8d0 = -1;
  local_8f0 = 0xffffffff;
  local_8ec = 0;
  local_8cc = -1;
  if (-1 < iVar10) {
    FUN_1009ba3ae(puVar12,&local_8d0,&local_8ec);
    FUN_1009b962a(puVar12,&local_8f0,&local_8cc);
  }
  if ((((0x20 < (*(uint *)(param_1 + 0x80c) & 0xfff)) && (-1 < (long)*(int *)(param_1 + 0x7f8))) &&
      ((*(byte *)(**(long **)(param_1 + 0x858) + 0xa5 + (long)*(int *)(param_1 + 0x7f8) * 0x148) & 4
       ) != 0)) || ((*(ushort *)(param_1 + 0x83c) & 0xfc0) != 0)) {
LAB_100a8ed2f:
    *(undefined4 *)(param_1 + 0x9080) = 0;
    if ((-1 < (long)*(int *)(param_1 + 0xa00)) &&
       ((((DAT_102822d78 & 1) != 0 &&
         (lVar19 = *(long *)(param_1 + 0x8b8 + (long)*(int *)(param_1 + 0xa00) * 8), lVar19 != 0))
        && (*(int *)(lVar19 + 0xc0) != 0)))) {
      lVar19 = **(long **)(lVar19 + 0x48 + (long)*(int *)(lVar19 + 0xc4) * 0x18);
      *(undefined1 *)(lVar19 + 0x174) = 0;
      *(undefined4 *)(lVar19 + 0x164) = 0xffffffff;
    }
    if ((-1 < (int)*puVar12) && ((*(uint *)(param_1 + 0x83c) & 0xfc0) < 0x40)) {
      FUN_1009ba3ae(puVar12,&local_648,&local_870);
      if (((uint)local_648 == 0) && (*(int *)(param_1 + 0x7f8) - 0x14U < 5)) goto LAB_100a8edff;
      local_898 = CONCAT44(local_898._4_4_,1);
      local_874 = 0xffffffc0;
      FUN_100a764e6(param_1);
    }
    *(undefined4 *)(param_1 + 0x907c) = 0;
    goto LAB_100a8edff;
  }
  if (*(int *)(param_1 + 0x7f8) - 0x14U < 5) {
    if (local_8d0 != 1) {
      if (((long)*(int *)(param_1 + 0xa04) < 0) ||
         (*(int *)(param_1 + 0x9a4 + (long)*(int *)(param_1 + 0xa04) * 8) < 0)) {
        bVar27 = false;
      }
      else {
        bVar27 = *(int *)(param_1 + 0xa10) == 0;
      }
      if ((local_8cc != 0) && (!(bool)(bVar27 & local_8cc == 5))) goto LAB_100a8ee86;
    }
    goto LAB_100a8ed2f;
  }
LAB_100a8ee86:
  uVar9 = FUN_100a6fa64(param_1,0);
  if (*(int *)(param_1 + 0x2c) == 0) {
    lVar19 = *(long *)(*(long *)(param_1 + 0xa38) + 0x338);
    local_890 = puVar12;
    if (*(char *)(lVar19 + 0x8c) == '\0') {
      FUN_1008e1a3c(lVar19);
    }
    local_8b0 = param_1 + 200;
    FUN_1008e1484(&local_648,param_1 + 200,*(long *)(lVar19 + 8) + 0x2be0);
    puVar12 = local_890;
    *(undefined8 *)(param_1 + 0x268) = local_610;
    *(long *)(param_1 + 0x260) = local_618;
    *(undefined8 *)(param_1 + 600) = local_620;
    *(ulong *)(param_1 + 0x250) = CONCAT44(uStack_624,local_628);
    *(undefined8 *)(param_1 + 0x248) = local_630;
    *(ulong *)(param_1 + 0x240) = CONCAT44(uStack_634,local_638);
    *(undefined8 **)(param_1 + 0x238) = puStack_640;
    *(Channel **)(param_1 + 0x230) = local_648;
    uVar13 = 0;
    if (0 < (int)uVar9) {
      uVar13 = (ulong)uVar9;
    }
    lVar19 = uVar13 * 0xd28;
    local_888._0_8_ = DAT_1028261e8;
    lVar15 = DAT_1028261e8;
    if ((int)uVar9 < 0) {
LAB_100a8f1f2:
      if (DAT_101464ca8 != 1) {
        puVar26 = (ulong *)(param_1 + 0x230);
        local_648 = (Channel *)0xffffffff00000000;
        puStack_640 = (undefined8 *)0x0;
        local_638 = 0;
        local_630 = 0x3f800000;
        local_628 = 0;
        local_620 = 0x3f800000;
        local_618 = (ulong)uStack_624 << 0x20;
        local_610 = 0x100000000;
        local_608 = 0;
        uStack_600 = 0;
        local_5f8 = 0xffffffff;
        local_5f0 = 0;
        local_5e8 = 0;
        local_5c4 = 0;
        local_5e6 = 0;
        local_8e8 = lVar19;
        puVar12 = (uint *)FUN_100a6fa64(param_1,0);
        lVar19 = *(long *)(*(long *)(param_1 + 0xa38) + 0x338);
        if (*(char *)(lVar19 + 0x8c) == '\0') {
          FUN_1008e1a3c(lVar19);
        }
        FUN_1008e1484(&local_870,local_8b0,*(long *)(lVar19 + 8) + 0x2be0);
        local_8a8 = (uint *)(param_1 + 0x1d0);
        *(undefined8 *)(param_1 + 0x268) = local_838;
        *(long *)(param_1 + 0x260) = local_840;
        *(undefined8 *)(param_1 + 600) = local_848;
        *(undefined8 *)(param_1 + 0x250) = local_850;
        *(undefined8 *)(param_1 + 0x248) = local_858;
        *(undefined8 *)(param_1 + 0x240) = local_860;
        *(ulong *)(param_1 + 0x238) = CONCAT44(uStack_864,CONCAT22(uStack_866,local_868));
        *puVar26 = (ulong)local_870;
        lVar19 = DAT_1028261e8;
        uVar13 = 0;
        if (0 < (int)puVar12) {
          uVar13 = (ulong)puVar12 & 0xffffffff;
        }
        local_8c8 = puVar12;
        local_8a0 = puVar26;
        if (*(int *)(param_1 + 0x828) == -1) {
          *(undefined4 *)(param_1 + 0x907c) = 0;
          *(undefined1 *)(param_1 + 0x30e) = 0;
LAB_100a8f68d:
          if (((*(int *)(param_1 + 0x9080) == 0) ||
              ((*(int *)(param_1 + 0x9080) == 1 && ((*(uint *)(param_1 + 0x9474) & 0x3e000) == 0))))
             && (0.0 <= (float)((&DAT_101843d90)[*(int *)(param_1 + 0x330)] -
                               *(long *)(param_1 + 0x338)) / 100000.0)) {
            if (((DAT_1014b372c == 0) || ((*(byte *)(param_1 + 0x134) & 1) != 0)) ||
               (-1 < *(int *)(param_1 + 0x120))) {
              fVar30 = *param_2 + *(float *)(param_1 + 0x92ac);
              fVar29 = 1.0;
              if (fVar30 <= 1.0) {
                fVar29 = fVar30;
              }
              *(float *)(param_1 + 0x92ac) = fVar29;
              *(undefined4 *)(param_1 + 0x1e0) = 0x3f800000;
              uVar9 = *(uint *)(param_1 + 0x9474);
              if (((uVar9 & 0x1e00) != 0) && ((uVar9 & 0x3e000) == 0)) {
                if (*(int *)(param_1 + 0x2a8) == 1) {
                  uVar7 = 0;
                  if ((((uVar9 & 0x1000) == 0) && (uVar7 = 3, (uVar9 & 0x800) == 0)) &&
                     (uVar7 = 2, (uVar9 & 0x200) == 0)) {
                    uVar7 = uVar9 >> 10 & 1;
                  }
                  *(uint *)(param_1 + 0x90b4) = uVar7;
                  local_870 = (Channel *)((ulong)local_870._4_4_ << 0x20);
                  FUN_100a8c55e(param_1,&local_870,param_1 + 0x90b4,param_1 + 0x90ac,
                                param_1 + 0x90b0);
                  uVar9 = *(uint *)(param_1 + 0x90b4);
                }
                else {
                  uVar9 = *(uint *)(param_1 + 0x90b4);
                  *(uint *)(param_1 + 0x1d0) = uVar9;
                }
                *local_8a8 = uVar9;
                if (*(int *)(param_1 + 0x90ac) != -1) {
                  *(int *)(param_1 + 0x9074) = *(int *)(param_1 + 0x90ac);
                  *(undefined4 *)(param_1 + 0x9078) = *(undefined4 *)(param_1 + 0x90b0);
                  *(undefined4 *)(param_1 + 0x907c) = 1;
                  local_870 = (Channel *)CONCAT44(local_870._4_4_,1);
                  FUN_100a764e6(param_1,&local_870,param_1 + 0x9074);
                  *(undefined4 *)(param_1 + 0x9080) = 0;
                  *(undefined4 *)(param_1 + 0x368) = 0;
                  if ((((*(int *)(param_1 + 0x2a8) != 1) && (*(int *)(param_1 + 0x120) < 0)) &&
                      (*(char *)(param_1 + 0x30c) != '\0')) &&
                     ((0.0 < (float)((&DAT_101843d90)[*(int *)(param_1 + 0x93f0)] -
                                    *(long *)(param_1 + 0x93f8)) / 100000.0 &&
                      (5.0 < (float)((&DAT_101843d90)[*(int *)(param_1 + 800)] -
                                    *(long *)(param_1 + 0x328)) / 100000.0)))) {
                    *(undefined1 *)(param_1 + 0x30e) = 1;
                    *(long *)(param_1 + 0x318) =
                         (&DAT_101843d90)[*(int *)(param_1 + 0x310)] + 200000;
                  }
                }
              }
            }
            else {
              *(byte *)(param_1 + 0x9475) = *(byte *)(param_1 + 0x9475) & 0xe1;
            }
          }
LAB_100a900ba:
          iVar10 = *(int *)(param_1 + 0x907c);
          if (iVar10 != 2) goto LAB_100a90107;
          iVar10 = 2;
          if (((*(int *)(param_1 + 0x828) != *(int *)(param_1 + 0x82c)) ||
              (*(int *)(param_1 + 0x828) != *(int *)(param_1 + 0x9078))) ||
             ((*local_8a8 != 0 && (*(float *)(param_1 + 0x844) <= 0.1)))) goto LAB_100a90107;
LAB_100a9015a:
          cVar6 = FUN_100a7c200(param_1);
          if (cVar6 == '\0') {
            if (*local_8a8 == 0) {
              bVar25 = 1;
            }
            else if ((*local_8a8 == 3) && (-1 < (int)local_8c8)) {
              bVar25 = (*(byte *)(DAT_1028261e8 + 0xcbe + (long)(int)local_8c8 * 0xd28) & 0x20) >> 5
              ;
            }
            else {
              bVar25 = 0;
            }
          }
          else {
            *local_8a8 = 0;
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            bVar25 = 1;
            if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.05) {
              *(undefined8 *)(param_1 + 0x1d4) = 0;
            }
          }
          cVar6 = FUN_100a7c200(param_1);
          if ((cVar6 == '\0') ||
             ((-1 < *(int *)(param_1 + 0x120) &&
              ((float)((&DAT_101843d90)[*(int *)(param_1 + 0x9350)] - *(long *)(param_1 + 0x9358)) /
               100000.0 <= 2.0)))) {
            fVar29 = *(float *)(param_1 + 0x844);
            if ((fVar29 < 0.9) && (0.2 < fVar29 || bVar25 != 0)) {
              if (cVar6 != '\0') goto LAB_100a902f9;
              goto LAB_100a90305;
            }
          }
          else {
LAB_100a902f9:
            *(undefined4 *)(param_1 + 0x1e0) = 0x3f800000;
LAB_100a90305:
            lVar19 = DAT_1018450c8;
            local_870 = (Channel *)FUN_100a6fa64(param_1,0);
            uVar9 = FUN_100a3dd2c(lVar19,param_1 + 0xc,&local_870,0,&local_648,local_8a8,&local_898)
            ;
            if (uVar9 != 0) {
              cVar6 = FUN_100a7c200(param_1);
              if (cVar6 != '\0') {
                if (*(int *)(param_1 + 0x120) < 0) {
                  local_870 = (Channel *)CONCAT44(local_870._4_4_,1);
                  local_874 = 0x1dd;
                  FUN_100a764e6(param_1);
                }
                else {
                  local_870 = (Channel *)CONCAT44(local_870._4_4_,1);
                  local_874 = 0x80;
                  FUN_100a764e6(param_1);
                  *(undefined8 *)(param_1 + 0x9358) = (&DAT_101843d90)[*(int *)(param_1 + 0x9350)];
                  if (0.0 < *(float *)(param_1 + 0x364)) {
                    *(undefined4 *)(param_1 + 0x364) = 0;
                  }
                }
              }
              if (uVar9 - 3 < 7) {
                if (bVar25 == 0) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = 0x3e4ccccd;
                }
                local_8b0 = CONCAT44(local_8b0._4_4_,uVar11);
                cVar6 = FUN_100a7c200(param_1);
                if (cVar6 == '\0') {
                  if (uVar9 < 10) {
                    if ((0x338U >> (uVar9 & 0x1f) & 1) == 0) {
                      if (uVar9 == 6) {
                        FUN_100a7766e((float)local_8b0 + (float)local_898 * 0.5,param_1);
                        iVar10 = *(int *)(param_1 + 0x9078);
                        uVar11 = 0xffffffff;
                        if (iVar10 < 0x105) {
                          if (iVar10 < 0xe7) {
                            if (iVar10 < 0xd8) {
                              if (iVar10 == 0xc9) {
                                uVar11 = 0xcc;
                              }
                              else if (iVar10 == 0xce) {
                                uVar11 = 0xd1;
                              }
                              else if (iVar10 == 0xd3) {
                                uVar11 = 0xd6;
                              }
                            }
                            else if (iVar10 == 0xd8) {
                              uVar11 = 0xdb;
                            }
                            else if (iVar10 == 0xdd) {
                              uVar11 = 0xe0;
                            }
                            else if (iVar10 == 0xe2) {
                              uVar11 = 0xe5;
                            }
                          }
                          else if (iVar10 < 0xf6) {
                            if (iVar10 == 0xe7) {
                              uVar11 = 0xea;
                            }
                            else if (iVar10 == 0xec) {
                              uVar11 = 0xef;
                            }
                            else if (iVar10 == 0xf1) {
                              uVar11 = 0xf4;
                            }
                          }
                          else if (iVar10 == 0xf6) {
                            uVar11 = 0xf9;
                          }
                          else if (iVar10 == 0xfb) {
                            uVar11 = 0xfe;
                          }
                          else if (iVar10 == 0x100) {
                            uVar11 = 0x103;
                          }
                        }
                        else if (iVar10 < 0x123) {
                          if (iVar10 < 0x114) {
                            if (iVar10 == 0x105) {
                              uVar11 = 0x108;
                            }
                            else if (iVar10 == 0x10a) {
                              uVar11 = 0x10d;
                            }
                            else if (iVar10 == 0x10f) {
                              uVar11 = 0x112;
                            }
                          }
                          else if (iVar10 == 0x114) {
                            uVar11 = 0x117;
                          }
                          else if (iVar10 == 0x119) {
                            uVar11 = 0x11c;
                          }
                          else if (iVar10 == 0x11e) {
                            uVar11 = 0x121;
                          }
                        }
                        else if (iVar10 < 0x132) {
                          if (iVar10 == 0x123) {
                            uVar11 = 0x126;
                          }
                          else if (iVar10 == 0x128) {
                            uVar11 = 299;
                          }
                          else if (iVar10 == 0x12d) {
                            uVar11 = 0x130;
                          }
                        }
                        else if (iVar10 < 0x1e5) {
                          if (iVar10 == 0x132) {
                            uVar11 = 0x135;
                          }
                          else if (iVar10 == 0x1df) {
                            uVar11 = 0x1e1;
                          }
                        }
                        else if (iVar10 == 0x1e5) {
                          uVar11 = 0x1e7;
                        }
                        else if (iVar10 == 0x1ea) {
                          uVar11 = 0x1ec;
                        }
                        local_870 = (Channel *)CONCAT44(local_870._4_4_,uVar11);
                        local_874 = 1;
                        FUN_100a764e6(param_1);
                        puVar26 = local_8a0;
                      }
                      else {
                        if (uVar9 != 7) goto LAB_100a90fa9;
                        FUN_100a7766e((float)local_898 * 0.4,param_1);
                        uVar11 = FUN_100a8d8d4(*(undefined4 *)(param_1 + 0x9078));
                        local_870 = (Channel *)CONCAT44(local_870._4_4_,uVar11);
                        local_874 = 1;
                        FUN_100a764e6(param_1);
                      }
                      *(undefined4 *)(param_1 + 0x907c) = 4;
                      goto LAB_100a90fd0;
                    }
                    FUN_100a7766e((float)local_8b0 + (float)local_898 * 0.35,param_1);
                    uVar11 = FUN_100a8d8d4(*(undefined4 *)(param_1 + 0x9078));
                    local_870 = (Channel *)CONCAT44(local_870._4_4_,uVar11);
                    local_874 = 1;
                    goto LAB_100a90fa1;
                  }
                }
                else {
                  if (*(int *)(param_1 + 0x120) < 0) {
                    local_870 = (Channel *)CONCAT44(local_870._4_4_,1);
                    local_874 = 0x1dd;
                  }
                  else {
                    local_870 = (Channel *)CONCAT44(local_870._4_4_,1);
                    local_874 = 0x80;
                  }
LAB_100a90fa1:
                  FUN_100a764e6(param_1);
                }
LAB_100a90fa9:
                *(undefined4 *)(param_1 + 0x907c) = 4;
                if (uVar9 - 5 < 3) goto LAB_100a90fd0;
              }
              else if (uVar9 == 1) {
                pfVar14 = (float *)&DAT_1014b3684;
                if (DAT_101464ca8 == 0) {
                  pfVar14 = (float *)&DAT_1014b3680;
                }
                if (((int)local_8c8 < 0) || (*pfVar14 <= local_608._4_4_)) {
                  *(undefined4 *)(param_1 + 0x907c) = 3;
                }
                else {
                  uVar11 = FUN_100a8d8d4(*(undefined4 *)(param_1 + 0x9078));
                  local_870 = (Channel *)CONCAT44(local_870._4_4_,uVar11);
                  local_898 = CONCAT44(local_898._4_4_,1);
                  FUN_100a764e6(param_1);
                  *(undefined4 *)(param_1 + 0x907c) = 4;
                }
                goto LAB_100a90fdc;
              }
            }
LAB_100a90fbd:
            fVar29 = *(float *)(param_1 + 0x844);
          }
          if (0.99 < fVar29) {
LAB_100a90fd0:
            *(undefined4 *)(param_1 + 0x907c) = 0;
          }
        }
        else {
          if (*(int *)(param_1 + 0x907c) != 1) {
            *(undefined1 *)(param_1 + 0x30e) = 0;
            if (*(int *)(param_1 + 0x907c) == 0) goto LAB_100a8f68d;
            goto LAB_100a900ba;
          }
          if (((DAT_1014b372c != 0) && ((*(byte *)(param_1 + 0x134) & 1) == 0)) &&
             (*(int *)(param_1 + 0x120) < 0)) {
            *(undefined4 *)(param_1 + 0x907c) = 0;
            puVar12 = (uint *)&local_898;
            local_898 = CONCAT44(local_898._4_4_,0xdffffff1);
LAB_100a900b5:
            local_870 = (Channel *)CONCAT44(local_870._4_4_,1);
            FUN_100a764e6(param_1,&local_870,puVar12);
            goto LAB_100a900ba;
          }
          puVar12 = (uint *)(param_1 + 0x9074);
          if ((*(int *)(param_1 + 0x828) != *(int *)(param_1 + 0x9074)) &&
             (*(int *)(param_1 + 0x82c) != *(int *)(param_1 + 0x9074))) {
            local_870._0_4_ = 1;
            local_898 = CONCAT44(local_898._4_4_,0xfffffff1);
            FUN_100a764e6(param_1,&local_870);
            goto LAB_100a900b5;
          }
          if (*(float *)(param_1 + 0x844) <= 0.99) {
            *(undefined8 *)(param_1 + 0x1e0) = 0x3f800000;
LAB_100a8fdfa:
            if (((*(int *)(param_1 + 0x2a8) != 1) && (*local_890 == *puVar12)) &&
               ((uVar9 = *(uint *)(param_1 + 0x90ac), uVar9 != *local_890 &&
                ((*(byte *)(param_1 + 0x9475) & 0x1e) != 0)))) {
              if (((0.4 < (float)((&DAT_101843d90)[*(int *)(param_1 + 37000)] -
                                 *(long *)(param_1 + 0x9090)) / 100000.0) &&
                  (*(float *)(param_1 + 0x844) <= 0.3 && *(float *)(param_1 + 0x844) != 0.3)) &&
                 (*(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_1 + 0x90b4),
                 uVar9 != 0xffffffff)) {
                *(uint *)(param_1 + 0x9074) = uVar9;
                *(undefined4 *)(param_1 + 0x9078) = *(undefined4 *)(param_1 + 0x90b0);
                local_870 = (Channel *)CONCAT44(local_870._4_4_,1);
                FUN_100a764e6(param_1);
                *(undefined8 *)(param_1 + 0x9090) = (&DAT_101843d90)[*(int *)(param_1 + 37000)];
              }
              goto LAB_100a900ba;
            }
          }
          else {
            *(float *)(param_1 + 0x1e4) = *param_2 + *(float *)(param_1 + 0x1e4);
            fVar29 = *param_2 * 0.8 + *(float *)(param_1 + 0x1e0);
            *(float *)(param_1 + 0x1e0) = fVar29;
            if (fVar29 < 1.0) {
              fVar29 = fVar29 + *param_2 * 0.6;
              *(float *)(param_1 + 0x1e0) = fVar29;
            }
            if (((fVar29 <= 1.3) ||
                (*(undefined4 *)(param_1 + 0x1e0) = 0x3fa66666, *(char *)(param_1 + 0x30e) == '\0'))
               || ((float)((&DAT_101843d90)[*(int *)(param_1 + 0x310)] - *(long *)(param_1 + 0x318))
                   / 100000.0 <= 0.0)) goto LAB_100a8fdfa;
            if (*(int *)(param_1 + 0x2a8) != 1) {
              local_870 = (Channel *)CONCAT71(local_870._1_7_,1);
              local_8c0 = puVar12;
              FUN_100a77872(param_1,&local_870,4);
              *(long *)(param_1 + 0x93f8) = (&DAT_101843d90)[*(int *)(param_1 + 0x93f0)] + 3000000;
              *(undefined1 *)(param_1 + 0x30e) = 0;
              puVar12 = local_8c0;
              goto LAB_100a8fdfa;
            }
          }
          if ((((*(byte *)(param_1 + 0x9475) & 0x1e) != 0) || (*local_890 != *puVar12)) ||
             (*(float *)(param_1 + 0x844) <= 0.99)) goto LAB_100a900ba;
          if (*(int *)(param_1 + 0x9078) != -1) {
            lVar15 = uVar13 * 0xd28;
            local_870 = (Channel *)CONCAT44(local_870._4_4_,1);
            FUN_100a764e6(param_1,&local_870,param_1 + 0x9078);
            *(undefined4 *)(param_1 + 0x907c) = 2;
            local_870 = (Channel *)CONCAT71(local_870._1_7_,1);
            FUN_100a83642(param_1,3,&local_870);
            if ((*(int *)(param_1 + 0x120) == -1) &&
               (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
               (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <
               (*(float *)(param_1 + 0x1e0) + -1.0) * 3.5)) {
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              if (0.3 <= (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) {
                uVar17 = 3;
              }
              else {
                uVar17 = 2;
              }
              local_870 = (Channel *)CONCAT71(local_870._1_7_,1);
              FUN_100a77872(param_1,&local_870,uVar17);
              puVar26 = local_8a0;
            }
            *(undefined4 *)(param_1 + 0x220) = 0xcb989680;
            *(undefined4 *)(param_1 + 0x260) = 0xcb989680;
            *(undefined8 *)(param_1 + 0x1d4) = 0;
            *(undefined8 *)(param_1 + 0x1e8) = 0;
            *(undefined8 *)(param_1 + 0x1dc) = 0x3f80000000000000;
            lVar20 = (long)*(int *)(lVar19 + 0xd10 + lVar15);
            if (0 < lVar20) {
              local_8e0 = (ulong *)(lVar19 + 0xd10 + lVar15);
              puVar18 = (undefined4 *)local_8e0[1];
              lVar16 = 0;
              do {
                local_8c0 = (uint *)CONCAT44(local_8c0._4_4_,*puVar18);
                fVar29 = (float)_floorf();
                lVar23 = DAT_1018450c0;
                if ((int)fVar29 + (uint)(0.5 < local_8c0._0_4_ - fVar29) == -0x33) {
                  *(undefined4 *)(DAT_1018450c0 + 0x197d0) = *(undefined4 *)(param_1 + 0xc);
                  *(undefined4 *)(lVar23 + 0x197d4) = *(undefined4 *)(param_1 + 0x2d4);
                  iVar10 = *(int *)(param_1 + 0xa00);
                  *(int *)(lVar23 + 0x197e8) = iVar10;
                  lVar20 = -1;
                  if ((ulong)(long)iVar10 < 5) {
                    lVar20 = *(long *)(&DAT_100b50e10 + (long)iVar10 * 8);
                  }
                  *(undefined8 *)(lVar23 + 0x197d8) = *(undefined8 *)(param_1 + 0x870 + lVar20 * 8);
                  lVar20 = *(long *)(*(long *)(param_1 + 0xa38) + 0x338);
                  iVar10 = FUN_100a76e90(lVar19 + lVar15);
                  if (*(char *)(lVar20 + 0x8c) == '\0') {
                    FUN_1008e1a3c(lVar20);
                  }
                  FUN_1008e1484(&local_870,local_8b0,
                                *(long *)(lVar20 + 8) + 0x88 + (long)iVar10 * 0x248);
                  puVar26 = local_8a0;
                  puVar5 = local_8e0;
                  _DAT_10145dbb0 = local_838;
                  _DAT_10145dba8 = local_840;
                  _DAT_10145dba0 = local_848;
                  _DAT_10145db98 = local_850;
                  _DAT_10145db90 = local_858;
                  _DAT_10145db88 = local_860;
                  _DAT_10145db80 = (undefined8 *)CONCAT44(uStack_864,CONCAT22(uStack_866,local_868))
                  ;
                  _DAT_10145db78 = local_870;
                  _DAT_10145d638 = (long)*(int *)(param_1 + 0xc);
                  if (0 < (int)*local_8e0) {
                    lVar15 = 0;
                    lVar19 = 0;
                    do {
                      FUN_100ae6ea2(puVar5[1] + lVar15,0xffffffcd);
                      lVar19 = lVar19 + 1;
                      lVar15 = lVar15 + 0xc0;
                    } while (lVar19 < (int)*puVar5);
                  }
                  break;
                }
                lVar16 = lVar16 + 1;
                puVar18 = puVar18 + 0x30;
              } while (lVar16 < lVar20);
            }
            goto LAB_100a900ba;
          }
          *(undefined4 *)(param_1 + 0x907c) = 0;
          iVar10 = 0;
LAB_100a90107:
          cVar6 = FUN_100a7c200(param_1);
          if ((cVar6 != '\0') &&
             ((*(int *)(param_1 + 0x120) < 0 ||
              (2.0 < (float)((&DAT_101843d90)[*(int *)(param_1 + 0x9350)] -
                            *(long *)(param_1 + 0x9358)) / 100000.0)))) goto LAB_100a9015a;
          if (iVar10 != 7) {
            if (iVar10 == 4) {
              if (*local_890 == 0xffffffff) goto LAB_100a90fd0;
            }
            else if (iVar10 != 3) goto LAB_100a90fdc;
            goto LAB_100a90fbd;
          }
          if ((*local_890 == 0xffffffff) || (0.9 < *(float *)(param_1 + 0x844))) goto LAB_100a90fd0;
        }
LAB_100a90fdc:
        iVar10 = *(int *)(param_1 + 0xa00);
        iVar8 = FUN_100a6fa64(param_1,0);
        if (((((DAT_102822d78 == 1) && (-1 < iVar8)) &&
             (*(int *)(DAT_1028261e8 + 0xcf0 + (long)iVar8 * 0xd28) < 0xf0)) &&
            (((*(byte *)(DAT_1028261e8 + 0xcb6 + (long)iVar8 * 0xd28) & 8) == 0 &&
             (lVar19 = *(long *)(param_1 + 0x8b8 + (long)iVar10 * 8), lVar19 != 0)))) &&
           (*(int *)(lVar19 + 0xc0) != 0)) {
          lVar19 = **(long **)(lVar19 + 0x48 + (long)*(int *)(lVar19 + 0xc4) * 0x18);
          *(undefined1 *)(lVar19 + 0x174) = 0;
          *(undefined4 *)(lVar19 + 0x164) = 0xffffffff;
          if (DAT_101465278 == 0) {
            bVar27 = false;
          }
          else {
            bVar27 = *(float *)(param_1 + 0x844) <= 0.45;
          }
          bVar28 = true;
          if (*(int *)(param_1 + 0x34) == 1) {
            bVar28 = *(int *)(param_1 + 0x907c) != 2;
          }
          if (((-100000.0 < *(float *)(param_1 + 0x220)) &&
              (((DAT_1012c2688 < 0.028 && !bVar27) && *(int *)(param_1 + 0x1d0) - 1U < 3) && !bVar28
              )) && (ABS(*(float *)(param_1 + 0x220) - *(float *)(param_1 + 0x260)) < 2.0)) {
            *(undefined1 *)(lVar19 + 0x174) = 1;
            fVar30 = 1.0 - *(float *)(param_1 + 0x844);
            fVar29 = 0.5;
            if (0.5 <= fVar30) {
              fVar29 = fVar30;
            }
            uVar7 = (uint)(long)(fVar29 * 240.0);
            uVar9 = 0xff;
            if (uVar7 < 0xff) {
              uVar9 = uVar7;
            }
            *(uint *)(lVar19 + 0x164) = uVar9 << 0x18 | 0xffffff;
            if ((*(uint *)(*(long *)(lVar19 + 0x150) + 0xb0) & 0x700) == 0x700) {
              *(undefined1 *)(lVar19 + 0x3c9) = 0;
            }
            *(undefined8 *)(lVar19 + 0x1b0) = *(undefined8 *)(param_1 + 0x228);
            *(undefined8 *)(lVar19 + 0x1a8) = *(undefined8 *)(param_1 + 0x220);
            *(undefined8 *)(lVar19 + 0x1a0) = *(undefined8 *)(param_1 + 0x218);
            *(undefined8 *)(lVar19 + 0x198) = *(undefined8 *)(param_1 + 0x210);
            *(undefined8 *)(lVar19 + 400) = *(undefined8 *)(param_1 + 0x208);
            *(undefined8 *)(lVar19 + 0x188) = *(undefined8 *)(param_1 + 0x200);
            uVar17 = *(undefined8 *)(param_1 + 0x1f0);
            *(undefined8 *)(lVar19 + 0x180) = *(undefined8 *)(param_1 + 0x1f8);
            *(undefined8 *)(lVar19 + 0x178) = uVar17;
          }
        }
        *(ulong *)(param_1 + 0x228) = puVar26[7];
        *(ulong *)(param_1 + 0x220) = puVar26[6];
        *(ulong *)(param_1 + 0x218) = puVar26[5];
        *(ulong *)(param_1 + 0x210) = puVar26[4];
        *(ulong *)(param_1 + 0x208) = puVar26[3];
        *(ulong *)(param_1 + 0x200) = puVar26[2];
        uVar13 = *puVar26;
        *(ulong *)(param_1 + 0x1f8) = puVar26[1];
        *(ulong *)(param_1 + 0x1f0) = uVar13;
        lVar15 = local_888._0_8_;
        goto switchD_100a90751_caseD_3;
      }
      if ((((*(int *)(DAT_1018450c8 + 0xd0) == *(int *)(param_1 + 0xc)) &&
           ((((int)*local_890 < 0 || ((*(uint *)(param_1 + 0x83c) & 0xffe) < 10)) &&
            (0.0 <= (float)((&DAT_101843d90)[*(int *)(param_1 + 0x330)] - *(long *)(param_1 + 0x338)
                           ) / 100000.0)))) &&
          (((DAT_1014b372c == 0 || ((*(byte *)(param_1 + 0x134) & 1) != 0)) ||
           (-1 < *(int *)(param_1 + 0x120))))) &&
         (((*(uint *)(param_1 + 0x9474) & 0x1e00) != 0 &&
          ((*(uint *)(param_1 + 0x9474) & 0x3e000) == 0)))) {
        *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_1 + 0x90b4);
        cVar6 = FUN_100a82838(param_1);
        lVar15 = local_888._0_8_;
        if ((cVar6 != '\0') && (*(int *)(param_1 + 0x90ac) != -1)) {
          *(int *)(param_1 + 0x9074) = *(int *)(param_1 + 0x90ac);
          *(undefined4 *)(param_1 + 0x9078) = *(undefined4 *)(param_1 + 0x90b0);
          local_648 = (Channel *)CONCAT44(local_648._4_4_,1);
          FUN_100a764e6(param_1,&local_648,param_1 + 0x9074);
          lVar15 = local_888._0_8_;
        }
      }
    }
    else {
      uVar13 = *(ulong *)(DAT_1028261e8 + 0xcb0 + lVar19);
      if (((uint)uVar13 & 0xff) - 2 < 3) goto LAB_100a8f1f2;
      if ((0x11 < (byte)uVar13) || ((0x30700UL >> (uVar13 & 0x3f) & 1) == 0)) goto LAB_100a91255;
      local_8e8 = lVar19;
      local_898 = FUN_100a6fa64(param_1,0);
      lVar19 = (long)(int)local_898 * 0xd28;
      FUN_100a74e98(param_1,0xffffffff,&local_8d8,&local_8d4);
      local_8a0 = (ulong *)(param_1 + 0x90c4);
      *(undefined4 *)(param_1 + 0x90c4) = 0xffffffff;
      if (*(int *)(param_1 + 0x120) == -1) {
        if (DAT_1014b36e0 == 0) {
          *(uint *)local_8a0 = 0xb8;
        }
        else {
LAB_100a8f62d:
          if (-1 < (long)*(int *)(param_1 + 0xa00)) {
            *(uint *)(param_1 + 0x90c4) =
                 (*(uint *)(param_1 + 0x9a8 + (long)*(int *)(param_1 + 0xa00) * 8) >> 8 & 0xf) +
                 0x1d9;
          }
        }
      }
      else if ((*(byte *)(local_888._0_8_ + 0xcb2 + lVar19) & 0x10) == 0) {
        if (DAT_1014b36e0 != 0) goto LAB_100a8f62d;
        *(uint *)local_8a0 = 0xb9;
      }
      uVar13 = *(ulong *)(local_888._0_8_ + 0xcb8 + lVar19) & 0xf000000000;
      if (uVar13 == 0x8000000000) {
        if (DAT_1014b36ec == 0) {
          *(uint *)local_8a0 = 199;
        }
        else if (-1 < (long)*(int *)(param_1 + 0xa00)) {
          *(uint *)(param_1 + 0x90c4) =
               (*(uint *)(param_1 + 0x9a8 + (long)*(int *)(param_1 + 0xa00) * 8) >> 8 & 0xf) + 0x1d9
          ;
        }
      }
      else if (uVar13 == 0x7000000000) {
        if (DAT_1014b36ec == 0) {
          *(uint *)local_8a0 = 0xc4;
        }
        else if (-1 < (long)*(int *)(param_1 + 0xa00)) {
          uVar11 = 0x1e3;
          if ((*(uint *)(param_1 + 0x9a8 + (long)*(int *)(param_1 + 0xa00) * 8) & 0xf00) == 0) {
            uVar11 = 0xc4;
          }
          *(undefined4 *)(param_1 + 0x90c4) = uVar11;
        }
      }
      local_8c0 = (uint *)(local_888._0_8_ + lVar19);
      local_8e0 = (ulong *)(local_888._0_8_ + 0xcb8 + lVar19);
      lVar20 = 0;
      local_648 = (Channel *)((ulong)local_648 & 0xffffffff00000000);
      local_870 = (Channel *)((ulong)local_870._4_4_ << 0x20);
      local_8a8 = (uint *)(param_1 + 0x9074);
      local_8c8 = (uint *)(param_1 + 0x9078);
      FUN_100a8c55e(param_1);
      lVar15 = DAT_1028261e8;
      do {
        if ((((lVar20 != 0) && (lVar16 = (long)*(int *)(param_1 + 0x9a4 + lVar20 * 8), -1 < lVar16))
            && (uVar13 = (ulong)*(byte *)(lVar15 + 0xcb0 + lVar16 * 0xd28), uVar13 < 0x13)) &&
           (((0x40060UL >> (uVar13 & 0x3f) & 1) != 0 &&
            (lVar16 = *(long *)(param_1 + 0x8b8 + lVar20 * 8), lVar16 != 0)))) {
          *(undefined4 *)(lVar16 + 0x108) = 0;
        }
        lVar20 = lVar20 + 1;
      } while (lVar20 != 4);
      cVar6 = *(char *)(local_888._0_8_ + 0xcb0 + lVar19);
      lVar15 = local_888._0_8_;
      if (cVar6 == '\b') {
        lVar20 = *(long *)(param_1 + 0x8b8 + (long)*(int *)(param_1 + 0xa00) * 8);
        if (lVar20 != 0) {
          if ((((int)*local_8a8 < 0) || (*local_890 != *local_8a8)) ||
             (fVar29 = *(float *)(param_1 + 0x844), fVar29 <= 0.3)) {
            iVar10 = *(int *)(lVar20 + 0xc0);
            if (0 < (long)iVar10) {
              lVar15 = 0;
              do {
                lVar16 = *(long *)(lVar20 + 0x48 + lVar15 * 0x18);
                lVar23 = *(long *)(lVar20 + 0x50 + lVar15 * 0x18) - lVar16;
                if (lVar23 != 0) {
                  uVar13 = 0;
                  do {
                    lVar4 = *(long *)(lVar16 + uVar13 * 8);
                    if (*(int *)(lVar4 + 0x2c4) != 0) {
                      *(undefined4 *)(lVar4 + 0x2c4) = 0;
                      *(undefined1 *)(lVar4 + 0x3c9) = 0;
                    }
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < (ulong)(lVar23 >> 3));
                }
                lVar15 = lVar15 + 1;
              } while (lVar15 != iVar10);
            }
            local_648 = (Channel *)((ulong)local_648._4_4_ << 0x20);
            FUN_100a3b0ba();
            lVar15 = local_888._0_8_;
            if ((*(int *)(*(long *)(param_1 + 0x8b8) + 0x108) != 0) &&
               ((*(undefined4 *)(*(long *)(param_1 + 0x8b8) + 0x108) = 0, DAT_101464ca8 != 1 ||
                (*(int *)(param_1 + 0xc) != *(int *)(DAT_1018450c8 + 0xd0))))) goto LAB_100a90704;
          }
          else {
            if (fVar29 <= 0.46) {
              iVar10 = *(int *)(lVar20 + 0xc0);
              if (0 < (long)iVar10) {
                lVar15 = 0;
                do {
                  lVar16 = *(long *)(lVar20 + 0x48 + lVar15 * 0x18);
                  lVar23 = *(long *)(lVar20 + 0x50 + lVar15 * 0x18) - lVar16;
                  if (lVar23 != 0) {
                    uVar13 = 0;
                    do {
                      lVar4 = *(long *)(lVar16 + uVar13 * 8);
                      if (*(int *)(lVar4 + 0x2c4) != 0) {
                        *(undefined4 *)(lVar4 + 0x2c4) = 0;
                        *(undefined1 *)(lVar4 + 0x3c9) = 0;
                      }
                      uVar13 = uVar13 + 1;
                    } while (uVar13 < (ulong)(lVar23 >> 3));
                  }
                  lVar15 = lVar15 + 1;
                } while (lVar15 != iVar10);
              }
              local_648 = (Channel *)((ulong)local_648._4_4_ << 0x20);
            }
            else {
              fVar30 = (fVar29 + -0.46) / 0.4;
              fVar29 = 1.0;
              if (fVar30 <= 1.0) {
                fVar29 = fVar30;
              }
              local_648 = (Channel *)
                          CONCAT44(local_648._4_4_,~-(uint)(fVar30 < 0.0) & (uint)(fVar29 * 100.0));
              iVar10 = *(int *)(lVar20 + 0xc0);
              if (0 < (long)iVar10) {
                lVar15 = 0;
                do {
                  lVar16 = *(long *)(lVar20 + 0x48 + lVar15 * 0x18);
                  lVar23 = *(long *)(lVar20 + 0x50 + lVar15 * 0x18) - lVar16;
                  if (lVar23 != 0) {
                    uVar13 = 0;
                    do {
                      lVar4 = *(long *)(lVar16 + uVar13 * 8);
                      if (*(int *)(lVar4 + 0x2c4) != 1) {
                        *(undefined4 *)(lVar4 + 0x2c4) = 1;
                        *(undefined1 *)(lVar4 + 0x3c9) = 0;
                      }
                      uVar13 = uVar13 + 1;
                    } while (uVar13 < (ulong)(lVar23 >> 3));
                  }
                  lVar15 = lVar15 + 1;
                } while (lVar15 != iVar10);
              }
            }
            FUN_100a3b0ba(lVar20,&local_648);
            lVar20 = *(long *)(param_1 + 0x8b8);
            lVar15 = local_888._0_8_;
            if (*(int *)(lVar20 + 0x108) != 0xffff) goto LAB_100a906fa;
          }
        }
      }
      else if (cVar6 == '\t') {
        if (((int)(uint)*local_8a0 < 0) || (*local_890 != (uint)*local_8a0)) {
          uVar9 = FUN_1008db542(&local_898);
          lVar15 = *(long *)(param_1 + 0x8b8 + (long)*(int *)(param_1 + 0xa00) * 8);
          iVar10 = *(int *)(lVar15 + 0xc0);
          if (uVar9 == local_898._4_1_) {
            if (0 < iVar10) {
              lVar20 = 0;
              do {
                lVar16 = *(long *)(lVar15 + 0x48 + lVar20 * 0x18);
                lVar23 = *(long *)(lVar15 + 0x50 + lVar20 * 0x18) - lVar16;
                if (lVar23 != 0) {
                  uVar13 = 0;
                  do {
                    lVar4 = *(long *)(lVar16 + uVar13 * 8);
                    if (*(int *)(lVar4 + 0x2c4) != 0) {
                      *(undefined4 *)(lVar4 + 0x2c4) = 0;
                      *(undefined1 *)(lVar4 + 0x3c9) = 0;
                    }
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < (ulong)(lVar23 >> 3));
                }
                lVar20 = lVar20 + 1;
              } while (lVar20 != iVar10);
            }
            local_648 = (Channel *)((ulong)local_648._4_4_ << 0x20);
            FUN_100a3b0ba();
            lVar15 = local_888._0_8_;
            if ((DAT_1014b36e0 == 0) &&
               (lVar20 = *(long *)(param_1 + 0x8b8), *(int *)(lVar20 + 0x108) != 0))
            goto LAB_100a8fc7a;
          }
          else {
            if (0 < iVar10) {
              lVar20 = 0;
              do {
                lVar16 = *(long *)(lVar15 + 0x48 + lVar20 * 0x18);
                lVar23 = *(long *)(lVar15 + 0x50 + lVar20 * 0x18) - lVar16;
                if (lVar23 != 0) {
                  uVar13 = 0;
                  do {
                    lVar4 = *(long *)(lVar16 + uVar13 * 8);
                    if (*(int *)(lVar4 + 0x2c4) != 0) {
                      *(undefined4 *)(lVar4 + 0x2c4) = 0;
                      *(undefined1 *)(lVar4 + 0x3c9) = 0;
                    }
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < (ulong)(lVar23 >> 3));
                }
                lVar20 = lVar20 + 1;
              } while (lVar20 != iVar10);
            }
            local_648 = (Channel *)CONCAT44(local_648._4_4_,0x42c80000);
            FUN_100a3b0ba();
            lVar15 = local_888._0_8_;
            if ((DAT_1014b36e0 == 0) && (*(int *)(*(long *)(param_1 + 0x8b8) + 0x108) != 0xffff)) {
              *(undefined4 *)(*(long *)(param_1 + 0x8b8) + 0x108) = 0xffff;
            }
          }
        }
        else {
          lVar20 = *(long *)(param_1 + 0x8b8 + (long)*(int *)(param_1 + 0xa00) * 8);
          if (lVar20 != 0) {
            uVar13 = (ulong)(*(int *)(param_1 + 0x120) == -1);
            fVar30 = (*(float *)(param_1 + 0x844) - *(float *)(&DAT_100b4d730 + uVar13 * 4)) /
                     (*(float *)(&DAT_100b4d728 + uVar13 * 4) -
                     *(float *)(&DAT_100b4d730 + uVar13 * 4));
            fVar29 = 1.0;
            if (fVar30 <= 1.0) {
              fVar29 = fVar30;
            }
            local_648 = (Channel *)
                        CONCAT44(local_648._4_4_,~-(uint)(fVar30 < 0.0) & (uint)(fVar29 * 100.0));
            iVar10 = *(int *)(lVar20 + 0xc0);
            if (0 < (long)iVar10) {
              lVar15 = 0;
              do {
                lVar16 = *(long *)(lVar20 + 0x48 + lVar15 * 0x18);
                lVar23 = *(long *)(lVar20 + 0x50 + lVar15 * 0x18) - lVar16;
                if (lVar23 != 0) {
                  uVar13 = 0;
                  do {
                    lVar4 = *(long *)(lVar16 + uVar13 * 8);
                    if (*(int *)(lVar4 + 0x2c4) != 1) {
                      *(undefined4 *)(lVar4 + 0x2c4) = 1;
                      *(undefined1 *)(lVar4 + 0x3c9) = 0;
                    }
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < (ulong)(lVar23 >> 3));
                }
                lVar15 = lVar15 + 1;
              } while (lVar15 != iVar10);
            }
            FUN_100a3b0ba(lVar20,&local_648);
            goto LAB_100a9070c;
          }
        }
      }
      else if ((cVar6 == '\n') &&
              (lVar20 = *(long *)(param_1 + 0x8b8 + (long)*(int *)(param_1 + 0xa00) * 8),
              lVar20 != 0)) {
        if (((int)*local_8c8 < 0) || (*local_890 != *local_8c8)) {
LAB_100a906fa:
          *(undefined4 *)(lVar20 + 0x108) = 0xffff;
LAB_100a90704:
          FUN_100a7708c(param_1);
LAB_100a9070c:
          lVar15 = local_888._0_8_;
        }
        else if (0.25 < *(float *)(param_1 + 0x844)) {
LAB_100a8fc7a:
          *(undefined4 *)(lVar20 + 0x108) = 0;
          lVar15 = local_888._0_8_;
        }
      }
      uVar9 = *(uint *)(param_1 + 0x9474);
      if ((uVar9 & 0x1e00) == 0) {
        *(undefined1 *)(param_1 + 0x9098) = 0;
      }
      if (6 < *(uint *)(param_1 + 0x907c)) goto switchD_100a90751_caseD_3;
      puVar26 = (ulong *)(lVar15 + 0xcb0 + lVar19);
      switch(*(uint *)(param_1 + 0x907c)) {
      case 0:
        if (((uVar9 & 0x1e00) != 0) && ((uVar9 & 0x3e000) == 0)) {
          if ((DAT_1014b372c == 0) ||
             (((*(byte *)(param_1 + 0x134) & 1) != 0 || (-1 < *(int *)(param_1 + 0x120))))) {
            if (((ulong)(byte)*puVar26 < 0x12) &&
               ((0x30200UL >> ((ulong)(byte)*puVar26 & 0x3f) & 1) != 0)) {
              uVar9 = FUN_1008db542(&local_898);
              lVar15 = local_888._0_8_;
              if (uVar9 != local_898._4_1_) goto LAB_100a90acd;
              if (local_8d8 < 1) {
                if ((*(int *)(param_1 + 0xc) != *(int *)(DAT_1018450c8 + 0xd0)) ||
                   (*(char *)(param_1 + 0x9098) != '\0')) break;
                if (local_8d4 < 1) {
                  FUN_100ab16ee(&local_648,"ui_you_are_not_carrying_any_bolts");
                  uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_648);
                  local_870 = (Channel *)CONCAT44(local_870._4_4_,0xfffffefb);
                  FUN_100a1fcde(uVar17,&local_870,0);
                }
                else {
                  FUN_100ab16ee(&local_648,"ui_no_more_bolts");
                  uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_648);
                  local_870 = (Channel *)CONCAT44(local_870._4_4_,0xfffffefb);
                  FUN_100a1fcde(uVar17,&local_870,0);
                }
                goto LAB_100a924bd;
              }
              uVar9 = *(uint *)(param_1 + 0x120);
              if ((-1 < (int)uVar9) && ((*puVar26 & 0x100000) != 0)) {
                if ((*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) &&
                   (*(char *)(param_1 + 0x9098) == '\0')) {
                  FUN_100ab16ee(&local_648,"ui_cant_reload_this_weapon_on_horseback");
                  uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_648);
                  local_870 = (Channel *)CONCAT44(local_870._4_4_,0xffffffff);
                  FUN_100a1fcde(uVar17,&local_870,0);
                  goto LAB_100a924bd;
                }
                break;
              }
              if (((int)(uint)*local_8a0 < 0) ||
                 ((DAT_1014b372c != 0 && ((*(byte *)(param_1 + 0x134) & 1) == 0)))) break;
              if ((int)uVar9 < 0) {
                if (((*puVar26 >> 0x2e & 1) == 0) || ((*(byte *)(param_1 + 0x9474) & 0xf) == 0))
                goto LAB_100a9200a;
                break;
              }
              if (((*puVar26 >> 0x34 & 1) != 0) &&
                 (uVar17 = *(undefined8 *)
                            (*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar9 >> 4) * 8) +
                             0x2f4 + (ulong)(uVar9 & 0xf) * 0x94a0), fVar29 = (float)uVar17,
                 fVar30 = (float)((ulong)uVar17 >> 0x20),
                 0.1 < SQRT(fVar30 * fVar30 + fVar29 * fVar29))) break;
LAB_100a9200a:
              if (DAT_101464ca8 == 1) {
                *(undefined4 *)(param_1 + 0x907c) = 5;
              }
              else {
                local_648 = (Channel *)CONCAT44(local_648._4_4_,1);
                cVar6 = FUN_100a764e6(param_1,&local_648,local_8a0);
                if (cVar6 != '\0') {
                  *(undefined4 *)(param_1 + 0x907c) = 5;
                }
                FUN_100a7708c(param_1);
              }
              goto LAB_100a909ce;
            }
LAB_100a90acd:
            if (((*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) &&
                ((float)((&DAT_101843d90)[*(int *)(DAT_1018450c8 + 0x4a0)] -
                        *(long *)(DAT_1018450c8 + 0x4a8)) / 100000.0 < 0.0)) ||
               (((uint)*local_8a0 != 0xffffffff && (*local_890 == (uint)*local_8a0)))) {
              *(byte *)(param_1 + 0x9475) = *(byte *)(param_1 + 0x9475) & 0xe1;
              break;
            }
            if (local_8d8 < 1) {
              uVar13 = *puVar26;
              if ((0x11 < (byte)uVar13) || ((0x30200UL >> (uVar13 & 0x3f) & 1) == 0)) {
                if ((*(int *)(param_1 + 0xc) != *(int *)(DAT_1018450c8 + 0xd0)) ||
                   (*(char *)(param_1 + 0x9098) != '\0')) break;
                if (local_8d4 < 1) {
                  if ((uVar13 & 0xff) == 8) {
                    FUN_100ab16ee(&local_648,"ui_you_are_not_carrying_any_arrows");
                    uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_648);
                    local_870 = (Channel *)CONCAT44(local_870._4_4_,0xfffffefb);
                    FUN_100a1fcde(uVar17,&local_870,0);
                  }
                  else {
                    FUN_100ab16ee(&local_648,"ui_you_are_not_carrying_any_bolts");
                    uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_648);
                    local_870 = (Channel *)CONCAT44(local_870._4_4_,0xfffffefb);
                    FUN_100a1fcde(uVar17,&local_870,0);
                  }
LAB_100a924bd:
                  if (puStack_640 != &local_630) {
                    _free(puStack_640);
                  }
                }
                else if ((uVar13 & 0xff) == 8) {
                  FUN_100ab16ee(&local_648,"ui_no_more_arrows");
                  uVar17 = FUN_100919c3a(&DAT_1014652a0,&local_648);
                  local_870 = (Channel *)CONCAT44(local_870._4_4_,0xfffffefb);
                  FUN_100a1fcde(uVar17,&local_870,0);
                  goto LAB_100a924bd;
                }
                *(undefined1 *)(param_1 + 0x9098) = 1;
                goto LAB_100a909ce;
              }
            }
            *(undefined8 *)(param_1 + 0x1d4) = 0;
            *(undefined8 *)(param_1 + 0x1e8) = 0;
            *(undefined8 *)(param_1 + 0x1dc) = 0x3f80000000000000;
            if (-1 < *(int *)(param_1 + 0x9074)) {
              *(undefined4 *)(param_1 + 0x907c) = 1;
              local_648 = (Channel *)CONCAT44(local_648._4_4_,1);
              FUN_100a764e6(param_1,&local_648,local_8a8);
              *(undefined8 *)(param_1 + 0x92e8) = (&DAT_101843d90)[*(int *)(param_1 + 0x92e0)];
              lVar15 = local_888._0_8_;
            }
          }
          else {
            *(uint *)(param_1 + 0x9474) = uVar9 & 0xffffe1ff;
          }
        }
        break;
      case 1:
        if (((DAT_1014b372c != 0) && ((*(byte *)(param_1 + 0x134) & 1) == 0)) &&
           (*(int *)(param_1 + 0x120) < 0)) {
          *(undefined4 *)(param_1 + 0x907c) = 0;
          local_648 = (Channel *)CONCAT44(local_648._4_4_,1);
          local_870 = (Channel *)CONCAT44(local_870._4_4_,0xdffffff6);
          FUN_100a764e6(param_1);
          lVar15 = local_888._0_8_;
        }
        if (*local_890 != *local_8a8) {
LAB_100a90abc:
          *(undefined4 *)(param_1 + 0x907c) = 0;
          break;
        }
        if ((((DAT_101464ca8 | 1) == 3) && (*(int *)(param_1 + 0x2a8) == 0)) &&
           (-1 < (long)*(int *)(param_1 + 0x3c))) {
          if (*(char *)(param_1 + 0x40) != '\0') {
            fVar29 = *(float *)(param_1 + 0x844);
            if (fVar29 <= 0.9) {
              cVar6 = (char)*puVar26;
              if ((cVar6 == '\t') || (cVar6 == '\x11')) {
                if (fVar29 <= 0.15) goto LAB_100a92344;
              }
              else if (((fVar29 <= 0.15) || ((*puVar26 & 0xff) != 0x10)) || (DAT_1014b37c8 == 0)) {
LAB_100a92344:
                FUN_100a8d4cc(&DAT_101856478 + (long)*(int *)(param_1 + 0x3c) * 0x40f2);
                FUN_100a8d4cc(&DAT_101856478 + (long)*(int *)(param_1 + 0x3c) * 0x40f2);
                *(uint *)(param_1 + 0x9474) = *(uint *)(param_1 + 0x9474) | 0x3e000;
                goto LAB_100a9098a;
              }
            }
            goto LAB_100a91cca;
          }
LAB_100a9098a:
          bVar27 = false;
        }
        else {
          if ((*(byte *)(param_1 + 0x9475) & 0x1e) != 0) goto LAB_100a9098a;
          fVar29 = *(float *)(param_1 + 0x844);
          if (0.99 < fVar29) {
LAB_100a91cca:
            bVar27 = true;
            if ((DAT_1014b36dc != 0) && (*(int *)(param_1 + 0x2a8) == 1)) {
              uVar9 = 0xfa;
              if (DAT_101464ca8 == 0) {
                uVar9 = 7;
              }
              iVar10 = *(int *)(param_1 + 0x988);
              if (*(uint *)(param_1 + 0x984) < uVar9) {
                uVar9 = *(uint *)(param_1 + 0x984);
              }
              iVar8 = iVar10;
              if (iVar10 < 0) {
                if ((long)*(int *)(param_1 + 0x2d0) < 0) {
                  iVar8 = 0;
                }
                else {
                  iVar8 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                                  (long)*(int *)(param_1 + 0x2d0) * 0x1070);
                }
              }
              lVar15 = *(long *)(DAT_1018450c8 + 0xa6f0 + (ulong)uVar9 * 0x20);
              if (*(int *)(lVar15 + 0x10 + (long)iVar8 * 0x10c0) == 0) {
                iVar8 = iVar10;
                if (iVar10 < 0) {
                  if ((long)*(int *)(param_1 + 0x2d0) < 0) {
                    iVar8 = 0;
                  }
                  else {
                    iVar8 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                                    (long)*(int *)(param_1 + 0x2d0) * 0x1070);
                  }
                }
                if (2.0 < (float)((&DAT_101843d90)[*(int *)(lVar15 + 0x18 + (long)iVar8 * 0x10c0)] -
                                 *(long *)(lVar15 + 0x20 + (long)iVar8 * 0x10c0)) / 100000.0) {
                  iVar8 = iVar10;
                  if (iVar10 < 0) {
                    if ((long)*(int *)(param_1 + 0x2d0) < 0) {
                      iVar8 = 0;
                    }
                    else {
                      iVar8 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                                      (long)*(int *)(param_1 + 0x2d0) * 0x1070);
                    }
                  }
                  lVar20 = (long)iVar8 * 0x10c0;
                  iVar8 = *(int *)(lVar15 + 0x98 + lVar20);
                  while (iVar2 = *(int *)(lVar15 + 0xb4 + lVar20), -1 < iVar2) {
                    lVar20 = (long)iVar2 * 0x10c0;
                    iVar8 = iVar8 + *(int *)(lVar15 + 0x98 + lVar20);
                  }
                  iVar8 = iVar8 / 3;
                  iVar2 = *(int *)(param_1 + 0x9a0);
                  bVar28 = iVar8 * 2 < iVar2;
                  if (iVar2 <= iVar8) {
                    iVar22 = iVar10;
                    if (iVar10 < 0) {
                      if ((long)*(int *)(param_1 + 0x2d0) < 0) {
                        iVar22 = 0;
                      }
                      else {
                        iVar22 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                                         (long)*(int *)(param_1 + 0x2d0) * 0x1070);
                      }
                    }
                    if (2.0 < (float)((&DAT_101843d90)
                                      [*(int *)(lVar15 + 0x28 + (long)iVar22 * 0x10c0)] -
                                     *(long *)(lVar15 + 0x30 + (long)iVar22 * 0x10c0)) / 100000.0)
                    goto LAB_100a9098a;
                  }
                  if (iVar2 <= iVar8 || bVar28) {
                    if (iVar8 < iVar2 && bVar28) goto LAB_100a92b67;
                  }
                  else {
                    iVar22 = iVar10;
                    if (iVar10 < 0) {
                      if ((long)*(int *)(param_1 + 0x2d0) < 0) {
                        iVar22 = 0;
                      }
                      else {
                        iVar22 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                                         (long)*(int *)(param_1 + 0x2d0) * 0x1070);
                      }
                    }
                    fVar29 = (float)((&DAT_101843d90)
                                     [*(int *)(lVar15 + 0x38 + (long)iVar22 * 0x10c0)] -
                                    *(long *)(lVar15 + 0x40 + (long)iVar22 * 0x10c0)) / 100000.0;
                    bVar27 = fVar29 <= 2.0;
                    if ((iVar8 < iVar2 && bVar28) && fVar29 <= 2.0) {
LAB_100a92b67:
                      if (iVar10 < 0) {
                        if ((long)*(int *)(param_1 + 0x2d0) < 0) {
                          iVar10 = 0;
                        }
                        else {
                          iVar10 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                                           (long)*(int *)(param_1 + 0x2d0) * 0x1070);
                        }
                      }
                      bVar27 = true;
                      if (2.0 < (float)((&DAT_101843d90)
                                        [*(int *)(lVar15 + 0x48 + (long)iVar10 * 0x10c0)] -
                                       *(long *)(lVar15 + 0x50 + (long)iVar10 * 0x10c0)) / 100000.0)
                      goto LAB_100a9098a;
                    }
                  }
                }
              }
            }
          }
          else {
            cVar6 = (char)*puVar26;
            if ((cVar6 == '\t') || (cVar6 == '\x11')) {
              if (fVar29 <= 0.2) goto LAB_100a9098a;
              goto LAB_100a91cca;
            }
            bVar27 = false;
            if (((0.2 < fVar29) && ((*puVar26 & 0xff) == 0x10)) && (DAT_1014b37c8 != 0))
            goto LAB_100a91cca;
          }
        }
        if ((*(uint *)(param_1 + 0x9474) & 0x3e000) != 0) {
          local_648 = (Channel *)CONCAT44(local_648._4_4_,1);
          local_870 = (Channel *)CONCAT44(local_870._4_4_,0xdffffff6);
          FUN_100a764e6(param_1);
          *(undefined4 *)(param_1 + 0x907c) = 0;
LAB_100a909ce:
          lVar15 = local_888._0_8_;
          break;
        }
        lVar15 = local_888._0_8_;
        if (!bVar27) {
          if ((*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) && (DAT_101464ca8 == 1)) {
            *(uint *)(param_1 + 0x9474) = *(uint *)(param_1 + 0x9474) | 0x1e00;
          }
          break;
        }
        if (DAT_101464ca8 == 1) {
          if (*(int *)(DAT_1018450c8 + 0xd0) != *(int *)(param_1 + 0xc)) break;
          uStack_864 = 0;
          local_650 = 0xbff0000000000000;
          local_654 = 0;
          local_65c = 0;
          local_664 = 0;
          local_870 = (Channel *)(ulong)DAT_10145c420;
          DAT_10145c420 = DAT_10145c420 + 1;
          local_868 = 4;
          local_58 = &puStack_640;
          local_648 = (Channel *)0x2ee000000000;
          local_60 = (void *)0x0;
          local_48 = 0;
          local_50 = 0;
          local_874 = DAT_10185647c;
          local_8b4 = 10;
          FUN_1008dac90(&local_648);
          FUN_10091a282(&local_870,&local_648);
          if (local_60 != (void *)0x0) {
            operator_delete(local_60);
            local_60 = (void *)0x0;
          }
          FUN_10090a00e(&DAT_101846f28,&local_870);
        }
        if (((((ulong)(byte)*puVar26 < 0x12) &&
             ((0x30200UL >> ((ulong)(byte)*puVar26 & 0x3f) & 1) != 0)) &&
            (lVar15 = (long)*(int *)(param_1 + 0xa00), -1 < lVar15)) &&
           (-1 < *(int *)(param_1 + 0x9a4 + lVar15 * 8))) {
          FUN_10091a24a(param_1 + 0x9a4 + lVar15 * 8,1);
        }
        local_648 = (Channel *)CONCAT44(local_648._4_4_,1);
        FUN_100a764e6(param_1,&local_648,local_8c8);
        uVar11 = 2;
        if ((byte)*puVar26 != 10) {
          FUN_100a8db1c(param_1);
          if (DAT_101464ca8 == 1) {
            uVar11 = 0;
            if (*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) {
              *(long *)(DAT_1018450c8 + 0x4a8) =
                   (&DAT_101843d90)[*(int *)(DAT_1018450c8 + 0x4a0)] + 50000;
            }
          }
          else {
            uVar11 = 0;
            if ((byte)*puVar26 == 8) {
              FUN_100a8ceaa(param_1,1);
            }
          }
        }
        *(undefined4 *)(param_1 + 0x907c) = uVar11;
        bVar25 = (byte)*puVar26;
        if (bVar25 != 10) {
          if (bVar25 == 9) {
            if (*(int *)(param_1 + 0xc) != *(int *)(DAT_1018450c8 + 0xd0)) {
              local_648 = (Channel *)CONCAT44(local_648._4_4_,0x26);
              goto LAB_100a92058;
            }
            uVar11 = 0x26;
          }
          else {
            if (bVar25 != 8) goto switchD_100a91df8_default;
            if (*(int *)(param_1 + 0xc) != *(int *)(DAT_1018450c8 + 0xd0)) {
              local_648 = (Channel *)CONCAT44(local_648._4_4_,0x25);
              goto LAB_100a92058;
            }
            uVar11 = 0x25;
          }
          goto LAB_100a91db0;
        }
        switch((*local_8e0 & 0xff000) << 0x30 | (*local_8e0 & 0xff000) - 0x10000 >> 0x10) {
        case 0:
          if (*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) {
            uVar11 = 0x2a;
            break;
          }
          local_648 = (Channel *)CONCAT44(local_648._4_4_,0x2a);
LAB_100a92058:
          local_870 = (Channel *)CONCAT44(local_870._4_4_,0xffffffff);
          goto LAB_100a92065;
        case 1:
          if (*(int *)(param_1 + 0xc) != *(int *)(DAT_1018450c8 + 0xd0)) {
            local_648 = (Channel *)CONCAT44(local_648._4_4_,0x29);
            goto LAB_100a92058;
          }
          uVar11 = 0x29;
          break;
        case 2:
          if (*(int *)(param_1 + 0xc) != *(int *)(DAT_1018450c8 + 0xd0)) {
            local_648 = (Channel *)CONCAT44(local_648._4_4_,0x28);
            goto LAB_100a92058;
          }
          uVar11 = 0x28;
          break;
        case 3:
          if (*(int *)(param_1 + 0xc) != *(int *)(DAT_1018450c8 + 0xd0)) {
            local_648 = (Channel *)CONCAT44(local_648._4_4_,0x27);
            goto LAB_100a92058;
          }
          uVar11 = 0x27;
          break;
        default:
          goto switchD_100a91df8_default;
        }
LAB_100a91db0:
        local_648 = (Channel *)CONCAT44(local_648._4_4_,uVar11);
        local_870 = (Channel *)CONCAT44(local_870._4_4_,uVar11);
LAB_100a92065:
        local_874 = CONCAT31(local_874._1_3_,1);
        FUN_100a83840(0x3dcccccd,param_1);
switchD_100a91df8_default:
        lVar20 = (long)*(int *)(local_888._0_8_ + 0xd10 + lVar19);
        lVar15 = local_888._0_8_;
        if (0 < lVar20) {
          piVar1 = (int *)(local_888._0_8_ + 0xd10 + lVar19);
          puVar18 = *(undefined4 **)(piVar1 + 2);
          lVar19 = 0;
          do {
            local_8a0 = (ulong *)CONCAT44(local_8a0._4_4_,*puVar18);
            fVar29 = (float)_floorf();
            lVar15 = DAT_1018450c0;
            if ((int)fVar29 + (uint)(0.5 < local_8a0._0_4_ - fVar29) == -0x33) {
              *(undefined4 *)(DAT_1018450c0 + 0x197d0) = *(undefined4 *)(param_1 + 0xc);
              *(undefined4 *)(lVar15 + 0x197d4) = *(undefined4 *)(param_1 + 0x2d4);
              iVar10 = *(int *)(param_1 + 0xa00);
              *(int *)(lVar15 + 0x197e8) = iVar10;
              lVar19 = -1;
              if ((ulong)(long)iVar10 < 5) {
                lVar19 = *(long *)(&DAT_100b50e10 + (long)iVar10 * 8);
              }
              *(undefined8 *)(lVar15 + 0x197d8) = *(undefined8 *)(param_1 + 0x870 + lVar19 * 8);
              lVar19 = *(long *)(*(long *)(param_1 + 0xa38) + 0x338);
              iVar10 = FUN_100a76e90(local_8c0);
              if (*(char *)(lVar19 + 0x8c) == '\0') {
                FUN_1008e1a3c(lVar19);
              }
              FUN_1008e1484(&local_648,local_8b0,*(long *)(lVar19 + 8) + 0x88 + (long)iVar10 * 0x248
                           );
              _DAT_10145dbb0 = local_610;
              _DAT_10145dba8 = local_618;
              _DAT_10145dba0 = local_620;
              _DAT_10145db98 = CONCAT44(uStack_624,local_628);
              _DAT_10145db90 = local_630;
              _DAT_10145db88 = CONCAT44(uStack_634,local_638);
              _DAT_10145db80 = puStack_640;
              _DAT_10145db78 = local_648;
              _DAT_10145d638 = (long)*(int *)(param_1 + 0xc);
              lVar15 = local_888._0_8_;
              if (0 < *piVar1) {
                lVar20 = 0;
                lVar19 = 0;
                do {
                  FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar20,0xffffffcd);
                  lVar19 = lVar19 + 1;
                  lVar20 = lVar20 + 0xc0;
                  lVar15 = local_888._0_8_;
                } while (lVar19 < *piVar1);
              }
              break;
            }
            lVar19 = lVar19 + 1;
            puVar18 = puVar18 + 0x30;
            lVar15 = local_888._0_8_;
          } while (lVar19 < lVar20);
        }
        break;
      case 2:
        uVar11 = 0;
        if (((*local_890 - 0xbb < 7) && ((0x55U >> (*local_890 - 0xbb & 0x1f) & 1) != 0)) &&
           ((byte)*puVar26 == 10)) {
          if (*(float *)(param_1 + 0x844) <= 0.25) break;
          FUN_100a8db1c(param_1);
          uVar11 = 6;
          if (DAT_101464ca8 != 1) {
            FUN_100a8ceaa(param_1,1);
          }
          lVar15 = local_888._0_8_;
        }
        *(undefined4 *)(param_1 + 0x907c) = uVar11;
        break;
      case 5:
        if (*local_890 == (uint)*local_8a0) {
          if (((uVar9 & 0x3e000) == 0) && ((*(byte *)(param_1 + 38000) & 0x13) == 0)) {
            uVar7 = *(uint *)(param_1 + 0x120);
            if ((int)uVar7 < 0) {
              if ((*local_890 == 0xb8) && (DAT_1014b36e0 == 0)) {
                if ((uVar9 & 0xf) != 0) {
LAB_100a91f46:
                  if ((*(float *)(param_1 + 0x844) <= 0.8 && *(float *)(param_1 + 0x844) != 0.8) &&
                     (*(int *)(param_1 + 0x2a8) != 1)) goto LAB_100a90a04;
                }
              }
              else if (((uVar9 & 0xf) != 0) && ((*puVar26 & 0x400000000000) != 0))
              goto LAB_100a91f46;
            }
            else if (((*puVar26 & 0x10000000000000) != 0) &&
                    (uVar17 = *(undefined8 *)
                               (*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar7 >> 4) * 8)
                                + 0x2f4 + (ulong)(uVar7 & 0xf) * 0x94a0), fVar29 = (float)uVar17,
                    fVar30 = (float)((ulong)uVar17 >> 0x20),
                    0.1 < SQRT(fVar30 * fVar30 + fVar29 * fVar29))) goto LAB_100a91f46;
            if (0.99 < *(float *)(param_1 + 0x844)) {
              if (((DAT_101464ca8 != 1) && (lVar19 = (long)*(int *)(param_1 + 0xa00), -1 < lVar19))
                 && (-1 < *(int *)(param_1 + 0x9a4 + lVar19 * 8))) {
                uVar9 = (uint)*(byte *)(param_1 + 0x9a8 + lVar19 * 8);
                iVar10 = FUN_100a8ceaa(param_1,uVar9);
                *(uint *)(param_1 + 0x9a8 + (long)*(int *)(param_1 + 0xa00) * 8) =
                     *(uint *)(param_1 + 0x9a8 + (long)*(int *)(param_1 + 0xa00) * 8) & 0xffffff00 |
                     uVar9 - iVar10;
                FUN_100a7708c(param_1);
                lVar15 = local_888._0_8_;
              }
              goto LAB_100a90abc;
            }
            break;
          }
LAB_100a90a04:
          if (DAT_101464ca8 != 1) {
            local_648 = (Channel *)CONCAT44(local_648._4_4_,1);
            local_870 = (Channel *)CONCAT44(local_870._4_4_,0xffffffc4);
            FUN_100a764e6(param_1);
            lVar15 = local_888._0_8_;
          }
        }
        *(undefined4 *)(param_1 + 0x907c) = 0;
        if (-1 < *(int *)(param_1 + 0x9388)) {
          FMOD::System::getChannel(DAT_101846728,*(int *)(param_1 + 0x9388),(Channel **)&local_648);
          FMOD::Channel::stop(local_648);
          *(undefined4 *)(param_1 + 0x9388) = 0xffffffff;
          lVar15 = local_888._0_8_;
        }
        break;
      case 6:
        if (((6 < *local_890 - 0xbb) || ((0x55U >> (*local_890 - 0xbb & 0x1f) & 1) == 0)) ||
           (0.98 < *(float *)(param_1 + 0x844))) goto LAB_100a90abc;
      }
switchD_100a90751_caseD_3:
      lVar19 = local_8e8;
      puVar12 = local_890;
    }
LAB_100a91255:
    uVar13 = (ulong)*(byte *)(lVar15 + 0xcb0 + lVar19);
    if (((0x11 < uVar13) || ((0x30700UL >> (uVar13 & 0x3f) & 1) == 0)) &&
       (-1 < *(int *)(param_1 + 0x9388))) {
      FMOD::System::getChannel(DAT_101846728,*(int *)(param_1 + 0x9388),(Channel **)&local_648);
      FMOD::Channel::stop(local_648);
      *(undefined4 *)(param_1 + 0x9388) = 0xffffffff;
    }
    if ((DAT_101464ca8 != 1) || (*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0))) {
      uVar9 = *(uint *)(param_1 + 0x9474);
      if ((uVar9 & 0x3e000) == 0) {
        *(undefined8 *)(param_1 + 0x298) = (&DAT_101843d90)[*(int *)(param_1 + 0x290)];
LAB_100a9139a:
        bVar27 = false;
      }
      else {
        lVar19 = (long)*(int *)(param_1 + 0xa04);
        if (((lVar19 < 0) || (*(int *)(param_1 + 0x9a4 + lVar19 * 8) < 0)) ||
           (*(int *)(param_1 + 0xa10) != 0)) {
          lVar19 = (long)*(int *)(param_1 + 0xa00);
          bVar27 = true;
          if ((-1 < lVar19) && (-1 < *(int *)(param_1 + 0x9a4 + lVar19 * 8))) goto LAB_100a912f4;
        }
        else {
LAB_100a912f4:
          if ((*(byte *)(DAT_1028261e8 + 0xcb4 +
                        (long)*(int *)(param_1 + 0x9a4 + lVar19 * 8) * 0xd28) & 8) != 0) {
            local_888 = ZEXT416((uint)(float)((&DAT_101843d90)[*(int *)(param_1 + 0x290)] -
                                             *(long *)(param_1 + 0x298)));
            iVar10 = FUN_1008db726(param_1 + 0x9a4 + lVar19 * 8);
            auVar32._4_4_ = 0x41000000;
            auVar32._0_4_ = local_888._0_4_;
            auVar32._8_4_ = local_888._4_4_;
            auVar32._12_4_ = 0;
            auVar33._4_4_ = (float)iVar10;
            auVar33._0_4_ = 0x47c35000;
            auVar33._8_8_ = 0;
            auVar33 = divps(auVar32,auVar33);
            if (auVar33._0_4_ <= auVar33._4_4_) goto LAB_100a9139a;
          }
          bVar27 = true;
        }
      }
      iVar10 = *(int *)(param_1 + 0x9080);
      if (iVar10 == 2) {
        if (!bVar27) {
          local_648 = (Channel *)CONCAT44(local_648._4_4_,1);
          FUN_100a764e6(param_1,&local_648,param_1 + 0x90a0);
          *(undefined8 *)(param_1 + 0x907c) = 0;
          *(undefined8 *)(param_1 + 0x358) = (&DAT_101843d90)[*(int *)(param_1 + 0x350)];
          goto LAB_100a8ee9f;
        }
        puVar18 = (undefined4 *)(param_1 + 0x90a0);
        if ((*(int *)(param_1 + 0x828) != *(int *)(param_1 + 0x90a0)) ||
           (0.99 <= *(float *)(param_1 + 0x844))) {
          puVar24 = (uint *)&local_648;
          local_648 = (Channel *)CONCAT44(local_648._4_4_,1);
LAB_100a9175a:
LAB_100a9175d:
          FUN_100a764e6(param_1,puVar24,puVar18);
        }
        else {
          if (((uVar9 & 0x20000) != 0) || (*(int *)(param_1 + 0x90a4) == *(int *)(param_1 + 0x909c))
             ) goto LAB_100a8ee9f;
          *(int *)(param_1 + 0x909c) = *(int *)(param_1 + 0x90a4);
          *(undefined4 *)(param_1 + 0x90a0) = *(undefined4 *)(param_1 + 0x90a8);
          local_648 = (Channel *)CONCAT44(local_648._4_4_,1);
          local_890 = (uint *)CONCAT44(local_890._4_4_,*(float *)(param_1 + 0x844));
          FUN_100a764e6(param_1,&local_648,puVar18);
          fVar29 = local_890._0_4_ * 0.85;
LAB_100a9186b:
          *(float *)(param_1 + 0x850) = fVar29;
        }
      }
      else if (iVar10 == 1) {
        uVar7 = *(uint *)(param_1 + 0x828);
        if (uVar7 != *(uint *)(param_1 + 0x909c)) {
          *(undefined4 *)(param_1 + 0x9080) = 2;
          goto LAB_100a8ee9f;
        }
        if ((uVar9 & 0x3e000) != 0) {
          if (*(int *)(param_1 + 0x9084) == 0) goto LAB_100a917bc;
          local_888._0_8_ = param_1 + 0x909c;
          *(undefined4 *)(param_1 + 0x907c) = 0;
          local_648._0_4_ = 1;
          local_870._0_4_ = 0xfffffff1;
          FUN_100a764e6(param_1,&local_648,&local_870);
          puVar12 = local_890;
          uVar9 = *(uint *)(param_1 + 0x909c);
          local_648 = (Channel *)((ulong)local_648._4_4_ << 0x20);
          local_870 = (Channel *)((ulong)local_870._4_4_ << 0x20);
          if (-1 < *(int *)(param_1 + 0x828)) {
            FUN_1009ba3ae(local_890,&local_648,&local_870);
            if (((uint)local_648 == 1) &&
               ((*(float *)(&DAT_100b4d738 + (ulong)(DAT_101464ca8 == 1) * 4) <=
                 *(float *)(param_1 + 0x844) &&
                 *(float *)(param_1 + 0x844) !=
                 *(float *)(&DAT_100b4d738 + (ulong)(DAT_101464ca8 == 1) * 4) ||
                (*(int *)(param_1 + 0x1dc) != 0)))) goto LAB_100a8ee9f;
          }
          if ((*(int *)(param_1 + 0x2a8) == 1) ||
             (((*(byte *)(param_1 + 0x9476) & 2) != 0 &&
              ((DAT_101464ca8 == 0 || (DAT_10145c0fc == 0)))))) {
            local_8b4 = FUN_100a8d55e(param_1,0);
            local_8b4 = local_8b4 & 0x3e000;
            FUN_100a8ca82(param_1,&local_8b4,&local_898,&local_874);
            uVar7 = (uint)(float)local_898;
          }
          else {
            uVar7 = *(uint *)(param_1 + 0x90a4);
            local_898 = CONCAT44(local_898._4_4_,uVar7);
            local_874 = *(undefined4 *)(param_1 + 0x90a8);
          }
          if (((uVar7 == uVar9) || (uVar7 == 0xffffffff)) ||
             (0xf < (*(uint *)(param_1 + 0x83c) & 0xff0))) goto LAB_100a8ee9f;
          *(uint *)(param_1 + 0x909c) = uVar7;
          *(undefined4 *)(param_1 + 0x90a0) = local_874;
          *(undefined4 *)(param_1 + 0x9084) = 0;
          *(undefined8 *)(param_1 + 0x907c) = 0x100000000;
          local_8b4 = 1;
          FUN_100a764e6(param_1,&local_8b4);
          local_8b4 = 1;
          puVar24 = &local_8b4;
          puVar18 = (undefined4 *)local_888._0_8_;
          goto LAB_100a9175d;
        }
        *(undefined4 *)(param_1 + 0x9084) = 1;
LAB_100a917bc:
        fVar29 = *(float *)(param_1 + 0x844);
        if (fVar29 <= 0.4) {
          if (((uVar9 & 0x20000) == 0) && (*(uint *)(param_1 + 0x90a4) != uVar7)) {
            *(uint *)(param_1 + 0x909c) = *(uint *)(param_1 + 0x90a4);
            *(undefined4 *)(param_1 + 0x90a0) = *(undefined4 *)(param_1 + 0x90a8);
            local_648 = (Channel *)CONCAT44(local_648._4_4_,1);
            local_890 = (uint *)CONCAT44(local_890._4_4_,fVar29);
            FUN_100a764e6(param_1);
            fVar29 = local_890._0_4_ * 0.5;
            goto LAB_100a9186b;
          }
        }
        else if ((uVar9 & 0x3e000) == 0) {
          if (0.99 < fVar29) goto LAB_100a9144e;
        }
        else {
          if (DAT_101464ca8 == 1) {
            *(undefined4 *)(param_1 + 0x9080) = 2;
            *(uint *)(param_1 + 0x9474) = uVar9 | 0x80000;
          }
          else {
            if ((uVar9 & 0x80000) == 0 && *(int *)(param_1 + 0x2a8) == 0) goto LAB_100a8ee9f;
            *(undefined4 *)(param_1 + 0x9080) = 2;
          }
          *(undefined4 *)(param_1 + 0x844) = 0x3ecccccd;
        }
      }
      else if (iVar10 == 0) {
        bVar28 = false;
        local_648 = (Channel *)((ulong)local_648._4_4_ << 0x20);
        local_870 = (Channel *)((ulong)local_870._4_4_ << 0x20);
        if (-1 < (int)*puVar12) {
          FUN_1009ba3ae(puVar12,&local_648,&local_870);
          bVar28 = (uint)local_648 == 1;
          uVar9 = *(uint *)(param_1 + 0x9474);
        }
        if ((bVar27) || ((uVar9 & 0x3e000) != 0 && !bVar28)) {
          if ((!bVar28) ||
             ((((*(float *)(param_1 + 0x844) <
                 *(float *)(&DAT_100b4d740 + (ulong)(DAT_101464ca8 == 1) * 4) ||
                 *(float *)(param_1 + 0x844) ==
                 *(float *)(&DAT_100b4d740 + (ulong)(DAT_101464ca8 == 1) * 4) &&
                (*(int *)(param_1 + 0x1dc) == 0)) && (*(int *)(param_1 + 0x1d4) == 0)) &&
              (*(int *)(param_1 + 0x1d8) == 0)))) {
            if ((*(int *)(param_1 + 0x2a8) == 1) ||
               (((uVar9 & 0x20000) != 0 && ((DAT_101464ca8 == 0 || (DAT_10145c0fc == 0)))))) {
              uVar11 = FUN_100a8d55e(param_1,0);
              local_898 = CONCAT44(local_898._4_4_,uVar11) & 0xffffffff0003e000;
              FUN_100a8ca82(param_1,&local_898,param_1 + 0x909c,param_1 + 0x90a0);
              iVar10 = *(int *)(param_1 + 0x909c);
            }
            else {
              iVar10 = *(int *)(param_1 + 0x90a4);
              *(int *)(param_1 + 0x909c) = iVar10;
              *(undefined4 *)(param_1 + 0x90a0) = *(undefined4 *)(param_1 + 0x90a8);
            }
            if ((iVar10 == -1) || (0xf < (*(uint *)(param_1 + 0x83c) & 0xff0))) {
              iVar10 = FUN_100a6fa64(param_1,0);
              if ((-1 < iVar10) &&
                 (((*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar10 * 0xd28) - 2 < 3 &&
                   (*(int *)(param_1 + 0x907c) - 1U < 2)) &&
                  ((*(uint *)(param_1 + 0x83c) & 0xff0) < 0x10)))) {
                *(undefined4 *)(param_1 + 0x907c) = 0;
                puVar24 = (uint *)&local_898;
                local_898 = CONCAT44(local_898._4_4_,1);
                puVar18 = &local_874;
                local_874 = 0xdffffff1;
                goto LAB_100a9175a;
              }
            }
            else {
              *(undefined8 *)(param_1 + 0x907c) = 0x200000000;
              local_898 = CONCAT44(local_898._4_4_,1);
              FUN_100a764e6(param_1,&local_898,(int *)(param_1 + 0x90a0));
              *(undefined8 *)(param_1 + 0x358) = (&DAT_101843d90)[*(int *)(param_1 + 0x350)];
              *(undefined4 *)(param_1 + 0x368) = 0;
              uVar9 = *(int *)(param_1 + 0x828) - 0x136;
              iVar8 = -1;
              iVar10 = -1;
              if (uVar9 < 0x4a) {
                iVar10 = *(int *)(&DAT_100b4f6f0 + (long)(int)uVar9 * 4);
              }
              uVar9 = *(int *)(param_1 + 0x90a0) - 0x136;
              if (uVar9 < 0x4a) {
                iVar8 = *(int *)(&DAT_100b4f6f0 + (long)(int)uVar9 * 4);
              }
              if (iVar8 != iVar10) {
                *(undefined8 *)(param_1 + 0x348) = (&DAT_101843d90)[*(int *)(param_1 + 0x340)];
              }
            }
          }
        }
        else if (0.5 < (float)((&DAT_101843d90)[*(int *)(param_1 + 0x350)] -
                              *(long *)(param_1 + 0x358)) / 100000.0) {
          uVar7 = *puVar12;
LAB_100a9144e:
          *(undefined4 *)(param_1 + 0x9080) = 0;
          local_648 = (Channel *)CONCAT44(local_648._4_4_,0xffffffff);
          local_870 = (Channel *)CONCAT44(local_870._4_4_,0xffffffff);
          if (-1 < (int)uVar7) {
            FUN_1009b962a(puVar12,&local_648,&local_870);
            if (-1 < (int)(uint)local_648) {
              puVar24 = (uint *)&local_898;
              local_898 = CONCAT44(local_898._4_4_,1);
              puVar18 = &local_874;
              local_874 = 0xfffffff1;
              goto LAB_100a9175a;
            }
          }
        }
      }
    }
  }
LAB_100a8ee9f:
  iVar10 = FUN_100a6fa64(param_1,0);
  fVar29 = *(float *)(param_1 + 0x2c4);
  fVar30 = 0.0;
  if ((((-1 < iVar10) && (uVar9 = *(uint *)(param_1 + 0x120), -1 < (int)uVar9)) &&
      (((int)uVar9 < *(int *)(DAT_1018450c8 + 0xc) &&
       ((*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar9 >> 4) * 8) + 8 +
                 (ulong)(uVar9 & 0xf) * 0x94a0) != 0 && ((*puVar12 | 1) == 0x85)))))) &&
     ((*(byte *)(DAT_1028261e8 + 0xcb3 + (long)iVar10 * 0xd28) & 0x40) != 0)) {
    fVar31 = *(float *)(*(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 0x70) + 0xe0) /
             0.1;
    if (1.0 <= fVar31) {
      fVar31 = 1.0;
    }
    fVar30 = (float)*(int *)(DAT_1028261e8 + 0xcf0 + (long)iVar10 * 0xd28) * 0.01 * 0.18;
    if (0.5 <= fVar30) {
      fVar30 = 0.5;
    }
    fVar30 = fVar30 * fVar31;
  }
  *(float *)(param_1 + 0x2c4) = fVar30;
  if ((((fVar29 != fVar30) || (NAN(fVar29) || NAN(fVar30))) &&
      (-1 < (long)*(int *)(param_1 + 0xa00))) &&
     (*(long *)(param_1 + 0x8b8 + (long)*(int *)(param_1 + 0xa00) * 8) != 0)) {
    uVar11 = FUN_100a76e90(DAT_1028261e8 + (long)iVar10 * 0xd28);
    local_870 = (Channel *)CONCAT44(local_870._4_4_,uVar11);
    FUN_100a76f1e(&local_648,(long)iVar10 * 0xd28 + DAT_1028261e8);
    local_618 = CONCAT44(*(float *)(param_1 + 0x2c4) + local_618._4_4_,(undefined4)local_618);
    uVar17 = *(undefined8 *)(*(long *)(param_1 + 0xa38) + 0x338);
    uVar3 = *(undefined8 *)(param_1 + 0x8b8 + (long)*(int *)(param_1 + 0xa00) * 8);
    FUN_100932062(uVar17,uVar3);
    FUN_100a194dc(uVar17,&local_870,uVar3,&local_648);
  }
LAB_100a8edff:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

