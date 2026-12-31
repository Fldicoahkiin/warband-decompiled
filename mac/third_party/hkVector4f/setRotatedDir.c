// hkVector4f::setRotatedDir(hkMatrix3f const&, hkVector4f const&)  macOS 0x1007faa50

void FUN_1007faa50(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = *param_3;
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar6 = *param_2;
  *param_1 = fVar6 * fVar5;
  fVar7 = param_2[1];
  param_1[1] = fVar7 * fVar5;
  fVar3 = param_2[2];
  param_1[2] = fVar3 * fVar5;
  fVar4 = param_2[3];
  param_1[3] = fVar5 * fVar4;
  fVar8 = param_2[4] * fVar1 + fVar6 * fVar5;
  *param_1 = fVar8;
  fVar6 = param_2[5] * fVar1 + fVar7 * fVar5;
  param_1[1] = fVar6;
  fVar7 = param_2[6] * fVar1 + fVar3 * fVar5;
  param_1[2] = fVar7;
  fVar5 = fVar1 * param_2[7] + fVar5 * fVar4;
  param_1[3] = fVar5;
  *param_1 = param_2[8] * fVar2 + fVar8;
  param_1[1] = param_2[9] * fVar2 + fVar6;
  param_1[2] = param_2[10] * fVar2 + fVar7;
  param_1[3] = fVar2 * param_2[0xb] + fVar5;
  return;
}

