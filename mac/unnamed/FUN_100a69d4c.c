// FUN_100a69d4c  macOS 0x100a69d4c

void FUN_100a69d4c(int *param_1)

{
  void *pvVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  
  if (0 < *param_1) {
    lVar8 = 0;
    do {
      lVar3 = *(long *)(param_1 + 2);
      lVar7 = lVar8 * 0x248;
      for (plVar5 = *(long **)(lVar3 + 0x1f0 + lVar7); plVar5 != *(long **)(lVar3 + 0x1f8 + lVar7);
          plVar5 = plVar5 + 1) {
        if ((long *)*plVar5 != (long *)0x0) {
          (**(code **)(*(long *)*plVar5 + 8))();
          lVar3 = *(long *)(param_1 + 2);
        }
      }
      FUN_1008dd2e4(lVar3 + 0x1f0 + lVar7,0);
      lVar8 = lVar8 + 1;
    } while (lVar8 < *param_1);
  }
  plVar2 = *(long **)(param_1 + 0x12);
  for (plVar5 = *(long **)(param_1 + 0x10); plVar5 < plVar2; plVar5 = plVar5 + 1) {
    if ((long *)*plVar5 != (long *)0x0) {
      (**(code **)(*(long *)*plVar5 + 8))();
      plVar2 = *(long **)(param_1 + 0x12);
    }
  }
  FUN_1008dd2e4(param_1 + 0x10,0);
  if (0 < *param_1) {
    lVar8 = 0;
    do {
      lVar3 = *(long *)(param_1 + 2);
      lVar7 = lVar8 * 0x248;
      for (puVar6 = *(undefined8 **)(lVar3 + 0x208 + lVar7);
          puVar6 < *(undefined8 **)(lVar3 + 0x210 + lVar7); puVar6 = puVar6 + 1) {
        pvVar1 = (void *)*puVar6;
        if (pvVar1 != (void *)0x0) {
          FUN_10090b22e(pvVar1);
          operator_delete(pvVar1);
          lVar3 = *(long *)(param_1 + 2);
        }
      }
      FUN_10090b202(lVar3 + 0x208 + lVar7,0);
      lVar8 = lVar8 + 1;
    } while (lVar8 < *param_1);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x18);
  for (puVar6 = *(undefined8 **)(param_1 + 0x16); puVar6 < puVar4; puVar6 = puVar6 + 1) {
    pvVar1 = (void *)*puVar6;
    if (pvVar1 != (void *)0x0) {
      FUN_10090b22e(pvVar1);
      operator_delete(pvVar1);
      puVar4 = *(undefined8 **)(param_1 + 0x18);
    }
  }
  FUN_10090b202(param_1 + 0x16,0);
  return;
}

