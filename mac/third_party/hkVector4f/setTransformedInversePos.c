// hkVector4f::setTransformedInversePos(hkTransformf const&, hkVector4f const&)  macOS 0x1007fac60

void FUN_1007fac60(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = *param_3 - param_2[0xc];
  fVar4 = param_3[1] - param_2[0xd];
  fVar5 = param_3[2] - param_2[0xe];
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  fVar6 = fVar5 * param_2[10] + fVar4 * param_2[9] + fVar7 * param_2[8];
  *param_1 = param_2[2] * fVar5 + param_2[1] * fVar4 + *param_2 * fVar7;
  param_1[1] = fVar3 * fVar5 + fVar2 * fVar4 + fVar1 * fVar7;
  param_1[2] = fVar6;
  param_1[3] = fVar6;
  return;
}

