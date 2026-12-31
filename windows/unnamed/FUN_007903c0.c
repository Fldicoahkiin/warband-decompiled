// FUN_007903c0  Windows 0x7903c0

void FUN_007903c0(float *param_1,float *param_2,int param_3,float *param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar1 = *(int *)(param_3 + 0x30);
  iVar2 = *(int *)(param_3 + 0x34);
  *param_4 = *param_1;
  param_4[1] = param_1[1];
  param_4[2] = param_1[2];
  param_4[3] = param_1[3];
  fVar3 = *param_2 - *(float *)(iVar1 + 0x40);
  fVar4 = param_2[1] - *(float *)(iVar1 + 0x44);
  fVar5 = param_2[2] - *(float *)(iVar1 + 0x48);
  fVar6 = *param_2 - *(float *)(iVar2 + 0x40);
  fVar7 = param_2[1] - *(float *)(iVar2 + 0x44);
  fVar8 = param_2[2] - *(float *)(iVar2 + 0x48);
  fVar9 = fVar4 * param_1[2] - fVar5 * param_1[1];
  fVar5 = *param_1 * fVar5 - fVar3 * param_1[2];
  fVar3 = param_1[1] * fVar3 - fVar4 * *param_1;
  fVar4 = fVar8 * param_1[1] - fVar7 * param_1[2];
  fVar8 = fVar6 * param_1[2] - *param_1 * fVar8;
  fVar6 = *param_1 * fVar7 - fVar6 * param_1[1];
  param_4[4] = fVar5 * *(float *)(iVar1 + 0x60) + fVar9 * *(float *)(iVar1 + 0x50) +
               fVar3 * *(float *)(iVar1 + 0x70);
  param_4[5] = *(float *)(iVar1 + 0x74) * fVar3 +
               *(float *)(iVar1 + 100) * fVar5 + *(float *)(iVar1 + 0x54) * fVar9;
  param_4[6] = *(float *)(iVar1 + 0x58) * fVar9 + *(float *)(iVar1 + 0x68) * fVar5 +
               *(float *)(iVar1 + 0x78) * fVar3;
  param_4[7] = 0.0;
  param_4[8] = fVar8 * *(float *)(iVar2 + 0x60) + fVar4 * *(float *)(iVar2 + 0x50) +
               fVar6 * *(float *)(iVar2 + 0x70);
  param_4[9] = *(float *)(iVar2 + 0x74) * fVar6 +
               *(float *)(iVar2 + 0x54) * fVar4 + *(float *)(iVar2 + 100) * fVar8;
  param_4[10] = fVar6 * *(float *)(iVar2 + 0x78) +
                *(float *)(iVar2 + 0x68) * fVar8 + *(float *)(iVar2 + 0x58) * fVar4;
  param_4[0xb] = 0.0;
  fVar3 = *(float *)(iVar2 + 0x34) * param_4[9] * param_4[9] +
          *(float *)(iVar1 + 0x34) * param_4[5] * param_4[5] +
          *(float *)(iVar2 + 0x30) * param_4[8] * param_4[8] +
          *(float *)(iVar1 + 0x30) * param_4[4] * param_4[4] +
          *(float *)(iVar2 + 0x38) * param_4[10] * param_4[10] +
          *(float *)(iVar1 + 0x38) * param_4[6] * param_4[6] +
          *(float *)(iVar2 + 0x3c) + *(float *)(iVar1 + 0x3c) + 1.1920929e-07;
  param_4[0xb] = fVar3;
  fVar3 = 1.0 / fVar3;
  param_4[7] = fVar3;
  *param_5 = fVar3;
  return;
}

