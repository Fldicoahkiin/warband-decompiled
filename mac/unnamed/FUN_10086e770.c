// FUN_10086e770  macOS 0x10086e770

undefined1  [16] FUN_10086e770(long param_1,long *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  
  uVar2 = *(uint *)(param_1 + 0x20);
  if (0 < (int)uVar2) {
    plVar7 = (long *)(*(long *)(param_1 + 0x18) + 8);
    uVar8 = 0;
    do {
      if (plVar7[-1] == *param_2) {
        switch(*(undefined4 *)param_2[2]) {
        case 5:
          FUN_10080c440(*plVar7);
          *plVar7 = 0;
          break;
        case 6:
        case 7:
          plVar5 = (long *)*plVar7;
          *plVar7 = 0;
          if (plVar5 != (long *)0x0) {
            piVar1 = (int *)((long)plVar5 + 0xc);
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              (**(code **)(*plVar5 + 8))();
            }
          }
          break;
        case 8:
        case 9:
          plVar5 = (long *)*plVar7;
          if (plVar5 != (long *)0x0) {
            piVar1 = (int *)((long)plVar5 + 0xc);
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              (**(code **)(*plVar5 + 8))();
            }
          }
          *plVar7 = 0;
        }
        goto switchD_10086e832_default;
      }
      uVar8 = uVar8 + 1;
      plVar7 = plVar7 + 2;
    } while ((int)uVar8 < (int)uVar2);
  }
  uVar8 = uVar2;
  if (uVar2 == (*(uint *)(param_1 + 0x24) & 0x3fffffff)) {
    FUN_1007fb310(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x10) + 0x10) + 0x18),
                  (long *)(param_1 + 0x18),0x10);
    uVar8 = *(uint *)(param_1 + 0x20);
  }
  *(undefined8 *)(*(long *)(param_1 + 0x18) + (long)(int)uVar8 * 0x10) = 0;
  iVar3 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x20) = iVar3 + 1;
  lVar4 = *(long *)(param_1 + 0x18);
  lVar6 = (long)iVar3 * 0x10;
  *(long *)(lVar4 + lVar6) = *param_2;
  *(undefined8 *)(lVar4 + 8 + lVar6) = 0;
  uVar8 = uVar2;
switchD_10086e832_default:
  auVar9._8_4_ = uVar8;
  auVar9._0_8_ = param_2;
  auVar9._12_4_ = 0;
  return auVar9;
}

