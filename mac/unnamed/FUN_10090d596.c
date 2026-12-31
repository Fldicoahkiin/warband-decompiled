// FUN_10090d596  macOS 0x10090d596

void FUN_10090d596(long *param_1)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  if (param_1[4] != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("allocate_new_chunk","/Users/admin/Develop/MBExp/rgl/rglPool.h",0x1b,
                  "free_items == 0");
  }
  uVar6 = (ulong)(int)param_1[3];
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar6;
  uVar8 = 0xffffffffffffffff;
  if (SUB168(auVar1 * ZEXT816(0x20),8) == 0) {
    uVar8 = SUB168(auVar1 * ZEXT816(0x20),0);
  }
  puVar2 = operator_new__(uVar8);
  if (uVar6 == 0) {
    iVar5 = 0;
  }
  else {
    lVar7 = uVar6 << 5;
    puVar4 = puVar2;
    do {
      *(undefined4 *)(puVar4 + 3) = 0;
      *(undefined8 *)((long)puVar4 + 0xd) = 0;
      puVar4[1] = 0;
      *puVar4 = 0;
      puVar4 = puVar4 + 4;
      lVar7 = lVar7 + -0x20;
    } while (lVar7 != 0);
    iVar5 = (int)param_1[3];
  }
  plVar3 = operator_new(0x18);
  plVar3[2] = (long)puVar2;
  plVar3[1] = (long)param_1;
  lVar7 = *param_1;
  *plVar3 = lVar7;
  *(long **)(lVar7 + 8) = plVar3;
  *param_1 = (long)plVar3;
  param_1[2] = param_1[2] + 1;
  if (1 < iVar5) {
    lVar7 = 0;
    puVar4 = puVar2;
    do {
      lVar7 = lVar7 + 1;
      *puVar4 = puVar4 + 4;
      puVar4 = puVar4 + 4;
    } while (lVar7 < iVar5 + -1);
  }
  puVar2[(long)(iVar5 + -1) * 4] = 0;
  param_1[4] = (long)puVar2;
  return;
}

