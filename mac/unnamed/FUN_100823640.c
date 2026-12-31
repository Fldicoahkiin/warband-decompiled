// FUN_100823640  macOS 0x100823640

void FUN_100823640(long *param_1,long param_2)

{
  if (*(long *)(param_2 + 0x10) == 0) {
    return;
  }
  (**(code **)(*param_1 + 0x18))(param_1,param_2);
                    /* WARNING: Could not recover jumptable at 0x000100823671. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1,param_2);
  return;
}

