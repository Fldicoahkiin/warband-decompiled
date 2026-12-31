// FUN_100938314  macOS 0x100938314

void FUN_100938314(float param_1,long param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_2 + 0x308);
  fVar1 = *(float *)(param_2 + 0x30c);
  fVar2 = *(float *)(param_2 + 0x318);
  fVar2 = ((param_1 - fVar2) /
          (*(float *)(param_2 + 0x1b4 + (ulong)*(uint *)(param_2 + 0x314) * 4) - (fVar2 + fVar2))) *
          (fVar1 - fVar3) + fVar3;
  *(float *)(param_2 + 0x304) = fVar2;
  if ((fVar2 < fVar3) || (fVar3 = fVar1, fVar1 < fVar2)) {
    *(float *)(param_2 + 0x304) = fVar3;
  }
  return;
}

