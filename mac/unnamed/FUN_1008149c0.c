// FUN_1008149c0  macOS 0x1008149c0

void FUN_1008149c0(long param_1)

{
  if (*(long **)(param_1 + 0x20) == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008149cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x20) + 0x10))();
  return;
}

