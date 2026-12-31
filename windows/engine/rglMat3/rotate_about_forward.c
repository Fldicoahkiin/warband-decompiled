// rglMat3::rotate_about_forward(float const&)  Windows 0x423dd0

void __thiscall FUN_00423dd0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float local_34;
  float local_24;
  
  fVar4 = (float10)fcos((float10)*param_2);
  fVar7 = (float10)fsin((float10)*param_2);
  *(double *)PTR_DAT_0085e1a4 = (double)fVar4;
  *(double *)PTR_DAT_0085e1a0 = (double)fVar7;
  fVar5 = (float)*(double *)PTR_DAT_0085e1a0;
  fVar6 = (float)*(double *)PTR_DAT_0085e1a4;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  *param_1 = fVar6 * *param_1 - fVar5 * param_1[8];
  param_1[1] = param_1[1] * fVar6 - param_1[9] * fVar5;
  param_1[2] = param_1[2] * fVar6 - param_1[10] * fVar5;
  param_1[3] = local_34;
  param_1[8] = param_1[8] * fVar6 + fVar1 * fVar5;
  param_1[9] = param_1[9] * fVar6 + fVar2 * fVar5;
  param_1[10] = fVar6 * param_1[10] + fVar3 * fVar5;
  param_1[0xb] = local_24;
  return;
}

