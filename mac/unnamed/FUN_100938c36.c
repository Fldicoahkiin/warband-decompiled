// FUN_100938c36  macOS 0x100938c36

void FUN_100938c36(float param_1,long param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_2 + 0x308);
  fVar1 = *(float *)(param_2 + 0x30c);
  fVar2 = (((param_1 - *(float *)(param_2 + 0x6b8)) -
           *(float *)(param_2 + 0x1a4 + (ulong)*(uint *)(param_2 + 0x6a8) * 4)) /
          (*(float *)(param_2 + 0x1b4 + (ulong)*(uint *)(param_2 + 0x6a8) * 4) -
          *(float *)(param_2 + 0x6ac))) * (fVar1 - fVar3) + fVar3;
  *(float *)(param_2 + 0x304) = fVar2;
  if ((fVar2 < fVar3) || (fVar3 = fVar1, fVar1 < fVar2)) {
    *(float *)(param_2 + 0x304) = fVar3;
  }
  return;
}

