// hkpCollideTriangleUtil::setupClosestPointTriangleCache(hkVector4f const*, hkpCollideTriangleUtil::ClosestPointTriangleCache&)  Windows 0x70b6f0

void FUN_0070b6f0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 fVar9;
  
  fVar1 = *param_1 - param_1[4];
  fVar2 = param_1[1] - param_1[5];
  fVar3 = param_1[2] - param_1[6];
  fVar4 = param_1[8] - param_1[4];
  fVar5 = param_1[9] - param_1[5];
  fVar6 = param_1[10] - param_1[6];
  fVar8 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  fVar7 = fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5;
  fVar2 = fVar6 * fVar3 + fVar4 * fVar1 + fVar5 * fVar2;
  fVar1 = 1.0 / (fVar7 * fVar8 - fVar2 * fVar2);
  *param_2 = fVar1 * fVar8;
  param_2[1] = fVar1 * fVar7;
  param_2[2] = fVar1 * fVar2;
  fVar9 = (float10)FUN_00623ff0();
  param_2[3] = 1.0 / (float)fVar9;
  return;
}

