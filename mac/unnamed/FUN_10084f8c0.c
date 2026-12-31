// FUN_10084f8c0  macOS 0x10084f8c0

void FUN_10084f8c0(long param_1,char *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar8 = 0;
    iVar9 = 1;
    do {
      iVar7 = _strcmp((char *)(*(ulong *)(*(long *)(param_1 + 0x20) + lVar8) & 0xfffffffffffffffe),
                      param_2);
      if (iVar7 == 0) {
        lVar4 = *(long *)(param_1 + 0x20);
        FUN_100816c10(lVar4 + 8 + lVar8);
        FUN_100816c10(lVar4 + lVar8);
        iVar3 = *(int *)(param_1 + 0x28);
        iVar7 = iVar3 + -1;
        *(int *)(param_1 + 0x28) = iVar7;
        if (iVar3 == iVar9) {
          return;
        }
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x20) + (long)iVar7 * 0x10);
        uVar6 = puVar1[1];
        puVar2 = (undefined8 *)(*(long *)(param_1 + 0x20) + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar6;
        return;
      }
      lVar8 = lVar8 + 0x10;
      bVar5 = iVar9 < *(int *)(param_1 + 0x28);
      iVar9 = iVar9 + 1;
    } while (bVar5);
  }
  return;
}

