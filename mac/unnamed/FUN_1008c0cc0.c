// FUN_1008c0cc0  macOS 0x1008c0cc0

char * FUN_1008c0cc0(long *param_1,long *param_2,long param_3,float *param_4)

{
  float fVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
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
  undefined1 local_18 [24];
  
  lVar2 = param_1[2];
  pfVar9 = (float *)param_2[2];
  fVar13 = *(float *)(lVar2 + 0x30) - pfVar9[0xc];
  fVar10 = *(float *)(lVar2 + 0x34) - pfVar9[0xd];
  fVar11 = *(float *)(lVar2 + 0x38) - pfVar9[0xe];
  fVar20 = pfVar9[2] * fVar11 + pfVar9[1] * fVar10 + *pfVar9 * fVar13;
  fVar21 = pfVar9[6] * fVar11 + pfVar9[5] * fVar10 + pfVar9[4] * fVar13;
  fVar12 = fVar11 * pfVar9[10] + fVar10 * pfVar9[9] + fVar13 * pfVar9[8];
  lVar3 = *param_2;
  lVar4 = *param_1;
  fVar13 = ABS(fVar20);
  fVar16 = ABS(fVar21);
  fVar22 = ABS(fVar12);
  fVar10 = *(float *)(lVar3 + 0x20);
  fVar11 = *(float *)(lVar3 + 0x24);
  fVar17 = fVar13;
  if (fVar10 <= fVar13) {
    fVar17 = fVar10;
  }
  fVar18 = fVar16;
  if (fVar11 <= fVar16) {
    fVar18 = fVar11;
  }
  fVar1 = *(float *)(lVar3 + 0x28);
  fVar14 = fVar22;
  if (fVar1 <= fVar22) {
    fVar14 = fVar1;
  }
  fVar17 = fVar17 - fVar13;
  fVar18 = fVar18 - fVar16;
  fVar14 = fVar14 - fVar22;
  fVar19 = *(float *)(lVar4 + 0x18) + *(float *)(lVar3 + 0x18);
  fVar15 = 0.0;
  if (0.0 <= fVar14 && (0.0 <= fVar18 && 0.0 <= fVar17)) {
    fVar13 = fVar13 - fVar10;
    fVar16 = fVar16 - fVar11;
    fVar22 = fVar22 - fVar1;
    lVar3 = param_2[2];
    uVar7 = 2;
    if (fVar22 < (float)(~-(uint)(fVar16 < fVar13) & (uint)fVar16 |
                        -(uint)(fVar16 < fVar13) & (uint)fVar13)) {
      uVar7 = (ulong)(fVar13 <= fVar16);
    }
    pfVar9 = (float *)((ulong)local_18 | uVar7 * 4);
    bVar5 = *pfVar9 != 0.0;
    bVar6 = *pfVar9 <= 0.0;
    if (fVar13 <= fVar16) {
      fVar13 = fVar16;
    }
    lVar8 = uVar7 * 0x10;
    fVar10 = *(float *)(lVar3 + lVar8);
    if (bVar6 && bVar5) {
      fVar10 = -fVar10;
    }
    if (fVar13 <= fVar22) {
      fVar13 = fVar22;
    }
    fVar11 = *(float *)(lVar3 + 4 + lVar8);
    if (bVar6 && bVar5) {
      fVar11 = -fVar11;
    }
    fVar19 = fVar13 - fVar19;
    fVar13 = *(float *)(lVar3 + 8 + lVar8);
    if (bVar6 && bVar5) {
      fVar13 = -fVar13;
    }
  }
  else {
    fVar10 = fVar14 * fVar14 + fVar18 * fVar18 + fVar17 * fVar17;
    if (0.0 < fVar10) {
      fVar13 = fVar10 * 0.5;
      fVar11 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
      fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar13 * fVar11;
      fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar13 * fVar11;
      fVar15 = fVar11 * 1.5 - fVar11 * fVar11 * fVar13 * fVar11;
    }
    fVar19 = fVar10 * fVar15 - fVar19;
    if (*(float *)(param_3 + 0x10) <= fVar19 && fVar19 != *(float *)(param_3 + 0x10)) {
      return (char *)0x0;
    }
    fVar17 = fVar15 * fVar17;
    fVar18 = fVar15 * fVar18;
    fVar15 = fVar15 * fVar14;
    if ((int)fVar20 < 0) {
      fVar17 = -fVar17;
    }
    if ((int)fVar21 < 0) {
      fVar18 = -fVar18;
    }
    if ((int)fVar12 < 0) {
      fVar15 = -fVar15;
    }
    fVar17 = -fVar17;
    pfVar9 = (float *)param_2[2];
    fVar10 = (*pfVar9 * fVar17 - pfVar9[4] * fVar18) - pfVar9[8] * fVar15;
    fVar11 = (pfVar9[1] * fVar17 - pfVar9[5] * fVar18) - pfVar9[9] * fVar15;
    fVar13 = (fVar17 * pfVar9[2] - fVar18 * pfVar9[6]) - fVar15 * pfVar9[10];
  }
  param_4[4] = fVar10;
  param_4[5] = fVar11;
  param_4[6] = fVar13;
  param_4[7] = fVar19;
  fVar16 = -fVar19 - *(float *)(lVar4 + 0x18);
  fVar17 = *(float *)(lVar2 + 0x34);
  fVar12 = *(float *)(lVar2 + 0x38);
  *param_4 = fVar10 * fVar16 + *(float *)(lVar2 + 0x30);
  param_4[1] = fVar11 * fVar16 + fVar17;
  param_4[2] = fVar16 * fVar13 + fVar12;
  param_4[3] = 1.0;
  return "stryE";
}

