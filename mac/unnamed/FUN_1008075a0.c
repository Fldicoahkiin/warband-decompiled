// FUN_1008075a0  macOS 0x1008075a0

void FUN_1008075a0(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 local_58 [4];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *param_1 = &PTR_FUN_100dbc1d0;
  lVar5 = 0x10;
  do {
    uVar10 = *(uint *)(param_1 + lVar5 * 2 + 4);
    if ((uVar10 != 0) && (0 < (int)uVar10)) {
      uVar1 = *(undefined4 *)((long)param_1 + lVar5 * 4 + 0x128);
      do {
        uVar7 = uVar10;
        if (4 < (int)uVar10) {
          uVar7 = 4;
        }
        if (0 < (int)uVar7) {
          puVar9 = (undefined8 *)param_1[lVar5 * 2 + 3];
          uVar3 = ~uVar10;
          if ((int)uVar3 < -5) {
            uVar3 = 0xfffffffb;
          }
          uVar3 = ~uVar3;
          puVar6 = local_58;
          do {
            puVar8 = (undefined8 *)0x0;
            puVar2 = (undefined8 *)0x0;
            if (puVar9 != (undefined8 *)0x0) {
              *(int *)(param_1 + lVar5 * 2 + 4) = *(int *)(param_1 + lVar5 * 2 + 4) + -1;
              puVar2 = (undefined8 *)*puVar9;
              param_1[lVar5 * 2 + 3] = puVar2;
              puVar8 = puVar9;
            }
            puVar9 = puVar2;
            *puVar6 = puVar8;
            puVar6 = puVar6 + 1;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
        uVar10 = uVar10 - uVar7;
        (**(code **)(*(long *)param_1[1] + 0x40))((long *)param_1[1],local_58,uVar7,uVar1);
      } while (0 < (int)uVar10);
    }
    iVar4 = (int)lVar5;
    lVar5 = lVar5 + -1;
  } while (0 < iVar4);
  FUN_1007f4cd0(param_1);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

