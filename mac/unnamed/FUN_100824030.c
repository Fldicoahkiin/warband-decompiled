// FUN_100824030  macOS 0x100824030

void FUN_100824030(long param_1,long param_2)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(int *)(*(long *)(param_1 + 0x18) + 0x10 + (long)(*(int *)(param_1 + 0x20) + -1) * 0x18) ==
        1) {
      if (*(long *)(param_1 + 0x28) == param_2) {
        FUN_100823ea0();
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00010082405b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + -0x20) + 0x68))();
      return;
    }
  }
  return;
}

