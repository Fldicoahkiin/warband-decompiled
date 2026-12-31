// FUN_1007339d0  macOS 0x1007339d0

void FUN_1007339d0(long param_1,ulong param_2,long *param_3)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined2 *puVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  
  lVar16 = *(long *)(param_1 + 0x20);
  *(undefined4 *)(param_3 + 1) = 0;
  uVar18 = (ulong)*(ushort *)(lVar16 + (param_2 & 0xffff) * 4);
  lVar2 = *(long *)(param_1 + 0x10);
  uVar1 = *(ushort *)(lVar16 + 2 + (param_2 & 0xffff) * 4);
  uVar13 = (ulong)uVar1;
  uVar8 = *(uint *)((long)param_3 + 0xc) & 0x3fffffff;
  lVar16 = 0;
  uVar12 = (uint)uVar1;
  if (uVar8 < uVar1) {
    uVar8 = uVar8 * 2;
    uVar9 = (ulong)uVar8;
    if (uVar8 < uVar1 || uVar8 == uVar12) {
      uVar9 = uVar13;
    }
    FUN_1007fb270(&DAT_103b87f60,param_3,uVar9,2);
    lVar16 = (long)(int)param_3[1];
  }
  if (uVar1 != 0) {
    lVar3 = *param_3;
    lVar10 = (ulong)(uVar1 - 1) + 1;
    lVar17 = lVar10 - (uVar13 & 7);
    lVar14 = 0;
    if (lVar17 != 0) {
      puVar15 = (undefined8 *)(lVar2 + uVar18 * 2);
      puVar7 = (undefined8 *)(lVar3 + lVar16 * 2);
      if (((undefined8 *)(lVar2 + (uVar18 + (uVar1 - 1)) * 2) < puVar7) ||
         (lVar14 = 0, (undefined8 *)(lVar3 + ((ulong)(uVar1 - 1) + lVar16) * 2) < puVar15)) {
        lVar14 = ((ulong)(uVar1 - 1) + 1) - (uVar13 & 7);
        do {
          uVar4 = puVar15[1];
          *puVar7 = *puVar15;
          puVar7[1] = uVar4;
          puVar7 = puVar7 + 2;
          puVar15 = puVar15 + 2;
          lVar14 = lVar14 + -8;
        } while (lVar14 != 0);
        lVar14 = lVar17;
      }
    }
    if (lVar10 != lVar14) {
      puVar5 = (undefined2 *)(lVar2 + (uVar18 + lVar14) * 2);
      iVar6 = uVar12 - (int)lVar14;
      puVar11 = (undefined2 *)(lVar3 + (lVar16 + lVar14) * 2);
      do {
        *puVar11 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar11 = puVar11 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  *(uint *)(param_3 + 1) = uVar12;
  return;
}

