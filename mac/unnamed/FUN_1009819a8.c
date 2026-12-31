// FUN_1009819a8  macOS 0x1009819a8

long FUN_1009819a8(long param_1,undefined1 *param_2)

{
  *param_2 = *(undefined1 *)(*(long *)(param_1 + 0xb8) + (long)*(int *)(param_1 + 0xb0));
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
  return param_1;
}

