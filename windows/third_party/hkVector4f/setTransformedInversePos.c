// hkVector4f::setTransformedInversePos(hkTransformf const&, hkVector4f const&)  Windows 0x6461e0

void __thiscall FUN_006461e0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_3 - param_2[0xc];
  fVar2 = param_3[1] - param_2[0xd];
  fVar3 = param_3[2] - param_2[0xe];
  *param_1 = fVar2 * param_2[1] + fVar1 * *param_2 + fVar3 * param_2[2];
  param_1[1] = param_2[6] * fVar3 + param_2[4] * fVar1 + param_2[5] * fVar2;
  param_1[2] = fVar3 * param_2[10] + param_2[9] * fVar2 + param_2[8] * fVar1;
  param_1[3] = 0.0;
  return;
}

