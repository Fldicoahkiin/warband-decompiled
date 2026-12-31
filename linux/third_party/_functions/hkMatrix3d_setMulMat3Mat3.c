// _hkMatrix3d_setMulMat3Mat3  Linux 0x1392ae0

void hkMatrix3d_setMulMat3Mat3(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  dVar1 = param_3[8];
  dVar2 = param_3[9];
  dVar3 = *param_2;
  dVar4 = param_2[1];
  dVar5 = param_2[4];
  dVar6 = param_2[5];
  dVar7 = param_2[2];
  dVar8 = param_2[3];
  dVar9 = param_2[6];
  dVar10 = param_2[7];
  dVar11 = param_2[8];
  dVar12 = param_2[9];
  dVar13 = param_2[10];
  dVar14 = param_2[0xb];
  dVar15 = param_3[10];
  param_1[8] = dVar3 * dVar1 + dVar5 * dVar2 + dVar11 * dVar15;
  param_1[9] = dVar4 * dVar1 + dVar6 * dVar2 + dVar12 * dVar15;
  param_1[10] = dVar1 * dVar7 + dVar2 * dVar9 + dVar15 * dVar13;
  param_1[0xb] = dVar1 * dVar8 + dVar2 * dVar10 + dVar15 * dVar14;
  dVar1 = param_3[4];
  dVar2 = param_3[5];
  dVar15 = param_3[6];
  param_1[4] = dVar3 * dVar1 + dVar5 * dVar2 + dVar11 * dVar15;
  param_1[5] = dVar4 * dVar1 + dVar6 * dVar2 + dVar12 * dVar15;
  param_1[6] = dVar1 * dVar7 + dVar2 * dVar9 + dVar15 * dVar13;
  param_1[7] = dVar1 * dVar8 + dVar2 * dVar10 + dVar15 * dVar14;
  dVar1 = *param_3;
  dVar2 = param_3[1];
  dVar15 = param_3[2];
  *param_1 = dVar3 * dVar1 + dVar5 * dVar2 + dVar11 * dVar15;
  param_1[1] = dVar4 * dVar1 + dVar6 * dVar2 + dVar12 * dVar15;
  param_1[2] = dVar7 * dVar1 + dVar2 * dVar9 + dVar15 * dVar13;
  param_1[3] = dVar8 * dVar1 + dVar2 * dVar10 + dVar15 * dVar14;
  return;
}

