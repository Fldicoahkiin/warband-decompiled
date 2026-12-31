// FUN_1008a8870  macOS 0x1008a8870

void FUN_1008a8870(long *param_1,undefined8 param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if ((long)(int)param_1[4] != 0) {
    plVar2 = (long *)(param_1[3] + 8);
    lVar3 = (long)(int)param_1[4] << 4;
    do {
      plVar1 = (long *)*plVar2;
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 0x48))(plVar1,param_2);
      }
      plVar2 = plVar2 + 2;
      lVar3 = lVar3 + -0x10;
    } while (lVar3 != 0);
    if (param_1 == (long *)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001008a88d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

