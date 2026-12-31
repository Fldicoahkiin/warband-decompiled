// FUN_1008072c0  macOS 0x1008072c0

void FUN_1008072c0(long param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  long *plVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  undefined8 local_58 [4];
  long local_38;
  
  plVar9 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar3 = *(undefined4 *)(param_1 + 0x128 + (long)param_2 * 4);
  if (*(int *)(param_1 + 0x10) == 0) {
    (**(code **)(**(long **)(param_1 + 8) + 0x18))(*(long **)(param_1 + 8),param_3,uVar3);
  }
  else {
    lVar5 = (long)param_2 * 0x10;
    puVar1 = (undefined8 *)(param_1 + 0x18 + lVar5);
    piVar2 = (int *)(param_1 + 0x20 + lVar5);
    iVar12 = *(int *)(param_1 + 0x20 + lVar5);
    iVar13 = *(int *)(param_1 + 0x10) / 2;
    if (iVar13 < iVar12) {
      do {
        iVar7 = iVar12 - iVar13;
        if (4 < iVar7) {
          iVar7 = 4;
        }
        if (0 < iVar7) {
          puVar6 = (undefined8 *)*puVar1;
          iVar10 = iVar12 - iVar13;
          if (iVar10 < 4) {
            iVar10 = 4;
          }
          iVar10 = ((4 - iVar13) + iVar12) - iVar10;
          puVar11 = local_58;
          do {
            puVar8 = (undefined8 *)0x0;
            puVar4 = (undefined8 *)0x0;
            if (puVar6 != (undefined8 *)0x0) {
              *piVar2 = *piVar2 + -1;
              puVar4 = (undefined8 *)*puVar6;
              *puVar1 = puVar4;
              puVar8 = puVar6;
            }
            puVar6 = puVar4;
            *puVar11 = puVar8;
            puVar11 = puVar11 + 1;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        iVar12 = iVar12 - iVar7;
        (**(code **)(**(long **)(param_1 + 8) + 0x40))(*(long **)(param_1 + 8),local_58,iVar7,uVar3)
        ;
      } while (iVar13 < iVar12);
      iVar12 = *piVar2;
    }
    plVar9 = (long *)PTR____stack_chk_guard_100c10798;
    *piVar2 = iVar12 + 1;
    *param_3 = *puVar1;
    *puVar1 = param_3;
  }
  if (*plVar9 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

