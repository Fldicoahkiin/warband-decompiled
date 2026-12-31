// Party_window::reset_party_board(int)  macOS 0x1009c3a9c

void FUN_1009c3a9c(long param_1,int param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  long *plVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  byte *pbVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 ****ppppuVar18;
  float *pfVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  uint uVar23;
  uint *puVar24;
  long *plVar25;
  ulong uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  uint local_724;
  int local_718;
  int local_714;
  long local_708;
  undefined1 local_6f8 [8];
  undefined1 *local_6f0;
  undefined1 local_6e0 [128];
  undefined1 local_660 [8];
  undefined1 *local_658;
  undefined1 local_648 [128];
  undefined1 local_5c8 [8];
  undefined1 *local_5c0;
  undefined1 local_5b0 [128];
  undefined1 local_530 [8];
  undefined1 *local_528;
  undefined1 local_518 [128];
  undefined1 local_498 [8];
  undefined1 *local_490;
  undefined1 local_480 [128];
  undefined4 local_400 [2];
  undefined1 *local_3f8;
  undefined8 local_3f0;
  undefined1 local_3e8 [128];
  undefined4 local_368 [2];
  undefined8 ****local_360 [2];
  undefined8 ***local_350 [16];
  undefined1 local_2d0 [8];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  undefined1 local_238 [8];
  undefined1 *local_230;
  undefined1 local_220 [488];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_1 + 8) == 0) {
    if (param_2 == 1) goto LAB_1009c4d1d;
  }
  else if ((param_2 == 1) && (*(int *)(param_1 + 8) == 5)) goto LAB_1009c4d1d;
  piVar13 = (int *)(param_1 + 0x14);
  if (param_2 == 0) {
    piVar13 = (int *)(DAT_1018450c0 + 0x738);
  }
  iVar20 = *piVar13;
  lVar14 = (long)param_2;
  lVar15 = lVar14 * 0x2000;
  lVar9 = param_1 + 0x12a0 + lVar15;
  lVar21 = -0x1000;
  do {
    if (*(long **)(lVar9 + lVar21) != (long *)0x0) {
      (**(code **)(**(long **)(lVar9 + lVar21) + 0x1b8))();
    }
    plVar4 = *(long **)(lVar9 + 0x1000 + lVar21);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x1b8))();
    }
    lVar21 = lVar21 + 8;
  } while (lVar21 != 0);
  lVar21 = param_1 + 0x4ab0 + lVar14 * 0x1000;
  lVar16 = -0x200;
  do {
    puVar1 = (undefined4 *)(lVar21 + lVar16 * 4);
    *puVar1 = 0xffffffff;
    puVar1[1] = 0xffffffff;
    puVar1[2] = 0xffffffff;
    puVar1[3] = 0xffffffff;
    puVar1 = (undefined4 *)(lVar21 + 0x800 + lVar16 * 4);
    *puVar1 = 0xffffffff;
    puVar1[1] = 0xffffffff;
    puVar1[2] = 0xffffffff;
    puVar1[3] = 0xffffffff;
    lVar16 = lVar16 + 4;
  } while (lVar16 != 0);
  lVar21 = FUN_100909698(DAT_1018450c0 + 0x870,iVar20);
  if ((long)*(int *)(lVar21 + 0x278) < 1) {
    lVar16 = 0;
  }
  else {
    pbVar8 = (byte *)(*(long *)(lVar21 + 0x260) + 8);
    lVar16 = 0;
    do {
      if ((*pbVar8 & 1) != 0) break;
      lVar16 = lVar16 + 1;
      pbVar8 = pbVar8 + 0x20;
    } while (lVar16 < *(int *)(lVar21 + 0x278));
  }
  if (iVar20 != -1) {
    lVar21 = param_1 + 0x2a0 + lVar15;
    uVar26 = 0xffffffffffffffff;
    do {
      plVar4 = *(long **)(lVar21 + 8 + uVar26 * 8);
      if (plVar4 != (long *)0x0) {
        pcVar5 = *(code **)(*plVar4 + 0x198);
        FUN_100ab16ee(local_238,"");
        (*pcVar5)(plVar4,local_238);
        if (local_230 != local_220) {
          _free(local_230);
        }
        (**(code **)(**(long **)(lVar21 + 8 + uVar26 * 8) + 0x1c8))();
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 < 0x1ff);
    uVar26 = 0xffffffffffffffff;
    do {
      plVar4 = *(long **)(lVar9 + 8 + uVar26 * 8);
      if (plVar4 != (long *)0x0) {
        pcVar5 = *(code **)(*plVar4 + 0x198);
        FUN_100ab16ee(local_238,"");
        (*pcVar5)(plVar4,local_238);
        if (local_230 != local_220) {
          _free(local_230);
        }
        (**(code **)(**(long **)(lVar9 + 8 + uVar26 * 8) + 0x1c8))();
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 < 0x1ff);
    lVar9 = FUN_100909698(DAT_1018450c0 + 0x870,iVar20);
    iVar7 = *(int *)(lVar9 + 0x278);
    lVar9 = FUN_100909698(DAT_1018450c0 + 0x870,iVar20);
    if (iVar7 < 1) {
      local_718 = 0;
      local_714 = 0;
    }
    else {
      lVar21 = 0;
      local_708 = 0;
      local_714 = 0;
      local_718 = 0;
      do {
        lVar9 = *(long *)(lVar9 + 0x260);
        if ((*(char *)(param_1 + 0x62c0 + lVar14) == '\0') ||
           (local_724 = *(uint *)(lVar9 + 8 + lVar21), (local_724 & 1) != 0)) {
          if ((*(char *)(param_1 + 0x62c2 + lVar14) != '\0') &&
             (local_724 = *(uint *)(lVar9 + 8 + lVar21), (local_724 & 1) != 0)) {
            puVar24 = (uint *)(lVar9 + 8 + lVar21);
            goto LAB_1009c3dbf;
          }
        }
        else {
          puVar24 = (uint *)(lVar9 + 8 + local_708 * 0x20);
LAB_1009c3dbf:
          local_3f8 = local_3e8;
          local_3f0 = 0x80;
          local_3e8[0] = 0;
          local_400[0] = 0;
          iVar7 = *(int *)(lVar9 + 4 + lVar21);
          lVar17 = (long)iVar7 * 0x1070;
          if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar17) & 0x10) == 0) {
            if ((*(int *)(lVar9 + 0x10 + lVar21) < 1) || ((*puVar24 & 1) != 0)) {
              FUN_100ab16ee(local_2d0,"ui_button_party_member_total");
              lVar10 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
              lVar17 = lVar10 + 8;
              if (*(long *)(lVar10 + 8) != 0) {
                lVar17 = *(long *)(lVar10 + 8);
              }
              lVar10 = *(long *)(DAT_1018450c0 + 0x141a8);
              lVar22 = (long)*(int *)(lVar9 + 4 + lVar21) * 0x1070;
              if (*(char *)(lVar10 + lVar22) == '\0') {
                lVar11 = FUN_1009094bc(&DAT_1014652a0,lVar10 + 0x1d0 + lVar22);
                lVar10 = lVar10 + 8 + lVar22;
                if (lVar11 != 0) {
                  lVar10 = lVar11;
                }
              }
              else {
                lVar10 = lVar10 + 8 + lVar22;
              }
              lVar22 = lVar10 + 8;
              if (*(long *)(lVar10 + 8) != 0) {
                lVar22 = *(long *)(lVar10 + 8);
              }
              FUN_1008ee48e(local_238,0x100,lVar17,lVar22,*(undefined4 *)(lVar9 + lVar21));
            }
            else {
              FUN_100ab16ee(local_2d0,"ui_button_party_member_healthy_total");
              lVar10 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
              lVar17 = lVar10 + 8;
              if (*(long *)(lVar10 + 8) != 0) {
                lVar17 = *(long *)(lVar10 + 8);
              }
              lVar10 = *(long *)(DAT_1018450c0 + 0x141a8);
              lVar22 = (long)*(int *)(lVar9 + 4 + lVar21) * 0x1070;
              if (*(char *)(lVar10 + lVar22) == '\0') {
                lVar11 = FUN_1009094bc(&DAT_1014652a0,lVar10 + 0x1d0 + lVar22);
                lVar10 = lVar10 + 8 + lVar22;
                if (lVar11 != 0) {
                  lVar10 = lVar11;
                }
              }
              else {
                lVar10 = lVar10 + 8 + lVar22;
              }
              lVar22 = lVar10 + 8;
              if (*(long *)(lVar10 + 8) != 0) {
                lVar22 = *(long *)(lVar10 + 8);
              }
              FUN_1008ee48e(local_238,0x100,lVar17,lVar22,
                            *(int *)(lVar9 + lVar21) - *(int *)(lVar9 + 0x10 + lVar21));
            }
            if (local_2c8 != local_2b8) {
              _free(local_2c8);
            }
            FUN_100ab186c(local_400,local_238);
            if (0 < *(int *)(lVar9 + 0x14 + lVar21)) {
              FUN_100ab16ee(local_2d0," +");
LAB_1009c42e9:
              FUN_100ab192e(local_400,local_2d0);
              if (local_2c8 != local_2b8) {
                _free(local_2c8);
              }
            }
          }
          else {
            pfVar19 = (float *)&DAT_1014b3624;
            if (*(int *)(DAT_1018450c0 + 0x74c) == iVar7) {
              pfVar19 = (float *)&DAT_1014b3628;
            }
            pfVar2 = (float *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2d8 + lVar17);
            if (*pfVar19 < *pfVar2 || *pfVar19 == *pfVar2) {
              FUN_100ab16ee(local_2d0,"ui_button_party_member_hero_percentage");
              lVar10 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
              lVar17 = lVar10 + 8;
              if (*(long *)(lVar10 + 8) != 0) {
                lVar17 = *(long *)(lVar10 + 8);
              }
              lVar22 = *(long *)(DAT_1018450c0 + 0x141a8);
              iVar7 = *(int *)(lVar9 + 4 + lVar21);
              lVar10 = (long)iVar7 * 0x1070;
              if (*(char *)(lVar22 + lVar10) == '\0') {
                lVar11 = FUN_1009094bc(&DAT_1014652a0,lVar22 + 0x1d0 + lVar10);
                lVar10 = lVar22 + 8 + lVar10;
                if (lVar11 != 0) {
                  lVar10 = lVar11;
                }
                lVar22 = *(long *)(DAT_1018450c0 + 0x141a8);
                iVar7 = *(int *)(lVar9 + 4 + lVar21);
              }
              else {
                lVar10 = lVar22 + 8 + lVar10;
              }
              lVar11 = lVar10 + 8;
              if (*(long *)(lVar10 + 8) != 0) {
                lVar11 = *(long *)(lVar10 + 8);
              }
              lVar10 = (long)iVar7 * 0x1070;
              uVar23 = *(ushort *)(lVar22 + 0x2b2 + lVar10) & 0xf;
              if ((int)DAT_103838aec < (int)uVar23) {
                uVar23 = DAT_103838aec;
              }
              FUN_1008ee48e(local_238,0x100,lVar17,lVar11,
                            (int)((*(float *)(lVar22 + 0x2d8 + lVar10) * 100.0) /
                                  (float)(int)(*(int *)(lVar22 + 0x290 + lVar10) + 0x23 + uVar23 * 2
                                              ) + 0.0001));
            }
            else {
              FUN_100ab16ee(local_2d0,"ui_button_party_member_hero_percentage_wounded");
              lVar10 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
              lVar17 = lVar10 + 8;
              if (*(long *)(lVar10 + 8) != 0) {
                lVar17 = *(long *)(lVar10 + 8);
              }
              lVar22 = *(long *)(DAT_1018450c0 + 0x141a8);
              iVar7 = *(int *)(lVar9 + 4 + lVar21);
              lVar10 = (long)iVar7 * 0x1070;
              if (*(char *)(lVar22 + lVar10) == '\0') {
                lVar11 = FUN_1009094bc(&DAT_1014652a0,lVar22 + 0x1d0 + lVar10);
                lVar10 = lVar22 + 8 + lVar10;
                if (lVar11 != 0) {
                  lVar10 = lVar11;
                }
                lVar22 = *(long *)(DAT_1018450c0 + 0x141a8);
                iVar7 = *(int *)(lVar9 + 4 + lVar21);
              }
              else {
                lVar10 = lVar22 + 8 + lVar10;
              }
              lVar11 = lVar10 + 8;
              if (*(long *)(lVar10 + 8) != 0) {
                lVar11 = *(long *)(lVar10 + 8);
              }
              lVar10 = (long)iVar7 * 0x1070;
              uVar23 = *(ushort *)(lVar22 + 0x2b2 + lVar10) & 0xf;
              if ((int)DAT_103838aec < (int)uVar23) {
                uVar23 = DAT_103838aec;
              }
              FUN_1008ee48e(local_238,0x100,lVar17,lVar11,
                            (int)((*(float *)(lVar22 + 0x2d8 + lVar10) * 100.0) /
                                  (float)(int)(*(int *)(lVar22 + 0x290 + lVar10) + 0x23 + uVar23 * 2
                                              ) + 0.0001));
            }
            if (local_2c8 != local_2b8) {
              _free(local_2c8);
            }
            FUN_100ab186c(local_400,local_238);
            lVar17 = (long)*(int *)(lVar9 + 4 + lVar21) * 0x1070;
            if ((*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e0 + lVar17) != 0) ||
               (*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2dc + lVar17) != 0)) {
              FUN_100ab16ee(local_2d0," +");
              goto LAB_1009c42e9;
            }
          }
          uVar26 = (ulong)(*puVar24 & 1);
          lVar17 = (long)(int)((int)local_708 - (-(*puVar24 & 1) & (uint)lVar16));
          plVar4 = (long *)(uVar26 * 0x1000 + param_1 + lVar15 + 0x2a0 + lVar17 * 8);
          plVar25 = (long *)*plVar4;
          if (plVar25 == (long *)0x0) {
            uVar12 = *(undefined8 *)(lVar14 * 0x10 + param_1 + 0x280 + uVar26 * 8);
            FUN_100ab16ee(local_498,"");
            FUN_100ab16ee(local_530,"party_b_members_x");
            uVar27 = FUN_100933d9a(&DAT_1017138e0,local_530);
            FUN_100ab16ee(local_5c8,"party_b_members_h");
            uVar28 = FUN_100933d9a(&DAT_1017138e0,local_5c8);
            FUN_100ab16ee(local_660,"party_b_members_width_ratio");
            uVar29 = FUN_100933d9a(&DAT_1017138e0,local_660);
            FUN_100ab16ee(local_6f8,"party_b_members_button_h");
            uVar30 = FUN_100933d9a(&DAT_1017138e0,local_6f8);
            FUN_100ab16ee(local_2d0,"party_member_button");
            FUN_100ab16ee(local_368,"party_member_button_pressed");
            lVar10 = FUN_100929b78(uVar27,0,uVar28,uVar29,uVar30,uVar12,local_498,local_2d0,
                                   local_368);
            if (local_360[0] != local_350) {
              _free(local_360[0]);
            }
            if (local_2c8 != local_2b8) {
              _free(local_2c8);
            }
            *plVar4 = lVar10;
            if (local_6f0 != local_6e0) {
              _free(local_6f0);
            }
            if (local_658 != local_648) {
              _free(local_658);
            }
            if (local_5c0 != local_5b0) {
              _free(local_5c0);
            }
            if (local_528 != local_518) {
              _free(local_528);
            }
            if (local_490 != local_480) {
              _free(local_490);
            }
            plVar25 = (long *)*plVar4;
            *(uint *)((long)plVar25 + 0x31c) = *(uint *)((long)plVar25 + 0x31c) | 3;
          }
          (**(code **)(*plVar25 + 0x198))(plVar25,local_400);
          iVar7 = *(int *)(lVar9 + 4 + lVar21);
          lVar9 = (long)iVar7 * 0x1070;
          if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar9) & 0x10) == 0) {
LAB_1009c4626:
            plVar25 = (long *)*plVar4;
            pcVar5 = *(code **)(*plVar25 + 0x180);
            FUN_100ab16ee(local_2d0,"party_b_member_t_c");
            local_368[0] = FUN_100981c04(&DAT_1017138e0,local_2d0);
            (*pcVar5)(plVar25,local_368);
            if (local_2c8 != local_2b8) {
              _free(local_2c8);
            }
          }
          else {
            pfVar19 = (float *)&DAT_1014b3624;
            if (*(int *)(DAT_1018450c0 + 0x74c) == iVar7) {
              pfVar19 = (float *)&DAT_1014b3628;
            }
            pfVar2 = (float *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2d8 + lVar9);
            if (*pfVar19 < *pfVar2 || *pfVar19 == *pfVar2) goto LAB_1009c4626;
            plVar25 = (long *)*plVar4;
            pcVar5 = *(code **)(*plVar25 + 0x180);
            FUN_100ab16ee(local_2d0,"party_b_member_t_c_wounded");
            local_368[0] = FUN_100981c04(&DAT_1017138e0,local_2d0);
            (*pcVar5)(plVar25,local_368);
            if (local_2c8 != local_2b8) {
              _free(local_2c8);
            }
          }
          (**(code **)(*(long *)*plVar4 + 0x1c0))();
          (**(code **)(*(long *)*plVar4 + 0x1d0))();
          *(int *)(uVar26 * 0x800 + param_1 + lVar14 * 0x1000 + 0x42b0 + lVar17 * 4) =
               (int)local_708;
          if (local_3f8 != local_3e8) {
            _free(local_3f8);
          }
          local_718 = local_718 + (local_724 & 1);
          local_714 = local_714 + (local_724 & 1 ^ 1);
        }
        local_708 = local_708 + 1;
        lVar9 = FUN_100909698(DAT_1018450c0 + 0x870,iVar20);
        iVar7 = *(int *)(lVar9 + 0x278);
        lVar9 = FUN_100909698(DAT_1018450c0 + 0x870,iVar20);
        lVar21 = lVar21 + 0x20;
      } while (local_708 < iVar7);
    }
    FUN_1009c7078(param_1,param_2,0,local_714);
    FUN_100909698(DAT_1018450c0 + 0x870,iVar20);
    FUN_1009c7078(param_1,param_2,1,local_718);
  }
  if (param_2 != 0) goto LAB_1009c4d1d;
  uVar27 = *(undefined4 *)
            (*(long *)(DAT_1018450c0 + 0x141a8) + 0x5f0 +
            (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070);
  FUN_100ab16ee(local_2d0,"ui_money_value");
  lVar14 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
  lVar9 = *(long *)(lVar14 + 8);
  FUN_1009c730c(local_368,DAT_1018450c0,uVar27);
  lVar14 = lVar14 + 8;
  if (lVar9 != 0) {
    lVar14 = lVar9;
  }
  ppppuVar18 = local_360[0];
  if (local_360[0] == (undefined8 ****)0x0) {
    ppppuVar18 = local_360;
  }
  FUN_1008ee48e(local_238,0x200,lVar14,ppppuVar18);
  if (local_360[0] != local_350) {
    _free(local_360[0]);
  }
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  plVar4 = *(long **)(param_1 + 0x1d0);
  pcVar5 = *(code **)(*plVar4 + 0x198);
  FUN_100ab16ee(local_2d0,local_238);
  (*pcVar5)(plVar4,local_2d0);
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  lVar9 = DAT_1018450c0;
  DAT_10145d678 = 0;
  cVar6 = FUN_1008eb6ae(DAT_1018450c0,0xc,0,0);
  if (cVar6 == '\0') {
    lVar14 = FUN_100909698(lVar9 + 0x870,*(undefined4 *)(lVar9 + 0x738));
    if (1 < *(int *)(lVar14 + 0x278)) {
      iVar20 = 0;
      lVar15 = 1;
      lVar21 = 0x28;
      do {
        lVar16 = *(long *)(lVar14 + 0x260);
        if ((*(byte *)(lVar16 + lVar21) & 1) != 0) break;
        if ((*(byte *)(*(long *)(lVar9 + 0x141a8) + 0x268 +
                      (long)*(int *)(lVar16 + -4 + lVar21) * 0x1070) & 0x10) == 0) {
          iVar3 = *(int *)(lVar16 + -8 + lVar21);
          iVar7 = FUN_1009c7426(lVar9);
          iVar7 = iVar7 * iVar3;
        }
        else {
          iVar7 = FUN_1009c7426(lVar9);
        }
        iVar20 = iVar20 + iVar7;
        lVar15 = lVar15 + 1;
        lVar21 = lVar21 + 0x20;
      } while (lVar15 < *(int *)(lVar14 + 0x278));
      goto LAB_1009c49c2;
    }
LAB_1009c4aaa:
    plVar4 = *(long **)(param_1 + 0x1e0);
    pcVar5 = *(code **)(*plVar4 + 0x198);
    FUN_100ab16ee(local_2d0,"");
    (*pcVar5)(plVar4,local_2d0);
  }
  else {
    iVar20 = (int)DAT_10145d678;
LAB_1009c49c2:
    if (iVar20 < 1) goto LAB_1009c4aaa;
    FUN_100ab16ee(local_2d0,"ui_weekly_cost_value");
    lVar14 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
    lVar9 = *(long *)(lVar14 + 8);
    FUN_1009c730c(local_368,DAT_1018450c0,iVar20);
    lVar14 = lVar14 + 8;
    if (lVar9 != 0) {
      lVar14 = lVar9;
    }
    ppppuVar18 = local_360;
    if (local_360[0] != (undefined8 ****)0x0) {
      ppppuVar18 = local_360[0];
    }
    FUN_1008ee48e(local_238,0x200,lVar14,ppppuVar18);
    if (local_360[0] != local_350) {
      _free(local_360[0]);
    }
    if (local_2c8 != local_2b8) {
      _free(local_2c8);
    }
    plVar4 = *(long **)(param_1 + 0x1e0);
    pcVar5 = *(code **)(*plVar4 + 0x198);
    FUN_100ab16ee(local_2d0,local_238);
    (*pcVar5)(plVar4,local_2d0);
  }
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  FUN_100ab16ee(local_2d0,"ui_company");
  lVar14 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
  lVar9 = lVar14 + 8;
  if (*(long *)(lVar14 + 8) != 0) {
    lVar9 = *(long *)(lVar14 + 8);
  }
  lVar14 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
  if ((long)*(int *)(lVar14 + 0x278) < 1) {
    iVar20 = 0;
  }
  else {
    pbVar8 = (byte *)(*(long *)(lVar14 + 0x260) + 8);
    lVar15 = 0;
    iVar20 = 0;
    do {
      if ((*pbVar8 & 1) != 0) break;
      iVar20 = iVar20 + *(int *)(pbVar8 + -8);
      lVar15 = lVar15 + 1;
      pbVar8 = pbVar8 + 0x20;
    } while (lVar15 < *(int *)(lVar14 + 0x278));
  }
  uVar12 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
  uVar27 = FUN_10090fc92(uVar12);
  FUN_1008ee48e(local_238,0x200,lVar9,iVar20,uVar27);
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  plVar4 = *(long **)(param_1 + 0x1e8);
  pcVar5 = *(code **)(*plVar4 + 0x198);
  FUN_100ab16ee(local_2d0,local_238);
  (*pcVar5)(plVar4,local_2d0);
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  FUN_100ab16ee(local_2d0,"ui_prisoners_equal_value");
  lVar14 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
  lVar9 = lVar14 + 8;
  if (*(long *)(lVar14 + 8) != 0) {
    lVar9 = *(long *)(lVar14 + 8);
  }
  lVar14 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
  lVar15 = (long)*(int *)(lVar14 + 0x278);
  if (lVar15 < 1) {
    iVar20 = 0;
  }
  else {
    pbVar8 = (byte *)(*(long *)(lVar14 + 0x260) + 8);
    iVar20 = 0;
    do {
      if ((*pbVar8 & 1) != 0) {
        iVar20 = iVar20 + *(int *)(pbVar8 + -8);
      }
      pbVar8 = pbVar8 + 0x20;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
  }
  uVar12 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
  uVar27 = FUN_10090fd2e(uVar12);
  FUN_1008ee48e(local_238,0x200,lVar9,iVar20,uVar27);
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  plVar4 = *(long **)(param_1 + 0x1f0);
  pcVar5 = *(code **)(*plVar4 + 0x198);
  FUN_100ab16ee(local_2d0,local_238);
  (*pcVar5)(plVar4,local_2d0);
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
LAB_1009c4d1d:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

