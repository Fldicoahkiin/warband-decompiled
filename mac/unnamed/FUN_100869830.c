// FUN_100869830  macOS 0x100869830

void FUN_100869830(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000100869837. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x38))();
  return;
}

