// FUN_1008d8a54  macOS 0x1008d8a54

void FUN_1008d8a54(long *param_1,long *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong uVar3;
  void *pvVar4;
  ulong *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  
  *(int *)(param_1 + 2) = (int)param_2[2];
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete__((void *)param_1[1]);
    param_1[1] = 0;
  }
  lVar7 = *param_1;
  if (lVar7 != 0) {
    if (*(long *)(lVar7 + -8) != 0) {
      lVar6 = *(long *)(lVar7 + -8) * 0x30;
      do {
        pvVar4 = *(void **)(lVar7 + -0x18 + lVar6);
        if (pvVar4 != (void *)0x0) {
          *(void **)(lVar7 + -0x10 + lVar6) = pvVar4;
          operator_delete(pvVar4);
        }
        pvVar4 = *(void **)(lVar7 + -0x30 + lVar6);
        if (pvVar4 != (void *)0x0) {
          *(void **)(lVar7 + -0x28 + lVar6) = pvVar4;
          operator_delete(pvVar4);
        }
        lVar6 = lVar6 + -0x30;
      } while (lVar6 != 0);
    }
    operator_delete__((void *)(lVar7 + -8));
    *param_1 = 0;
  }
  if ((int)param_2[2] == 0) {
    return;
  }
  iVar10 = (int)param_1[2];
  uVar11 = (ulong)iVar10;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar11;
  uVar3 = SUB168(auVar1 * ZEXT816(0x30),0);
  uVar9 = uVar3 + 8;
  if (0xfffffffffffffff7 < uVar3) {
    uVar9 = 0xffffffffffffffff;
  }
  if (SCARRY1(SUB168(auVar1 * ZEXT816(0x30),8) != 0,'\x7f')) {
    uVar9 = 0xffffffffffffffff;
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar11;
  uVar8 = 0xffffffffffffffff;
  if (SUB168(auVar2 * ZEXT816(4),8) == 0) {
    uVar8 = SUB168(auVar2 * ZEXT816(4),0);
  }
  pvVar4 = operator_new__(uVar8);
  param_1[1] = (long)pvVar4;
  puVar5 = operator_new__(uVar9);
  *puVar5 = uVar11;
  puVar5 = puVar5 + 1;
  if (uVar11 == 0) {
    *param_1 = (long)puVar5;
    iVar10 = 0;
  }
  else {
    ___bzero(puVar5,((uVar3 - 0x30) / 0x30) * 0x30 + 0x30);
    *param_1 = (long)puVar5;
    if (0 < iVar10) {
      FUN_1008d8c16(puVar5,*param_2);
      iVar10 = (int)param_1[2];
      if (1 < iVar10) {
        lVar6 = 1;
        lVar7 = 0x30;
        do {
          FUN_1008d8c16(*param_1 + lVar7,*param_2 + lVar7);
          lVar6 = lVar6 + 1;
          iVar10 = (int)param_1[2];
          lVar7 = lVar7 + 0x30;
        } while (lVar6 < iVar10);
      }
      pvVar4 = (void *)param_1[1];
    }
  }
  _memcpy(pvVar4,(void *)param_2[1],(long)iVar10 << 2);
  return;
}

