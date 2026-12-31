// FUN_10078b5c0  macOS 0x10078b5c0

void FUN_10078b5c0(long param_1)

{
  if (*(long **)(param_1 + 400) == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00010078b5d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 400) + 0xe8))();
  return;
}

