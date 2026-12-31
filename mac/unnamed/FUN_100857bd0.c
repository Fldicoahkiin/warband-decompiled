// FUN_100857bd0  macOS 0x100857bd0

void FUN_100857bd0(undefined8 param_1,int param_2,int param_3,ulong param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  
  if (param_2 == 8) {
    FUN_100809f80(param_1,param_4,8,param_3);
    return;
  }
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar11 = param_3 * 4 + 0x7fU & 0xffffff80;
  if ((int)uVar11 <= *(int *)((long)pvVar3 + 0x10)) {
    uVar4 = *(ulong *)((long)pvVar3 + 0x18);
    uVar8 = uVar4 + (long)(int)uVar11;
    if (uVar8 <= *(ulong *)((long)pvVar3 + 0x20)) {
      *(ulong *)((long)pvVar3 + 0x18) = uVar8;
      goto LAB_100857c53;
    }
  }
  uVar4 = FUN_1008137f0(pvVar3,uVar11);
LAB_100857c53:
  if (0 < param_3) {
    uVar10 = (ulong)(param_3 - 1);
    uVar6 = uVar10 + 1 & 0x1fffffffc;
    uVar8 = 0;
    if ((uVar6 != 0) &&
       ((param_4 + uVar10 * 8 < uVar4 || (uVar8 = 0, uVar4 + uVar10 * 4 < param_4)))) {
      uVar8 = 0;
      do {
        puVar5 = (undefined4 *)(param_4 + uVar8 * 8);
        puVar7 = (undefined4 *)(param_4 + 0x10 + uVar8 * 8);
        uVar1 = *puVar7;
        uVar2 = puVar7[2];
        *(ulong *)(uVar4 + uVar8 * 4) = CONCAT44(puVar5[2],*puVar5);
        *(ulong *)(uVar4 + 8 + uVar8 * 4) = CONCAT44(uVar2,uVar1);
        uVar8 = uVar8 + 4;
      } while (uVar6 != uVar8);
      uVar8 = uVar6;
    }
    if (uVar10 + 1 != uVar8) {
      puVar5 = (undefined4 *)(param_4 + uVar8 * 8);
      puVar7 = (undefined4 *)(uVar4 + uVar8 * 4);
      iVar9 = param_3 - (int)uVar8;
      do {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 2;
        puVar7 = puVar7 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  FUN_100809f80(param_1,uVar4,param_2,param_3);
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar3 + 0x10) < (int)uVar11) ||
      ((long)(int)uVar11 + uVar4 != *(long *)((long)pvVar3 + 0x18))) ||
     (*(ulong *)((long)pvVar3 + 0x28) == uVar4)) {
    FUN_100813ba0(pvVar3,uVar4,uVar11);
    return;
  }
  *(ulong *)((long)pvVar3 + 0x18) = uVar4;
  return;
}

