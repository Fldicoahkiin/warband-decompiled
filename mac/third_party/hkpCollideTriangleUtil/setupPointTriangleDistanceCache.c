// hkpCollideTriangleUtil::setupPointTriangleDistanceCache(hkVector4f const*, hkpCollideTriangleUtil::PointTriangleDistanceCache&)  macOS 0x1008b9b30

void FUN_1008b9b30(float *param_1,float *param_2)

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
  
  fVar3 = *param_1 - param_1[8];
  fVar5 = param_1[8] - param_1[4];
  fVar12 = param_1[1] - param_1[9];
  fVar4 = param_1[9] - param_1[5];
  fVar11 = param_1[2] - param_1[10];
  fVar1 = param_1[10] - param_1[6];
  fVar10 = param_1[4] - *param_1;
  fVar9 = param_1[5] - param_1[1];
  fVar8 = param_1[6] - param_1[2];
  fVar7 = fVar4 * fVar11 - fVar1 * fVar12;
  fVar6 = fVar1 * fVar3 - fVar5 * fVar11;
  fVar2 = fVar5 * fVar12 - fVar4 * fVar3;
  fVar1 = fVar1 * fVar1 + fVar4 * fVar4 + fVar5 * fVar5;
  fVar3 = fVar11 * fVar11 + fVar12 * fVar12 + fVar3 * fVar3;
  fVar5 = fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10;
  fVar7 = fVar2 * fVar2 + fVar6 * fVar6 + fVar7 * fVar7;
  fVar2 = fVar1 * 0.5;
  fVar4 = fVar3 * 0.5;
  fVar6 = fVar5 * 0.5;
  fVar8 = fVar7 * 0.5;
  fVar1 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
  fVar3 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
  fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
  fVar9 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
  fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar2 * fVar1;
  fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar4 * fVar3;
  fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
  fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar8 * fVar9;
  fVar10 = fVar1 * 1.5 - fVar1 * fVar1 * fVar2 * fVar1;
  fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar4 * fVar3;
  fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
  fVar1 = fVar9 * 1.5 - fVar9 * fVar9 * fVar8 * fVar9;
  fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar8 * fVar1;
  *param_2 = fVar10 * 1.5 - fVar10 * fVar10 * fVar2 * fVar10;
  param_2[1] = fVar3 * 1.5 - fVar3 * fVar3 * fVar4 * fVar3;
  param_2[2] = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
  param_2[3] = fVar1;
  param_2[4] = fVar1 * fVar7;
  return;
}

