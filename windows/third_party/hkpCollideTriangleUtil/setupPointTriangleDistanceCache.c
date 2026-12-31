// hkpCollideTriangleUtil::setupPointTriangleDistanceCache(hkVector4f const*, hkpCollideTriangleUtil::PointTriangleDistanceCache&)  Windows 0x70b860

void FUN_0070b860(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar3 = (param_1[9] - param_1[5]) * (param_1[2] - param_1[10]) -
          (param_1[10] - param_1[6]) * (param_1[1] - param_1[9]);
  fVar2 = (*param_1 - param_1[8]) * (param_1[10] - param_1[6]) -
          (param_1[2] - param_1[10]) * (param_1[8] - param_1[4]);
  fVar1 = (param_1[1] - param_1[9]) * (param_1[8] - param_1[4]) -
          (param_1[9] - param_1[5]) * (*param_1 - param_1[8]);
  fVar4 = (float10)FUN_00623ff0();
  fVar5 = (float10)FUN_00623ff0();
  fVar6 = (float10)FUN_00623ff0();
  fVar7 = (float10)FUN_00623ff0();
  *param_2 = 1.0 / (float)fVar4;
  param_2[1] = 1.0 / (float)fVar5;
  param_2[2] = 1.0 / (float)fVar6;
  param_2[3] = 1.0 / (float)fVar7;
  param_2[4] = (1.0 / (float)fVar7) * (fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2);
  return;
}

