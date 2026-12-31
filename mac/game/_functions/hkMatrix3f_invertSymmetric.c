// _hkMatrix3f_invertSymmetric  macOS 0x1007ffa50

/* WARNING: Removing unreachable block (ram,0x0001007ffd19) */

void FUN_1007ffa50(float *param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ulong uVar6;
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
  
  fVar7 = *param_1;
  fVar8 = param_1[1];
  fVar15 = param_1[2];
  fVar5 = param_1[4];
  fVar13 = param_1[5];
  fVar11 = param_1[6];
  fVar14 = param_1[8];
  fVar16 = param_1[9];
  fVar10 = param_1[10];
  fVar17 = fVar13 * fVar10 - fVar11 * fVar16;
  fVar3 = fVar11 * fVar14 - fVar5 * fVar10;
  fVar4 = fVar5 * fVar16 - fVar13 * fVar14;
  fVar9 = fVar15 * fVar4 + fVar8 * fVar3 + fVar7 * fVar17;
  uVar6 = CONCAT44(fVar13,fVar8) & 0x7fffffff7fffffff;
  bVar1 = (ABS(fVar16) + ABS(fVar14) + ABS(fVar10)) *
          (ABS(fVar11) + (float)(uVar6 >> 0x20) + ABS(fVar5)) *
          (ABS(fVar15) + (float)uVar6 + ABS(fVar7)) * 1.1920929e-07 < ABS(fVar9);
  fVar2 = (float)((int)((int)fVar9 + 0x7f800000U ^ (uint)fVar9) >> 0x1f & 0x7f000000U - (int)fVar9);
  fVar2 = (2.0 - fVar9 * fVar2) * fVar2;
  fVar2 = (2.0 - fVar9 * fVar2) * fVar2;
  fVar2 = (2.0 - fVar9 * fVar2) * fVar2;
  fVar17 = fVar2 * fVar17;
  fVar3 = fVar2 * fVar3;
  fVar4 = fVar2 * fVar4;
  fVar9 = fVar2 * 0.0;
  *param_1 = fVar17;
  param_1[1] = fVar3;
  param_1[2] = fVar4;
  param_1[3] = fVar9;
  fVar12 = (fVar15 * fVar16 - fVar8 * fVar10) * fVar2;
  param_1[4] = fVar12;
  fVar10 = (fVar7 * fVar10 - fVar15 * fVar14) * fVar2;
  param_1[5] = fVar10;
  fVar16 = (fVar8 * fVar14 - fVar7 * fVar16) * fVar2;
  param_1[6] = fVar16;
  param_1[7] = fVar9;
  fVar14 = (fVar8 * fVar11 - fVar15 * fVar13) * fVar2;
  param_1[8] = fVar14;
  fVar15 = (fVar15 * fVar5 - fVar7 * fVar11) * fVar2;
  param_1[9] = fVar15;
  fVar2 = fVar2 * (fVar7 * fVar13 - fVar8 * fVar5);
  param_1[10] = fVar2;
  param_1[0xb] = fVar9;
  fVar7 = 0.0;
  if (bVar1) {
    fVar7 = fVar17;
  }
  *param_1 = fVar7;
  fVar7 = 0.0;
  if (bVar1) {
    fVar7 = fVar3;
  }
  param_1[1] = fVar7;
  fVar7 = 0.0;
  if (bVar1) {
    fVar7 = fVar4;
  }
  fVar8 = 0.0;
  if (bVar1) {
    fVar8 = fVar12;
  }
  fVar5 = 0.0;
  if (bVar1) {
    fVar5 = fVar14;
  }
  fVar13 = 0.0;
  if (bVar1) {
    fVar13 = fVar10;
  }
  fVar11 = 0.0;
  if (bVar1) {
    fVar11 = fVar15;
  }
  param_1[2] = fVar7;
  param_1[3] = 0.0;
  param_1[4] = fVar8;
  param_1[5] = fVar13;
  fVar7 = 0.0;
  if (bVar1) {
    fVar7 = fVar16;
  }
  param_1[6] = fVar7;
  param_1[7] = 0.0;
  param_1[8] = fVar5;
  param_1[9] = fVar11;
  fVar7 = 0.0;
  if (bVar1) {
    fVar7 = fVar2;
  }
  param_1[10] = fVar7;
  param_1[0xb] = 0.0;
  return;
}

