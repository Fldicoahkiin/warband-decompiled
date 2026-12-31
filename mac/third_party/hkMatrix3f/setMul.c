// hkMatrix3f::setMul(hkMatrix3f const&, hkMatrix3f const&)  macOS 0x1007ffe00

void FUN_1007ffe00(float *param_1,float *param_2,float *param_3)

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
  
  fVar4 = *param_2;
  fVar5 = param_2[1];
  fVar6 = param_2[2];
  fVar7 = param_2[3];
  fVar8 = param_2[4];
  fVar9 = param_2[5];
  fVar10 = param_2[6];
  fVar11 = param_2[7];
  fVar12 = param_2[8];
  fVar13 = param_2[9];
  fVar14 = param_2[10];
  fVar15 = param_2[0xb];
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  *param_1 = fVar3 * fVar12 + fVar2 * fVar8 + fVar1 * fVar4;
  param_1[1] = fVar3 * fVar13 + fVar2 * fVar9 + fVar1 * fVar5;
  param_1[2] = fVar3 * fVar14 + fVar2 * fVar10 + fVar1 * fVar6;
  param_1[3] = fVar3 * fVar15 + fVar2 * fVar11 + fVar1 * fVar7;
  fVar1 = param_3[4];
  fVar2 = param_3[5];
  fVar3 = param_3[6];
  param_1[4] = fVar3 * fVar12 + fVar2 * fVar8 + fVar1 * fVar4;
  param_1[5] = fVar3 * fVar13 + fVar2 * fVar9 + fVar1 * fVar5;
  param_1[6] = fVar3 * fVar14 + fVar2 * fVar10 + fVar1 * fVar6;
  param_1[7] = fVar3 * fVar15 + fVar2 * fVar11 + fVar1 * fVar7;
  fVar1 = param_3[8];
  fVar2 = param_3[9];
  fVar3 = param_3[10];
  param_1[8] = fVar3 * fVar12 + fVar2 * fVar8 + fVar1 * fVar4;
  param_1[9] = fVar3 * fVar13 + fVar2 * fVar9 + fVar1 * fVar5;
  param_1[10] = fVar3 * fVar14 + fVar2 * fVar10 + fVar1 * fVar6;
  param_1[0xb] = fVar3 * fVar15 + fVar2 * fVar11 + fVar1 * fVar7;
  return;
}

