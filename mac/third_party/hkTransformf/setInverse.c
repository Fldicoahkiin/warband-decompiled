// hkTransformf::setInverse(hkTransformf const&)  macOS 0x100804610

void FUN_100804610(float *param_1,float *param_2)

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
  float fVar12;
  
  fVar12 = *param_2;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = param_2[4];
  fVar4 = param_2[5];
  fVar5 = param_2[6];
  fVar6 = param_2[8];
  fVar7 = param_2[9];
  fVar8 = param_2[10];
  *param_1 = fVar12;
  param_1[1] = fVar3;
  param_1[2] = fVar6;
  param_1[3] = fVar6;
  param_1[4] = fVar1;
  param_1[5] = fVar4;
  param_1[6] = fVar7;
  param_1[7] = fVar7;
  param_1[8] = fVar2;
  param_1[9] = fVar5;
  param_1[10] = fVar8;
  param_1[0xb] = fVar8;
  fVar9 = param_2[0xd];
  fVar11 = -param_2[0xc];
  fVar10 = param_2[0xe];
  param_1[0xc] = (fVar12 * fVar11 - fVar1 * fVar9) - fVar2 * fVar10;
  param_1[0xd] = (fVar3 * fVar11 - fVar4 * fVar9) - fVar5 * fVar10;
  fVar12 = (fVar11 * fVar6 - fVar7 * fVar9) - fVar8 * fVar10;
  param_1[0xe] = fVar12;
  param_1[0xf] = fVar12;
  return;
}

