// FUN_10086a720  macOS 0x10086a720

void FUN_10086a720(undefined8 *param_1)

{
  int *piVar1;
  long *plVar2;
  long lVar3;
  
  *param_1 = PTR_vtable_100c10490 + 0x10;
  if (0 < *(int *)(param_1 + 3)) {
    lVar3 = 0;
    do {
      plVar2 = *(long **)(param_1[2] + lVar3 * 8);
      if (plVar2 != (long *)0x0) {
        piVar1 = (int *)((long)plVar2 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar2 + 8))();
        }
      }
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < *(int *)(param_1 + 3));
  }
  *param_1 = PTR_vtable_100c10428 + 0x10;
  plVar2 = *(long **)(param_1[4] + 0x18);
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(*plVar2 + 0x28))(plVar2,param_1[2],*(int *)((long)param_1 + 0x1c) << 3);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  *param_1 = PTR_vtable_100c10258 + 0x10;
  return;
}

