// FUN_1007e9ac0  macOS 0x1007e9ac0

void FUN_1007e9ac0(long param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(param_1 + 0xdc);
  *(float *)(param_1 + 0xe0) = *param_2 * fVar1 + *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0xe4) = param_2[1] * fVar1 + *(float *)(param_1 + 0xe4);
  *(float *)(param_1 + 0xe8) = param_2[2] * fVar1 + *(float *)(param_1 + 0xe8);
  *(float *)(param_1 + 0xec) = fVar1 * param_2[3] + *(float *)(param_1 + 0xec);
  fVar1 = *param_3 - *(float *)(param_1 + 0x70);
  fVar2 = param_3[1] - *(float *)(param_1 + 0x74);
  fVar3 = param_3[2] - *(float *)(param_1 + 0x78);
  fVar5 = fVar2 * param_2[2] - fVar3 * param_2[1];
  fVar3 = fVar3 * *param_2 - param_2[2] * fVar1;
  fVar1 = fVar1 * param_2[1] - fVar2 * *param_2;
  fVar4 = (fVar1 * *(float *)(param_1 + 0x28) +
          *(float *)(param_1 + 0x24) * fVar3 + *(float *)(param_1 + 0x20) * fVar5) *
          *(float *)(param_1 + 0xd0);
  fVar2 = (fVar1 * *(float *)(param_1 + 0x38) +
          fVar3 * *(float *)(param_1 + 0x34) + fVar5 * *(float *)(param_1 + 0x30)) *
          *(float *)(param_1 + 0xd4);
  fVar1 = (fVar1 * *(float *)(param_1 + 0x48) +
          fVar3 * *(float *)(param_1 + 0x44) + fVar5 * *(float *)(param_1 + 0x40)) *
          *(float *)(param_1 + 0xd8);
  *(float *)(param_1 + 0xf0) =
       *(float *)(param_1 + 0xf0) +
       *(float *)(param_1 + 0x40) * fVar1 +
       *(float *)(param_1 + 0x30) * fVar2 + *(float *)(param_1 + 0x20) * fVar4;
  *(float *)(param_1 + 0xf4) =
       *(float *)(param_1 + 0xf4) +
       *(float *)(param_1 + 0x44) * fVar1 +
       *(float *)(param_1 + 0x34) * fVar2 + *(float *)(param_1 + 0x24) * fVar4;
  *(float *)(param_1 + 0xf8) =
       *(float *)(param_1 + 0xf8) +
       *(float *)(param_1 + 0x48) * fVar1 +
       *(float *)(param_1 + 0x38) * fVar2 + *(float *)(param_1 + 0x28) * fVar4;
  *(float *)(param_1 + 0xfc) =
       *(float *)(param_1 + 0xfc) +
       *(float *)(param_1 + 0x4c) * fVar1 +
       *(float *)(param_1 + 0x3c) * fVar2 + *(float *)(param_1 + 0x2c) * fVar4;
  return;
}

