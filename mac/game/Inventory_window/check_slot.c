// Inventory_window::check_slot(Item&, int, int)  macOS 0x1009cd540

void FUN_1009cd540(long param_1,int *param_2,uint param_3,uint param_4)

{
  long *plVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  int *piVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  undefined4 uVar16;
  byte *pbVar17;
  undefined8 uVar18;
  bool bVar19;
  undefined4 local_1d8;
  int local_1d4;
  undefined4 local_1d0 [2];
  undefined8 *local_1c8;
  undefined8 local_1b8 [16];
  undefined8 local_138;
  int local_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_1 + 0xf8c) == 0) {
LAB_1009cd6e5:
    if (*param_2 == -1) goto LAB_1009cde1c;
LAB_1009cd6ef:
    if (*(int *)(param_1 + 8) == 2) {
      iVar4 = *param_2;
      if ((long)iVar4 != -1) {
        if ((int)param_3 < 2) {
          pbVar17 = (byte *)((long)(int)param_3 * 0x180 + param_1 + 0x7c0 + (long)(int)param_4 * 4);
        }
        else {
          pbVar17 = (byte *)(param_1 + (long)(int)(param_3 - 2) * 0x28 + 0xe70 +
                            (long)(int)param_4 * 4);
        }
        if (((*pbVar17 & 1) == 0) &&
           (*(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar4 * 0xd28) == '\v')) {
          if (param_3 == 1) {
            lVar12 = *(long *)(DAT_1018450c0 + 0x141a8);
            lVar6 = (long)*(int *)(param_1 + 0x18) * 0x1070;
            uVar13 = 0x5a;
            if ((*(byte *)(lVar12 + 0x268 + lVar6) & 0x10) != 0) {
              uVar15 = *(ushort *)(lVar12 + 0x2a6 + lVar6) & 0xf;
              if ((int)DAT_103835dec < (int)uVar15) {
                uVar15 = DAT_103835dec;
              }
              uVar13 = 0x60;
              if (uVar15 < 0xb) {
                uVar13 = *(uint *)(&DAT_100b4ebc0 + (long)(int)uVar15 * 4);
              }
            }
            uVar10 = (ulong)uVar13;
            pbVar17 = (byte *)(param_1 + 0x940);
            piVar11 = (int *)(lVar12 + 0x2f0 + lVar6);
            bVar19 = false;
            do {
              if ((*piVar11 == iVar4) && ((*pbVar17 & 1) != 0)) {
                bVar19 = true;
              }
              pbVar17 = pbVar17 + 4;
              piVar11 = piVar11 + 2;
              uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
          }
          else {
            lVar12 = *(long *)(DAT_1018450c0 + 0x141a8);
            lVar6 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070;
            uVar10 = 0x5a;
            if ((*(byte *)(lVar12 + 0x268 + lVar6) & 0x10) != 0) {
              uVar13 = *(ushort *)(lVar12 + 0x2a6 + lVar6) & 0xf;
              if ((int)DAT_103835dec < (int)uVar13) {
                uVar13 = DAT_103835dec;
              }
              uVar10 = 0x60;
              if (uVar13 < 0xb) {
                uVar10 = (ulong)*(uint *)(&DAT_100b4ebc0 + (long)(int)uVar13 * 4);
              }
            }
            pbVar17 = (byte *)(param_1 + 0x7c0);
            piVar11 = (int *)(lVar12 + 0x2f0 + lVar6);
            bVar19 = false;
            do {
              if ((*piVar11 == iVar4) && ((*pbVar17 & 1) != 0)) {
                bVar19 = true;
              }
              pbVar17 = pbVar17 + 4;
              piVar11 = piVar11 + 2;
              uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
            lVar14 = 0;
            do {
              if ((*(int *)(lVar12 + 0x1008 + lVar6 + lVar14 * 8) == iVar4) &&
                 ((*(byte *)(param_1 + 0xe70 + lVar14 * 4) & 1) != 0)) {
                bVar19 = true;
              }
              lVar14 = lVar14 + 1;
            } while (lVar14 != 10);
          }
          if (bVar19) {
            if (param_3 == 1) {
              FUN_100ab16ee(&local_138,"ui_reclaim_your_sold_goods");
              uVar5 = FUN_100919c3a(&DAT_1014652a0,&local_138);
              local_1d0[0] = 0xffffffff;
              FUN_100a1fcde(uVar5,local_1d0,0);
            }
            else {
              FUN_100ab16ee(&local_138,"ui_return_your_bought_goods");
              uVar5 = FUN_100919c3a(&DAT_1014652a0,&local_138);
              local_1d0[0] = 0xffffffff;
              FUN_100a1fcde(uVar5,local_1d0,0);
            }
            if ((undefined8 *)CONCAT44(uStack_12c,local_130) != &local_120) {
              _free((undefined8 *)CONCAT44(uStack_12c,local_130));
            }
            if (*(int *)(param_1 + 0xf8c) == 0) goto LAB_1009cde1c;
            goto LAB_1009cd663;
          }
        }
      }
    }
    if (*(int *)(param_1 + 0xf8c) != 0) {
      if ((((*(int *)(param_1 + 0xf90) == *param_2) && (-1 < *param_2)) &&
          (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(param_1 + 0xf90) * 0xd28) == '\x12')) &&
         ((*(char *)(param_1 + 0xf94) != '\0' && ((char)param_2[1] != '\0')))) {
        lVar12 = param_1 + 0xf90;
        local_138 = 0;
        local_128 = 0;
        local_120 = 0;
        local_118 = 0x3f800000;
        uStack_12c = 0;
        local_130 = DAT_10383effc;
        FUN_100a07f18(*(undefined8 *)(DAT_101845760 + (long)DAT_10383effc * 8));
        bVar3 = *(byte *)(param_2 + 1);
        iVar4 = FUN_1008db542(lVar12);
        uVar13 = iVar4 - (uint)*(byte *)(param_1 + 0xf94);
        if ((int)(uint)bVar3 <= (int)uVar13) {
          uVar13 = (uint)bVar3;
        }
        if (0 < (int)uVar13) {
          FUN_1008db4a0(param_2,uVar13);
          FUN_10091a24a(lVar12,uVar13);
        }
        iVar4 = FUN_1008db542(lVar12);
        if (iVar4 <= (int)(uint)*(byte *)(param_1 + 0xf94)) {
          *(undefined4 *)(param_1 + 0xf90) = 0xffffffff;
          FUN_1009ce23c(&DAT_10383a160,0);
          *(undefined4 *)(param_1 + 0xf8c) = 0;
        }
        goto LAB_1009cde1c;
      }
    }
    local_138 = 0;
    local_128 = 0;
    local_120 = 0;
    local_118 = 0x3f800000;
    uStack_12c = 0;
    local_130 = DAT_10383effc;
    FUN_100a07f18(*(undefined8 *)(DAT_101845760 + (long)DAT_10383effc * 8));
    uVar5 = *(undefined8 *)param_2;
    if ((int)param_3 < 2) {
      lVar12 = (long)(int)param_3 * 0x180 + param_1;
      pbVar17 = (byte *)(lVar12 + 0x7c0 + (long)(int)param_4 * 4);
      puVar8 = (undefined4 *)(lVar12 + 0xac0 + (long)(int)param_4 * 4);
    }
    else {
      lVar12 = param_1 + (long)(int)(param_3 - 2) * 0x28;
      pbVar17 = (byte *)(lVar12 + 0xe70 + (long)(int)param_4 * 4);
      puVar8 = (undefined4 *)(lVar12 + 0xec0 + (long)(int)param_4 * 4);
    }
    bVar3 = *pbVar17;
    uVar16 = *puVar8;
    *param_2 = -1;
    *pbVar17 = *pbVar17 | 2;
    if (*(int *)(param_1 + 0xf8c) != 0) {
      FUN_1009ce286(param_1,param_3,param_4,*(undefined1 *)(param_1 + 0xf98),
                    *(undefined4 *)(param_1 + 0xf9c));
      if (*(int *)(param_1 + 8) == 2) {
        iVar4 = *(int *)(param_1 + 4000);
        if (param_3 == 1) {
          if (iVar4 != 1) {
LAB_1009cdc28:
            if (*(char *)(param_1 + 0xf98) == '\0') {
              local_1d4 = FUN_1009ce312(param_1,param_1 + 0xf90,iVar4);
              bVar19 = *(char *)(param_1 + 0xf98) == '\0';
            }
            else {
              local_1d4 = *(int *)(param_1 + 0xf9c);
              bVar19 = false;
            }
            FUN_1009ce286(param_1,param_3,param_4,bVar19,local_1d4);
            if (param_3 == 1) {
              FUN_1009ce366(param_1,local_1d4);
              uVar18 = 10;
            }
            else {
              FUN_1009ce366(param_1,-local_1d4);
              uVar18 = 9;
            }
            FUN_1008eb6ae(DAT_1018450c0,uVar18,*(undefined4 *)(param_1 + 0xf90),
                          *(undefined1 *)(param_1 + 0xf98));
          }
        }
        else if (iVar4 == 1) goto LAB_1009cdc28;
      }
      *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0xf90);
      if ((int)param_3 < 2) {
        pbVar17 = (byte *)((long)(int)param_3 * 0x180 + param_1 + 0x7c0 + (long)(int)param_4 * 4);
      }
      else {
        pbVar17 = (byte *)(param_1 + (long)(int)(param_3 - 2) * 0x28 + 0xe70 +
                          (long)(int)param_4 * 4);
      }
      *pbVar17 = *pbVar17 | 2;
      *(undefined4 *)(param_1 + 0xf90) = 0xffffffff;
      FUN_1009ce23c(&DAT_10383a160,0);
      *(undefined4 *)(param_1 + 0xf8c) = 0;
    }
    if ((int)uVar5 < 0) goto LAB_1009cde1c;
    bVar3 = bVar3 & 1;
    *(uint *)(param_1 + 4000) = param_3;
    *(undefined8 *)(param_1 + 0xf90) = uVar5;
    *(byte *)(param_1 + 0xf98) = bVar3;
    *(undefined4 *)(param_1 + 0xf9c) = uVar16;
    uVar16 = *(undefined4 *)(DAT_1018450c0 + 0x74c);
    if ((param_3 | 2) == 3) {
      if (bVar3 == 0) {
LAB_1009cdd84:
        uVar16 = *(undefined4 *)(param_1 + 0x18);
      }
    }
    else if (bVar3 != 0) goto LAB_1009cdd84;
    lVar12 = FUN_1008db904(0x3db43958,param_1 + 0xf90,uVar16);
    if (lVar12 == 0) {
      lVar12 = 0;
    }
    else {
      iVar4 = *(int *)(lVar12 + 0xc0);
      if (0 < iVar4) {
        lVar6 = 0;
        do {
          lVar14 = *(long *)(lVar12 + 0x48 + lVar6 * 0x18);
          if (*(long *)(lVar12 + 0x50 + lVar6 * 0x18) != lVar14) {
            plVar1 = (long *)(lVar12 + 0x48 + lVar6 * 0x18);
            uVar10 = 0;
            do {
              FUN_1008dcd7a(0x40000000,*(undefined8 *)(lVar14 + uVar10 * 8));
              uVar10 = uVar10 + 1;
              lVar14 = *plVar1;
            } while (uVar10 < (ulong)(plVar1[1] - lVar14 >> 3));
            iVar4 = *(int *)(lVar12 + 0xc0);
          }
          lVar6 = lVar6 + 1;
        } while (lVar6 < iVar4);
      }
    }
    FUN_1009ce23c(&DAT_10383a160,lVar12);
    *(undefined4 *)(param_1 + 0xf8c) = 1;
    goto LAB_1009cde1c;
  }
  local_138 = CONCAT44(local_138._4_4_,param_4);
  if (param_3 == 0) goto LAB_1009cd6ef;
  piVar11 = (int *)(param_1 + 0xf90);
  if ((int)param_3 < 2) {
    if (((param_3 == 1) && (*(int *)(param_1 + 8) == 3)) &&
       (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*piVar11 * 0xd28) == '\x01')) goto LAB_1009cd655;
    goto LAB_1009cd6ef;
  }
  piVar9 = (int *)(param_1 + 0x18);
  if (param_3 == 2) {
    piVar9 = (int *)(DAT_1018450c0 + 0x74c);
  }
  bVar3 = FUN_100946cae((long)*piVar9 * 0x1070 + *(long *)(DAT_1018450c0 + 0x141a8),piVar11,
                        &local_138);
  if (((int)local_138 == 9) && ((*(int *)(param_1 + 8) == 4 || (*(int *)(param_1 + 8) == 2)))) {
    bVar3 = bVar3 & *(char *)(DAT_1028261e8 + 0xcb0 + (long)*piVar11 * 0xd28) != '\x01';
  }
  if (bVar3 != 0) goto LAB_1009cd6ef;
LAB_1009cd655:
  if (*(int *)(param_1 + 0xf8c) == 0) goto LAB_1009cd6e5;
LAB_1009cd663:
  if (((int)param_3 < 2) || (param_4 != 8)) {
    if ((1 < (int)param_3) && (param_4 < 4)) {
      uVar10 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(param_1 + 0xf90) * 0xd28);
      if ((((uint)uVar10 & 0xff) - 2 < 3) ||
         (((byte)uVar10 < 0x12 && ((0x30700UL >> (uVar10 & 0x3f) & 1) != 0)))) {
        if (param_3 == 2) {
          FUN_100ab16ee(&local_138,"ui_notification_requirements_not_met");
          uVar5 = FUN_100919c3a(&DAT_1014652a0,&local_138);
          local_1d0[0] = 0xffffddbb;
          FUN_100a1fcde(uVar5,local_1d0,0);
          goto LAB_1009cd934;
        }
        FUN_100ab16ee(local_1d0,"ui_troop_cant_use_item");
        lVar6 = FUN_100919c3a(&DAT_1014652a0,local_1d0);
        lVar12 = lVar6 + 8;
        if (*(long *)(lVar6 + 8) != 0) {
          lVar12 = *(long *)(lVar6 + 8);
        }
        lVar6 = *(long *)(DAT_1018450c0 + 0x141a8);
        lVar14 = (long)*(int *)(param_1 + 0x18) * 0x1070;
        if (*(char *)(lVar6 + lVar14) == '\0') {
          lVar7 = FUN_1009094bc(&DAT_1014652a0,lVar6 + 0x1d0 + lVar14);
          lVar6 = lVar6 + 8 + lVar14;
          if (lVar7 != 0) {
            lVar6 = lVar7;
          }
        }
        else {
          lVar6 = lVar6 + 8 + lVar14;
        }
        lVar14 = lVar6 + 8;
        if (*(long *)(lVar6 + 8) != 0) {
          lVar14 = *(long *)(lVar6 + 8);
        }
        FUN_1008ee48e(&local_138,0x100,lVar12,lVar14);
        if (local_1c8 != local_1b8) {
          _free(local_1c8);
        }
        FUN_100ab16ee(local_1d0,&local_138);
        local_1d8 = 0xffff7700;
        FUN_100a1fcde(local_1d0,&local_1d8,0);
        goto LAB_1009ce1c6;
      }
    }
LAB_1009cd893:
    if (((int)param_3 < 2) ||
       (((((cVar2 = *(char *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(param_1 + 0xf90) * 0xd28),
           param_4 != 4 || (cVar2 != '\f')) && ((param_4 != 5 || (cVar2 != '\r')))) &&
         ((param_4 != 7 || (cVar2 != '\x0f')))) && ((param_4 != 6 || (cVar2 != '\x0e'))))))
    goto LAB_1009cde1c;
    if (param_3 == 2) {
      FUN_100ab16ee(&local_138,"ui_notification_requirements_not_met");
      uVar5 = FUN_100919c3a(&DAT_1014652a0,&local_138);
      local_1d0[0] = 0xffffddbb;
      FUN_100a1fcde(uVar5,local_1d0,0);
      goto LAB_1009cd934;
    }
    FUN_100ab16ee(local_1d0,"ui_troop_cant_use_item");
    lVar6 = FUN_100919c3a(&DAT_1014652a0,local_1d0);
    lVar12 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar12 = *(long *)(lVar6 + 8);
    }
    lVar6 = *(long *)(DAT_1018450c0 + 0x141a8);
    lVar14 = (long)*(int *)(param_1 + 0x18) * 0x1070;
    if (*(char *)(lVar6 + lVar14) == '\0') {
      lVar7 = FUN_1009094bc(&DAT_1014652a0,lVar6 + 0x1d0 + lVar14);
      lVar6 = lVar6 + 8 + lVar14;
      if (lVar7 != 0) {
        lVar6 = lVar7;
      }
    }
    else {
      lVar6 = lVar6 + 8 + lVar14;
    }
    lVar14 = lVar6 + 8;
    if (*(long *)(lVar6 + 8) != 0) {
      lVar14 = *(long *)(lVar6 + 8);
    }
    FUN_1008ee48e(&local_138,0x100,lVar12,lVar14);
    if (local_1c8 != local_1b8) {
      _free(local_1c8);
    }
    FUN_100ab16ee(local_1d0,&local_138);
    local_1d8 = 0xffff7700;
    FUN_100a1fcde(local_1d0,&local_1d8,0);
LAB_1009ce1c6:
    if (local_1c8 == local_1b8) goto LAB_1009cde1c;
  }
  else {
    if (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(param_1 + 0xf90) * 0xd28) != '\x01')
    goto LAB_1009cd893;
    if (param_3 != 2) {
      FUN_100ab16ee(local_1d0,"ui_troop_cant_use_item");
      lVar6 = FUN_100919c3a(&DAT_1014652a0,local_1d0);
      lVar12 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar12 = *(long *)(lVar6 + 8);
      }
      lVar6 = *(long *)(DAT_1018450c0 + 0x141a8);
      lVar14 = (long)*(int *)(param_1 + 0x18) * 0x1070;
      if (*(char *)(lVar6 + lVar14) == '\0') {
        lVar7 = FUN_1009094bc(&DAT_1014652a0,lVar6 + 0x1d0 + lVar14);
        lVar6 = lVar6 + 8 + lVar14;
        if (lVar7 != 0) {
          lVar6 = lVar7;
        }
      }
      else {
        lVar6 = lVar6 + 8 + lVar14;
      }
      lVar14 = lVar6 + 8;
      if (*(long *)(lVar6 + 8) != 0) {
        lVar14 = *(long *)(lVar6 + 8);
      }
      FUN_1008ee48e(&local_138,0x100,lVar12,lVar14);
      if (local_1c8 != local_1b8) {
        _free(local_1c8);
      }
      FUN_100ab16ee(local_1d0,&local_138);
      local_1d8 = 0xffff7700;
      FUN_100a1fcde(local_1d0,&local_1d8,0);
      goto LAB_1009ce1c6;
    }
    FUN_100ab16ee(&local_138,"ui_notification_riding_skill_not_enough");
    uVar5 = FUN_100919c3a(&DAT_1014652a0,&local_138);
    local_1d0[0] = 0xffffddbb;
    FUN_100a1fcde(uVar5,local_1d0,0);
LAB_1009cd934:
    local_1c8 = (undefined8 *)CONCAT44(uStack_12c,local_130);
    if (local_1c8 == &local_120) goto LAB_1009cde1c;
  }
  _free(local_1c8);
LAB_1009cde1c:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

