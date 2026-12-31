// FUN_007827a0  Windows 0x7827a0

void FUN_007827a0(float *param_1,int param_2,float *param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar1 = *(float *)(param_2 + 0x20);
  iVar2 = *(int *)(param_2 + 0x30);
  iVar3 = *(int *)(param_2 + 0x34);
  *param_3 = param_1[8];
  param_3[1] = param_1[9];
  param_3[2] = param_1[10];
  param_3[3] = param_1[0xb];
  fVar4 = *param_1 - *(float *)(iVar2 + 0x40);
  fVar5 = param_1[1] - *(float *)(iVar2 + 0x44);
  fVar6 = param_1[2] - *(float *)(iVar2 + 0x48);
  fVar7 = *param_1 - *(float *)(iVar3 + 0x40);
  fVar8 = param_1[1] - *(float *)(iVar3 + 0x44);
  fVar9 = param_1[2] - *(float *)(iVar3 + 0x48);
  fVar10 = fVar5 * param_1[10] - fVar6 * param_1[9];
  fVar6 = param_1[8] * fVar6 - fVar4 * param_1[10];
  fVar4 = param_1[9] * fVar4 - fVar5 * param_1[8];
  fVar5 = fVar9 * param_1[9] - fVar8 * param_1[10];
  fVar9 = fVar7 * param_1[10] - param_1[8] * fVar9;
  fVar7 = param_1[8] * fVar8 - fVar7 * param_1[9];
  param_3[4] = fVar6 * *(float *)(iVar2 + 0x60) + fVar10 * *(float *)(iVar2 + 0x50) +
               fVar4 * *(float *)(iVar2 + 0x70);
  param_3[5] = *(float *)(iVar2 + 0x74) * fVar4 +
               *(float *)(iVar2 + 100) * fVar6 + *(float *)(iVar2 + 0x54) * fVar10;
  param_3[6] = *(float *)(iVar2 + 0x58) * fVar10 + *(float *)(iVar2 + 0x68) * fVar6 +
               *(float *)(iVar2 + 0x78) * fVar4;
  param_3[7] = 0.0;
  param_3[8] = fVar9 * *(float *)(iVar3 + 0x60) + fVar5 * *(float *)(iVar3 + 0x50) +
               fVar7 * *(float *)(iVar3 + 0x70);
  param_3[9] = *(float *)(iVar3 + 0x74) * fVar7 +
               *(float *)(iVar3 + 100) * fVar9 + *(float *)(iVar3 + 0x54) * fVar5;
  param_3[10] = *(float *)(iVar3 + 0x58) * fVar5 + *(float *)(iVar3 + 0x68) * fVar9 +
                *(float *)(iVar3 + 0x78) * fVar7;
  param_3[0xb] = 0.0;
  fVar4 = *(float *)(iVar3 + 0x34) * param_3[9] * param_3[9] +
          *(float *)(iVar2 + 0x34) * param_3[5] * param_3[5] +
          *(float *)(iVar3 + 0x30) * param_3[8] * param_3[8] +
          *(float *)(iVar2 + 0x30) * param_3[4] * param_3[4] +
          *(float *)(iVar3 + 0x38) * param_3[10] * param_3[10] +
          *(float *)(iVar2 + 0x38) * param_3[6] * param_3[6] +
          *(float *)(iVar3 + 0x3c) + *(float *)(iVar2 + 0x3c) + 1.1920929e-07;
  param_3[0xb] = fVar4;
  param_3[7] = fVar1 / fVar4;
  param_3[3] = *(float *)(param_2 + 0x1c) * param_4;
  return;
}

