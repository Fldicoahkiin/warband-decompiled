// FUN_10097c414  macOS 0x10097c414

void FUN_10097c414(long *param_1,int *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_10097d912();
  uVar8 = (ulong)*param_2;
  *(int *)(param_1 + 3) = *param_2;
  iVar6 = param_2[1];
  *(int *)((long)param_1 + 0x1c) = iVar6;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar8 + 1;
  uVar3 = SUB168(auVar1 * ZEXT816(8),0);
  if (SUB168(auVar1 * ZEXT816(8),8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  pvVar4 = operator_new__(uVar3);
  *param_1 = (long)pvVar4;
  if (-1 < (long)uVar8) {
    lVar9 = 0;
    while( true ) {
      iVar6 = iVar6 + 1;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = (long)iVar6;
      uVar3 = SUB168(auVar2 * ZEXT816(0x10),0);
      if (SUB168(auVar2 * ZEXT816(0x10),8) != 0) {
        uVar3 = 0xffffffffffffffff;
      }
      pvVar4 = operator_new__(uVar3);
      if (iVar6 != 0) {
        lVar7 = (long)iVar6 << 4;
        puVar5 = (undefined4 *)((long)pvVar4 + 0xc);
        do {
          *(undefined8 *)(puVar5 + -2) = 0xffffffff00000000;
          *puVar5 = 0xffffffff;
          puVar5 = puVar5 + 4;
          lVar7 = lVar7 + -0x10;
        } while (lVar7 != 0);
        uVar8 = (ulong)*(uint *)(param_1 + 3);
      }
      *(void **)(*param_1 + lVar9 * 8) = pvVar4;
      if ((int)uVar8 <= lVar9) break;
      lVar9 = lVar9 + 1;
      iVar6 = *(int *)((long)param_1 + 0x1c);
    }
  }
  return;
}

