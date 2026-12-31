// FUN_1007f27c0  macOS 0x1007f27c0

void FUN_1007f27c0(undefined8 *param_1,long *param_2,long *param_3,int param_4,undefined8 param_5,
                  undefined8 param_6)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  
  *param_1 = param_2;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[3] = param_5;
  param_1[4] = param_6;
  iVar7 = 0;
  if (0 < param_4) {
    plVar3 = param_3;
    iVar7 = param_4;
    do {
      lVar4 = *plVar3;
      iVar1 = FUN_10080d440(*(undefined8 *)(lVar4 + 0x18));
      *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + iVar1;
      iVar2 = FUN_10080d440(*(undefined8 *)(lVar4 + 0x20));
      iVar1 = *(int *)(param_1 + 2);
      *(int *)(param_1 + 2) = iVar2 + iVar1;
      plVar3 = plVar3 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    iVar7 = (iVar2 + iVar1) * 8;
  }
  plVar3 = (long *)(**(code **)(*param_2 + 0x10))(param_2,iVar7);
  param_1[1] = plVar3;
  if (plVar3 != (long *)0x0) {
    lVar4 = 0;
    if (0 < param_4) {
      do {
        lVar9 = param_3[lVar4];
        plVar5 = *(long **)(lVar9 + 0x18);
        if (plVar5 != (long *)0x0) {
          do {
            plVar8 = (long *)plVar5[1];
            if ((long *)plVar5[1] == (long *)0x0) {
              plVar8 = plVar5;
            }
            *plVar3 = (long)plVar8;
            plVar3 = plVar3 + 1;
            plVar5 = (long *)*plVar5;
          } while (plVar5 != (long *)0x0);
          lVar9 = param_3[lVar4];
        }
        for (puVar6 = *(undefined8 **)(lVar9 + 0x20); puVar6 != (undefined8 *)0x0;
            puVar6 = (undefined8 *)*puVar6) {
          puVar10 = (undefined8 *)puVar6[1];
          if ((undefined8 *)puVar6[1] == (undefined8 *)0x0) {
            puVar10 = puVar6;
          }
          *plVar3 = (long)puVar10;
          plVar3 = plVar3 + 1;
        }
        lVar4 = lVar4 + 1;
      } while ((int)lVar4 != param_4);
    }
    if (1 < *(int *)(param_1 + 2)) {
      hkAlgorithm::quickSortRecursive<void*,hkAlgorithm::less<void*>>
                (param_1[1],0,*(int *)(param_1 + 2) + -1);
      return;
    }
  }
  return;
}

