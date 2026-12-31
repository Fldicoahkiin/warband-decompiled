// FUN_00589010  Windows 0x589010

void __thiscall FUN_00589010(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  
  fVar3 = (float10)fcos((float10)param_2);
  fVar6 = (float10)fsin((float10)param_2);
  *(double *)PTR_DAT_0085e1a4 = (double)fVar3;
  *(double *)PTR_DAT_0085e1a0 = (double)fVar6;
  fVar4 = (float)*(double *)PTR_DAT_0085e1a0;
  fVar5 = (float)*(double *)PTR_DAT_0085e1a4;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  *param_1 = fVar5 * *param_1 + fVar4 * param_1[2];
  param_1[1] = param_1[1] * fVar5 + param_1[3] * fVar4;
  param_1[2] = param_1[2] * fVar5 - fVar1 * fVar4;
  param_1[3] = fVar5 * param_1[3] - fVar2 * fVar4;
  return;
}

