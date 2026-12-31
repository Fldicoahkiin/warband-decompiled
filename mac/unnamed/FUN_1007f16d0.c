// FUN_1007f16d0  macOS 0x1007f16d0

void FUN_1007f16d0(undefined8 param_1,undefined8 *param_2)

{
  ulong *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  ulong *puVar7;
  long *plVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  
  *param_2 = param_1;
  iVar2 = *(int *)(param_2 + 1);
  if (0 < iVar2) {
    plVar8 = param_2 + 2;
    iVar6 = 0;
    do {
      if (*plVar8 == 0x200) {
        if (-1 < iVar6) goto LAB_1007f1711;
        break;
      }
      iVar6 = iVar6 + 1;
      plVar8 = plVar8 + 3;
    } while (iVar6 < iVar2);
  }
  *(int *)(param_2 + 1) = iVar2 + 1;
  iVar6 = iVar2;
LAB_1007f1711:
  lVar4 = (long)iVar6;
  param_2[lVar4 * 3 + 2] = 0x200;
  param_2[lVar4 * 3 + 3] = 0x80;
  param_2[lVar4 * 3 + 4] = param_1;
  iVar2 = *(int *)(param_2 + 1);
  if (0 < iVar2) {
    plVar8 = param_2 + 2;
    iVar6 = 0;
    do {
      if (*plVar8 == 0x100) {
        if (-1 < iVar6) goto LAB_1007f1761;
        break;
      }
      iVar6 = iVar6 + 1;
      plVar8 = plVar8 + 3;
    } while (iVar6 < iVar2);
  }
  *(int *)(param_2 + 1) = iVar2 + 1;
  iVar6 = iVar2;
LAB_1007f1761:
  lVar4 = (long)iVar6;
  param_2[lVar4 * 3 + 2] = 0x100;
  param_2[lVar4 * 3 + 3] = 0x20;
  param_2[lVar4 * 3 + 4] = param_1;
  iVar2 = *(int *)(param_2 + 1);
  if (0 < iVar2) {
    plVar8 = param_2 + 2;
    iVar6 = 0;
    do {
      if (*plVar8 == 0) {
        if (-1 < iVar6) goto LAB_1007f17ae;
        break;
      }
      iVar6 = iVar6 + 1;
      plVar8 = plVar8 + 3;
    } while (iVar6 < iVar2);
  }
  *(int *)(param_2 + 1) = iVar2 + 1;
  iVar6 = iVar2;
LAB_1007f17ae:
  lVar4 = (long)iVar6;
  param_2[lVar4 * 3 + 2] = 0;
  param_2[lVar4 * 3 + 3] = 8;
  param_2[lVar4 * 3 + 4] = param_1;
  iVar2 = *(int *)(param_2 + 1);
  if (0 < iVar2) {
    plVar8 = param_2 + 2;
    iVar6 = 0;
    do {
      if (*plVar8 == 0x280) {
        if (-1 < iVar6) goto LAB_1007f1801;
        break;
      }
      iVar6 = iVar6 + 1;
      plVar8 = plVar8 + 3;
    } while (iVar6 < iVar2);
  }
  *(int *)(param_2 + 1) = iVar2 + 1;
  iVar6 = iVar2;
LAB_1007f1801:
  lVar4 = (long)iVar6;
  puVar1 = param_2 + 2;
  param_2[lVar4 * 3 + 2] = 0x280;
  param_2[lVar4 * 3 + 3] = 0x80;
  param_2[lVar4 * 3 + 4] = param_1;
  uVar10 = 0x200;
  do {
    if ((uint)uVar10 < 0x100) {
      uVar11 = uVar10 & 0xffffffffffffffe0;
      if ((uint)uVar10 < 0x81) {
        uVar11 = uVar10;
      }
    }
    else {
      uVar11 = uVar10 & 0xffffffffffffffc0;
    }
    lVar4 = 0x10;
    if (0x3f < uVar11) {
      lVar4 = 0x20;
    }
    uVar11 = -lVar4 & (uVar11 - 1) + lVar4;
    iVar2 = *(int *)(param_2 + 1);
    if (0 < iVar2) {
      iVar6 = 0;
      puVar7 = puVar1;
      do {
        puVar9 = puVar1;
        if (*puVar7 == uVar11) {
          if (-1 < iVar6) goto LAB_1007f190f;
          iVar3 = 0;
          break;
        }
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 3;
        iVar3 = 0;
      } while (iVar6 < iVar2);
      do {
        if (*puVar9 == uVar11) {
          if (-1 < iVar3) goto LAB_1007f18fa;
          break;
        }
        iVar3 = iVar3 + 1;
        puVar9 = puVar9 + 3;
      } while (iVar3 < iVar2);
    }
    *(int *)(param_2 + 1) = iVar2 + 1;
    iVar3 = iVar2;
LAB_1007f18fa:
    lVar5 = (long)iVar3;
    param_2[lVar5 * 3 + 2] = uVar11;
    param_2[lVar5 * 3 + 3] = lVar4;
    param_2[lVar5 * 3 + 4] = param_1;
LAB_1007f190f:
    uVar10 = uVar10 - 0x10;
    if ((int)uVar10 < 0x10) {
      return;
    }
  } while( true );
}

