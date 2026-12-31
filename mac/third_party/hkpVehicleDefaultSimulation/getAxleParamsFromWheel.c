// hkpVehicleDefaultSimulation::getAxleParamsFromWheel(hkpVehicleInstance const&, int, float, float, float, hkpVehicleFrictionSolverAxleParams&)  macOS 0x10002ce90

void FUN_10002ce90(float param_1,float param_2,float param_3,undefined8 param_4,long param_5,
                  int param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  long lVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  lVar6 = *(long *)(param_5 + 0x98);
  lVar9 = (long)param_6;
  lVar7 = lVar9 * 0xe0;
  fVar1 = *(float *)(lVar6 + 0x10 + lVar7);
  fVar2 = *(float *)(lVar6 + 0x14 + lVar7);
  fVar8 = *(float *)(lVar6 + 0xa8 + lVar7);
  fVar3 = *(float *)(lVar6 + 0x18 + lVar7);
  fVar13 = *(float *)(lVar6 + 0xa4 + lVar7);
  fVar15 = fVar2 * fVar8 - fVar3 * fVar13;
  fVar14 = *(float *)(lVar6 + 0xa0 + lVar7);
  fVar12 = fVar3 * fVar14 - fVar8 * fVar1;
  fVar11 = fVar13 * fVar1 - fVar2 * fVar14;
  if (fVar11 * fVar11 + fVar12 * fVar12 + fVar15 * fVar15 < 1.1920929e-07) {
    fVar11 = *(float *)(lVar6 + 0x88 + lVar7);
    fVar4 = *(float *)(lVar6 + 0x80 + lVar7);
    fVar5 = *(float *)(lVar6 + 0x84 + lVar7);
    fVar15 = fVar13 * fVar11 - fVar8 * fVar5;
    fVar12 = fVar8 * fVar4 - fVar11 * fVar14;
    fVar11 = fVar14 * fVar5 - fVar13 * fVar4;
  }
  fVar13 = fVar11 * fVar11 + fVar12 * fVar12 + fVar15 * fVar15;
  fVar8 = 0.0;
  if (0.0 < fVar13) {
    fVar14 = fVar13 * 0.5;
    fVar8 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
    fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar14 * fVar8;
    fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar14 * fVar8;
    fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar14 * fVar8;
  }
  fVar15 = fVar15 * fVar8;
  fVar12 = fVar12 * fVar8;
  fVar11 = fVar11 * fVar8;
  fVar13 = 1.0 / (float)(int)*(char *)(*(long *)(*(long *)(param_5 + 0x38) + 0xa0) +
                                      (long)*(char *)(*(long *)(*(long *)(param_5 + 0x38) + 0x90) +
                                                      0x24 + lVar9 * 0x28));
  fVar14 = *(float *)(lVar6 + 0x20 + lVar7) * fVar13;
  *param_7 = *(float *)(lVar6 + lVar7) * fVar13 + *param_7;
  param_7[1] = *(float *)(lVar6 + 4 + lVar7) * fVar13 + param_7[1];
  param_7[2] = *(float *)(lVar6 + 8 + lVar7) * fVar13 + param_7[2];
  param_7[3] = *(float *)(lVar6 + 0xc + lVar7) * fVar13 + param_7[3];
  param_7[4] = param_7[4] + (fVar3 * fVar12 - fVar2 * fVar11);
  param_7[5] = param_7[5] + (fVar11 * fVar1 - fVar3 * fVar15);
  param_7[6] = param_7[6] + (fVar2 * fVar15 - fVar1 * fVar12);
  param_7[7] = param_7[7] + 0.0;
  param_7[8] = param_7[8] + fVar15;
  param_7[9] = param_7[9] + fVar12;
  param_7[10] = param_7[10] + fVar11;
  param_7[0xb] = fVar8 * 0.0 + param_7[0xb];
  lVar6 = lVar9 * 0x28;
  param_7[0x10] =
       *(float *)(*(long *)(*(long *)(param_5 + 0x38) + 0x90) + 0xc + lVar6) * fVar14 +
       param_7[0x10];
  param_7[0x11] =
       *(float *)(*(long *)(*(long *)(param_5 + 0x38) + 0x90) + 0x10 + lVar6) * fVar14 +
       param_7[0x11];
  param_7[0x12] =
       fVar14 * *(float *)(*(long *)(*(long *)(param_5 + 0x38) + 0x90) + 0x14 + lVar6) +
       param_7[0x12];
  param_7[0x13] = param_2 + param_7[0x13];
  param_7[0x14] = param_1 + param_7[0x14];
  bVar10 = true;
  if (*(char *)(param_7 + 0x16) == '\0') {
    bVar10 = *(char *)(*(long *)(param_5 + 0xb0) + lVar9) != '\0';
  }
  *(bool *)(param_7 + 0x16) = bVar10;
  param_7[0x15] =
       fVar13 * *(float *)(*(long *)(*(long *)(param_5 + 0x38) + 0x90) + 0x18 + lVar9 * 0x28) *
       param_3 + param_7[0x15];
  return;
}

