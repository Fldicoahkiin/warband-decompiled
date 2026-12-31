// FUN_10098439c  macOS 0x10098439c

void FUN_10098439c(long param_1)

{
  int iVar1;
  long *plVar2;
  char cVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  bool bVar10;
  undefined1 local_298 [264];
  undefined **local_190;
  undefined4 local_188;
  undefined1 *local_180;
  undefined8 local_178;
  undefined1 local_170 [128];
  undefined4 local_f0;
  undefined1 local_ec;
  undefined4 local_e8;
  undefined1 local_e4;
  undefined4 local_e0 [2];
  undefined1 *local_d8;
  undefined8 local_d0;
  undefined1 local_c8 [136];
  undefined2 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((DAT_101464ca8 != 0) && (DAT_1018450c8 != 0)) {
    FUN_10093e782();
  }
  if (DAT_10383f008 != 0) {
    FUN_100930c5a((float)DAT_10383f008,*(undefined8 *)(*(long *)(param_1 + 0x650) + 0x820));
    (**(code **)(**(long **)(*(long *)(param_1 + 0x650) + 0x820) + 0xc0))();
  }
  if (*(int *)(param_1 + 0x65c) < 0) {
    (**(code **)(**(long **)(param_1 + 0x590) + 0x1b8))();
    lVar7 = 0x130;
    do {
      plVar2 = *(long **)(param_1 + -0x660 + lVar7 * 8);
      if (plVar2 != (long *)0x0) {
        cVar3 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
        if (cVar3 != '\0') {
          *(undefined4 *)(param_1 + 0x65c) = *(undefined4 *)(param_1 + lVar7 * 4);
        }
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x164);
    cVar3 = (**(code **)(**(long **)(param_1 + 0x178) + 0xb8))(*(long **)(param_1 + 0x178),0x10000);
    if (cVar3 != '\0') {
      FUN_100984bac();
      *(undefined1 *)(param_1 + 0x658) = 1;
      FUN_100984866(param_1);
    }
    cVar3 = (**(code **)(**(long **)(param_1 + 0x170) + 0xb8))(*(long **)(param_1 + 0x170),0x10000);
    if (cVar3 != '\0') {
      puVar6 = &DAT_10184554c;
      lVar7 = 0;
      do {
        lVar8 = 0;
        do {
          puVar6[lVar8 + -0x68] = puVar6[lVar8];
          lVar8 = lVar8 + 1;
        } while (lVar8 != 2);
        lVar7 = lVar7 + 1;
        puVar6 = puVar6 + 2;
      } while (lVar7 != 0x34);
      *(undefined1 *)(param_1 + 0x658) = 0;
      FUN_100984866(param_1);
    }
    cVar3 = (**(code **)(**(long **)(param_1 + 0x168) + 0xb8))(*(long **)(param_1 + 0x168),0x10000);
    if (cVar3 != '\0') {
      *(undefined1 *)(param_1 + 0x659) = 1;
      if (*(char *)(param_1 + 0x658) != '\0') {
        local_180 = local_170;
        local_178 = 0x80;
        local_170[0] = 0;
        local_188 = 0;
        local_d8 = local_c8;
        local_d0 = 0x80;
        local_c8[0] = 0;
        local_e0[0] = 0;
        local_ec = 0;
        local_e8 = 0;
        local_40 = 1;
        local_f0 = 0;
        local_e4 = 1;
        local_190 = &PTR_FUN_1012c2b40;
        FUN_1008ee48e(local_298,0x104,"controls.dat");
        FUN_100ab494a(local_298);
        FUN_100931604(&local_190,local_298);
        iVar9 = local_d0._4_4_ + 4;
        FUN_100ab15ea(local_e0,iVar9);
        *(undefined4 *)(local_d8 + local_d0._4_4_) = 0x34;
        local_d0 = CONCAT44(iVar9,(undefined4)local_d0);
        local_d8[iVar9] = 0;
        puVar6 = &DAT_1018453ac;
        lVar7 = 0;
        do {
          lVar8 = 0;
          do {
            iVar9 = local_d0._4_4_ + 4;
            FUN_100ab15ea(local_e0,iVar9);
            *(undefined4 *)(local_d8 + local_d0._4_4_) = puVar6[lVar8];
            local_d0 = CONCAT44(iVar9,(undefined4)local_d0);
            local_d8[iVar9] = 0;
            bVar10 = lVar8 == 0;
            lVar8 = 1;
          } while (bVar10);
          lVar7 = lVar7 + 1;
          puVar6 = puVar6 + 2;
        } while (lVar7 != 0x34);
        FUN_100931666(&local_190);
        local_190 = &PTR_FUN_1012c2740;
        if (local_d8 != local_c8) {
          _free(local_d8);
        }
        if (local_180 != local_170) {
          _free(local_180);
        }
      }
      FUN_1009249b0(&DAT_101846b18,*(undefined4 *)(param_1 + 0x1c));
    }
    if ((*(char *)(param_1 + 0x659) == '\0') &&
       (plVar2 = *(long **)(param_1 + 0x158), plVar2 != (long *)0x0)) {
      cVar3 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
      if (cVar3 != '\0') {
        *(undefined4 *)((&DAT_101846b18)[*(int *)(*(long *)(param_1 + 0x158) + 0x3f4)] + 0x1c) =
             *(undefined4 *)((&DAT_101846b18)[*(int *)(*(long *)(param_1 + 0x158) + 0x3f0)] + 0x1c);
        if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
          FUN_1009249b0();
          return;
        }
        goto LAB_10098480e;
      }
    }
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x590) + 0x1c0))();
    uVar4 = 0xffffffff;
    uVar5 = 0;
    do {
      if (((&DAT_1014a42d8)[uVar5] != 0) && ((&DAT_1014a46d8)[uVar5] == 0)) {
        uVar4 = uVar5 & 0xffffffff;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x100);
    iVar9 = (int)uVar4;
    if (-1 < iVar9) {
      if ((iVar9 != 0xf8) && (iVar9 != 1)) {
        iVar1 = *(int *)(param_1 + 0x65c);
        puVar6 = &DAT_1018453ac;
        lVar7 = 0;
        do {
          lVar8 = 0;
          do {
            if (puVar6[lVar8] == iVar9) {
              puVar6[lVar8] = 0xffffffff;
            }
            lVar8 = lVar8 + 1;
          } while (lVar8 != 2);
          lVar7 = lVar7 + 1;
          puVar6 = puVar6 + 2;
        } while (lVar7 != 0x34);
        (&DAT_1018453ac)[(long)iVar1 * 2] = iVar9;
        *(undefined1 *)(param_1 + 0x658) = 1;
      }
      FUN_100984866(param_1);
      *(undefined4 *)(param_1 + 0x65c) = 0xffffffff;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
    return;
  }
LAB_10098480e:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

