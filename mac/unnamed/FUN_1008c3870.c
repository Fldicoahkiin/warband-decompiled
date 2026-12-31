// FUN_1008c3870  macOS 0x1008c3870

void FUN_1008c3870(long *param_1,undefined8 param_2)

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
                    /* WARNING: Could not recover jumptable at 0x0001008c38c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

