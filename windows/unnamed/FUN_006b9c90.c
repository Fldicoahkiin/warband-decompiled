// FUN_006b9c90  Windows 0x6b9c90

void __thiscall FUN_006b9c90(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *(float *)(param_1 + 0xc0) *
          (fVar1 * *(float *)(param_1 + 0x10) + fVar2 * *(float *)(param_1 + 0x14) +
          fVar3 * *(float *)(param_1 + 0x18));
  fVar5 = *(float *)(param_1 + 0xc4) *
          (*(float *)(param_1 + 0x28) * fVar3 +
          *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x24) * fVar2);
  fVar1 = *(float *)(param_1 + 200) *
          (fVar1 * *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x34) * fVar2 +
          *(float *)(param_1 + 0x38) * fVar3);
  *(float *)(param_1 + 0xe0) =
       *(float *)(param_1 + 0xe0) +
       fVar4 * *(float *)(param_1 + 0x10) + fVar5 * *(float *)(param_1 + 0x20) +
       fVar1 * *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0xe4) =
       *(float *)(param_1 + 0xe4) +
       *(float *)(param_1 + 0x34) * fVar1 +
       *(float *)(param_1 + 0x14) * fVar4 + *(float *)(param_1 + 0x24) * fVar5;
  *(float *)(param_1 + 0xe8) =
       *(float *)(param_1 + 0xe8) +
       fVar4 * *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x28) * fVar5 +
       *(float *)(param_1 + 0x38) * fVar1;
  *(float *)(param_1 + 0xec) = *(float *)(param_1 + 0xec) + 0.0;
  return;
}

