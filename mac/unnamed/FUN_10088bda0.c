// FUN_10088bda0  macOS 0x10088bda0

void FUN_10088bda0(long param_1,float *param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  long lVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_48 [12];
  
  param_2[0xe] = param_3;
  FUN_1007ffd90(local_48,param_1 + 0x40);
  lVar6 = (long)(int)param_3;
  fVar2 = local_48[lVar6 * 4];
  fVar3 = local_48[lVar6 * 4 + 1];
  fVar4 = local_48[lVar6 * 4 + 2];
  fVar5 = local_48[lVar6 * 4 + 3];
  fVar10 = 2.10195e-44;
  pfVar1 = (float *)(param_1 + 0xe0 + lVar6 * 4);
  if (0.0 < *pfVar1 || *pfVar1 == 0.0) {
    fVar10 = 0.0;
  }
  param_2[0xc] = fVar10;
  fVar11 = 1e-05;
  fVar12 = 1e-05;
  if (((uint)fVar10 & 1) != 0) {
    fVar12 = -1e-05;
  }
  fVar13 = 1e-05;
  if (((uint)fVar10 & 2) != 0) {
    fVar13 = -1e-05;
  }
  fVar14 = 1e-05;
  if (((uint)fVar10 & 4) != 0) {
    fVar14 = -1e-05;
  }
  if (((uint)fVar10 & 8) != 0) {
    fVar11 = -1e-05;
  }
  uVar7 = (uint)fVar10 ^ 0xf;
  fVar10 = *(float *)(param_1 + 0x90);
  if ((uVar7 & 1) != 0) {
    fVar10 = -fVar10;
  }
  param_2[4] = fVar10;
  fVar8 = *(float *)(param_1 + 0x94);
  if ((uVar7 & 2) != 0) {
    fVar8 = -fVar8;
  }
  param_2[5] = fVar8;
  fVar9 = *(float *)(param_1 + 0x98);
  if ((uVar7 & 4) != 0) {
    fVar9 = -fVar9;
  }
  param_2[6] = fVar9;
  fVar15 = *(float *)(param_1 + 0x9c);
  if ((uVar7 & 8) != 0) {
    fVar15 = -fVar15;
  }
  param_2[7] = fVar15;
  if (*(float *)(param_1 + 0xf0) <= 0.0) {
    fVar12 = -fVar12;
  }
  if (*(float *)(param_1 + 0xf4) <= 0.0) {
    fVar13 = -fVar13;
  }
  if (*(float *)(param_1 + 0xf8) <= 0.0) {
    fVar14 = -fVar14;
  }
  if (*(float *)(param_1 + 0xfc) <= 0.0) {
    fVar11 = -fVar11;
  }
  if ((int)(fVar2 + fVar12) < 0) {
    fVar10 = -fVar10;
  }
  param_2[4] = fVar10;
  if ((int)(fVar3 + fVar13) < 0) {
    fVar8 = -fVar8;
  }
  param_2[5] = fVar8;
  if ((int)(fVar4 + fVar14) < 0) {
    fVar9 = -fVar9;
  }
  param_2[6] = fVar9;
  if ((int)(fVar5 + fVar11) < 0) {
    fVar15 = -fVar15;
  }
  param_2[7] = fVar15;
  fVar2 = *(float *)(param_1 + 0x44);
  fVar3 = *(float *)(param_1 + 0x48);
  fVar4 = *(float *)(param_1 + 0x4c);
  fVar5 = *(float *)(param_1 + 0x54);
  fVar11 = *(float *)(param_1 + 0x58);
  fVar12 = *(float *)(param_1 + 0x5c);
  fVar13 = *(float *)(param_1 + 100);
  fVar14 = *(float *)(param_1 + 0x68);
  fVar15 = *(float *)(param_1 + 0x6c);
  *param_2 = *(float *)(param_1 + 0x60) * fVar9 +
             *(float *)(param_1 + 0x50) * fVar8 + *(float *)(param_1 + 0x40) * fVar10 +
             *(float *)(param_1 + 0x70);
  param_2[1] = fVar13 * fVar9 + fVar5 * fVar8 + fVar2 * fVar10 + *(float *)(param_1 + 0x74);
  param_2[2] = fVar14 * fVar9 + fVar11 * fVar8 + fVar3 * fVar10 + *(float *)(param_1 + 0x78);
  param_2[3] = fVar9 * fVar15 + fVar8 * fVar12 + fVar10 * fVar4 + *(float *)(param_1 + 0x7c);
  return;
}

