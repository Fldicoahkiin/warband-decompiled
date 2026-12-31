// hkMatrix3f::setInverse(hkMatrix3f const&)  macOS 0x100800540

undefined8 FUN_100800540(float *param_1,float *param_2)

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
  float fVar13;
  float fVar14;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[4];
  fVar5 = param_2[5];
  fVar6 = param_2[6];
  fVar7 = param_2[8];
  fVar8 = param_2[9];
  fVar9 = param_2[10];
  fVar12 = fVar5 * fVar9 - fVar6 * fVar8;
  fVar14 = fVar6 * fVar7 - fVar4 * fVar9;
  fVar13 = fVar4 * fVar8 - fVar5 * fVar7;
  fVar11 = fVar3 * fVar13 + fVar2 * fVar14 + fVar1 * fVar12;
  if ((ABS(fVar8) + ABS(fVar7) + ABS(fVar9)) * (ABS(fVar6) + ABS(fVar5) + ABS(fVar4)) *
      (ABS(fVar3) + ABS(fVar2) + ABS(fVar1)) * 1.1920929e-07 < ABS(fVar11)) {
    fVar10 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                    0x7f000000U - (int)fVar11);
    fVar10 = (2.0 - fVar11 * fVar10) * fVar10;
    fVar10 = (2.0 - fVar11 * fVar10) * fVar10;
    fVar10 = (2.0 - fVar11 * fVar10) * fVar10;
    fVar11 = fVar10 * 0.0;
    *param_1 = fVar10 * fVar12;
    param_1[1] = fVar10 * (fVar3 * fVar8 - fVar2 * fVar9);
    param_1[2] = fVar10 * (fVar6 * fVar2 - fVar5 * fVar3);
    param_1[3] = fVar11;
    param_1[4] = fVar14 * fVar10;
    param_1[5] = (fVar1 * fVar9 - fVar7 * fVar3) * fVar10;
    param_1[6] = (fVar4 * fVar3 - fVar1 * fVar6) * fVar10;
    param_1[7] = fVar11;
    param_1[8] = fVar13 * fVar10;
    param_1[9] = (fVar2 * fVar7 - fVar1 * fVar8) * fVar10;
    param_1[10] = fVar10 * (fVar1 * fVar5 - fVar2 * fVar4);
    param_1[0xb] = fVar11;
    return 0;
  }
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  return 1;
}

