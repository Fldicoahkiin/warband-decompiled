// FUN_00777000  Windows 0x777000

float10 FUN_00777000(float *param_1,float *param_2,float *param_3,float *param_4)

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
  float fVar10;
  float fVar11;
  
  fVar1 = *param_2;
  fVar2 = *param_1;
  fVar3 = param_2[1];
  fVar4 = param_1[1];
  fVar5 = param_2[2];
  fVar6 = param_1[2];
  fVar8 = *param_3 - *param_2;
  fVar9 = param_3[1] - param_2[1];
  fVar10 = param_3[2] - param_2[2];
  fVar7 = -(fVar10 * (fVar5 - fVar6) + fVar8 * (fVar1 - fVar2) + fVar9 * (fVar3 - fVar4)) /
          (fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9);
  *param_4 = fVar7;
  if (0.0 <= fVar7) {
    fVar11 = 1.0;
    if (fVar7 <= 1.0) goto LAB_007770c9;
  }
  else {
    fVar11 = 0.0;
  }
  *param_4 = fVar11;
LAB_007770c9:
  fVar7 = *param_4;
  fVar8 = (fVar1 - fVar2) + fVar7 * fVar8;
  fVar1 = (fVar3 - fVar4) + fVar7 * fVar9;
  fVar2 = fVar7 * fVar10 + (fVar5 - fVar6);
  return (float10)(fVar2 * fVar2 + fVar8 * fVar8 + fVar1 * fVar1);
}

