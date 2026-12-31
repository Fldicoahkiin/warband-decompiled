// FUN_10098195e  macOS 0x10098195e

long FUN_10098195e(long param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(long *)(param_1 + 0xb8) + (long)*(int *)(param_1 + 0xb0));
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 4;
  return param_1;
}

