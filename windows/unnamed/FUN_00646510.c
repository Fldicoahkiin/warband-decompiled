// FUN_00646510  Windows 0x646510

void __thiscall FUN_00646510(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar2 = *param_3 - *param_2;
  fVar3 = param_3[1] - param_2[1];
  fVar4 = param_3[2] - param_2[2];
  fVar1 = param_2[7];
  fVar7 = fVar1 * fVar1 - 0.5;
  fVar8 = param_2[6] * fVar4 + param_2[4] * fVar2 + param_2[5] * fVar3;
  fVar6 = (param_2[6] * fVar3 - param_2[5] * fVar4) * fVar1 + fVar2 * fVar7 + fVar8 * param_2[4];
  fVar5 = (param_2[4] * fVar4 - param_2[6] * fVar2) * fVar1 + param_2[5] * fVar8 + fVar3 * fVar7;
  fVar4 = (fVar2 * param_2[5] - param_2[4] * fVar3) * fVar1 + param_2[6] * fVar8 + fVar4 * fVar7;
  fVar3 = fVar8 * param_2[7] + (param_3[3] - param_2[3]) * fVar7 + fVar1 * 0.0;
  fVar6 = fVar6 + fVar6;
  *param_1 = fVar6;
  fVar5 = fVar5 + fVar5;
  param_1[1] = fVar5;
  fVar4 = fVar4 + fVar4;
  param_1[2] = fVar4;
  fVar3 = fVar3 + fVar3;
  param_1[3] = fVar3;
  fVar1 = param_2[9];
  fVar2 = param_2[10];
  *param_1 = (1.0 / param_2[8]) * fVar6;
  param_1[1] = (1.0 / fVar1) * fVar5;
  param_1[2] = fVar4 * (1.0 / fVar2);
  param_1[3] = fVar3 * 0.0;
  return;
}

