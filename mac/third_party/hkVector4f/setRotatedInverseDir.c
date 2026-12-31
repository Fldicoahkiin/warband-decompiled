// hkVector4f::setRotatedInverseDir(hkMatrix3f const&, hkVector4f const&)  macOS 0x1007fab20

void FUN_1007fab20(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = param_2[4];
  fVar5 = param_2[5];
  fVar6 = param_2[6];
  fVar7 = fVar3 * param_2[10] + fVar2 * param_2[9] + fVar1 * param_2[8];
  *param_1 = param_2[2] * fVar3 + param_2[1] * fVar2 + *param_2 * fVar1;
  param_1[1] = fVar6 * fVar3 + fVar5 * fVar2 + fVar4 * fVar1;
  param_1[2] = fVar7;
  param_1[3] = fVar7;
  return;
}

