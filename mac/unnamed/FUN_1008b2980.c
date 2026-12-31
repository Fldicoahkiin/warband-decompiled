// FUN_1008b2980  macOS 0x1008b2980

void FUN_1008b2980(long *param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  
  if (0 < (int)param_1[4]) {
    iVar2 = 0;
    lVar1 = 8;
    do {
      (**(code **)(**(long **)(param_1[3] + lVar1) + 0x48))(*(long **)(param_1[3] + lVar1),param_2);
      lVar1 = lVar1 + 0x10;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[4]);
    if (param_1 == (long *)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001008b29d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

