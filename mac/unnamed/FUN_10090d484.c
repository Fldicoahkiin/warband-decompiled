// FUN_10090d484  macOS 0x10090d484

void FUN_10090d484(long *param_1)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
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
  if (SUB168(auVar1 * ZEXT816(0x58),8) == 0) {
    uVar8 = SUB168(auVar1 * ZEXT816(0x58),0);
  }
  puVar2 = operator_new__(uVar8);
  if (uVar6 == 0) {
    iVar5 = 0;
  }
  else {
    puVar7 = puVar2;
    do {
      *(undefined8 *)((long)puVar7 + 0x25) = 0;
      puVar7[4] = 0;
      puVar7[3] = 0;
      puVar7[2] = 0;
      puVar7[1] = 0;
      *puVar7 = 0;
      puVar7[6] = 0x3f8000003f800000;
      puVar7[10] = 0;
      puVar7[9] = 0;
      puVar7[8] = 0;
      puVar7[7] = 0;
      puVar7 = puVar7 + 0xb;
    } while (puVar7 != puVar2 + uVar6 * 0xb);
    iVar5 = (int)param_1[3];
  }
  plVar3 = operator_new(0x18);
  plVar3[2] = (long)puVar2;
  plVar3[1] = (long)param_1;
  lVar4 = *param_1;
  *plVar3 = lVar4;
  *(long **)(lVar4 + 8) = plVar3;
  *param_1 = (long)plVar3;
  param_1[2] = param_1[2] + 1;
  if (1 < iVar5) {
    lVar4 = 0;
    puVar7 = puVar2;
    do {
      lVar4 = lVar4 + 1;
      *puVar7 = puVar7 + 0xb;
      puVar7 = puVar7 + 0xb;
    } while (lVar4 < iVar5 + -1);
  }
  puVar2[(long)(iVar5 + -1) * 0xb] = 0;
  param_1[4] = (long)puVar2;
  return;
}

