// InternalInertiaTensorComputer::compFaceIntegrals(hkVector4f const*, hkVector4f const&)  macOS 0x100732810

void FUN_100732810(int *param_1,float *param_2,float *param_3)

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
  
  FUN_100732430();
  fVar17 = *param_3;
  fVar1 = param_3[1];
  fVar15 = param_3[2];
  fVar9 = param_2[2] * fVar15 + param_2[1] * fVar1 + *param_2 * fVar17;
  fVar7 = -fVar9;
  if (*param_1 == 1) {
    fVar14 = fVar15;
    fVar15 = fVar17;
    fVar17 = fVar1;
  }
  else if (*param_1 == 0) {
    fVar14 = fVar1;
  }
  else {
    fVar14 = *param_3;
    fVar15 = param_3[1];
    fVar17 = param_3[2];
  }
  fVar17 = 1.0 / fVar17;
  param_1[0x14] = (int)(fVar17 * (float)param_1[8]);
  param_1[0x15] = (int)(fVar17 * (float)param_1[9]);
  param_1[0x16] = (int)(fVar17 * (float)param_1[10]);
  param_1[0x17] = (int)(fVar17 * (float)param_1[0xb]);
  fVar3 = (float)param_1[0xd];
  param_1[0x18] = (int)(fVar17 * (float)param_1[0xc]);
  param_1[0x19] = (int)(fVar17 * fVar3);
  param_1[0x1a] = (int)(fVar17 * (float)param_1[0xe]);
  param_1[0x1b] = (int)(fVar17 * (float)param_1[0xf]);
  fVar5 = (float)param_1[9] * fVar14;
  fVar10 = fVar15 * (float)param_1[0xc] + fVar14 * (float)param_1[8];
  fVar6 = fVar14 * 2.0 * fVar15;
  fVar8 = fVar15 * fVar3 * fVar15 + fVar6 * (float)param_1[2] + fVar14 * fVar5;
  fVar1 = (float)param_1[3];
  fVar12 = (float)param_1[10] * fVar14;
  fVar2 = (float)param_1[4];
  fVar4 = fVar15 * fVar15;
  fVar11 = (float)param_1[0xe] * fVar15;
  fVar13 = (float)param_1[1] * fVar7;
  fVar16 = fVar17 * fVar17;
  param_1[0x1c] = (int)((fVar10 + fVar13) * -fVar16);
  param_1[0x1d] = (int)(((fVar10 * 2.0 + fVar13) * fVar7 + fVar8) * fVar17 * fVar16);
  param_1[0x1e] =
       (int)-(((fVar10 * 3.0 + fVar13) * fVar9 * fVar9 +
              fVar7 * 3.0 * fVar8 +
              fVar4 * fVar11 +
              fVar14 * 3.0 * fVar4 * fVar2 +
              fVar14 * fVar14 * 3.0 * fVar15 * fVar1 + fVar14 * fVar14 * fVar12) * fVar16 * fVar16);
  param_1[0x1f] = 0x40000000;
  param_1[0x10] = (int)(fVar17 * fVar1);
  param_1[0x11] = (int)((fVar3 * fVar7 + fVar14 * fVar2 + fVar11) * -fVar16);
  param_1[0x12] =
       (int)((((float)param_1[8] * fVar7 + (fVar15 * (float)param_1[2] + fVar5) * 2.0) * fVar7 +
             fVar4 * fVar2 + fVar6 * fVar1 + fVar12 * fVar14) * fVar17 * fVar16);
  return;
}

