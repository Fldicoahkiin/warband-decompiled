// hkIstream::read(void*, int)  macOS 0x10080bff0

void FUN_10080bff0(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00010080bffb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x30))();
  return;
}

