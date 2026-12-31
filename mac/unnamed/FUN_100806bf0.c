// FUN_100806bf0  macOS 0x100806bf0

undefined8 * FUN_100806bf0(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  undefined8 *local_58;
  long local_50 [4];
  
  puVar5 = PTR____stack_chk_guard_100c10798;
  local_50[3] = *(long *)PTR____stack_chk_guard_100c10798;
  iVar6 = (int)param_2;
  if (iVar6 < 0x2001) {
    if (iVar6 < 0x281) {
      iVar6 = (int)*(char *)(param_1 + 0x16c + (long)(iVar6 + 0xf >> 4));
    }
    else {
      iVar6 = *(int *)(param_1 + 0x198 + (long)(iVar6 + -1 >> 10) * 4);
    }
    lVar7 = (long)iVar6;
    lVar9 = lVar7 * 0x10;
    puVar1 = (undefined8 *)(param_1 + 0x18 + lVar9);
    puVar8 = *(undefined8 **)(param_1 + 0x18 + lVar9);
    if (puVar8 != (undefined8 *)0x0) {
      piVar2 = (int *)(param_1 + 0x20 + lVar9);
      *piVar2 = *piVar2 + -1;
      *puVar1 = *puVar8;
      local_58 = puVar8;
      goto LAB_100806cfb;
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    if (uVar3 != 0) {
      uVar11 = 4;
      if ((int)uVar3 < 5) {
        uVar11 = uVar3;
      }
      (**(code **)(**(long **)(param_1 + 8) + 0x38))
                (*(long **)(param_1 + 8),&local_58,uVar11,
                 *(undefined4 *)(param_1 + 0x128 + lVar7 * 4));
      if (1 < (int)uVar11) {
        piVar2 = (int *)(param_1 + 0x20 + lVar9);
        uVar11 = 0xfffffffb;
        if (-6 < (int)~uVar3) {
          uVar11 = ~uVar3;
        }
        iVar6 = -2 - uVar11;
        plVar10 = local_50;
        puVar8 = (undefined8 *)*puVar1;
        do {
          puVar4 = (undefined8 *)*plVar10;
          *piVar2 = *piVar2 + 1;
          *puVar4 = puVar8;
          *puVar1 = puVar4;
          plVar10 = plVar10 + 1;
          iVar6 = iVar6 + -1;
          puVar8 = puVar4;
        } while (iVar6 != 0);
      }
      goto LAB_100806cfb;
    }
    plVar10 = *(long **)(param_1 + 8);
    lVar9 = *plVar10;
    param_2 = (ulong)*(uint *)(param_1 + 0x128 + lVar7 * 4);
  }
  else {
    plVar10 = *(long **)(param_1 + 8);
    lVar9 = *plVar10;
  }
  local_58 = (undefined8 *)(**(code **)(lVar9 + 0x10))(plVar10,param_2);
LAB_100806cfb:
  if (*(long *)puVar5 != local_50[3]) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_58;
}

