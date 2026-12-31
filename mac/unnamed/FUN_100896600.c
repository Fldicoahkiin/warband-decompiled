// FUN_100896600  macOS 0x100896600

void FUN_100896600(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000100896607. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x58) + 0x80))();
  return;
}

