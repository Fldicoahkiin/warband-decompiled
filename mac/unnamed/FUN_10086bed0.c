// FUN_10086bed0  macOS 0x10086bed0

void FUN_10086bed0(undefined8 *param_1)

{
  int *piVar1;
  long *plVar2;
  void *pvVar3;
  uint uVar4;
  
  *param_1 = PTR_vtable_100c104d0 + 0x10;
  plVar2 = (long *)param_1[3];
  if (plVar2 != (long *)0x0) {
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  plVar2 = (long *)param_1[5];
  if (plVar2 != (long *)0x0) {
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  *param_1 = PTR_vtable_100c10258 + 0x10;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = 0x30;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar4 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010086bf4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),param_1,uVar4);
  return;
}

