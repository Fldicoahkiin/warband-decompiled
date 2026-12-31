// hkcdTriangleUtil::isDegenerate(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&)  Windows 0x683e60

undefined1 *
FUN_00683e60(undefined1 *param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_2 - *param_3;
  fVar3 = (param_2[1] - param_3[1]) * (param_2[2] - param_4[2]) -
          (param_2[2] - param_3[2]) * (param_2[1] - param_4[1]);
  fVar2 = (*param_2 - *param_4) * (param_2[2] - param_3[2]) - fVar1 * (param_2[2] - param_4[2]);
  fVar4 = (param_2[1] - param_4[1]) * fVar1 - (param_2[1] - param_3[1]) * (*param_2 - *param_4);
  fVar6 = (param_3[1] - param_2[1]) * (param_3[2] - param_4[2]) -
          (param_3[2] - param_2[2]) * (param_3[1] - param_4[1]);
  fVar5 = (*param_3 - *param_4) * (param_3[2] - param_2[2]) -
          (*param_3 - *param_2) * (param_3[2] - param_4[2]);
  fVar7 = (param_3[1] - param_4[1]) * (*param_3 - *param_2) -
          (param_3[1] - param_2[1]) * (*param_3 - *param_4);
  if ((param_5 <= fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) &&
     (param_5 <= fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5)) {
    fVar2 = param_2[1] - param_3[1];
    fVar3 = param_2[2] - param_3[2];
    fVar4 = *param_4 - *param_3;
    fVar5 = param_4[1] - param_3[1];
    fVar6 = param_4[2] - param_3[2];
    fVar7 = fVar6 * fVar3 + fVar2 * fVar5 + fVar1 * fVar4;
    if ((fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6) *
        (fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2) - fVar7 * fVar7 != 0.0) {
      *param_1 = 0;
      return param_1;
    }
  }
  *param_1 = 1;
  return param_1;
}

