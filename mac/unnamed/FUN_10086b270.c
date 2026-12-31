// FUN_10086b270  macOS 0x10086b270

void FUN_10086b270(undefined8 *param_1)

{
  long *plVar1;
  void *pvVar2;
  uint uVar3;
  long lVar4;
  
  *param_1 = PTR_vtable_100c10488 + 0x10;
  if (0 < *(int *)(param_1 + 3)) {
    lVar4 = 0;
    do {
      FUN_10080c440(*(undefined8 *)(param_1[2] + lVar4 * 8));
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < *(int *)(param_1 + 3));
  }
  *param_1 = PTR_vtable_100c10430 + 0x10;
  plVar1 = *(long **)(param_1[4] + 0x18);
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1[2],*(int *)((long)param_1 + 0x1c) << 3);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  *param_1 = PTR_vtable_100c10258 + 0x10;
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  uVar3 = 0x30;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar3 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010086b330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
            (*(long **)((long)pvVar2 + 0x58),param_1,uVar3);
  return;
}

