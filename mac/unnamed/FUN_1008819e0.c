// FUN_1008819e0  macOS 0x1008819e0

void FUN_1008819e0(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  
  *param_1 = &PTR_FUN_100dc9820;
  param_1[3] = &PTR_FUN_100dccaf0;
  plVar2 = (long *)param_1[4];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar4 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000100881a54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x20))(plVar2);
      return;
    }
  }
  return;
}

