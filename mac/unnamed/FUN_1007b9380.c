// FUN_1007b9380  macOS 0x1007b9380

void FUN_1007b9380(long param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0xdc);
  *(float *)(param_1 + 0xe0) = *param_2 * fVar1 + *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0xe4) = param_2[1] * fVar1 + *(float *)(param_1 + 0xe4);
  *(float *)(param_1 + 0xe8) = param_2[2] * fVar1 + *(float *)(param_1 + 0xe8);
  *(float *)(param_1 + 0xec) = fVar1 * param_2[3] + *(float *)(param_1 + 0xec);
  return;
}

