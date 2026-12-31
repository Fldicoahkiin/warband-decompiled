// FUN_006e0960  Windows 0x6e0960

undefined4 FUN_006e0960(int param_1,int param_2)

{
  if (*(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0xd8) +
      *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0xd0) +
      *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xd4) +
      *(float *)(param_1 + 0xc0) * *(float *)(param_1 + 0xc0) +
      *(float *)(param_1 + 0xc4) * *(float *)(param_1 + 0xc4) +
      *(float *)(param_1 + 200) * *(float *)(param_1 + 200) <
      *(float *)(param_2 + 0xd8) * *(float *)(param_2 + 0xd8) +
      *(float *)(param_2 + 0xd0) * *(float *)(param_2 + 0xd0) +
      *(float *)(param_2 + 0xd4) * *(float *)(param_2 + 0xd4) +
      *(float *)(param_2 + 200) * *(float *)(param_2 + 200) +
      *(float *)(param_2 + 0xc4) * *(float *)(param_2 + 0xc4) +
      *(float *)(param_2 + 0xc0) * *(float *)(param_2 + 0xc0)) {
    return 1;
  }
  return 0;
}

