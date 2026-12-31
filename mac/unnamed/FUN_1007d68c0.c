// FUN_1007d68c0  macOS 0x1007d68c0

void FUN_1007d68c0(long param_1,float *param_2)

{
  *(float *)(param_1 + 0xf0) = *(float *)(param_1 + 0xd0) * *param_2 + *(float *)(param_1 + 0xf0);
  *(float *)(param_1 + 0xf4) = *(float *)(param_1 + 0xd4) * param_2[1] + *(float *)(param_1 + 0xf4);
  *(float *)(param_1 + 0xf8) = *(float *)(param_1 + 0xd8) * param_2[2] + *(float *)(param_1 + 0xf8);
  *(float *)(param_1 + 0xfc) = *(float *)(param_1 + 0xdc) * param_2[3] + *(float *)(param_1 + 0xfc);
  return;
}

