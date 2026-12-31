// FUN_10073b220  macOS 0x10073b220

void FUN_10073b220(long param_1,ulong param_2,uint param_3,int param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long lVar11;
  
  *(char *)(param_1 + 0x28) = (char)param_4;
  if (param_4 == 5) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    uVar7 = *(uint *)(param_1 + 0x24) & 0x3fffffff;
    lVar11 = 0;
    if ((int)uVar7 < (int)param_3) {
      uVar7 = uVar7 * 2;
      if ((int)uVar7 < (int)param_3) {
        uVar7 = param_3;
      }
      FUN_1007fb270(&DAT_103b87f60,(long *)(param_1 + 0x18),uVar7,1);
      lVar11 = (long)*(int *)(param_1 + 0x20);
    }
    if (0 < (int)param_3) {
      lVar2 = *(long *)(param_1 + 0x18);
      uVar5 = (ulong)(param_3 - 1);
      uVar10 = uVar5 + 1 & 0x1fffffff0;
      uVar6 = 0;
      if (uVar10 != 0) {
        if ((param_2 + uVar5 < (ulong)(lVar2 + lVar11)) ||
           (uVar6 = 0, uVar5 + lVar11 + lVar2 < param_2)) {
          uVar6 = 0;
          do {
            uVar3 = ((undefined8 *)(param_2 + uVar6))[1];
            puVar1 = (undefined8 *)(lVar2 + lVar11 + uVar6);
            *puVar1 = *(undefined8 *)(param_2 + uVar6);
            puVar1[1] = uVar3;
            uVar6 = uVar6 + 0x10;
          } while (uVar10 != uVar6);
          uVar6 = uVar10;
        }
      }
      if (uVar5 + 1 != uVar6) {
        iVar8 = param_3 - (int)uVar6;
        puVar4 = (undefined1 *)(lVar2 + lVar11 + uVar6);
        puVar9 = (undefined1 *)(param_2 + uVar6);
        do {
          *puVar4 = *puVar9;
          puVar4 = puVar4 + 1;
          puVar9 = puVar9 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
    *(uint *)(param_1 + 0x20) = param_3;
  }
  else {
    *(ulong *)(param_1 + 0x18) = param_2;
    *(uint *)(param_1 + 0x20) = param_3;
    *(uint *)(param_1 + 0x24) = param_3 | 0x80000000;
  }
  return;
}

