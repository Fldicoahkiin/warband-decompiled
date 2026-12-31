// _hkPoweredChain_CalculateVelocities  macOS 0x100831380

void FUN_100831380(long param_1,long *param_2,long param_3)

{
  long lVar1;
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
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  float *pfVar20;
  long lVar21;
  long lVar22;
  float *pfVar23;
  long lVar24;
  float *pfVar25;
  float fVar26;
  
  if (0 < (int)param_2[1]) {
    lVar24 = param_2[4];
    lVar19 = param_2[3] + 0x2c;
    pfVar20 = (float *)(param_3 + 0x10);
    lVar21 = 0;
    do {
      lVar15 = param_2[6];
      uVar17 = (ulong)*(uint *)(param_2[5] + lVar21 * 4);
      lVar1 = lVar21 + 1;
      uVar16 = (ulong)*(uint *)(param_2[5] + 4 + lVar21 * 4);
      pfVar25 = (float *)(param_2[8] + 0x14 + lVar21 * 0x40);
      lVar22 = 7;
      lVar18 = lVar19;
      pfVar23 = pfVar20;
      do {
        fVar2 = *(float *)(lVar15 + 0x40 + uVar17);
        fVar3 = *(float *)(lVar15 + 0x44 + uVar17);
        fVar4 = *(float *)(lVar15 + 0x48 + uVar17);
        fVar5 = *(float *)(lVar15 + 0x50 + uVar17);
        fVar6 = *(float *)(lVar15 + 0x54 + uVar17);
        fVar7 = *(float *)(lVar15 + 0x40 + uVar16);
        fVar8 = *(float *)(lVar15 + 0x44 + uVar16);
        fVar9 = *(float *)(lVar15 + 0x48 + uVar16);
        fVar10 = *(float *)(lVar15 + 0x50 + uVar16);
        fVar11 = *(float *)(lVar15 + 0x58 + uVar17);
        fVar12 = *(float *)(lVar15 + 0x54 + uVar16);
        fVar13 = *(float *)(lVar15 + 0x58 + uVar16);
        fVar26 = *(float *)(*param_2 + 0x40) * *(float *)((long)param_2 + 0xc);
        fVar14 = *(float *)(param_2 + 2);
        pfVar23[-4] = *(float *)(lVar18 + -0x20) * *(float *)((long)param_2 + 0xc) -
                      (fVar14 * ((*(float *)(lVar15 + 0x24 + uVar16) - fVar12) *
                                 *(float *)(lVar18 + -8) +
                                 (*(float *)(lVar15 + 0x24 + uVar17) - fVar6) *
                                 *(float *)(lVar18 + -0x18) +
                                ((*(float *)(lVar15 + 0x14 + uVar17) - fVar3) -
                                (*(float *)(lVar15 + 0x14 + uVar16) - fVar8)) *
                                *(float *)(lVar18 + -0x28)) +
                       fVar26 * (fVar12 * *(float *)(lVar18 + -8) +
                                 fVar6 * *(float *)(lVar18 + -0x18) +
                                (fVar3 - fVar8) * *(float *)(lVar18 + -0x28)) +
                       fVar26 * (fVar10 * *(float *)(lVar18 + -0xc) +
                                 fVar5 * *(float *)(lVar18 + -0x1c) +
                                (fVar2 - fVar7) * *(float *)(lVar18 + -0x2c)) +
                       fVar14 * ((*(float *)(lVar15 + 0x20 + uVar16) - fVar10) *
                                 *(float *)(lVar18 + -0xc) +
                                 (*(float *)(lVar15 + 0x20 + uVar17) - fVar5) *
                                 *(float *)(lVar18 + -0x1c) +
                                ((*(float *)(lVar15 + 0x10 + uVar17) - fVar2) -
                                (*(float *)(lVar15 + 0x10 + uVar16) - fVar7)) *
                                *(float *)(lVar18 + -0x2c)) +
                      fVar14 * ((*(float *)(lVar15 + 0x28 + uVar16) - fVar13) *
                                *(float *)(lVar18 + -4) +
                                (*(float *)(lVar15 + 0x28 + uVar17) - fVar11) *
                                *(float *)(lVar18 + -0x14) +
                               ((*(float *)(lVar15 + 0x18 + uVar17) - fVar4) -
                               (*(float *)(lVar15 + 0x18 + uVar16) - fVar9)) *
                               *(float *)(lVar18 + -0x24)) +
                      fVar26 * (fVar13 * *(float *)(lVar18 + -4) +
                                fVar11 * *(float *)(lVar18 + -0x14) +
                               (fVar4 - fVar9) * *(float *)(lVar18 + -0x24)));
        fVar2 = *(float *)(lVar15 + 0x50 + uVar17);
        fVar3 = *(float *)(lVar15 + 0x54 + uVar17);
        fVar4 = *(float *)(lVar15 + 0x58 + uVar17);
        fVar5 = *(float *)(lVar15 + 0x50 + uVar16);
        fVar6 = *(float *)(lVar15 + 0x54 + uVar16);
        fVar7 = *(float *)(lVar15 + 0x58 + uVar16);
        fVar8 = *(float *)(lVar24 + -0x1c + lVar22 * 4);
        fVar9 = *(float *)(lVar24 + -0x18 + lVar22 * 4);
        fVar10 = *(float *)(lVar24 + -0x14 + lVar22 * 4);
        fVar11 = *(float *)(lVar24 + -0xc + lVar22 * 4);
        fVar12 = *(float *)(lVar24 + -8 + lVar22 * 4);
        fVar13 = *(float *)(lVar24 + -4 + lVar22 * 4);
        fVar26 = *(float *)(*param_2 + 0x40) * pfVar25[-1];
        fVar14 = *pfVar25;
        *pfVar23 = (pfVar25[-2] * *(float *)(param_1 + 4) + *(float *)(lVar24 + lVar22 * 4)) *
                   pfVar25[-1] -
                   (fVar14 * ((*(float *)(lVar15 + 0x24 + uVar16) - fVar6) * fVar12 +
                             (*(float *)(lVar15 + 0x24 + uVar17) - fVar3) * fVar9) +
                    fVar26 * (fVar6 * fVar12 + fVar3 * fVar9) +
                    fVar14 * ((*(float *)(lVar15 + 0x20 + uVar16) - fVar5) * fVar11 +
                             (*(float *)(lVar15 + 0x20 + uVar17) - fVar2) * fVar8) +
                    fVar26 * (fVar5 * fVar11 + fVar2 * fVar8) +
                   fVar14 * ((*(float *)(lVar15 + 0x28 + uVar16) - fVar7) * fVar13 +
                            (*(float *)(lVar15 + 0x28 + uVar17) - fVar4) * fVar10) +
                   fVar26 * (fVar7 * fVar13 + fVar4 * fVar10));
        pfVar25 = pfVar25 + 5;
        lVar18 = lVar18 + 0x30;
        pfVar23 = pfVar23 + 1;
        lVar22 = lVar22 + 8;
      } while (lVar22 != 0x1f);
      *(undefined4 *)(param_3 + 0xc + lVar21 * 0x20) = 0;
      *(undefined4 *)(param_3 + 0x1c + lVar21 * 0x20) = 0;
      lVar24 = lVar24 + 0x60;
      lVar19 = lVar19 + 0x90;
      pfVar20 = pfVar20 + 8;
      lVar21 = lVar1;
    } while ((int)lVar1 < (int)param_2[1]);
  }
  return;
}

