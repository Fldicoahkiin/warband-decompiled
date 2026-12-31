// FUN_10086a7c0  macOS 0x10086a7c0

void FUN_10086a7c0(undefined8 *param_1)

{
  int *piVar1;
  long *plVar2;
  void *pvVar3;
  uint uVar4;
  long lVar5;
  
  *param_1 = PTR_vtable_100c10490 + 0x10;
  if (0 < *(int *)(param_1 + 3)) {
    lVar5 = 0;
    do {
      plVar2 = *(long **)(param_1[2] + lVar5 * 8);
      if (plVar2 != (long *)0x0) {
        piVar1 = (int *)((long)plVar2 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar2 + 8))();
        }
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < *(int *)(param_1 + 3));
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
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = 0x30;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar4 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010086a88b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),param_1,uVar4);
  return;
}

