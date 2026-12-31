// FUN_1008bdd10  macOS 0x1008bdd10

void FUN_1008bdd10(long *param_1)

{
  if ((int)param_1[7] == 0x20) {
    (**(code **)(*(long *)param_1[5] + 0xa0))((long *)param_1[5],param_1[3],param_1[4]);
  }
  if (*(int *)((long)param_1 + 0x3c) == 0x20) {
    (**(code **)(*(long *)param_1[6] + 0xa0))((long *)param_1[6],param_1[4],param_1[3]);
  }
  if (param_1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008bdd56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

