// FUN_10081cb30  macOS 0x10081cb30

void FUN_10081cb30(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  
  param_1[-5] = &PTR_FUN_100dbf530;
  param_1[-3] = &PTR_FUN_100dbf5b0;
  param_1[-2] = &PTR_FUN_100dbf5d8;
  param_1[-1] = &PTR_FUN_100dbf610;
  *param_1 = &PTR_FUN_100dbf638;
  param_1[4] = &PTR_FUN_100dbf660;
  plVar2 = (long *)param_1[5];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar4 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00010081cbc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x20))(plVar2);
      return;
    }
  }
  return;
}

