// hkpBreakableConstraintData::buildJacobianCallback(hkpConstraintQueryIn const&, hkpConstraintQueryOut const&)  macOS 0x1007e73e0

void FUN_1007e73e0(long param_1,long param_2,long param_3)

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
  ushort uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  lVar12 = *(long *)(param_3 + 8);
  uVar11 = *(ushort *)(param_1 + 0x42);
  uVar15 = (ulong)*(ushort *)(param_1 + 0x40);
  if (*(char *)(uVar15 + lVar12) == '\0') {
    fVar17 = 0.0;
    lVar14 = 0;
    if (uVar11 != 0) {
      do {
        fVar18 = *(float *)(lVar12 + lVar14 * 8);
        fVar17 = fVar17 + fVar18 * fVar18;
        lVar14 = lVar14 + 1;
      } while ((int)lVar14 < (int)(uint)uVar11);
    }
    fVar18 = *(float *)(param_1 + 0x44);
    if (fVar18 * fVar18 < fVar17) {
      fVar16 = 0.0;
      if (0.0 < fVar17) {
        fVar16 = SQRT(fVar17);
      }
      FUN_1007e76a0(param_1,*(undefined8 *)(param_2 + 0x60),1);
      if (*(char *)(param_1 + 0x49) != '\0') {
        fVar17 = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                        0x7f000000U - (int)fVar16);
        fVar17 = (2.0 - fVar16 * fVar17) * fVar17;
        fVar17 = (2.0 - fVar16 * fVar17) * fVar17;
        fVar18 = fVar18 * (2.0 - fVar16 * fVar17) * fVar17;
        fVar17 = *(float *)(lVar12 + 4 + uVar15);
        fVar16 = *(float *)(lVar12 + 8 + uVar15);
        fVar1 = *(float *)(lVar12 + 0xc + uVar15);
        fVar2 = *(float *)(lVar12 + 0x10 + uVar15);
        fVar3 = *(float *)(lVar12 + 0x14 + uVar15);
        fVar4 = *(float *)(lVar12 + 0x18 + uVar15);
        fVar5 = *(float *)(lVar12 + 0x1c + uVar15);
        fVar6 = *(float *)(lVar12 + 0x20 + uVar15);
        fVar7 = *(float *)(lVar12 + 0x24 + uVar15);
        lVar14 = *(long *)(param_2 + 0x30);
        fVar8 = *(float *)(lVar12 + 0x28 + uVar15);
        fVar9 = *(float *)(lVar12 + 0x2c + uVar15);
        fVar10 = *(float *)(lVar12 + 0x30 + uVar15);
        lVar13 = *(long *)(param_2 + 0x38);
        *(float *)(lVar14 + 0x10) = fVar17 + (*(float *)(lVar14 + 0x10) - fVar17) * fVar18;
        *(float *)(lVar14 + 0x14) = fVar16 + (*(float *)(lVar14 + 0x14) - fVar16) * fVar18;
        *(float *)(lVar14 + 0x18) = fVar1 + (*(float *)(lVar14 + 0x18) - fVar1) * fVar18;
        *(float *)(lVar14 + 0x1c) = (*(float *)(lVar14 + 0x1c) - fVar5) * fVar18 + 0.0;
        *(float *)(lVar13 + 0x10) = fVar2 + (*(float *)(lVar13 + 0x10) - fVar2) * fVar18;
        *(float *)(lVar13 + 0x14) = fVar3 + (*(float *)(lVar13 + 0x14) - fVar3) * fVar18;
        *(float *)(lVar13 + 0x18) = fVar4 + (*(float *)(lVar13 + 0x18) - fVar4) * fVar18;
        *(float *)(lVar13 + 0x1c) = (*(float *)(lVar13 + 0x1c) - fVar5) * fVar18 + 0.0;
        *(float *)(lVar14 + 0x20) = fVar5 + (*(float *)(lVar14 + 0x20) - fVar5) * fVar18;
        *(float *)(lVar14 + 0x24) = fVar6 + (*(float *)(lVar14 + 0x24) - fVar6) * fVar18;
        *(float *)(lVar14 + 0x28) = fVar7 + (*(float *)(lVar14 + 0x28) - fVar7) * fVar18;
        *(float *)(lVar14 + 0x2c) = (*(float *)(lVar14 + 0x2c) - fVar5) * fVar18 + 0.0;
        fVar17 = *(float *)(lVar13 + 0x20) - fVar8;
        *(float *)(lVar13 + 0x20) = fVar8 + fVar17 * fVar18;
        *(float *)(lVar13 + 0x24) = fVar9 + (*(float *)(lVar13 + 0x24) - fVar9) * fVar18;
        *(float *)(lVar13 + 0x28) = fVar10 + (*(float *)(lVar13 + 0x28) - fVar10) * fVar18;
        *(float *)(lVar13 + 0x2c) = (*(float *)(lVar13 + 0x2c) - fVar17) * fVar18 + 0.0;
      }
    }
  }
  lVar14 = 0;
  if (uVar11 != 0) {
    do {
      *(undefined4 *)(lVar12 + lVar14 * 8) = 0;
      lVar14 = lVar14 + 1;
    } while ((int)lVar14 < (int)(uint)uVar11);
  }
  return;
}

