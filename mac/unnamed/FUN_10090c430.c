// FUN_10090c430  macOS 0x10090c430

undefined8 FUN_10090c430(long param_1)

{
  return CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x60) >> 0x20) -
                  *(float *)(param_1 + 0x70),
                  (float)*(undefined8 *)(param_1 + 0x60) - *(float *)(param_1 + 0x70));
}

