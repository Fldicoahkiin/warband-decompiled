// FUN_1007ece30  macOS 0x1007ece30

void FUN_1007ece30(undefined8 *param_1)

{
  long *plVar1;
  char cVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  
  *param_1 = PTR_vtable_100c102a8 + 0x10;
  plVar1 = (long *)param_1[3];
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
  param_1[3] = 0;
  plVar1 = (long *)param_1[2];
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
  param_1[2] = 0;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = 0x20;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar4 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007ecf22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),param_1,uVar4);
  return;
}

