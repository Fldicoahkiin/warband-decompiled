// FUN_100894c30  macOS 0x100894c30

void FUN_100894c30(long *param_1)

{
  (**(code **)(*(long *)param_1[3] + 0x48))();
  if (param_1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000100894c4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

