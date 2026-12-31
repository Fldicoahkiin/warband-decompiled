// Menu_window::setup_menu()  macOS 0x10096ec92

void FUN_10096ec92(long param_1)

{
  int *piVar1;
  undefined8 uVar2;
  long *plVar3;
  code *pcVar4;
  long *plVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 local_171;
  uint local_170 [2];
  undefined1 *local_168;
  undefined1 local_158 [128];
  float local_d8;
  float local_d4;
  undefined1 *local_d0;
  undefined1 local_c0 [136];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab16ee(&local_d8,"game_menu_width");
  fVar12 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d8);
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  lVar11 = DAT_101846cb8;
  lVar10 = (long)*(int *)(DAT_1018450c0 + 0x14464) * 0x288;
  lVar9 = DAT_101846cb8 + lVar10;
  lVar8 = FUN_1009094bc(&DAT_1014652a0,DAT_101846cb8 + 0x98 + lVar10);
  if (lVar8 != 0) {
    lVar9 = lVar8;
  }
  local_170[0] = local_170[0] & 0xffffff00;
  FUN_100ab40ac(&local_d8,lVar9);
  FUN_100ab1816(DAT_1018450c0 + 0x780,&local_d8);
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  uVar2 = *(undefined8 *)(param_1 + 0x270);
  FUN_100ab21e6(&local_d8,DAT_1018450c0 + 0x780);
  FUN_10096f1dc(uVar2,&local_d8);
  fVar12 = (float)(~-(uint)(fVar12 == 0.0) & (uint)fVar12 | -(uint)(fVar12 == 0.0) & 0x3f266666);
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  lVar9 = 0;
  do {
    (**(code **)(**(long **)(param_1 + 0x1a0 + lVar9 * 8) + 0x1b8))();
    (**(code **)(**(long **)(param_1 + 0x1a0 + lVar9 * 8) + 0x1d0))();
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x10);
  if (0 < *(int *)(lVar11 + 0x278 + lVar10)) {
    piVar1 = (int *)(lVar11 + 0x278 + lVar10);
    lVar11 = 0;
    lVar9 = 0;
    do {
      iVar7 = *(int *)(param_1 + 0x220);
      if (0xf < iVar7) goto LAB_10096f033;
      *(undefined1 *)(DAT_1018450c0 + 0x164e0) = 0;
      DAT_101464d44 = 0;
      if (DAT_101464d38 != (undefined1 *)0x0) {
        *DAT_101464d38 = 0;
      }
      local_170[0] = 0;
      cVar6 = FUN_100ae83da(*(long *)(piVar1 + 2) + 0x1c8 + lVar11,8,0,local_170,&local_d8);
      if (cVar6 != '\0') {
        plVar3 = *(long **)(param_1 + 0x1a0 + (long)*(int *)(param_1 + 0x220) * 8);
        pcVar4 = *(code **)(*plVar3 + 0x198);
        lVar8 = *(long *)(piVar1 + 2);
        lVar10 = FUN_1009094bc(&DAT_1014652a0,lVar8 + 0x130 + lVar11);
        lVar8 = lVar8 + lVar11;
        if (lVar10 != 0) {
          lVar8 = lVar10;
        }
        local_171 = 0;
        FUN_100ab40ac(local_170,lVar8,&local_171);
        FUN_100ab21e6(&local_d8,local_170);
        (*pcVar4)(plVar3,&local_d8);
        if (local_d0 != local_c0) {
          _free(local_d0);
        }
        if (local_168 != local_158) {
          _free(local_168);
        }
        if ((*(byte *)(piVar1 + -0x52) & 0x10) == 0) {
          (**(code **)(**(long **)(param_1 + 0x1a0 + (long)*(int *)(param_1 + 0x220) * 8) + 0x1c0))
                    ();
        }
        if (*(char *)(DAT_1018450c0 + 0x164e0) != '\0') {
          (**(code **)(**(long **)(param_1 + 0x1a0 + (long)*(int *)(param_1 + 0x220) * 8) + 0x1c8))
                    ();
        }
        if (DAT_101464d44 != 0) {
          plVar3 = *(long **)(param_1 + 0x1a0 + (long)*(int *)(param_1 + 0x220) * 8);
          (**(code **)(*plVar3 + 0x10))(plVar3,&DAT_101464d30);
        }
        *(int *)(param_1 + 0x224 + (long)*(int *)(param_1 + 0x220) * 4) = (int)lVar9;
        *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x220) + 1;
      }
      lVar9 = lVar9 + 1;
      lVar11 = lVar11 + 0x318;
    } while (lVar9 < *piVar1);
  }
  iVar7 = *(int *)(param_1 + 0x220);
  if (0 < iVar7) {
LAB_10096f033:
    fVar13 = (float)iVar7 * 0.04;
    if (fVar13 <= 0.24) {
      fVar13 = 0.24;
    }
    lVar9 = 0;
    do {
      plVar3 = *(long **)(param_1 + 0x1a0 + lVar9 * 8);
      fVar14 = *(float *)((long)plVar3 + 0x1b4) * -0.5 + fVar12 * 0.5;
      lVar9 = lVar9 + 1;
      fVar15 = (float)(int)lVar9 * -0.04 + fVar13;
      *(float *)((long)plVar3 + 0x1ac) = fVar14;
      *(float *)(plVar3 + 0x36) = fVar15;
      plVar5 = (long *)plVar3[0x5d];
      if (plVar5 == (long *)0x0) {
        *(float *)((long)plVar3 + 0x1a4) = fVar14;
        *(float *)(plVar3 + 0x35) = fVar15;
      }
      else {
        (**(code **)(*plVar5 + 0xe0))(plVar5,plVar3);
      }
      (**(code **)(*plVar3 + 0xe8))(plVar3);
      iVar7 = *(int *)(param_1 + 0x220);
    } while (lVar9 < iVar7);
  }
  local_d8 = fVar12 + 0.1;
  local_d4 = (float)iVar7 * 0.04;
  if (local_d4 <= 0.24) {
    local_d4 = 0.24;
  }
  (**(code **)(**(long **)(*(long *)(param_1 + 0x278) + 0x830) + 0xf0))();
  FUN_10093563c(*(undefined8 *)(param_1 + 0x278));
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

