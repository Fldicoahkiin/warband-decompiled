// FUN_10090c450  macOS 0x10090c450

undefined8 FUN_10090c450(long param_1)

{
  return CONCAT44(*(float *)(param_1 + 0x70) +
                  (float)((ulong)*(undefined8 *)(param_1 + 0x60) >> 0x20),
                  *(float *)(param_1 + 0x70) + (float)*(undefined8 *)(param_1 + 0x60));
}

