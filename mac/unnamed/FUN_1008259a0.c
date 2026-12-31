// FUN_1008259a0  macOS 0x1008259a0

void FUN_1008259a0(float param_1,long *param_2)

{
  if (0.0 < *(float *)(param_2 + 7)) {
    *(float *)(param_2 + 7) = *(float *)(param_2 + 7) - param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008259c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x60))();
  return;
}

