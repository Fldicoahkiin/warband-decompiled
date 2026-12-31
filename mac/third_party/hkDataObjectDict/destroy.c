// hkDataObjectDict::destroy()  macOS 0x10086e2e0

void FUN_10086e2e0(long param_1)

{
  int *piVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  
  lVar3 = *(long *)(param_1 + 0x10);
  if (0 < *(int *)(param_1 + 0x20)) {
    lVar5 = 0;
    do {
      if (lVar3 != 0) {
        do {
          if (0 < *(int *)(lVar3 + 0x48)) {
            plVar6 = *(long **)(lVar3 + 0x40);
            iVar4 = 0;
            do {
              if (*plVar6 == *(long *)(*(long *)(param_1 + 0x18) + lVar5 * 0x10)) {
                if ((plVar6 == (long *)0x0) || (4 < *(int *)plVar6[2] - 5U)) goto LAB_10086e410;
                plVar2 = (long *)(*(long *)(param_1 + 0x18) + 8 + lVar5 * 0x10);
                switch(*(int *)plVar6[2]) {
                case 5:
                  FUN_10080c440(*plVar2);
                  *plVar2 = 0;
                  goto LAB_10086e410;
                case 6:
                  plVar6 = (long *)*plVar2;
                  *plVar2 = 0;
                  if (plVar6 == (long *)0x0) goto LAB_10086e410;
                  (**(code **)(*plVar6 + 0xe8))(plVar6);
                  piVar1 = (int *)((long)plVar6 + 0xc);
                  *piVar1 = *piVar1 + -1;
                  if (*piVar1 != 0) goto LAB_10086e410;
                  lVar3 = *plVar6;
                  break;
                case 7:
                  plVar6 = (long *)*plVar2;
                  *plVar2 = 0;
                  if (plVar6 == (long *)0x0) goto LAB_10086e410;
                  piVar1 = (int *)((long)plVar6 + 0xc);
                  *piVar1 = *piVar1 + -1;
                  if (*piVar1 != 0) goto LAB_10086e410;
                  lVar3 = *plVar6;
                  break;
                default:
                  plVar6 = (long *)*plVar2;
                  if (plVar6 != (long *)0x0) {
                    piVar1 = (int *)((long)plVar6 + 0xc);
                    *piVar1 = *piVar1 + -1;
                    if (*piVar1 == 0) {
                      (**(code **)(*plVar6 + 8))();
                    }
                  }
                  *plVar2 = 0;
                  goto LAB_10086e410;
                }
                (**(code **)(lVar3 + 8))(plVar6);
                goto LAB_10086e410;
              }
              plVar6 = plVar6 + 4;
              iVar4 = iVar4 + 1;
            } while (iVar4 < *(int *)(lVar3 + 0x48));
          }
          lVar3 = *(long *)(lVar3 + 0x28);
        } while (lVar3 != 0);
      }
LAB_10086e410:
      lVar5 = lVar5 + 1;
      lVar3 = *(long *)(param_1 + 0x10);
    } while ((int)lVar5 < *(int *)(param_1 + 0x20));
  }
  plVar6 = *(long **)(*(long *)(lVar3 + 0x10) + 0x18);
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (-1 < *(int *)(param_1 + 0x24)) {
    (**(code **)(*plVar6 + 0x28))
              (plVar6,*(undefined8 *)(param_1 + 0x18),*(int *)(param_1 + 0x24) << 4);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0x80000000;
  return;
}

