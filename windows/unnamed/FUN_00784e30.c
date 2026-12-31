// FUN_00784e30  Windows 0x784e30

void FUN_00784e30(float *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar4 = *(int *)(param_2 + 0x30);
  iVar5 = *(int *)(param_2 + 0x34);
  fVar6 = -*param_1;
  fVar7 = -param_1[1];
  fVar8 = -param_1[2];
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  *param_3 = fVar2 * *(float *)(iVar4 + 0x60) + fVar1 * *(float *)(iVar4 + 0x50) +
             fVar3 * *(float *)(iVar4 + 0x70);
  param_3[1] = *(float *)(iVar4 + 0x74) * fVar3 +
               *(float *)(iVar4 + 0x54) * fVar1 + *(float *)(iVar4 + 100) * fVar2;
  param_3[2] = fVar3 * *(float *)(iVar4 + 0x78) +
               *(float *)(iVar4 + 0x68) * fVar2 + *(float *)(iVar4 + 0x58) * fVar1;
  param_3[3] = 0.0;
  param_3[4] = fVar7 * *(float *)(iVar5 + 0x60) + fVar6 * *(float *)(iVar5 + 0x50) +
               fVar8 * *(float *)(iVar5 + 0x70);
  param_3[5] = *(float *)(iVar5 + 0x74) * fVar8 +
               *(float *)(iVar5 + 100) * fVar7 + *(float *)(iVar5 + 0x54) * fVar6;
  param_3[6] = *(float *)(iVar5 + 0x58) * fVar6 + *(float *)(iVar5 + 0x68) * fVar7 +
               *(float *)(iVar5 + 0x78) * fVar8;
  param_3[7] = 0.0;
  fVar1 = 1.0 / (*(float *)(iVar5 + 0x30) * param_3[4] * param_3[4] +
                 *(float *)(iVar4 + 0x30) * *param_3 * *param_3 +
                 *(float *)(iVar5 + 0x34) * param_3[5] * param_3[5] +
                 *(float *)(iVar4 + 0x34) * param_3[1] * param_3[1] +
                 *(float *)(iVar5 + 0x38) * param_3[6] * param_3[6] +
                 *(float *)(iVar4 + 0x38) * param_3[2] * param_3[2] + 1.1920929e-07);
  param_3[3] = fVar1;
  *param_4 = fVar1;
  return;
}

