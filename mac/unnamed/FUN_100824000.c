// FUN_100824000  macOS 0x100824000

void FUN_100824000(long *param_1,long param_2)

{
  if (((int)param_1[8] == 0) ||
     (*(int *)(param_1[7] + 0x10 + (long)((int)param_1[8] + -1) * 0x18) != 1)) {
    return;
  }
  if (param_1[9] == param_2) {
    FUN_100823ea0();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000100824027. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x68))();
  return;
}

