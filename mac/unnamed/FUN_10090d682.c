// FUN_10090d682  macOS 0x10090d682

void FUN_10090d682(long *param_1)

{
  undefined1 auVar1 [16];
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (param_1[4] != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("allocate_new_chunk","/Users/admin/Develop/MBExp/rgl/rglPool.h",0x1b,
                  "free_items == 0");
  }
  uVar8 = (ulong)(int)param_1[3];
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar8;
  uVar9 = 0xffffffffffffffff;
  if (SUB168(auVar1 * ZEXT816(0xa8),8) == 0) {
    uVar9 = SUB168(auVar1 * ZEXT816(0xa8),0);
  }
  pvVar3 = operator_new__(uVar9);
  if (uVar8 == 0) {
    iVar7 = 0;
  }
  else {
    lVar4 = uVar8 * 0xa8;
    puVar6 = (undefined8 *)((long)pvVar3 + 0x78);
    do {
      puVar6[-0xb] = 0;
      puVar6[-9] = 0;
      *(undefined4 *)(puVar6 + -10) = 0;
      *(undefined4 *)(puVar6 + 4) = 1;
      *(undefined1 *)((long)puVar6 + 0x24) = 0;
      *(undefined4 *)(puVar6 + 5) = 0;
      puVar6[-0xc] = 0;
      puVar6[-0xd] = 0;
      puVar6[-0xe] = 0;
      puVar6[-0xf] = 0;
      *(undefined4 *)(puVar6 + -1) = 0;
      puVar6[-2] = 0;
      puVar6[-3] = 0;
      puVar6[-4] = 0;
      puVar6[-5] = 0;
      *(undefined1 *)((long)puVar6 + 0x2c) = 1;
      *(undefined4 *)(puVar6 + -6) = 0;
      puVar6[-7] = 0;
      puVar6[-8] = 0;
      *(undefined4 *)((long)puVar6 + -0x2c) = 0x3f800000;
      puVar6[3] = 0;
      puVar6[2] = 0;
      puVar6[1] = 0;
      *puVar6 = 0;
      puVar6 = puVar6 + 0x15;
      lVar4 = lVar4 + -0xa8;
    } while (lVar4 != 0);
    iVar7 = (int)param_1[3];
  }
  plVar5 = operator_new(0x18);
  plVar5[2] = (long)pvVar3;
  plVar5[1] = (long)param_1;
  lVar4 = *param_1;
  *plVar5 = lVar4;
  *(long **)(lVar4 + 8) = plVar5;
  *param_1 = (long)plVar5;
  param_1[2] = param_1[2] + 1;
  if (1 < iVar7) {
    lVar4 = 0;
    pvVar2 = pvVar3;
    do {
      lVar4 = lVar4 + 1;
      *(void **)((long)pvVar2 + 0x20) = (void *)((long)pvVar2 + 0xa8);
      pvVar2 = (void *)((long)pvVar2 + 0xa8);
    } while (lVar4 < iVar7 + -1);
  }
  *(undefined8 *)((long)pvVar3 + (long)(iVar7 + -1) * 0xa8 + 0x20) = 0;
  param_1[4] = (long)pvVar3;
  return;
}

