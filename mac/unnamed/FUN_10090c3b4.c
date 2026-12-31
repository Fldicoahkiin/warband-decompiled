// FUN_10090c3b4  macOS 0x10090c3b4

void FUN_10090c3b4(long *param_1,float *param_2)

{
  *(float *)(param_1 + 10) = *param_2 * *(float *)(param_1 + 10);
  *(float *)((long)param_1 + 0x54) = param_2[1] * *(float *)((long)param_1 + 0x54);
  *(float *)(param_1 + 0xb) = param_2[2] * *(float *)(param_1 + 0xb);
  *(float *)(param_1 + 0xe) = ABS(*param_2) * *(float *)(param_1 + 0xe);
                    /* WARNING: Could not recover jumptable at 0x00010090c3fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))();
  return;
}

