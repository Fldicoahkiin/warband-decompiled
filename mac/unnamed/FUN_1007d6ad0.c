// FUN_1007d6ad0  macOS 0x1007d6ad0

void FUN_1007d6ad0(long param_1,float *param_2,float *param_3,float *param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = *param_2 - *(float *)(param_1 + 0x70);
  fVar4 = param_2[1] - *(float *)(param_1 + 0x74);
  fVar6 = param_2[2] - *(float *)(param_1 + 0x78);
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  *param_4 = fVar3 * *(float *)(param_1 + 0xe8) +
             fVar2 * *(float *)(param_1 + 0xe4) + fVar1 * *(float *)(param_1 + 0xe0) +
             (fVar4 * fVar1 - fVar5 * fVar2) * *(float *)(param_1 + 0xf8) +
             (fVar5 * fVar3 - fVar6 * fVar1) * *(float *)(param_1 + 0xf4) +
             (fVar2 * fVar6 - fVar4 * fVar3) * *(float *)(param_1 + 0xf0);
  *param_5 = *(undefined4 *)(param_1 + 0xdc);
  return;
}

