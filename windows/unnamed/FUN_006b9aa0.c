// FUN_006b9aa0  Windows 0x6b9aa0

void __thiscall FUN_006b9aa0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(param_1 + 0xcc);
  *(float *)(param_1 + 0xd0) = *(float *)(param_1 + 0xd0) + fVar1 * *param_2;
  *(float *)(param_1 + 0xd4) = param_2[1] * fVar1 + *(float *)(param_1 + 0xd4);
  *(float *)(param_1 + 0xd8) = param_2[2] * fVar1 + *(float *)(param_1 + 0xd8);
  *(float *)(param_1 + 0xdc) = fVar1 * param_2[3] + *(float *)(param_1 + 0xdc);
  fVar1 = *param_3 - *(float *)(param_1 + 0x60);
  fVar2 = param_3[1] - *(float *)(param_1 + 100);
  fVar3 = param_3[2] - *(float *)(param_1 + 0x68);
  fVar4 = fVar2 * param_2[2] - fVar3 * param_2[1];
  fVar3 = *param_2 * fVar3 - fVar1 * param_2[2];
  fVar1 = param_2[1] * fVar1 - fVar2 * *param_2;
  fVar2 = *(float *)(param_1 + 0xc0) *
          (fVar3 * *(float *)(param_1 + 0x14) + fVar4 * *(float *)(param_1 + 0x10) +
          fVar1 * *(float *)(param_1 + 0x18));
  fVar5 = *(float *)(param_1 + 0xc4) *
          (*(float *)(param_1 + 0x28) * fVar1 +
          *(float *)(param_1 + 0x20) * fVar4 + *(float *)(param_1 + 0x24) * fVar3);
  fVar1 = *(float *)(param_1 + 200) *
          (fVar1 * *(float *)(param_1 + 0x38) +
          *(float *)(param_1 + 0x34) * fVar3 + *(float *)(param_1 + 0x30) * fVar4);
  *(float *)(param_1 + 0xe0) =
       fVar5 * *(float *)(param_1 + 0x20) + fVar2 * *(float *)(param_1 + 0x10) +
       fVar1 * *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0xe4) =
       *(float *)(param_1 + 0xe4) +
       *(float *)(param_1 + 0x34) * fVar1 +
       *(float *)(param_1 + 0x14) * fVar2 + *(float *)(param_1 + 0x24) * fVar5;
  *(float *)(param_1 + 0xe8) =
       *(float *)(param_1 + 0xe8) +
       fVar1 * *(float *)(param_1 + 0x38) +
       *(float *)(param_1 + 0x28) * fVar5 + *(float *)(param_1 + 0x18) * fVar2;
  *(float *)(param_1 + 0xec) = *(float *)(param_1 + 0xec) + 0.0;
  return;
}

