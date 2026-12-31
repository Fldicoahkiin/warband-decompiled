// FUN_100891110  macOS 0x100891110

void FUN_100891110(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00010089111b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
  return;
}

