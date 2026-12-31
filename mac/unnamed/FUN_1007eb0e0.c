// FUN_1007eb0e0  macOS 0x1007eb0e0

void FUN_1007eb0e0(long param_1,long *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long local_88;
  long *local_80;
  undefined1 local_78;
  long local_70;
  long *local_68;
  undefined1 local_60;
  undefined *local_58;
  undefined4 local_50;
  long local_38;
  
  plVar11 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_50 = 0xffff0001;
  local_58 = PTR_vtable_100c10368 + 0x10;
  if (*param_2 != 0) {
    iVar8 = *(int *)(param_1 + 0x1a8) + 1;
    lVar9 = (long)*(int *)(param_1 + 0x1a8) << 4;
    do {
      iVar8 = iVar8 + -1;
      if (iVar8 < 1) {
        local_78 = 0;
        uVar7 = (ulong)*(int *)(param_1 + 0xd0);
        local_88 = param_1;
        local_80 = param_2;
        if (0 < (long)uVar7) {
          lVar9 = uVar7 * 8;
          do {
            lVar9 = lVar9 + -8;
            plVar4 = *(long **)(*(long *)(param_1 + 200) + lVar9);
            if (plVar4 != (long *)0x0) {
              (**(code **)(*plVar4 + 8))(plVar4,&local_88);
            }
            uVar6 = (int)uVar7 - 1;
            uVar7 = (ulong)uVar6;
          } while (0 < (int)uVar6);
        }
        goto LAB_1007eb264;
      }
      lVar10 = *(long *)(param_1 + 0x1a0);
      puVar2 = (undefined8 *)(lVar10 + -8 + lVar9);
      lVar9 = lVar9 + -0x10;
    } while ((long *)*puVar2 != param_2);
    local_60 = 1;
    uVar7 = (ulong)*(int *)(param_1 + 0xd0);
    local_70 = param_1;
    local_68 = param_2;
    if (0 < (long)uVar7) {
      lVar10 = uVar7 * 8;
      do {
        lVar10 = lVar10 + -8;
        plVar11 = *(long **)(*(long *)(param_1 + 200) + lVar10);
        if (plVar11 != (long *)0x0) {
          (**(code **)(*plVar11 + 8))(plVar11,&local_70);
        }
        uVar6 = (int)uVar7 - 1;
        uVar7 = (ulong)uVar6;
      } while (0 < (int)uVar6);
      lVar10 = *(long *)(param_1 + 0x1a0);
    }
    plVar11 = (long *)PTR____stack_chk_guard_100c10798;
    plVar4 = *(long **)(lVar10 + lVar9);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x48))(plVar4,&local_58);
    }
    iVar3 = *(int *)(param_1 + 0x1a8);
    iVar1 = iVar3 + -1;
    *(int *)(param_1 + 0x1a8) = iVar1;
    if (iVar3 != iVar8) {
      lVar10 = *(long *)(param_1 + 0x1a0);
      lVar5 = (long)iVar1 * 0x10;
      *(undefined8 *)(lVar10 + lVar9) = *(undefined8 *)(lVar10 + lVar5);
      *(undefined8 *)(lVar10 + 8 + lVar9) = *(undefined8 *)(lVar10 + 8 + lVar5);
    }
    *(undefined1 *)(param_1 + 0x1b0) = 1;
  }
LAB_1007eb264:
  if (*plVar11 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

