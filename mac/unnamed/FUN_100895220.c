// FUN_100895220  macOS 0x100895220

void FUN_100895220(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00010089522b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x60))();
  return;
}

