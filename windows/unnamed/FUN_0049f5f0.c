// FUN_0049f5f0  Windows 0x49f5f0

void FUN_0049f5f0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  
  fVar2 = (float10)fcos((float10)*param_3);
  fVar6 = (float10)fsin((float10)*param_3);
  *(double *)PTR_DAT_0085e1a4 = (double)fVar2;
  *(double *)PTR_DAT_0085e1a0 = (double)fVar6;
  fVar3 = (float)*(double *)PTR_DAT_0085e1a0;
  fVar1 = (float)*(double *)PTR_DAT_0085e1a4;
  fVar5 = 1.0 - fVar1;
  *param_1 = fVar1 + fVar5 * *param_2 * *param_2;
  param_1[5] = param_2[1] * param_2[1] * fVar5 + fVar1;
  param_1[10] = param_2[2] * param_2[2] * fVar5 + fVar1;
  fVar4 = *param_2 * param_2[1] * fVar5;
  fVar1 = param_2[2];
  param_1[1] = fVar4 + fVar3 * fVar1;
  param_1[4] = fVar4 - fVar3 * fVar1;
  fVar4 = param_2[2] * *param_2 * fVar5;
  fVar1 = param_2[1];
  param_1[2] = fVar4 - fVar3 * fVar1;
  param_1[8] = fVar3 * fVar1 + fVar4;
  fVar5 = param_2[2] * param_2[1] * fVar5;
  fVar1 = *param_2;
  param_1[6] = fVar5 + fVar3 * fVar1;
  param_1[9] = fVar5 - fVar3 * fVar1;
  return;
}

