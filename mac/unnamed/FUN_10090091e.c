// FUN_10090091e  macOS 0x10090091e

void FUN_10090091e(long *param_1,float *param_2)

{
  *(float *)(param_1 + 0xe) = *param_2 * *(float *)(param_1 + 0xe);
  *(float *)((long)param_1 + 0x74) = param_2[1] * *(float *)((long)param_1 + 0x74);
  *(float *)(param_1 + 0xf) = param_2[2] * *(float *)(param_1 + 0xf);
  *(float *)(param_1 + 0x10) = *param_2 * *(float *)(param_1 + 0x10);
  *(float *)((long)param_1 + 0x84) = param_2[1] * *(float *)((long)param_1 + 0x84);
  *(float *)(param_1 + 0x11) = param_2[2] * *(float *)(param_1 + 0x11);
  *(float *)(param_1 + 0x12) = ABS(*param_2) * *(float *)(param_1 + 0x12);
                    /* WARNING: Could not recover jumptable at 0x0001009009ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))();
  return;
}

