// FUN_10090b8a4  macOS 0x10090b8a4

long * FUN_10090b8a4(long param_1)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  int iVar3;
  long *plVar4;
  void *pvVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined **ppuVar14;
  long lVar15;
  ulong local_38;
  
  plVar4 = operator_new(0x60);
  plVar4[1] = 0x8ffffffff;
  plVar4[2] = 0x5f5e100ffffffff;
  plVar4[3] = -0x5f5e0fffa0a1f00;
  *(undefined4 *)(plVar4 + 4) = 0xfa0a1f00;
  plVar4[8] = 0;
  *(undefined4 *)(plVar4 + 9) = 0;
  *(undefined4 *)(plVar4 + 7) = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  ppuVar14 = &PTR_FUN_100dd6ba0;
  *plVar4 = (long)&PTR_FUN_100dd6ba0;
  plVar4[10] = 0;
  local_38 = (ulong)(*(long *)(param_1 + 0x88) - *(long *)(param_1 + 0x80)) >> 5;
  iVar3 = (int)local_38;
  *(int *)(plVar4 + 0xb) = iVar3;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (long)iVar3;
  uVar11 = 0xffffffffffffffff;
  if (SUB168(auVar2 * ZEXT816(8),8) == 0) {
    uVar11 = SUB168(auVar2 * ZEXT816(8),0);
  }
  pvVar5 = operator_new__(uVar11);
  plVar4[10] = (long)pvVar5;
  if (0 < iVar3) {
    lVar13 = 0x10;
    lVar15 = 0;
    while( true ) {
      puVar6 = operator_new(0x128);
      *(undefined4 *)(puVar6 + 1) = 0xffffffff;
      *(undefined4 *)((long)puVar6 + 0xc) = 8;
      *(undefined4 *)(puVar6 + 2) = 0xffffffff;
      *(undefined4 *)((long)puVar6 + 0x14) = 100000000;
      puVar6[3] = 0xfa0a1f0005f5e100;
      *(undefined4 *)(puVar6 + 4) = 0xfa0a1f00;
      puVar6[8] = 0;
      *(undefined4 *)(puVar6 + 9) = 0;
      *(undefined4 *)(puVar6 + 7) = 0;
      puVar6[6] = 0;
      puVar6[5] = 0;
      *puVar6 = &PTR_FUN_1012c2580;
      puVar6[0x24] = 0xffffffff00000000;
      *(undefined8 **)((long)pvVar5 + lVar15 * 8) = puVar6;
      lVar7 = *(long *)(param_1 + 0x80);
      lVar12 = lVar15 * 0x20;
      lVar9 = plVar4[10];
      lVar8 = *(long *)(lVar9 + lVar15 * 8);
      *(undefined4 *)(lVar8 + 8) = *(undefined4 *)(lVar7 + 0x1c + lVar12);
      *(undefined4 *)(lVar8 + 0xc) = *(undefined4 *)(lVar7 + 4 + lVar12);
      *(long **)(lVar8 + 0x28) = plVar4;
      iVar3 = *(int *)(lVar7 + 8 + lVar12);
      lVar9 = *(long *)(lVar9 + lVar15 * 8);
      *(int *)(lVar9 + 0x120) = iVar3;
      if (0 < iVar3) {
        lVar7 = (long)*(int *)(lVar7 + 0xc + lVar12) * 0x10;
        uVar1 = *(undefined8 *)(*(long *)(param_1 + 0x50) + lVar7);
        *(undefined8 *)(lVar9 + 0x98) = *(undefined8 *)(*(long *)(param_1 + 0x50) + 8 + lVar7);
        *(undefined8 *)(lVar9 + 0x90) = uVar1;
        lVar7 = *(long *)(param_1 + 0x80);
        if (1 < *(int *)(lVar7 + 8 + lVar12)) {
          lVar8 = 0xa0;
          lVar9 = 0;
          do {
            lVar10 = *(long *)(plVar4[10] + lVar15 * 8);
            lVar7 = (long)*(int *)(lVar7 + lVar13 + lVar9 * 4) * 0x10;
            uVar1 = *(undefined8 *)(*(long *)(param_1 + 0x50) + lVar7);
            *(undefined8 *)(lVar10 + 8 + lVar8) =
                 *(undefined8 *)(*(long *)(param_1 + 0x50) + 8 + lVar7);
            *(undefined8 *)(lVar10 + lVar8) = uVar1;
            lVar7 = *(long *)(param_1 + 0x80);
            lVar10 = lVar9 + 2;
            lVar8 = lVar8 + 0x10;
            lVar9 = lVar9 + 1;
          } while (lVar10 < *(int *)(lVar7 + 8 + lVar12));
        }
        local_38 = (ulong)*(uint *)(plVar4 + 0xb);
      }
      lVar15 = lVar15 + 1;
      if ((int)local_38 <= lVar15) break;
      pvVar5 = (void *)plVar4[10];
      lVar13 = lVar13 + 0x20;
    }
    ppuVar14 = (undefined **)*plVar4;
  }
  (*(code *)ppuVar14[9])(plVar4);
  (**(code **)(*plVar4 + 0x50))(plVar4,param_1 + 0x10);
  *(undefined4 *)((long)plVar4 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return plVar4;
}

