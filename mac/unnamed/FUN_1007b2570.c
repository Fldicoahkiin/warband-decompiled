// FUN_1007b2570  macOS 0x1007b2570

void FUN_1007b2570(float param_1,long param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_3[3];
  fVar4 = *(float *)(param_2 + 0xdc);
  *(float *)(param_2 + 0xe0) = *param_3 * param_1 * fVar4 + *(float *)(param_2 + 0xe0);
  *(float *)(param_2 + 0xe4) = *(float *)(param_2 + 0xe4) + fVar1 * param_1 * fVar4;
  *(float *)(param_2 + 0xe8) = *(float *)(param_2 + 0xe8) + fVar2 * param_1 * fVar4;
  *(float *)(param_2 + 0xec) = *(float *)(param_2 + 0xec) + param_1 * fVar3 * fVar4;
  return;
}

