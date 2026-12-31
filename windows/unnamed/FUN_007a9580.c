// FUN_007a9580  Windows 0x7a9580

void FUN_007a9580(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float10 fVar10;
  float local_50;
  float local_4c;
  float local_48;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  fVar3 = param_1[1];
  fVar4 = param_2[1];
  fVar5 = param_1[2];
  fVar6 = param_2[2];
  fVar7 = param_1[3];
  fVar8 = param_2[3];
  fVar10 = (float10)FUN_00623ff0();
  if ((float)fVar10 <= 1e-16) {
    local_50 = *param_2;
    local_4c = param_2[1];
    local_48 = param_2[2];
    fVar9 = param_2[3];
  }
  else {
    fVar9 = 1.0 / (float)fVar10;
    local_50 = fVar9 * (fVar1 + fVar2);
    local_4c = fVar9 * (fVar3 + fVar4);
    local_48 = fVar9 * (fVar5 + fVar6);
    fVar9 = fVar9 * (fVar7 + fVar8);
  }
  fVar3 = local_4c * param_4[2] - local_48 * param_4[1];
  fVar2 = *param_4 * local_48 - local_50 * param_4[2];
  fVar1 = param_4[1] * local_50 - *param_4 * local_4c;
  fVar10 = (float10)FUN_007568b0(fVar2 * param_3[1] + *param_3 * fVar3 + param_3[2] * fVar1,
                                 param_3[2] * (fVar3 * local_4c - fVar2 * local_50) +
                                 param_3[1] * (fVar1 * local_50 - fVar3 * local_48) +
                                 *param_3 * (fVar2 * local_48 - fVar1 * local_4c));
  *param_6 = (float)fVar10;
  *param_5 = local_50;
  param_5[1] = local_4c;
  param_5[2] = local_48;
  param_5[3] = fVar9;
  return;
}

