// Mission::equip_agent_entity_weapons(rglStrategic_entity*, int, int, rglMeta_mesh**, unsigned int&, Item const*, int)  macOS 0x100a35ad4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a35ad4(long param_1,int param_2,int param_3,long param_4,long param_5,int param_6)

{
  int *piVar1;
  void *pvVar2;
  char cVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong *puVar6;
  undefined1 uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  bool bVar15;
  int local_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined1 local_11c [4];
  long local_118;
  long local_110;
  long local_108;
  undefined1 local_fc [4];
  long local_f8;
  long local_f0;
  long local_e8;
  undefined8 local_e0;
  long local_d8;
  ulong local_d0;
  uint *local_c8;
  undefined8 local_c0;
  uint local_b8 [2];
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_118 = param_5;
  local_d8 = param_1;
  if (param_2 == 0) {
    local_110 = (long)param_3;
    local_108 = (long)param_6;
    uVar14 = 0;
    local_e8 = param_4;
    do {
      local_e0 = *(undefined8 *)(local_118 + uVar14 * 8);
      iVar12 = (int)local_e0;
      iVar13 = (int)uVar14;
      if (iVar12 < 0) {
        local_160 = iVar13 + 9;
        FUN_100ab16ee(&local_d0,"---");
        FUN_100a33386(&local_160,&local_d0,local_d8,param_4);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        local_160 = iVar13 + 0xd;
        FUN_100ab16ee(&local_d0,"---");
        FUN_100a33386(&local_160,&local_d0,local_d8,param_4);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        local_160 = iVar13 + 0x11;
        FUN_100ab16ee(&local_d0,"---");
        FUN_100a33386(&local_160,&local_d0,local_d8);
LAB_100a35fb2:
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
      }
      else {
        local_f0 = DAT_1028261e8;
        lVar10 = *(long *)(param_4 + 0x48 + uVar14 * 8);
        if (lVar10 == 0) {
LAB_100a35c71:
          local_f8 = (long)iVar12 * 0xd28;
          puVar6 = (ulong *)(local_f0 + 0xcb0 + local_f8);
          uVar9 = *puVar6;
          if (((uint)uVar9 & 0xff) - 2 < 3) {
LAB_100a35cb9:
            uVar7 = local_e0._7_1_;
            if ((long)(int)local_e0 < 0) {
              uVar7 = 0;
            }
            uVar4 = FUN_1008dae88((long)(int)local_e0 * 0xd28 + DAT_1028261e8,uVar7);
            uVar4 = FUN_1008dc33c(uVar4,0);
            lVar10 = local_e8;
            *(undefined8 *)(local_e8 + 0x48 + uVar14 * 8) = uVar4;
            local_d0 = CONCAT44(local_d0._4_4_,0x13);
            FUN_100932426(*(undefined8 *)(local_d8 + 0x338),&local_d0,uVar4);
            lVar10 = *(long *)(lVar10 + 0x48 + uVar14 * 8);
            *(undefined4 *)(lVar10 + 0x108) = 0;
            lVar11 = DAT_1018450c0;
            if (0 < *(int *)(local_f0 + 0xd10 + local_f8)) {
              piVar1 = (int *)(local_f0 + 0xd10 + local_f8);
              *(int *)(DAT_1018450c0 + 0x197d0) = (int)local_108;
              *(int *)(lVar11 + 0x197d4) = (int)local_110;
              *(int *)(lVar11 + 0x197e8) = iVar13;
              *(long *)(lVar11 + 0x197d8) = lVar10;
              *(undefined8 *)(lVar11 + 0x197e0) = 0;
              _DAT_10145d638 = local_108;
              _DAT_10145d640 = local_110;
              lVar10 = 0;
              lVar11 = 0;
              do {
                FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar10,0xffffffce);
                lVar11 = lVar11 + 1;
                lVar10 = lVar10 + 0xc0;
              } while (lVar11 < *piVar1);
            }
          }
          else if ((byte)uVar9 < 0x12) {
            if ((0x30780UL >> (uVar9 & 0x3f) & 1) != 0) goto LAB_100a35cb9;
            if ((0x60UL >> (uVar9 & 0x3f) & 1) != 0) {
              uVar7 = local_e0._7_1_;
              if ((long)(int)local_e0 < 0) {
                uVar7 = 0;
              }
              uVar4 = FUN_1008dae88((long)(int)local_e0 * 0xd28 + DAT_1028261e8,uVar7);
              uVar4 = FUN_1008dc33c(uVar4,0);
              lVar10 = local_e8;
              *(undefined8 *)(local_e8 + 0x48 + uVar14 * 8) = uVar4;
              if ((char)*puVar6 == '\x06') {
                local_c0 = 0x3f80000000000000;
                local_b8[0] = 0;
                local_a0 = 0xbc23d70a;
                local_98 = 0xbcf5c28f;
                local_d0 = 0xb33bbd2e;
                local_c8 = (uint *)0x3f800000;
                local_b0 = 0x80000000bf800000;
                local_a8 = 0xb33bbd2e;
                FUN_100932270(uVar4,&local_d0);
                uVar4 = *(undefined8 *)(lVar10 + 0x48 + uVar14 * 8);
              }
              local_d0 = CONCAT44(local_d0._4_4_,0x13);
              FUN_100932426(*(undefined8 *)(local_d8 + 0x338),&local_d0,uVar4);
              *(undefined4 *)(*(long *)(lVar10 + 0x48 + uVar14 * 8) + 0x108) = 0;
            }
          }
          param_4 = local_e8;
          if ((((*(ulong *)(local_f0 + 0xcb8 + local_f8) & 0x7f0000000) != 0) &&
              ((char)*puVar6 != '\a')) && ((char)*puVar6 != '\t')) {
            if (((long)(int)local_e0 < 0) || (DAT_1028261f0 <= (int)local_e0)) {
              FUN_100ab16ee(&local_d0,"");
            }
            else {
              local_c0 = 0x80;
              local_b8[0] = local_b8[0] & 0xffffff00;
              local_d0 = local_d0 & 0xffffffff00000000;
              lVar10 = (long)(int)local_e0 * 0xd28;
              uVar9 = (ulong)*(int *)(DAT_1028261e8 + 0x22c + lVar10);
              local_c8 = local_b8;
              if (0 < (long)uVar9) {
                puVar6 = (ulong *)(DAT_1028261e8 + 0x348 + lVar10);
                uVar8 = 0xffffffff;
                uVar5 = 0;
                do {
                  if (*puVar6 >> 0x3c == 3) {
                    if ((int)uVar8 == -1) {
                      uVar8 = uVar5 & 0xffffffff;
                    }
                    if ((*puVar6 & 1L << (local_e0._7_1_ & 0x3f)) != 0) {
                      uVar8 = uVar5 & 0xffffffff;
                    }
                  }
                  uVar5 = uVar5 + 1;
                  puVar6 = puVar6 + 0x14;
                } while (uVar9 != uVar5);
                if ((int)uVar8 != -1) {
                  FUN_100ab1816(&local_d0,(long)(int)uVar8 * 0xa0 + 0x2b0 + DAT_1028261e8 + lVar10);
                }
              }
            }
            if (1 < local_c0._4_4_) {
              if ((long)(int)local_e0 < 0) {
                uVar4 = 0;
              }
              else {
                uVar4 = 0;
                if ((int)local_e0 < DAT_1028261f0) {
                  uVar4 = FUN_1008dd46a((long)(int)local_e0 * 0xd28 + DAT_1028261e8,&DAT_100b4f6b0,
                                        local_e0._7_1_);
                }
              }
              lVar10 = FUN_1008dc33c(uVar4,0);
              FUN_100a33ec0(local_f0 + local_f8,&local_160,local_fc,local_11c);
              *(undefined8 *)(lVar10 + 0x100) = local_128;
              *(undefined8 *)(lVar10 + 0xf8) = local_130;
              *(undefined8 *)(lVar10 + 0xf0) = local_138;
              *(undefined8 *)(lVar10 + 0xe8) = local_140;
              *(undefined8 *)(lVar10 + 0xe0) = local_148;
              *(undefined8 *)(lVar10 + 0xd8) = local_150;
              *(undefined8 *)(lVar10 + 0xd0) = local_158;
              *(ulong *)(lVar10 + 200) = CONCAT44(uStack_15c,local_160);
              *(long *)(param_4 + 0x88 + uVar14 * 8) = lVar10;
              FUN_100932426(*(undefined8 *)(local_d8 + 0x338),local_fc,lVar10);
            }
            goto LAB_100a35fb2;
          }
        }
        else {
          FUN_1008dc508(&local_d0,&local_e0);
          cVar3 = FUN_100ab18fe(lVar10 + 0x110,&local_d0);
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
          param_4 = local_e8;
          if (cVar3 == '\0') {
            pvVar2 = *(void **)(local_e8 + 0x48 + uVar14 * 8);
            if (pvVar2 != (void *)0x0) {
              FUN_100932062(*(undefined8 *)(local_d8 + 0x338),pvVar2);
              FUN_10090b22e(pvVar2);
              operator_delete(pvVar2);
            }
            pvVar2 = *(void **)(local_e8 + 0x68 + uVar14 * 8);
            if (pvVar2 != (void *)0x0) {
              FUN_100932062(*(undefined8 *)(local_d8 + 0x338),pvVar2);
              FUN_10090b22e(pvVar2);
              operator_delete(pvVar2);
            }
            pvVar2 = *(void **)(local_e8 + 0x88 + uVar14 * 8);
            if (pvVar2 != (void *)0x0) {
              FUN_100932062(*(undefined8 *)(local_d8 + 0x338),pvVar2);
              FUN_10090b22e(pvVar2);
              operator_delete(pvVar2);
            }
            *(undefined8 *)(local_e8 + 0x48 + uVar14 * 8) = 0;
            *(undefined8 *)(local_e8 + 0x68 + uVar14 * 8) = 0;
            *(undefined8 *)(local_e8 + 0x88 + uVar14 * 8) = 0;
            goto LAB_100a35c71;
          }
        }
      }
      bVar15 = uVar14 < 3;
      uVar14 = uVar14 + 1;
    } while (bVar15);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

