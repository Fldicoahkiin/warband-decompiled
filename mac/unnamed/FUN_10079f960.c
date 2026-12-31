// FUN_10079f960  macOS 0x10079f960

bool FUN_10079f960(long param_1,long param_2)

{
  return *(float *)(param_1 + 0xe8) * *(float *)(param_1 + 0xe8) +
         *(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0xe4) +
         *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0xe0) +
         *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0xd8) +
         *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xd4) +
         *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0xd0) <
         *(float *)(param_2 + 0xe8) * *(float *)(param_2 + 0xe8) +
         *(float *)(param_2 + 0xe4) * *(float *)(param_2 + 0xe4) +
         *(float *)(param_2 + 0xe0) * *(float *)(param_2 + 0xe0) +
         *(float *)(param_2 + 0xd8) * *(float *)(param_2 + 0xd8) +
         *(float *)(param_2 + 0xd4) * *(float *)(param_2 + 0xd4) +
         *(float *)(param_2 + 0xd0) * *(float *)(param_2 + 0xd0);
}

