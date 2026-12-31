// FUN_100881310  macOS 0x100881310

float FUN_100881310(long param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  fVar3 = *param_2;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  local_28 = *(float *)(param_1 + 0x48) * fVar2 +
             *(float *)(param_1 + 0x44) * fVar1 + *(float *)(param_1 + 0x40) * fVar3;
  local_24 = *(float *)(param_1 + 0x58) * fVar2 +
             *(float *)(param_1 + 0x54) * fVar1 + *(float *)(param_1 + 0x50) * fVar3;
  local_20 = fVar2 * *(float *)(param_1 + 0x68) +
             fVar1 * *(float *)(param_1 + 100) + fVar3 * *(float *)(param_1 + 0x60);
  local_1c = local_20;
  fVar3 = (float)(**(code **)(**(long **)(param_1 + 0x20) + 0x88))
                           (*(long **)(param_1 + 0x20),&local_28);
  return param_2[2] * *(float *)(param_1 + 0x78) +
         param_2[1] * *(float *)(param_1 + 0x74) + *param_2 * *(float *)(param_1 + 0x70) + fVar3;
}

