// FUN_1007db430  macOS 0x1007db430

void FUN_1007db430(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  
  iVar10 = *(int *)(param_1 + 0x48);
  lVar6 = (long)iVar10;
  if (0 < lVar6) {
    lVar5 = lVar6 * 0x80 + -8;
    do {
      iVar10 = iVar10 + -1;
      lVar6 = lVar6 + -1;
      lVar3 = *(long *)(param_1 + 0x40);
      iVar8 = iVar10;
      if (*(long *)(lVar3 + -0x58 + lVar5) == *(long *)(param_2 + 8)) {
        iVar7 = *(int *)(param_1 + 0x48) + -1;
        *(int *)(param_1 + 0x48) = iVar7;
        iVar8 = (int)lVar6;
        if (iVar10 != iVar7) {
          lVar9 = (long)iVar7 * 0x80;
          uVar4 = ((undefined8 *)(lVar3 + lVar9))[1];
          puVar1 = (undefined8 *)(lVar3 + -0x78 + lVar5);
          *puVar1 = *(undefined8 *)(lVar3 + lVar9);
          puVar1[1] = uVar4;
          puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar9);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar3 + -0x68 + lVar5);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          *(undefined8 *)(lVar3 + -0x58 + lVar5) = *(undefined8 *)(lVar3 + 0x20 + lVar9);
          puVar1 = (undefined8 *)(lVar3 + 0x28 + lVar9);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar3 + -0x50 + lVar5);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          puVar1 = (undefined8 *)(lVar3 + 0x38 + lVar9);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar3 + -0x40 + lVar5);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          puVar1 = (undefined8 *)(lVar3 + 0x48 + lVar9);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar3 + -0x30 + lVar5);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          puVar1 = (undefined8 *)(lVar3 + 0x58 + lVar9);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar3 + -0x20 + lVar5);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          puVar1 = (undefined8 *)(lVar3 + 0x68 + lVar9);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar3 + -0x10 + lVar5);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          *(undefined8 *)(lVar3 + lVar5) = *(undefined8 *)(lVar3 + 0x78 + lVar9);
        }
      }
      lVar5 = lVar5 + -0x80;
    } while (0 < iVar8);
  }
  return;
}

