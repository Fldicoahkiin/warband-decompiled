// FUN_10024ad40  macOS 0x10024ad40

void FUN_10024ad40(long param_1)

{
  if (*(long **)(param_1 + 0x28) == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00010024ad50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x28) + 0x38))();
  return;
}

