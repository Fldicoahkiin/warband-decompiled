// FUN_1008aa950  macOS 0x1008aa950

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008aa950(long param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar15 = *param_2;
  fVar9 = param_2[1];
  fVar1 = *(float *)(param_1 + 0x54);
  fVar2 = *(float *)(param_1 + 0x58);
  fVar12 = param_2[2];
  fVar3 = *(float *)(param_1 + 100);
  fVar4 = *(float *)(param_1 + 0x68);
  fVar13 = fVar12 * fVar2 + fVar9 * fVar1 + fVar15 * *(float *)(param_1 + 0x50);
  fVar16 = fVar12 * fVar4 + fVar9 * fVar3 + fVar15 * *(float *)(param_1 + 0x60);
  fVar10 = fVar16 * fVar16 + fVar13 * fVar13;
  if (1.4210855e-14 <= fVar10) {
    fVar11 = fVar10 * 0.5;
    fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
    fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar11 * fVar10;
    fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar11 * fVar10;
    fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar11 * fVar10;
    fVar13 = fVar13 * fVar10;
    fVar16 = fVar16 * fVar10;
  }
  else {
    fVar13 = 1.0;
    fVar16 = 0.0;
  }
  fVar11 = ABS(fVar16);
  fVar14 = ABS(fVar13);
  fVar10 = fVar11;
  if (fVar11 > fVar14) {
    fVar10 = fVar14;
  }
  fVar10 = (fVar10 * _DAT_1012c1808 - _DAT_1012c1810) + 0.05;
  uVar8 = 0;
  iVar6 = ((uint)fVar10 >> 0x17 & 0xff) - 0x7f;
  if (-1 < iVar6) {
    uVar8 = (uint)fVar10 & 0x7fffff | 0x800000;
    cVar5 = (char)((uint)fVar10 >> 0x17);
    if (iVar6 < 0x18) {
      uVar8 = uVar8 >> (0x96U - cVar5 & 0x1f);
    }
    else {
      uVar8 = uVar8 << (cVar5 + 0x6aU & 0x1f);
    }
    uVar8 = uVar8 * ((((uint)fVar10 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
            (uint)fVar10 & 0x80000000;
  }
  uVar8 = ((uint)(0.0 <= fVar13) << 5 | (uint)(0.0 <= fVar16) << 6 | (uint)(fVar11 <= fVar14) << 4 |
          (uint)((*(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x38)) * fVar12 +
                 (*(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x34)) * fVar9 +
                 (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x30)) * fVar15 <= 0.0) << 7) +
          uVar8;
  fVar9 = ((float)(uVar8 & 0xf) + 0.5) * _DAT_1012c180c;
  fVar12 = 1.0 - fVar9 * fVar9;
  fVar15 = 0.0;
  if (0.0 < fVar12) {
    fVar15 = SQRT(fVar12);
  }
  fVar12 = fVar9;
  if ((uVar8 & 0x10) != 0) {
    fVar12 = fVar15;
    fVar15 = fVar9;
  }
  if ((uVar8 & 0x40) == 0) {
    fVar15 = -fVar15;
  }
  if ((uVar8 & 0x20) == 0) {
    fVar12 = -fVar12;
  }
  fVar9 = *(float *)(param_1 + 0x1c);
  lVar7 = (ulong)(uVar8 >> 7 & 1 ^ 1) * 0x10;
  *param_3 = *(float *)(param_1 + 0x30 + lVar7) +
             fVar9 * (*(float *)(param_1 + 0x60) * fVar15 + *(float *)(param_1 + 0x50) * fVar12);
  param_3[1] = fVar9 * (fVar3 * fVar15 + fVar1 * fVar12) + *(float *)(param_1 + 0x34 + lVar7);
  param_3[2] = fVar9 * (fVar4 * fVar15 + fVar2 * fVar12) + *(float *)(param_1 + 0x38 + lVar7);
  param_3[3] = (float)(uVar8 | 0x3f000000);
  return;
}

