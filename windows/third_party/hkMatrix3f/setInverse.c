// hkMatrix3f::setInverse(hkMatrix3f const&)  Windows 0x64e6d0

undefined4 __thiscall FUN_0064e6d0(float *param_1,float param_2)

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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  fVar19 = param_1[5] * param_1[10] - param_1[6] * param_1[9];
  fVar20 = param_1[6] * param_1[8] - param_1[10] * param_1[4];
  fVar21 = param_1[9] * param_1[4] - param_1[5] * param_1[8];
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  fVar3 = *param_1;
  fVar4 = param_1[2];
  fVar5 = param_1[1];
  fVar6 = *param_1;
  fVar7 = param_1[6];
  fVar8 = param_1[1];
  fVar9 = param_1[5];
  fVar10 = param_1[2];
  fVar11 = param_1[4];
  fVar12 = param_1[2];
  fVar13 = param_1[6];
  fVar14 = *param_1;
  fVar15 = param_1[5];
  fVar16 = *param_1;
  fVar17 = param_1[4];
  fVar18 = param_1[1];
  fVar22 = fVar20 * param_1[1] + fVar19 * *param_1 + fVar21 * param_1[2];
  if (param_2 * param_2 * param_2 < ABS(fVar22)) {
    fVar22 = 1.0 / fVar22;
    *param_1 = fVar22 * fVar19;
    param_1[1] = fVar22 * fVar20;
    param_1[2] = fVar22 * fVar21;
    fVar19 = fVar22 * 0.0;
    param_1[3] = fVar19;
    param_1[4] = (fVar1 * param_1[9] - param_1[10] * fVar2) * fVar22;
    param_1[5] = (param_1[10] * fVar3 - param_1[8] * fVar4) * fVar22;
    param_1[6] = (param_1[8] * fVar5 - fVar6 * param_1[9]) * fVar22;
    param_1[7] = fVar19;
    param_1[8] = (fVar7 * fVar8 - fVar9 * fVar10) * fVar22;
    param_1[9] = (fVar11 * fVar12 - fVar13 * fVar14) * fVar22;
    param_1[10] = (fVar15 * fVar16 - fVar17 * fVar18) * fVar22;
    param_1[0xb] = fVar19;
    fVar1 = param_1[4];
    param_1[4] = param_1[1];
    param_1[1] = fVar1;
    fVar1 = param_1[8];
    param_1[8] = param_1[2];
    param_1[2] = fVar1;
    fVar1 = param_1[9];
    param_1[9] = param_1[6];
    param_1[6] = fVar1;
    return 0;
  }
  return 1;
}

