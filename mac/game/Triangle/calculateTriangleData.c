// hkcdWingedEdge::Triangle::calculateTriangleData()  macOS 0x10000e110

void FUN_10000e110(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  pfVar1 = *(float **)(param_1 + 4);
  pfVar2 = *(float **)(param_1 + 0xc);
  pfVar3 = *(float **)(param_1 + 0x14);
  fVar7 = *pfVar1 - *pfVar2;
  fVar8 = pfVar1[1] - pfVar2[1];
  fVar6 = pfVar1[2] - pfVar2[2];
  fVar5 = *pfVar2 - *pfVar3;
  fVar4 = pfVar2[1] - pfVar3[1];
  fVar9 = pfVar2[2] - pfVar3[2];
  fVar10 = fVar8 * fVar9 - fVar6 * fVar4;
  fVar6 = fVar6 * fVar5 - fVar9 * fVar7;
  fVar4 = fVar4 * fVar7 - fVar5 * fVar8;
  fVar5 = fVar4 * fVar4 + fVar6 * fVar6 + fVar10 * fVar10;
  fVar7 = 0.0;
  if (0.0 < fVar5) {
    fVar7 = fVar5 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar7 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar7 * fVar5;
    fVar7 = fVar5 * 1.5 - fVar5 * fVar5 * fVar7 * fVar5;
  }
  *param_1 = fVar10 * fVar7;
  param_1[1] = fVar6 * fVar7;
  param_1[2] = fVar4 * fVar7;
  param_1[3] = fVar7 * 0.0;
  param_1[0x1c] = fVar4 * fVar7 * pfVar1[2] + fVar6 * fVar7 * pfVar1[1] + *pfVar1 * fVar10 * fVar7;
  return;
}

