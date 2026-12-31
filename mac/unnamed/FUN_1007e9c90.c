// FUN_1007e9c90  macOS 0x1007e9c90

void FUN_1007e9c90(long param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = *param_2;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar4 = (*(float *)(param_1 + 0x28) * fVar2 +
          *(float *)(param_1 + 0x24) * fVar1 + *(float *)(param_1 + 0x20) * fVar5) *
          *(float *)(param_1 + 0xd0);
  fVar3 = (fVar2 * *(float *)(param_1 + 0x38) +
          fVar1 * *(float *)(param_1 + 0x34) + fVar5 * *(float *)(param_1 + 0x30)) *
          *(float *)(param_1 + 0xd4);
  fVar5 = (fVar2 * *(float *)(param_1 + 0x48) +
          fVar1 * *(float *)(param_1 + 0x44) + fVar5 * *(float *)(param_1 + 0x40)) *
          *(float *)(param_1 + 0xd8);
  *(float *)(param_1 + 0xf0) =
       *(float *)(param_1 + 0xf0) +
       *(float *)(param_1 + 0x40) * fVar5 +
       *(float *)(param_1 + 0x30) * fVar3 + *(float *)(param_1 + 0x20) * fVar4;
  *(float *)(param_1 + 0xf4) =
       *(float *)(param_1 + 0xf4) +
       *(float *)(param_1 + 0x44) * fVar5 +
       *(float *)(param_1 + 0x34) * fVar3 + *(float *)(param_1 + 0x24) * fVar4;
  *(float *)(param_1 + 0xf8) =
       *(float *)(param_1 + 0xf8) +
       *(float *)(param_1 + 0x48) * fVar5 +
       *(float *)(param_1 + 0x38) * fVar3 + *(float *)(param_1 + 0x28) * fVar4;
  *(float *)(param_1 + 0xfc) =
       *(float *)(param_1 + 0xfc) +
       *(float *)(param_1 + 0x4c) * fVar5 +
       *(float *)(param_1 + 0x3c) * fVar3 + *(float *)(param_1 + 0x2c) * fVar4;
  return;
}

