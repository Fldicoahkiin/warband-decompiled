// FUN_1008236b0  macOS 0x1008236b0

void FUN_1008236b0(long *param_1,long param_2)

{
  if (*(long *)(param_2 + 0x10) == 0) {
    return;
  }
  (**(code **)(*param_1 + 0x18))(param_1,param_2);
                    /* WARNING: Could not recover jumptable at 0x0001008236e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1,param_2);
  return;
}

