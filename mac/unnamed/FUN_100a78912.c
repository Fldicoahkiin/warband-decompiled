// FUN_100a78912  macOS 0x100a78912

void FUN_100a78912(long param_1,long param_2,long param_3)

{
  float fVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  
  lVar3 = *(long *)PTR____stack_chk_guard_100c10798;
  if (1 < param_3) {
    lVar7 = (param_3 + -2) - (param_3 + -2 >> 0x3f) >> 1;
    fVar1 = *(float *)(param_2 + -4);
    if (fVar1 < *(float *)(param_1 + 0xc + lVar7 * 0x10)) {
      puVar8 = (undefined8 *)(param_2 + -0x10);
      uVar2 = *(undefined4 *)(param_2 + -8);
      uVar4 = *puVar8;
      do {
        lVar6 = lVar7;
        lVar7 = lVar6 * 0x10;
        uVar5 = *(undefined8 *)(param_1 + lVar7);
        puVar8[1] = *(undefined8 *)(param_1 + 8 + lVar7);
        *puVar8 = uVar5;
        puVar8 = (undefined8 *)(param_1 + lVar7);
        if (lVar6 == 0) {
          lVar6 = 0;
          break;
        }
        lVar7 = (lVar6 + -1) - (lVar6 + -1 >> 0x3f) >> 1;
      } while (fVar1 < *(float *)(param_1 + 0xc + lVar7 * 0x10));
      *(undefined4 *)(puVar8 + 1) = uVar2;
      *puVar8 = uVar4;
      *(float *)(param_1 + 0xc + lVar6 * 0x10) = fVar1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

