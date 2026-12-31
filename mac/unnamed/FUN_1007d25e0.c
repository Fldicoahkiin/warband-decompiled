// FUN_1007d25e0  macOS 0x1007d25e0

void FUN_1007d25e0(long param_1,undefined8 param_2,long param_3,float *param_4,long param_5,
                  float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  pfVar4 = *(float **)(param_3 + 0x50);
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_1 + 0x34);
  fVar3 = *(float *)(param_1 + 0x38);
  fVar8 = pfVar4[8] * fVar3 + pfVar4[4] * fVar2 + *pfVar4 * fVar1;
  fVar6 = pfVar4[9] * fVar3 + pfVar4[5] * fVar2 + pfVar4[1] * fVar1;
  fVar9 = fVar3 * pfVar4[10] + fVar2 * pfVar4[6] + fVar1 * pfVar4[2];
  pfVar4 = *(float **)(param_5 + 0x50);
  fVar1 = *(float *)(param_1 + 0x40);
  fVar2 = *(float *)(param_1 + 0x44);
  fVar3 = *(float *)(param_1 + 0x48);
  fVar5 = pfVar4[8] * fVar3 + pfVar4[4] * fVar2 + *pfVar4 * fVar1;
  fVar7 = pfVar4[9] * fVar3 + pfVar4[5] * fVar2 + pfVar4[1] * fVar1;
  fVar10 = fVar3 * pfVar4[10] + fVar2 * pfVar4[6] + fVar1 * pfVar4[2];
  fVar1 = param_6[6];
  fVar2 = param_6[4];
  fVar3 = param_6[5];
  *param_4 = (fVar6 * param_4[6] - fVar9 * param_4[5]) + *param_4;
  param_4[1] = (fVar9 * param_4[4] - param_4[6] * fVar8) + param_4[1];
  param_4[2] = (fVar8 * param_4[5] - fVar6 * param_4[4]) + param_4[2];
  param_4[3] = param_4[3] + 0.0;
  *param_6 = (fVar7 * fVar1 - fVar10 * fVar3) + *param_6;
  param_6[1] = (fVar10 * fVar2 - fVar1 * fVar5) + param_6[1];
  param_6[2] = (fVar5 * fVar3 - fVar7 * fVar2) + param_6[2];
  param_6[3] = param_6[3] + 0.0;
  return;
}

