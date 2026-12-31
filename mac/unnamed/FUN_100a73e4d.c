// FUN_100a73e4d  macOS 0x100a73e4d

void FUN_100a73e4d(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  float fVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  
  lVar4 = *(long *)PTR____stack_chk_guard_100c10798;
  if (1 < param_3) {
    lVar8 = (param_3 + -2) - (param_3 + -2 >> 0x3f) >> 1;
    fVar2 = *(float *)(param_2 + -0xc);
    if (fVar2 < *(float *)(param_1 + 0xc + lVar8 * 0x18)) {
      uVar3 = *(undefined4 *)(param_2 + -0x10);
      uVar5 = *(undefined8 *)(param_2 + -0x18);
      uVar6 = *(undefined8 *)(param_2 + -8);
      puVar10 = (undefined8 *)(param_2 + -0x18);
      do {
        lVar9 = lVar8;
        puVar1 = (undefined8 *)(param_1 + lVar9 * 0x18);
        puVar10[2] = puVar1[2];
        uVar7 = *puVar1;
        puVar10[1] = puVar1[1];
        *puVar10 = uVar7;
        if (lVar9 == 0) {
          lVar9 = 0;
          break;
        }
        lVar8 = (lVar9 + -1) - (lVar9 + -1 >> 0x3f) >> 1;
        puVar10 = puVar1;
      } while (fVar2 < *(float *)(param_1 + 0xc + lVar8 * 0x18));
      *(undefined4 *)(puVar1 + 1) = uVar3;
      *puVar1 = uVar5;
      *(float *)(param_1 + 0xc + lVar9 * 0x18) = fVar2;
      *(undefined8 *)(param_1 + 0x10 + lVar9 * 0x18) = uVar6;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar4) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

