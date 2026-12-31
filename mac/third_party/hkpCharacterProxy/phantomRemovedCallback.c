// hkpCharacterProxy::phantomRemovedCallback(hkpPhantom*)  macOS 0x1008215b0

void FUN_1008215b0(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  
  FUN_1007e0b30(param_2,param_1 + 0x18);
  iVar6 = *(int *)(param_1 + 0x28);
  lVar5 = (long)iVar6;
  if (0 < lVar5) {
    lVar7 = lVar5 * 0x40 + -8;
    do {
      iVar6 = iVar6 + -1;
      lVar3 = *(long *)(param_1 + 0x20);
      lVar11 = *(long *)(lVar3 + -8 + lVar7);
      lVar10 = 0;
      if (*(char *)(lVar11 + 0x28) == '\x02') {
        lVar10 = *(char *)(lVar11 + 0x20) + lVar11;
      }
      lVar5 = lVar5 + -1;
      iVar9 = iVar6;
      if (lVar10 == param_2) {
        iVar8 = *(int *)(param_1 + 0x28) + -1;
        *(int *)(param_1 + 0x28) = iVar8;
        iVar9 = (int)lVar5;
        if (iVar6 != iVar8) {
          lVar11 = (long)iVar8 * 0x40;
          uVar4 = ((undefined8 *)(lVar3 + lVar11))[1];
          puVar1 = (undefined8 *)(lVar3 + -0x38 + lVar7);
          *puVar1 = *(undefined8 *)(lVar3 + lVar11);
          puVar1[1] = uVar4;
          puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar11);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar3 + -0x28 + lVar7);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          *(undefined8 *)(lVar3 + -0x18 + lVar7) = *(undefined8 *)(lVar3 + 0x20 + lVar11);
          *(undefined8 *)(lVar3 + -0x10 + lVar7) = *(undefined8 *)(lVar3 + 0x28 + lVar11);
          *(undefined8 *)(lVar3 + -8 + lVar7) = *(undefined8 *)(lVar3 + 0x30 + lVar11);
          *(undefined8 *)(lVar3 + lVar7) = *(undefined8 *)(lVar3 + 0x38 + lVar11);
        }
      }
      lVar7 = lVar7 + -0x40;
    } while (0 < iVar9);
  }
  iVar6 = *(int *)(param_1 + 0x48);
  iVar9 = -1;
  if (0 < iVar6) {
    lVar5 = 0;
    do {
      if (*(long *)(*(long *)(param_1 + 0x40) + lVar5 * 8) == param_2) {
        iVar9 = (int)lVar5;
        break;
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < iVar6);
  }
  iVar6 = iVar6 + -1;
  *(int *)(param_1 + 0x48) = iVar6;
  if (iVar6 != iVar9) {
    *(undefined8 *)(*(long *)(param_1 + 0x40) + (long)iVar9 * 8) =
         *(undefined8 *)(*(long *)(param_1 + 0x40) + (long)iVar6 * 8);
  }
  return;
}

