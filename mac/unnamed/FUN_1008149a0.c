// FUN_1008149a0  macOS 0x1008149a0

void FUN_1008149a0(long param_1,long param_2)

{
  if ((*(byte *)(param_1 + 0x7a08) & 4) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008149b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_2 + 0x58) + 0x68))();
  return;
}

