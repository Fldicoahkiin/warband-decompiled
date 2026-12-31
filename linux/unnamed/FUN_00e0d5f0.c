// FUN_00e0d5f0  Linux 0xe0d5f0

void FUN_00e0d5f0(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  lVar6 = param_1;
  if (*(char *)(param_1 + 0x231) == '\0') {
    do {
      lVar6 = *(long *)(lVar6 + 0xb0);
    } while (*(char *)(lVar6 + 0x231) == '\0');
  }
  iVar11 = *(int *)(lVar6 + 0x270);
  if (0 < iVar11) {
    fVar22 = *(float *)(param_1 + 0x25c);
    lVar14 = *(long *)(lVar6 + 0x268);
    iVar13 = iVar11 + -2;
    iVar11 = iVar11 + -1;
    iVar10 = 0;
    while (iVar10 < iVar13) {
      iVar5 = iVar11 + iVar10 >> 1;
      if ((float)*(int *)(lVar14 + (long)iVar5 * 4) <= fVar22) {
        iVar10 = iVar5;
      }
      else {
        iVar13 = iVar5 + -1;
        iVar11 = iVar5;
      }
    }
    lVar16 = (long)iVar10;
    iVar13 = *(int *)(lVar14 + lVar16 * 4);
    lVar12 = (long)iVar11;
    fVar21 = (fVar22 - (float)iVar13) / (float)(*(int *)(lVar14 + lVar12 * 4) - iVar13);
    if (iVar10 < 0) goto LAB_00e0d7bb;
    if (*(char *)(param_1 + 0x231) == '\0') {
      FUN_00e0d230(param_1);
    }
    if (0.001 <= fVar21) {
      lVar14 = *(long *)(param_1 + 0x1e8);
      if (0.999 < fVar21) {
        uVar15 = (*(long *)(param_1 + 0x1f0) - lVar14 >> 3) * -0x5555555555555555;
        if (uVar15 != 0) {
          uVar7 = 0;
          lVar16 = *(long *)(lVar12 * 0x30 + *(long *)(lVar6 + 0x260));
          do {
            lVar1 = lVar14 + uVar7 * 0x18;
            puVar2 = (undefined8 *)(lVar16 + uVar7 * 0xc);
            *(undefined8 *)(lVar1 + 0xc) = *puVar2;
            *(undefined4 *)(lVar1 + 0x14) = *(undefined4 *)(puVar2 + 1);
            uVar7 = (ulong)((int)uVar7 + 1);
          } while (uVar7 < uVar15);
        }
        lVar14 = *(long *)(param_1 + 0x1b8);
        uVar15 = (*(long *)(param_1 + 0x1c0) - lVar14 >> 3) * -0x71c71c71c71c71c7;
        if (uVar15 != 0) {
          uVar7 = 0;
          lVar6 = *(long *)(lVar12 * 0x30 + *(long *)(lVar6 + 0x260) + 0x18);
          do {
            puVar2 = (undefined8 *)(lVar6 + uVar7 * 0xc);
            lVar12 = lVar14 + uVar7 * 0x48;
            *(undefined8 *)(lVar12 + 0x24) = *puVar2;
            *(undefined4 *)(lVar12 + 0x2c) = *(undefined4 *)(puVar2 + 1);
            uVar7 = (ulong)((int)uVar7 + 1);
          } while (uVar7 < uVar15);
          *(undefined1 *)(param_1 + 0x2cc) = 1;
          goto LAB_00e0d7b1;
        }
      }
      else {
        uVar15 = (*(long *)(param_1 + 0x1f0) - lVar14 >> 3) * -0x5555555555555555;
        if (uVar15 != 0) {
          uVar7 = 0;
          fVar22 = 1.0 - fVar21;
          lVar1 = *(long *)(*(long *)(lVar6 + 0x260) + lVar16 * 0x30);
          lVar4 = *(long *)(*(long *)(lVar6 + 0x260) + lVar12 * 0x30);
          do {
            lVar3 = lVar14 + uVar7 * 0x18;
            pfVar9 = (float *)(lVar4 + uVar7 * 0xc);
            pfVar8 = (float *)(uVar7 * 0xc + lVar1);
            fVar17 = pfVar9[1];
            fVar19 = *pfVar9;
            fVar18 = pfVar8[1];
            fVar20 = *pfVar8;
            uVar7 = (ulong)((int)uVar7 + 1);
            *(float *)(lVar3 + 0x14) = pfVar8[2] * fVar22 + pfVar9[2] * fVar21;
            *(float *)(lVar3 + 0x10) = fVar18 * fVar22 + fVar17 * fVar21;
            *(float *)(lVar3 + 0xc) = fVar20 * fVar22 + fVar19 * fVar21;
          } while (uVar7 < uVar15);
        }
        lVar14 = *(long *)(param_1 + 0x1b8);
        if ((*(long *)(param_1 + 0x1c0) - lVar14 >> 3) * -0x71c71c71c71c71c7 != 0) {
          uVar15 = 0;
          fVar22 = 1.0 - fVar21;
          do {
            lVar14 = lVar14 + uVar15 * 0x48;
            pfVar9 = (float *)(uVar15 * 0xc +
                              *(long *)(*(long *)(lVar6 + 0x260) + 0x18 + lVar16 * 0x30));
            pfVar8 = (float *)(uVar15 * 0xc +
                              *(long *)(*(long *)(lVar6 + 0x260) + 0x18 + lVar12 * 0x30));
            fVar17 = *pfVar8;
            fVar18 = pfVar8[2] * fVar21 + pfVar9[2] * fVar22;
            fVar20 = pfVar8[1] * fVar21 + pfVar9[1] * fVar22;
            fVar19 = *pfVar9;
            *(float *)(lVar14 + 0x2c) = fVar18;
            *(float *)(lVar14 + 0x28) = fVar20;
            fVar17 = fVar19 * fVar22 + fVar17 * fVar21;
            *(float *)(lVar14 + 0x24) = fVar17;
            fVar19 = fVar18 * fVar18 + fVar20 * fVar20 + fVar17 * fVar17;
            fVar17 = SQRT(fVar19);
            if (NAN(fVar17)) {
              fVar17 = sqrtf(fVar19);
            }
            if (fVar17 <= 1e-10) {
              *(undefined4 *)(lVar14 + 0x24) = 0;
              *(undefined4 *)(lVar14 + 0x28) = 0x3f800000;
              *(undefined4 *)(lVar14 + 0x2c) = 0;
            }
            else {
              fVar17 = 1.0 / fVar17;
              *(float *)(lVar14 + 0x24) = *(float *)(lVar14 + 0x24) * fVar17;
              *(float *)(lVar14 + 0x2c) = fVar17 * *(float *)(lVar14 + 0x2c);
              *(float *)(lVar14 + 0x28) = *(float *)(lVar14 + 0x28) * fVar17;
            }
            lVar14 = *(long *)(param_1 + 0x1b8);
            uVar15 = (ulong)((int)uVar15 + 1);
          } while (uVar15 < (ulong)((*(long *)(param_1 + 0x1c0) - lVar14 >> 3) * -0x71c71c71c71c71c7
                                   ));
        }
      }
    }
    else {
      lVar14 = *(long *)(param_1 + 0x1e8);
      uVar15 = (*(long *)(param_1 + 0x1f0) - lVar14 >> 3) * -0x5555555555555555;
      if (uVar15 != 0) {
        uVar7 = 0;
        lVar12 = *(long *)(lVar16 * 0x30 + *(long *)(lVar6 + 0x260));
        do {
          lVar1 = lVar14 + uVar7 * 0x18;
          puVar2 = (undefined8 *)(lVar12 + uVar7 * 0xc);
          *(undefined8 *)(lVar1 + 0xc) = *puVar2;
          *(undefined4 *)(lVar1 + 0x14) = *(undefined4 *)(puVar2 + 1);
          uVar7 = (ulong)((int)uVar7 + 1);
        } while (uVar7 < uVar15);
      }
      lVar14 = *(long *)(param_1 + 0x1b8);
      uVar15 = (*(long *)(param_1 + 0x1c0) - lVar14 >> 3) * -0x71c71c71c71c71c7;
      if (uVar15 != 0) {
        uVar7 = 0;
        lVar6 = *(long *)(lVar16 * 0x30 + *(long *)(lVar6 + 0x260) + 0x18);
        do {
          puVar2 = (undefined8 *)(lVar6 + uVar7 * 0xc);
          lVar12 = lVar14 + uVar7 * 0x48;
          *(undefined8 *)(lVar12 + 0x24) = *puVar2;
          *(undefined4 *)(lVar12 + 0x2c) = *(undefined4 *)(puVar2 + 1);
          uVar7 = (ulong)((int)uVar7 + 1);
        } while (uVar7 < uVar15);
      }
    }
    *(undefined1 *)(param_1 + 0x2cc) = 1;
  }
LAB_00e0d7b1:
  fVar22 = *(float *)(param_1 + 0x25c);
LAB_00e0d7bb:
  *(float *)(param_1 + 600) = fVar22;
  return;
}

