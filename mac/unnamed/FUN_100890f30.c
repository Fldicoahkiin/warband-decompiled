// FUN_100890f30  macOS 0x100890f30

void FUN_100890f30(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  
  *param_1 = &PTR_FUN_100dcaa60;
  plVar2 = (long *)param_1[3];
  if (0xffff < *(uint *)(plVar2 + 1)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar4 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar4 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[4] = &PTR_FUN_100dccaf0;
  plVar2 = (long *)param_1[5];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar4 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000100891000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x20))(plVar2);
      return;
    }
  }
  return;
}

