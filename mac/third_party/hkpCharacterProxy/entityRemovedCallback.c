// hkpCharacterProxy::entityRemovedCallback(hkpEntity*)  macOS 0x1008213e0

void FUN_1008213e0(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  int *piVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  
  FUN_1007c2e30(param_2,param_1 + 0x10);
  iVar7 = *(int *)(param_2 + 0xc0);
  if (0 < iVar7) {
    iVar6 = 0;
    piVar10 = *(int **)(param_2 + 0xb8);
    do {
      if (*piVar10 == 0x1310) {
        plVar9 = (long *)(*(int **)(param_2 + 0xb8) + 2);
        lVar5 = 0;
        iVar6 = 0;
        goto LAB_100821510;
      }
      iVar6 = iVar6 + 1;
      piVar10 = piVar10 + 4;
    } while (iVar6 < iVar7);
  }
  iVar7 = *(int *)(param_1 + 0x28);
  lVar5 = (long)iVar7;
  if (0 < lVar5) {
    lVar8 = lVar5 * 0x40 + -8;
    do {
      iVar7 = iVar7 + -1;
      lVar3 = *(long *)(param_1 + 0x20);
      lVar13 = *(long *)(lVar3 + -8 + lVar8);
      lVar12 = 0;
      if (*(char *)(lVar13 + 0x28) == '\x01') {
        lVar12 = *(char *)(lVar13 + 0x20) + lVar13;
      }
      lVar5 = lVar5 + -1;
      iVar6 = iVar7;
      if (lVar12 == param_2) {
        iVar11 = *(int *)(param_1 + 0x28) + -1;
        *(int *)(param_1 + 0x28) = iVar11;
        iVar6 = (int)lVar5;
        if (iVar7 != iVar11) {
          lVar13 = (long)iVar11 * 0x40;
          uVar4 = ((undefined8 *)(lVar3 + lVar13))[1];
          puVar1 = (undefined8 *)(lVar3 + -0x38 + lVar8);
          *puVar1 = *(undefined8 *)(lVar3 + lVar13);
          puVar1[1] = uVar4;
          puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar13);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar3 + -0x28 + lVar8);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          *(undefined8 *)(lVar3 + -0x18 + lVar8) = *(undefined8 *)(lVar3 + 0x20 + lVar13);
          *(undefined8 *)(lVar3 + -0x10 + lVar8) = *(undefined8 *)(lVar3 + 0x28 + lVar13);
          *(undefined8 *)(lVar3 + -8 + lVar8) = *(undefined8 *)(lVar3 + 0x30 + lVar13);
          *(undefined8 *)(lVar3 + lVar8) = *(undefined8 *)(lVar3 + 0x38 + lVar13);
        }
      }
      lVar8 = lVar8 + -0x40;
    } while (0 < iVar6);
  }
  iVar7 = *(int *)(param_1 + 0x38);
  if (0 < iVar7) {
    lVar5 = *(long *)(param_1 + 0x30);
    lVar8 = 0;
    do {
      if (*(long *)(lVar5 + lVar8 * 8) == param_2) {
        if ((int)lVar8 == -1) {
          return;
        }
        iVar7 = iVar7 + -1;
        *(int *)(param_1 + 0x38) = iVar7;
        if (iVar7 == (int)lVar8) {
          return;
        }
        *(undefined8 *)(lVar5 + lVar8 * 8) = *(undefined8 *)(lVar5 + (long)iVar7 * 8);
        return;
      }
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < iVar7);
  }
  return;
  while( true ) {
    plVar9 = plVar9 + 2;
    iVar6 = iVar6 + 1;
    if (iVar7 <= iVar6) break;
LAB_100821510:
    if ((int)plVar9[-1] == 0x1310) {
      lVar5 = *plVar9;
      break;
    }
  }
  iVar7 = *(int *)(param_1 + 0x58);
  iVar6 = -1;
  if (0 < iVar7) {
    lVar8 = 0;
    do {
      if (*(long *)(*(long *)(param_1 + 0x50) + lVar8 * 8) == lVar5) {
        iVar6 = (int)lVar8;
        break;
      }
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < iVar7);
  }
  iVar7 = iVar7 + -1;
  *(int *)(param_1 + 0x58) = iVar7;
  if (iVar7 == iVar6) {
    return;
  }
  *(undefined8 *)(*(long *)(param_1 + 0x50) + (long)iVar6 * 8) =
       *(undefined8 *)(*(long *)(param_1 + 0x50) + (long)iVar7 * 8);
  return;
}

