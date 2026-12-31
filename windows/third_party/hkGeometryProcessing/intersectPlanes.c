// hkGeometryProcessing::intersectPlanes(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f&)  Windows 0x776df0

undefined4 FUN_00776df0(float *param_1,float *param_2,float *param_3,float *param_4)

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
  int iVar13;
  
  fVar10 = -param_1[3];
  fVar11 = -param_2[3];
  fVar12 = -param_3[3];
  fVar1 = *param_1;
  fVar2 = *param_2;
  fVar3 = *param_3;
  fVar4 = param_1[1];
  fVar5 = param_2[1];
  fVar6 = param_3[1];
  fVar7 = param_1[2];
  fVar8 = param_2[2];
  fVar9 = param_3[2];
  iVar13 = FUN_0064e6d0(0x34000000);
  if (iVar13 == 0) {
    *param_4 = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
    param_4[1] = fVar8 * fVar12 + fVar5 * fVar11 + fVar2 * fVar10;
    param_4[2] = fVar9 * fVar12 + fVar6 * fVar11 + fVar3 * fVar10;
    param_4[3] = fVar12 * 0.0 + fVar11 * 0.0 + fVar10 * 0.0;
    return 1;
  }
  return 0;
}

