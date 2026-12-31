// Multiplayer_client_window::apply_filter()  macOS 0x100951214

void FUN_100951214(long param_1)

{
  long *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  undefined1 local_600 [8];
  undefined1 *local_5f8;
  undefined1 local_5e8 [128];
  undefined1 local_568 [8];
  undefined1 *local_560;
  undefined1 local_550 [1000];
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab1754(local_d0,&DAT_103839528);
  cVar4 = FUN_1008efea5(local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (cVar4 != '\0') {
    FUN_100ab1754(local_168,&DAT_103839528);
    FUN_1008eff30(local_568,local_168);
    FUN_100ab1816(&DAT_103839528,local_568);
    if (local_560 != local_550) {
      _free(local_560);
    }
    if (local_160 != local_150) {
      _free(local_160);
    }
    DAT_1038396f0 = 1;
  }
  lVar7 = *(long *)(param_1 + 0x1b0);
  if ((int)((ulong)(*(long *)(lVar7 + 0x1778) - *(long *)(lVar7 + 6000)) >> 3) < 1) {
    iVar10 = 0;
    iVar11 = 0;
  }
  else {
    lVar9 = 0;
    iVar11 = 0;
    iVar10 = 0;
    do {
      lVar7 = *(long *)(*(long *)(lVar7 + 6000) + lVar9 * 8);
      iVar5 = (**(code **)(**(long **)(param_1 + 800) + 0x90))();
      if (iVar5 == 0) goto LAB_1009514d2;
      iVar5 = (**(code **)(**(long **)(param_1 + 0x330) + 0x90))();
      if ((iVar5 == 0) ||
         (lVar8 = *(long *)(lVar7 + 0x3b0), *(int *)(*(long *)(lVar8 + 0x58) + 0x314) != 0)) {
        iVar5 = (**(code **)(**(long **)(param_1 + 0x340) + 0x90))();
        if (iVar5 != 0) {
          lVar8 = *(long *)(lVar7 + 0x3b0);
          if (*(int *)(*(long *)(lVar8 + 0x10) + 0x314) == DAT_1012c2694) {
            FUN_100ab1754(local_568,*(long *)(lVar8 + 0x40) + 0x318);
            cVar4 = FUN_100ab18fe(local_568,&DAT_103839528);
            if (local_560 != local_550) {
              _free(local_560);
            }
            if (cVar4 != '\0') goto LAB_1009513eb;
            lVar8 = *(long *)(lVar7 + 0x3b0);
          }
          goto LAB_1009514e3;
        }
LAB_1009513eb:
        iVar5 = (**(code **)(**(long **)(param_1 + 0x338) + 0x90))();
        if ((iVar5 != 0) &&
           (lVar8 = *(long *)(lVar7 + 0x3b0), *(char *)(*(long *)(lVar8 + 0x70) + 0x314) != '\0'))
        goto LAB_1009514e3;
        iVar5 = (**(code **)(**(long **)(param_1 + 0x360) + 0x90))();
        uVar3 = DAT_1018450c0;
        if (0 < iVar5) {
          iVar5 = (**(code **)(**(long **)(param_1 + 0x360) + 0x90))();
          FUN_1008eb6ae(uVar3,0x2e,iVar5 + -1,0);
          lVar8 = *(long *)(lVar7 + 0x3b0);
          if (DAT_10145d738 != *(int *)(*(long *)(lVar8 + 0x20) + 0x314)) goto LAB_1009514e3;
        }
        iVar5 = (**(code **)(**(long **)(param_1 + 0x358) + 0x90))();
        if (0 < iVar5) {
          iVar6 = (**(code **)(**(long **)(param_1 + 0x358) + 0x90))();
          iVar5 = 200;
          if (iVar6 - 1U < 3) {
            iVar5 = *(int *)(&DAT_100b4f050 + (long)(int)(iVar6 - 1U) * 4);
          }
          lVar8 = *(long *)(lVar7 + 0x3b0);
          if (iVar5 < *(int *)(*(long *)(lVar8 + 0x60) + 0x314)) goto LAB_1009514e3;
        }
LAB_1009514d2:
        *(undefined1 *)(lVar7 + 0x3d1) = 1;
      }
      else {
LAB_1009514e3:
        *(undefined1 *)(lVar7 + 0x3d1) = 0;
        iVar10 = iVar10 + 1;
        iVar11 = iVar11 + *(int *)(*(long *)(lVar8 + 0x58) + 0x314);
      }
      lVar9 = lVar9 + 1;
      lVar7 = *(long *)(param_1 + 0x1b0);
    } while (lVar9 < (int)((ulong)(*(long *)(lVar7 + 0x1778) - *(long *)(lVar7 + 6000)) >> 3));
  }
  FUN_100ab16ee(local_600,"ui_filter_info");
  lVar9 = FUN_100919c3a(&DAT_1014652a0,local_600);
  lVar7 = lVar9 + 8;
  if (*(long *)(lVar9 + 8) != 0) {
    lVar7 = *(long *)(lVar9 + 8);
  }
  FUN_1008ee48e(local_568,0x400,lVar7,iVar10,iVar11);
  if (local_5f8 != local_5e8) {
    _free(local_5f8);
  }
  plVar1 = *(long **)(param_1 + 0x318);
  pcVar2 = *(code **)(*plVar1 + 0x198);
  FUN_100ab16ee(local_600,local_568);
  (*pcVar2)(plVar1,local_600);
  if (local_5f8 != local_5e8) {
    _free(local_5f8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

