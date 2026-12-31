// hkpCollideTriangleUtil::setupClosestPointTriangleCache(hkVector4f const*, hkpCollideTriangleUtil::ClosestPointTriangleCache&)  macOS 0x1008b9970

void FUN_1008b9970(float *param_1,float *param_2)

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
  
  fVar9 = *param_1 - param_1[4];
  fVar8 = param_1[1] - param_1[5];
  fVar1 = param_1[2] - param_1[6];
  fVar10 = param_1[8] - param_1[4];
  fVar3 = param_1[9] - param_1[5];
  fVar5 = param_1[10] - param_1[6];
  fVar6 = fVar1 * fVar1 + fVar8 * fVar8 + fVar9 * fVar9;
  fVar2 = fVar5 * fVar5 + fVar3 * fVar3 + fVar10 * fVar10;
  fVar7 = fVar1 * fVar5 + fVar8 * fVar3 + fVar9 * fVar10;
  fVar4 = 1.0 / (fVar6 * fVar2 - fVar7 * fVar7);
  *param_2 = fVar6 * fVar4;
  param_2[1] = fVar2 * fVar4;
  param_2[2] = fVar4 * fVar7;
  fVar2 = fVar8 * fVar5 - fVar1 * fVar3;
  fVar1 = fVar1 * fVar10 - fVar5 * fVar9;
  fVar3 = fVar3 * fVar9 - fVar10 * fVar8;
  param_2[3] = 1.0 / SQRT(fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2);
  return;
}

