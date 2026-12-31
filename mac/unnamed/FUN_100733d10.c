// FUN_100733d10  macOS 0x100733d10

uint FUN_100733d10(long param_1,ulong param_2,int param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 *puVar9;
  long lVar10;
  undefined2 *puVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  
  uVar4 = *(uint *)(param_1 + 0x28);
  uVar12 = uVar4;
  if (uVar4 == (*(uint *)(param_1 + 0x2c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x20,4);
    uVar12 = *(uint *)(param_1 + 0x28);
  }
  *(uint *)(param_1 + 0x28) = uVar12 + 1;
  lVar5 = *(long *)(param_1 + 0x20);
  *(undefined2 *)(lVar5 + (long)(int)uVar12 * 4) = *(undefined2 *)(param_1 + 0x18);
  *(short *)(lVar5 + 2 + (long)(int)uVar12 * 4) = (short)param_3;
  iVar13 = *(int *)(param_1 + 0x18);
  iVar15 = iVar13 + param_3;
  uVar12 = *(uint *)(param_1 + 0x1c) & 0x3fffffff;
  if ((int)uVar12 < iVar15) {
    iVar13 = uVar12 * 2;
    if (iVar13 < iVar15) {
      iVar13 = iVar15;
    }
    FUN_1007fb270(&DAT_103b87f60,(long *)(param_1 + 0x10),iVar13,2);
    iVar13 = *(int *)(param_1 + 0x18);
  }
  if (0 < param_3) {
    lVar5 = *(long *)(param_1 + 0x10);
    uVar7 = (ulong)(param_3 - 1);
    uVar14 = uVar7 + 1 & 0x1fffffff8;
    lVar10 = (long)iVar13;
    uVar8 = 0;
    if (uVar14 != 0) {
      uVar1 = lVar5 + lVar10 * 2;
      if ((param_2 + uVar7 * 2 < uVar1) || (uVar8 = 0, lVar5 + (uVar7 + lVar10) * 2 < param_2)) {
        uVar8 = 0;
        do {
          puVar2 = (undefined8 *)(param_2 + uVar8 * 2);
          uVar6 = puVar2[1];
          puVar3 = (undefined8 *)(uVar1 + uVar8 * 2);
          *puVar3 = *puVar2;
          puVar3[1] = uVar6;
          uVar8 = uVar8 + 8;
        } while (uVar14 != uVar8);
        uVar8 = uVar14;
      }
    }
    if (uVar7 + 1 != uVar8) {
      param_3 = param_3 - (int)uVar8;
      puVar9 = (undefined2 *)(lVar5 + (lVar10 + uVar8) * 2);
      puVar11 = (undefined2 *)(param_2 + uVar8 * 2);
      do {
        *puVar9 = *puVar11;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  *(int *)(param_1 + 0x18) = iVar15;
  return uVar4;
}

