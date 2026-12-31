// FUN_100a858ee  macOS 0x100a858ee

void FUN_100a858ee(long *param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  void *pvVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_1[4] != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("allocate_new_chunk","/Users/admin/Develop/MBExp/Program/src/../../rgl/rglPool.h",
                  0x1b,"free_items == 0");
  }
  uVar7 = (ulong)(int)param_1[3];
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar7;
  uVar6 = 0xffffffffffffffff;
  if (SUB168(auVar2 * ZEXT816(0x10),8) == 0) {
    uVar6 = SUB168(auVar2 * ZEXT816(0x10),0);
  }
  pvVar4 = operator_new__(uVar6);
  plVar5 = operator_new(0x18);
  plVar5[2] = (long)pvVar4;
  plVar5[1] = (long)param_1;
  lVar1 = *param_1;
  *plVar5 = lVar1;
  *(long **)(lVar1 + 8) = plVar5;
  param_1[2] = param_1[2] + 1;
  *param_1 = (long)plVar5;
  if (1 < (long)uVar7) {
    uVar6 = uVar7 - 1 & 0xffffffff;
    puVar3 = pvVar4;
    do {
      *puVar3 = puVar3 + 2;
      uVar6 = uVar6 - 1;
      puVar3 = puVar3 + 2;
    } while (uVar6 != 0);
  }
  *(undefined8 *)((long)pvVar4 + (uVar7 - 1) * 0x10) = 0;
  param_1[4] = (long)pvVar4;
  return;
}

