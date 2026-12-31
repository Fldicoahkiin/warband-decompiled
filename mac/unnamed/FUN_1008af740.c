// FUN_1008af740  macOS 0x1008af740

void FUN_1008af740(undefined8 *param_1)

{
  long *plVar1;
  char cVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  
  *param_1 = PTR_vtable_100c104e8 + 0x10;
  param_1[4] = &PTR_FUN_100dccaf0;
  plVar1 = (long *)param_1[5];
  if ((plVar1 != (long *)0x0) && (0xffff < *(uint *)(plVar1 + 1))) {
    do {
      uVar4 = *(uint *)(plVar1 + 1);
      uVar5 = uVar4 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar4,uVar4 & 0xffff0000 | uVar5,plVar1 + 1);
    } while (cVar2 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar1 + 0x20))(plVar1);
    }
  }
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = 0x38;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar4 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008af7ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),param_1,uVar4);
  return;
}

