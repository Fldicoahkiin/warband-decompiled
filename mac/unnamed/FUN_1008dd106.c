// FUN_1008dd106  macOS 0x1008dd106

void FUN_1008dd106(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_1[4];
  if (*param_1 <= fVar1) {
    fVar2 = (*param_1 + fVar1) * 0.5;
    fVar3 = (param_1[1] + param_1[5]) * 0.5;
    fVar4 = (param_1[2] + param_1[6]) * 0.5;
    *(ulong *)(param_1 + 8) = CONCAT44(fVar3,fVar2);
    *(ulong *)(param_1 + 10) = (ulong)(uint)fVar4;
    fVar1 = fVar1 - fVar2;
    fVar3 = param_1[5] - fVar3;
    fVar4 = param_1[6] - fVar4;
    param_1[0xc] = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1);
  }
  return;
}

