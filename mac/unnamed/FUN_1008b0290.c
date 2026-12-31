// FUN_1008b0290  macOS 0x1008b0290

void FUN_1008b0290(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  void *pvVar4;
  uint uVar5;
  
  *param_1 = &PTR_FUN_100dccaf0;
  plVar2 = (long *)param_1[1];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar5 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
    if (param_1 == (undefined8 *)0x0) {
      return;
    }
  }
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x0001008b031f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
            (*(long **)((long)pvVar4 + 0x58),param_1,0x10);
  return;
}

