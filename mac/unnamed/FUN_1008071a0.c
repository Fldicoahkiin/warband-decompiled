// FUN_1008071a0  macOS 0x1008071a0

void FUN_1008071a0(long param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  undefined8 local_58 [4];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar7 = 0x10;
  do {
    lVar8 = lVar7 * 0x10;
    uVar13 = *(uint *)(param_1 + 0x20 + lVar8);
    if ((uVar13 != 0) && (0 < (int)uVar13)) {
      piVar1 = (int *)(param_1 + 0x20 + lVar8);
      uVar3 = *(undefined4 *)(param_1 + 0x128 + lVar7 * 4);
      puVar2 = (undefined8 *)(param_1 + 0x18 + lVar8);
      do {
        uVar10 = uVar13;
        if (4 < (int)uVar13) {
          uVar10 = 4;
        }
        if (0 < (int)uVar10) {
          puVar12 = (undefined8 *)*puVar2;
          uVar5 = ~uVar13;
          if ((int)uVar5 < -5) {
            uVar5 = 0xfffffffb;
          }
          uVar5 = ~uVar5;
          puVar9 = local_58;
          do {
            puVar11 = (undefined8 *)0x0;
            puVar4 = (undefined8 *)0x0;
            if (puVar12 != (undefined8 *)0x0) {
              *piVar1 = *piVar1 + -1;
              puVar4 = (undefined8 *)*puVar12;
              *puVar2 = puVar4;
              puVar11 = puVar12;
            }
            puVar12 = puVar4;
            *puVar9 = puVar11;
            puVar9 = puVar9 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        uVar13 = uVar13 - uVar10;
        (**(code **)(**(long **)(param_1 + 8) + 0x40))
                  (*(long **)(param_1 + 8),local_58,uVar10,uVar3);
      } while (0 < (int)uVar13);
    }
    iVar6 = (int)lVar7;
    lVar7 = lVar7 + -1;
  } while (0 < iVar6);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

