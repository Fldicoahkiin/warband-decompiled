// Agent::update_weapon_meshes()  macOS 0x100a75ce0

void FUN_100a75ce0(long param_1)

{
  uint *puVar1;
  float fVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  bool bVar14;
  undefined4 uVar15;
  char acStack_229 [30];
  undefined1 auStack_20b [187];
  undefined *puStack_150;
  long local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  long local_100;
  char acStack_f4 [4];
  long local_f0;
  int local_e4 [3];
  undefined1 *local_d8;
  undefined1 local_c8 [128];
  char local_48 [16];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(long *)(param_1 + 0xa38) != 0) {
    local_48[10] = 0;
    local_48[8] = '\0';
    local_48[9] = '\0';
    local_48[0] = '\0';
    local_48[1] = '\0';
    local_48[2] = '\0';
    local_48[3] = '\0';
    local_48[4] = '\0';
    local_48[5] = '\0';
    local_48[6] = '\0';
    local_48[7] = '\0';
    lVar10 = 0x11a;
    do {
      lVar9 = DAT_1028261e8;
      lVar7 = (long)*(int *)(param_1 + 0xec + lVar10 * 8);
      if (-1 < lVar7) {
        lVar8 = *(long *)(param_1 + lVar10 * 8);
        if ((lVar8 != 0) &&
           (*(undefined4 *)(lVar8 + 0x108) = 0, *(char *)(lVar9 + 0xcb0 + lVar7 * 0xd28) == '\a')) {
          local_e4[1] = 0x43960000;
          puStack_150 = (undefined *)0x100a75d7e;
          FUN_100a3b0ba(lVar8,local_e4 + 1);
        }
        lVar9 = *(long *)(param_1 + 0x20 + lVar10 * 8);
        if (lVar9 != 0) {
          *(undefined4 *)(lVar9 + 0x108) = 0;
        }
        lVar9 = *(long *)(param_1 + 0x40 + lVar10 * 8);
        if (lVar9 != 0) {
          *(undefined4 *)(lVar9 + 0x108) = 0;
          local_e4[1] = 0;
          puStack_150 = (undefined *)0x100a75db2;
          FUN_100a3b0ba(lVar9,local_e4 + 1);
        }
        auStack_20b[lVar10] = 0;
      }
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0x116);
    uVar12 = 0;
    local_f0 = param_1;
    do {
      puStack_150 = (undefined *)0x100a75de3;
      iVar6 = FUN_100a6fa64(local_f0,uVar12 & 0xffffffff);
      lVar10 = DAT_1028261e8;
      if (-1 < iVar6) {
        lVar7 = (long)iVar6 * 0xd28;
        lVar9 = DAT_1028261e8 + lVar7;
        puStack_150 = (undefined *)0x100a75e08;
        local_e4[0] = FUN_100a76e90(lVar9);
        if (-1 < local_e4[0]) {
          puStack_150 = (undefined *)0x100a75e25;
          FUN_100a76f1e(&local_140,lVar9);
          lVar8 = local_f0;
          iVar6 = *(int *)(local_f0 + 0xa00 + uVar12 * 4);
          lVar9 = *(long *)(local_f0 + 0x8b8 + (long)iVar6 * 8);
          local_100 = lVar7;
          if (lVar9 != 0) {
            if (((((local_e4[0] == 0x13) && ((long)*(int *)(local_f0 + 0x828) != -1)) &&
                 ((long)*(int *)(local_f0 + 0x830) != -1)) &&
                (((*(byte *)(*(long *)(**(long **)(local_f0 + 0x858) + 0x98 +
                                      (long)*(int *)(local_f0 + 0x828) * 0x148) + 7 +
                            (long)*(int *)(local_f0 + 0x830) * 0x148) & 4) != 0 &&
                 (fVar2 = *(float *)(*(long *)(*(long *)(*(long *)(local_f0 + 0xa38) + 0x338) + 0x70
                                              ) + 0x100), fVar2 < 0.99)))) && (0.01 <= fVar2)) {
              local_e4[0] = 0xe;
              local_108 = *(undefined8 *)(lVar9 + 0x100);
              local_110 = *(undefined8 *)(lVar9 + 0xf8);
              local_118 = *(undefined8 *)(lVar9 + 0xf0);
              local_120 = *(undefined8 *)(lVar9 + 0xe8);
              local_128 = *(undefined8 *)(lVar9 + 0xe0);
              local_130 = *(undefined8 *)(lVar9 + 0xd8);
              local_140 = *(undefined8 *)(lVar9 + 200);
              local_138 = *(undefined8 *)(lVar9 + 0xd0);
              puStack_150 = (undefined *)0x100a75f75;
              FUN_100ab16ee(local_e4 + 1,"musket_left_hand_x_dif");
              puStack_150 = (undefined *)0x100a75f84;
              uVar15 = FUN_100933d9a(&DAT_1017138e0,local_e4 + 1);
              local_110 = CONCAT44(local_110._4_4_,uVar15);
              if (local_d8 != local_c8) {
                puStack_150 = (undefined *)0x100a75fa4;
                _free(local_d8);
              }
              puStack_150 = (undefined *)0x100a75fba;
              FUN_100ab16ee(local_e4 + 1,"musket_left_hand_y_dif");
              puStack_150 = (undefined *)0x100a75fc9;
              uVar15 = FUN_100933d9a(&DAT_1017138e0,local_e4 + 1);
              local_110 = CONCAT44(uVar15,(undefined4)local_110);
              if (local_d8 != local_c8) {
                puStack_150 = (undefined *)0x100a75fe9;
                _free(local_d8);
              }
              puStack_150 = (undefined *)0x100a75fff;
              FUN_100ab16ee(local_e4 + 1,"musket_left_hand_z_dif");
              puStack_150 = (undefined *)0x100a7600e;
              uVar15 = FUN_100933d9a(&DAT_1017138e0,local_e4 + 1);
              local_108 = CONCAT44(local_108._4_4_,uVar15);
              if (local_d8 != local_c8) {
                puStack_150 = (undefined *)0x100a7602e;
                _free(local_d8);
              }
              iVar6 = *(int *)(lVar8 + 0xa00 + uVar12 * 4);
            }
            local_148 = lVar10;
            *(undefined4 *)(*(long *)(lVar8 + 0x8b8 + (long)iVar6 * 8) + 0x108) = 0xffff;
            lVar10 = *(long *)(lVar8 + 0x8b8 + (long)*(int *)(lVar8 + 0xa00 + uVar12 * 4) * 8);
            iVar6 = *(int *)(lVar10 + 0xc0);
            if (0 < (long)iVar6) {
              lVar9 = 0;
              do {
                lVar7 = *(long *)(lVar10 + 0x48 + lVar9 * 0x18);
                lVar13 = *(long *)(lVar10 + 0x50 + lVar9 * 0x18) - lVar7;
                if (lVar13 != 0) {
                  uVar11 = 0;
                  do {
                    lVar3 = *(long *)(lVar7 + uVar11 * 8);
                    if (*(int *)(lVar3 + 0x2c4) != 0) {
                      *(undefined4 *)(lVar3 + 0x2c4) = 0;
                      *(undefined1 *)(lVar3 + 0x3c9) = 0;
                    }
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < (ulong)(lVar13 >> 3));
                }
                lVar9 = lVar9 + 1;
              } while (lVar9 != iVar6);
            }
            local_e4[1] = 0;
            puStack_150 = (undefined *)0x100a760e2;
            FUN_100a3b0ba(lVar10,local_e4 + 1);
            uVar4 = *(undefined8 *)(*(long *)(lVar8 + 0xa38) + 0x338);
            uVar5 = *(undefined8 *)(lVar8 + 0x8b8 + (long)*(int *)(lVar8 + 0xa00 + uVar12 * 4) * 8);
            puStack_150 = (undefined *)0x100a7610b;
            FUN_100932062(uVar4,uVar5);
            puStack_150 = (undefined *)0x100a76127;
            FUN_100a194dc(uVar4,local_e4,uVar5,&local_140);
            iVar6 = *(int *)(lVar8 + 0xa00 + uVar12 * 4);
            lVar10 = local_148;
          }
          lVar9 = *(long *)(lVar8 + 0x8d8 + (long)iVar6 * 8);
          lVar7 = local_100;
          if (lVar9 != 0) {
            *(undefined4 *)(lVar9 + 0x108) = 0xffff;
            uVar4 = *(undefined8 *)(*(long *)(lVar8 + 0xa38) + 0x338);
            uVar5 = *(undefined8 *)(lVar8 + 0x8d8 + (long)*(int *)(lVar8 + 0xa00 + uVar12 * 4) * 8);
            puStack_150 = (undefined *)0x100a76183;
            FUN_100932062(uVar4,uVar5);
            lVar7 = local_100;
            puStack_150 = (undefined *)0x100a761a6;
            FUN_100a194dc(uVar4,local_e4,uVar5,&local_140);
            iVar6 = *(int *)(lVar8 + 0xa00 + uVar12 * 4);
          }
          uVar11 = *(ulong *)(lVar10 + 0xcb8 + lVar7);
          if (((uVar11 & 0x7f0000000) != 0) && ((uVar11 & 0x800000000) == 0)) {
            acStack_f4[iVar6] = '\x01';
          }
          lVar10 = *(long *)(local_f0 + 0x8f8 + (long)iVar6 * 8);
          if (lVar10 != 0) {
            if ((uVar11 & 0x800000000) == 0) {
              *(undefined4 *)(lVar10 + 0x108) = 0;
            }
            else {
              local_e4[1] = 0x41200000;
              puStack_150 = (undefined *)0x100a76214;
              FUN_100a3b0ba(lVar10,local_e4 + 1);
            }
          }
        }
      }
      lVar10 = local_f0;
      bVar14 = uVar12 == 0;
      uVar12 = uVar12 + 1;
    } while (bVar14);
    lVar9 = 0x138;
    do {
      lVar7 = DAT_1028261e8;
      lVar8 = (long)*(int *)(lVar10 + -4 + lVar9 * 8);
      if ((-1 < lVar8) &&
         (lVar8 = lVar8 * 0xd28, (*(ulong *)(DAT_1028261e8 + 0xcb8 + lVar8) & 0x7f0000000) != 0)) {
        puStack_150 = (undefined *)0x100a7628f;
        FUN_100a33ec0(DAT_1028261e8 + lVar8,local_e4 + 1,&local_140,local_e4);
        if (((local_48[local_e4[0]] == '\0') && (acStack_229[lVar9] == '\0')) &&
           ((*(char *)(lVar7 + 0xcb0 + lVar8) != '\a' || (*(short *)(lVar10 + lVar9 * 8) != 0)))) {
          local_48[local_e4[0]] = '\x01';
          lVar7 = *(long *)(lVar10 + -0xb0 + lVar9 * 8);
          if (lVar7 == 0) {
            lVar7 = *(long *)(lVar10 + -0xf0 + lVar9 * 8);
            if (lVar7 != 0) {
              *(undefined4 *)(lVar7 + 0x108) = 0xffff;
              uVar4 = *(undefined8 *)(*(long *)(lVar10 + 0xa38) + 0x338);
              puStack_150 = (undefined *)0x100a76319;
              FUN_100932062(uVar4,lVar7);
              puStack_150 = (undefined *)0x100a7632e;
              FUN_100a194dc(uVar4,&local_140,lVar7,local_e4 + 1);
            }
            lVar7 = *(long *)(lVar10 + -0xd0 + lVar9 * 8);
            if (lVar7 != 0) {
              *(undefined4 *)(lVar7 + 0x108) = 0xffff;
              uVar4 = *(undefined8 *)(*(long *)(lVar10 + 0xa38) + 0x338);
              puStack_150 = (undefined *)0x100a7635f;
              FUN_100932062(uVar4,lVar7);
              puStack_150 = (undefined *)0x100a76374;
              FUN_100a194dc(uVar4,&local_140,lVar7,local_e4 + 1);
            }
          }
          else {
            *(undefined4 *)(lVar7 + 0x108) = 0xffff;
          }
        }
      }
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0x134);
    if ((*(int *)(lVar10 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) &&
       (*(int *)(DAT_1018450c0 + 0x14174) != 0)) {
      uVar12 = 0;
      do {
        lVar9 = (long)*(int *)(lVar10 + 0x9a4 + uVar12 * 8);
        if ((-1 < lVar9) &&
           (lVar9 = lVar9 * 0xd28, (*(ulong *)(DAT_1028261e8 + 0xcb8 + lVar9) & 0x7f0000000) != 0))
        {
          puStack_150 = (undefined *)0x100a7640e;
          FUN_100a33ec0(DAT_1028261e8 + lVar9,local_e4 + 1,&local_140,local_e4);
          if ((int)local_140 - 7U < 3) {
            if ((uVar12 != *(uint *)(lVar10 + 0xa00)) &&
               ((uVar12 != *(uint *)(lVar10 + 0xa04) || (*(int *)(lVar10 + 0xa10) != 0)))) {
              lVar9 = *(long *)(lVar10 + 0x8b8 + uVar12 * 8);
              if (lVar9 != 0) {
                puVar1 = (uint *)(lVar9 + 0x108);
                *puVar1 = *puVar1 & 0x2000;
              }
              lVar9 = *(long *)(lVar10 + 0x8d8 + uVar12 * 8);
              if (lVar9 != 0) {
                puVar1 = (uint *)(lVar9 + 0x108);
                *puVar1 = *puVar1 & 0x2000;
              }
            }
            lVar9 = *(long *)(lVar10 + 0x8f8 + uVar12 * 8);
            if (lVar9 != 0) {
              puVar1 = (uint *)(lVar9 + 0x108);
              *puVar1 = *puVar1 & 0x2000;
            }
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != 4);
    }
    puStack_150 = (undefined *)0x100a76498;
    FUN_100a7708c(lVar10);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    puStack_150 = &UNK_100a764bf;
    ___stack_chk_fail();
  }
  return;
}

