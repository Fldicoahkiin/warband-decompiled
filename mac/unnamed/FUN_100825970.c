// FUN_100825970  macOS 0x100825970

void FUN_100825970(long *param_1)

{
  if (0.0 < *(float *)(param_1 + 7)) {
    return;
  }
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)((long)param_1 + 0x34);
                    /* WARNING: Could not recover jumptable at 0x00010082598f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x58))();
  return;
}

