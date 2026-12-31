// FUN_0075bd50  Windows 0x75bd50

bool FUN_0075bd50(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_50;
  float fStack_4c;
  
  fVar1 = param_2[2] * param_4[2] + *param_2 * *param_4 + param_2[1] * param_4[1];
  fVar2 = (param_3[1] - param_1[1]) * param_4[1] + (*param_3 - *param_1) * *param_4 +
          (param_3[2] - param_1[2]) * param_4[2];
  fVar6 = param_4[2] * param_4[2] + *param_4 * *param_4 + param_4[1] * param_4[1];
  fVar3 = fVar6 * (param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1]);
  fVar7 = fVar3 - fVar1 * fVar1;
  bVar5 = ABS(fVar7) <= (ABS(fVar3) + fVar1 * fVar1) * 9.536743e-07;
  if (bVar5) {
    fVar7 = 0.0;
  }
  else {
    fVar7 = ((*param_2 * (*param_3 - *param_1) + param_2[1] * (param_3[1] - param_1[1]) +
             param_2[2] * (param_3[2] - param_1[2])) * fVar6 - fVar2 * fVar1) / fVar7;
  }
  fVar6 = (fVar7 * fVar1 - fVar2) / fVar6;
  fVar1 = param_1[3];
  local_50 = (float)*(undefined8 *)param_1;
  local_50 = *param_2 * fVar7 + local_50;
  fStack_4c = (float)((ulonglong)*(undefined8 *)param_1 >> 0x20);
  fStack_4c = fVar7 * param_2[1] + fStack_4c;
  fVar8 = param_2[2] * fVar7 + param_1[2];
  fVar2 = param_2[3];
  fVar3 = param_3[3];
  fVar9 = *param_3 + fVar6 * *param_4;
  fVar11 = fVar6 * param_4[1] + param_3[1];
  fVar10 = param_4[2] * fVar6 + param_3[2];
  fVar4 = param_4[3];
  fVar12 = local_50 - fVar9;
  fVar13 = fStack_4c - fVar11;
  fVar14 = fVar8 - fVar10;
  *param_5 = fVar14 * fVar14 + fVar12 * fVar12 + fVar13 * fVar13;
  param_5[4] = local_50;
  param_5[5] = fStack_4c;
  param_5[6] = fVar8;
  param_5[7] = fVar2 * fVar7 + fVar1;
  param_5[8] = fVar9;
  param_5[9] = fVar11;
  param_5[10] = fVar10;
  param_5[0xb] = fVar4 * fVar6 + fVar3;
  param_5[1] = fVar7;
  param_5[2] = fVar6;
  return bVar5;
}

