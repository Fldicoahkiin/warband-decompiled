// _hkStabilizedBallSocketConstraintBuildJacobian_noSchema  macOS 0x10082c480

void FUN_10082c480(float param_1,float *param_2,float *param_3,long param_4,undefined8 *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  long lVar6;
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
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  lVar5 = *(long *)(param_4 + 0x30);
  lVar6 = *(long *)(param_4 + 0x38);
  pfVar1 = (float *)(param_4 + 0x20);
  FUN_1007686b0(lVar5,lVar6,param_2,param_3,&DAT_100b471c0,pfVar1,param_5);
  FUN_1007686b0(lVar5,lVar6,param_2,param_3,&DAT_100b471d0,pfVar1,param_5 + 6);
  FUN_1007686b0(lVar5,lVar6,param_2,param_3,&DAT_100b471e0,pfVar1,param_5 + 0xc);
  fVar2 = *(float *)((long)param_5 + 0xc);
  fVar3 = *(float *)((long)param_5 + 0x3c);
  fVar4 = *(float *)((long)param_5 + 0x6c);
  fVar9 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
  fVar7 = 0.0;
  if (0.0 < fVar9) {
    fVar7 = SQRT(fVar9);
  }
  if (param_1 * *pfVar1 < fVar7) {
    fVar9 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f & 0x7f000000U - (int)fVar7
                   );
    fVar9 = (2.0 - fVar7 * fVar9) * fVar9;
    fVar9 = (2.0 - fVar7 * fVar9) * fVar9;
    fVar7 = param_1 * *pfVar1 * (2.0 - fVar7 * fVar9) * fVar9;
    fVar9 = 0.0;
    if (0.0 < fVar7) {
      fVar7 = SQRT(fVar7);
      fVar9 = 0.0;
      if (0.0 < fVar7) {
        fVar9 = SQRT(fVar7);
      }
    }
    fVar14 = (*param_2 - *(float *)(lVar5 + 0x70)) * fVar9 + *(float *)(lVar5 + 0x70);
    fVar12 = (param_2[1] - *(float *)(lVar5 + 0x74)) * fVar9 + *(float *)(lVar5 + 0x74);
    fVar19 = (param_2[2] - *(float *)(lVar5 + 0x78)) * fVar9 + *(float *)(lVar5 + 0x78);
    fVar13 = (*param_3 - *(float *)(lVar6 + 0x70)) * fVar9 + *(float *)(lVar6 + 0x70);
    fVar16 = (param_3[1] - *(float *)(lVar6 + 0x74)) * fVar9 + *(float *)(lVar6 + 0x74);
    fVar15 = (param_3[2] - *(float *)(lVar6 + 0x78)) * fVar9 + *(float *)(lVar6 + 0x78);
    fVar7 = *(float *)(param_4 + 0x24);
    *param_5 = 0x3f800000;
    param_5[1] = 0;
    fVar8 = fVar12 - *(float *)(lVar5 + 0x74);
    fVar10 = fVar19 - *(float *)(lVar5 + 0x78);
    fVar22 = fVar8 * 0.0 - fVar10 * 0.0;
    fVar17 = fVar14 - *(float *)(lVar5 + 0x70);
    fVar11 = fVar10 * 1.0 - fVar17 * 0.0;
    fVar18 = fVar17 * 0.0 - fVar8 * 1.0;
    fVar8 = fVar15 - *(float *)(lVar6 + 0x78);
    fVar23 = fVar16 - *(float *)(lVar6 + 0x74);
    fVar17 = fVar8 * 0.0 - fVar23 * 0.0;
    fVar10 = fVar13 - *(float *)(lVar6 + 0x70);
    fVar8 = fVar10 * 0.0 - fVar8 * 1.0;
    fVar24 = fVar23 * 1.0 - fVar10 * 0.0;
    fVar23 = *(float *)(lVar5 + 0x40) * fVar22;
    *(float *)(param_5 + 2) = fVar23;
    fVar20 = *(float *)(lVar5 + 0x44) * fVar22;
    *(float *)((long)param_5 + 0x14) = fVar20;
    fVar10 = *(float *)(lVar5 + 0x48) * fVar22;
    *(float *)(param_5 + 3) = fVar10;
    fVar22 = fVar22 * *(float *)(lVar5 + 0x4c);
    *(float *)((long)param_5 + 0x1c) = fVar22;
    fVar23 = *(float *)(lVar5 + 0x50) * fVar11 + fVar23;
    *(float *)(param_5 + 2) = fVar23;
    fVar20 = *(float *)(lVar5 + 0x54) * fVar11 + fVar20;
    *(float *)((long)param_5 + 0x14) = fVar20;
    fVar10 = *(float *)(lVar5 + 0x58) * fVar11 + fVar10;
    *(float *)(param_5 + 3) = fVar10;
    fVar22 = fVar11 * *(float *)(lVar5 + 0x5c) + fVar22;
    *(float *)((long)param_5 + 0x1c) = fVar22;
    fVar23 = *(float *)(lVar5 + 0x60) * fVar18 + fVar23;
    *(float *)(param_5 + 2) = fVar23;
    fVar20 = *(float *)(lVar5 + 100) * fVar18 + fVar20;
    *(float *)((long)param_5 + 0x14) = fVar20;
    fVar10 = *(float *)(lVar5 + 0x68) * fVar18 + fVar10;
    *(float *)(param_5 + 3) = fVar10;
    *(float *)((long)param_5 + 0x1c) = fVar18 * *(float *)(lVar5 + 0x6c) + fVar22;
    fVar11 = *(float *)(lVar6 + 0x40) * fVar17;
    *(float *)(param_5 + 4) = fVar11;
    fVar22 = *(float *)(lVar6 + 0x44) * fVar17;
    *(float *)((long)param_5 + 0x24) = fVar22;
    fVar18 = *(float *)(lVar6 + 0x48) * fVar17;
    *(float *)(param_5 + 5) = fVar18;
    fVar17 = fVar17 * *(float *)(lVar6 + 0x4c);
    *(float *)((long)param_5 + 0x2c) = fVar17;
    fVar11 = *(float *)(lVar6 + 0x50) * fVar8 + fVar11;
    *(float *)(param_5 + 4) = fVar11;
    fVar22 = *(float *)(lVar6 + 0x54) * fVar8 + fVar22;
    *(float *)((long)param_5 + 0x24) = fVar22;
    fVar18 = *(float *)(lVar6 + 0x58) * fVar8 + fVar18;
    *(float *)(param_5 + 5) = fVar18;
    fVar17 = fVar8 * *(float *)(lVar6 + 0x5c) + fVar17;
    *(float *)((long)param_5 + 0x2c) = fVar17;
    fVar11 = *(float *)(lVar6 + 0x60) * fVar24 + fVar11;
    *(float *)(param_5 + 4) = fVar11;
    fVar22 = *(float *)(lVar6 + 100) * fVar24 + fVar22;
    *(float *)((long)param_5 + 0x24) = fVar22;
    fVar18 = *(float *)(lVar6 + 0x68) * fVar24 + fVar18;
    *(float *)(param_5 + 5) = fVar18;
    *(float *)((long)param_5 + 0x2c) = fVar24 * *(float *)(lVar6 + 0x6c) + fVar17;
    fVar8 = *(float *)(lVar5 + 0x3c) + *(float *)(lVar6 + 0x3c);
    if (fVar8 <= 1.4210855e-14) {
      fVar8 = 1.4210855e-14;
    }
    fVar8 = fVar22 * fVar22 * *(float *)(lVar6 + 0x34) + fVar20 * fVar20 * *(float *)(lVar5 + 0x34)
            + fVar11 * fVar11 * *(float *)(lVar6 + 0x30) +
              fVar23 * fVar23 * *(float *)(lVar5 + 0x30) +
            fVar18 * fVar18 * *(float *)(lVar6 + 0x38) + fVar10 * fVar10 * *(float *)(lVar5 + 0x38)
            + fVar8;
    *(float *)((long)param_5 + 0x2c) = fVar8;
    fVar10 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                    0x7f000000U - (int)fVar8);
    fVar10 = (2.0 - fVar8 * fVar10) * fVar10;
    fVar10 = (2.0 - fVar8 * fVar10) * fVar10;
    *(float *)((long)param_5 + 0x1c) = (2.0 - fVar8 * fVar10) * fVar10 * fVar7;
    *(float *)((long)param_5 + 0xc) =
         ((fVar15 - fVar19) * 0.0 + (fVar16 - fVar12) * 0.0 + (fVar13 - fVar14) * 1.0) *
         *(float *)(param_4 + 0x20);
    fVar7 = *(float *)(param_4 + 0x24);
    param_5[6] = 0x3f80000000000000;
    param_5[7] = 0;
    fVar8 = fVar12 - *(float *)(lVar5 + 0x74);
    fVar11 = fVar19 - *(float *)(lVar5 + 0x78);
    fVar24 = fVar8 * 0.0 - fVar11 * 1.0;
    fVar10 = fVar14 - *(float *)(lVar5 + 0x70);
    fVar18 = fVar11 * 0.0 - fVar10 * 0.0;
    fVar20 = fVar10 * 1.0 - fVar8 * 0.0;
    fVar10 = fVar15 - *(float *)(lVar6 + 0x78);
    fVar8 = fVar16 - *(float *)(lVar6 + 0x74);
    fVar22 = fVar10 * 1.0 - fVar8 * 0.0;
    fVar17 = fVar13 - *(float *)(lVar6 + 0x70);
    fVar11 = fVar17 * 0.0 - fVar10 * 0.0;
    fVar8 = fVar8 * 0.0 - fVar17 * 1.0;
    fVar17 = *(float *)(lVar5 + 0x40) * fVar24;
    *(float *)(param_5 + 8) = fVar17;
    fVar23 = *(float *)(lVar5 + 0x44) * fVar24;
    *(float *)((long)param_5 + 0x44) = fVar23;
    fVar21 = *(float *)(lVar5 + 0x48) * fVar24;
    *(float *)(param_5 + 9) = fVar21;
    fVar24 = fVar24 * *(float *)(lVar5 + 0x4c);
    *(float *)((long)param_5 + 0x4c) = fVar24;
    fVar17 = *(float *)(lVar5 + 0x50) * fVar18 + fVar17;
    *(float *)(param_5 + 8) = fVar17;
    fVar23 = *(float *)(lVar5 + 0x54) * fVar18 + fVar23;
    *(float *)((long)param_5 + 0x44) = fVar23;
    fVar21 = *(float *)(lVar5 + 0x58) * fVar18 + fVar21;
    *(float *)(param_5 + 9) = fVar21;
    fVar24 = fVar18 * *(float *)(lVar5 + 0x5c) + fVar24;
    *(float *)((long)param_5 + 0x4c) = fVar24;
    fVar17 = *(float *)(lVar5 + 0x60) * fVar20 + fVar17;
    *(float *)(param_5 + 8) = fVar17;
    fVar23 = *(float *)(lVar5 + 100) * fVar20 + fVar23;
    *(float *)((long)param_5 + 0x44) = fVar23;
    fVar21 = *(float *)(lVar5 + 0x68) * fVar20 + fVar21;
    *(float *)(param_5 + 9) = fVar21;
    *(float *)((long)param_5 + 0x4c) = fVar20 * *(float *)(lVar5 + 0x6c) + fVar24;
    fVar20 = *(float *)(lVar6 + 0x40) * fVar22;
    *(float *)(param_5 + 10) = fVar20;
    fVar18 = *(float *)(lVar6 + 0x44) * fVar22;
    *(float *)((long)param_5 + 0x54) = fVar18;
    fVar10 = *(float *)(lVar6 + 0x48) * fVar22;
    *(float *)(param_5 + 0xb) = fVar10;
    fVar22 = fVar22 * *(float *)(lVar6 + 0x4c);
    *(float *)((long)param_5 + 0x5c) = fVar22;
    fVar20 = *(float *)(lVar6 + 0x50) * fVar11 + fVar20;
    *(float *)(param_5 + 10) = fVar20;
    fVar18 = *(float *)(lVar6 + 0x54) * fVar11 + fVar18;
    *(float *)((long)param_5 + 0x54) = fVar18;
    fVar10 = *(float *)(lVar6 + 0x58) * fVar11 + fVar10;
    *(float *)(param_5 + 0xb) = fVar10;
    fVar22 = fVar11 * *(float *)(lVar6 + 0x5c) + fVar22;
    *(float *)((long)param_5 + 0x5c) = fVar22;
    fVar20 = *(float *)(lVar6 + 0x60) * fVar8 + fVar20;
    *(float *)(param_5 + 10) = fVar20;
    fVar18 = *(float *)(lVar6 + 100) * fVar8 + fVar18;
    *(float *)((long)param_5 + 0x54) = fVar18;
    fVar10 = *(float *)(lVar6 + 0x68) * fVar8 + fVar10;
    *(float *)(param_5 + 0xb) = fVar10;
    *(float *)((long)param_5 + 0x5c) = fVar8 * *(float *)(lVar6 + 0x6c) + fVar22;
    fVar8 = *(float *)(lVar5 + 0x3c) + *(float *)(lVar6 + 0x3c);
    if (fVar8 <= 1.4210855e-14) {
      fVar8 = 1.4210855e-14;
    }
    fVar8 = fVar18 * fVar18 * *(float *)(lVar6 + 0x34) + fVar23 * fVar23 * *(float *)(lVar5 + 0x34)
            + fVar20 * fVar20 * *(float *)(lVar6 + 0x30) +
              fVar17 * fVar17 * *(float *)(lVar5 + 0x30) +
            fVar10 * fVar10 * *(float *)(lVar6 + 0x38) + fVar21 * fVar21 * *(float *)(lVar5 + 0x38)
            + fVar8;
    fVar10 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                    0x7f000000U - (int)fVar8);
    fVar10 = (2.0 - fVar8 * fVar10) * fVar10;
    fVar10 = (2.0 - fVar8 * fVar10) * fVar10;
    *(float *)((long)param_5 + 0x5c) = fVar8;
    *(float *)((long)param_5 + 0x4c) = (2.0 - fVar8 * fVar10) * fVar10 * fVar7;
    *(float *)((long)param_5 + 0x3c) =
         ((fVar15 - fVar19) * 0.0 + (fVar16 - fVar12) * 1.0 + (fVar13 - fVar14) * 0.0) *
         *(float *)(param_4 + 0x20);
    fVar7 = *(float *)(param_4 + 0x24);
    param_5[0xc] = 0;
    param_5[0xd] = 0x3f800000;
    fVar14 = fVar14 - *(float *)(lVar5 + 0x70);
    fVar12 = fVar12 - *(float *)(lVar5 + 0x74);
    fVar19 = fVar19 - *(float *)(lVar5 + 0x78);
    fVar17 = fVar12 * 1.0 - fVar19 * 0.0;
    fVar23 = fVar19 * 0.0 - fVar14 * 1.0;
    fVar16 = fVar16 - *(float *)(lVar6 + 0x74);
    fVar15 = fVar15 - *(float *)(lVar6 + 0x78);
    fVar12 = fVar14 * 0.0 - fVar12 * 0.0;
    fVar10 = fVar15 * 0.0 - fVar16 * 1.0;
    fVar13 = fVar13 - *(float *)(lVar6 + 0x70);
    fVar8 = fVar13 * 1.0 - fVar15 * 0.0;
    fVar16 = fVar16 * 0.0 - fVar13 * 0.0;
    fVar11 = *(float *)(lVar5 + 0x40) * fVar17;
    *(float *)(param_5 + 0xe) = fVar11;
    fVar13 = *(float *)(lVar5 + 0x44) * fVar17;
    *(float *)((long)param_5 + 0x74) = fVar13;
    fVar22 = *(float *)(lVar5 + 0x48) * fVar17;
    *(float *)(param_5 + 0xf) = fVar22;
    fVar17 = fVar17 * *(float *)(lVar5 + 0x4c);
    *(float *)((long)param_5 + 0x7c) = fVar17;
    fVar11 = *(float *)(lVar5 + 0x50) * fVar23 + fVar11;
    *(float *)(param_5 + 0xe) = fVar11;
    fVar13 = *(float *)(lVar5 + 0x54) * fVar23 + fVar13;
    *(float *)((long)param_5 + 0x74) = fVar13;
    fVar22 = *(float *)(lVar5 + 0x58) * fVar23 + fVar22;
    *(float *)(param_5 + 0xf) = fVar22;
    fVar17 = fVar23 * *(float *)(lVar5 + 0x5c) + fVar17;
    *(float *)((long)param_5 + 0x7c) = fVar17;
    fVar11 = *(float *)(lVar5 + 0x60) * fVar12 + fVar11;
    *(float *)(param_5 + 0xe) = fVar11;
    fVar13 = *(float *)(lVar5 + 100) * fVar12 + fVar13;
    *(float *)((long)param_5 + 0x74) = fVar13;
    fVar22 = *(float *)(lVar5 + 0x68) * fVar12 + fVar22;
    *(float *)(param_5 + 0xf) = fVar22;
    *(float *)((long)param_5 + 0x7c) = fVar12 * *(float *)(lVar5 + 0x6c) + fVar17;
    fVar12 = *(float *)(lVar6 + 0x40) * fVar10;
    *(float *)(param_5 + 0x10) = fVar12;
    fVar14 = *(float *)(lVar6 + 0x44) * fVar10;
    *(float *)((long)param_5 + 0x84) = fVar14;
    fVar17 = *(float *)(lVar6 + 0x48) * fVar10;
    *(float *)(param_5 + 0x11) = fVar17;
    fVar10 = fVar10 * *(float *)(lVar6 + 0x4c);
    *(float *)((long)param_5 + 0x8c) = fVar10;
    fVar12 = *(float *)(lVar6 + 0x50) * fVar8 + fVar12;
    *(float *)(param_5 + 0x10) = fVar12;
    fVar14 = *(float *)(lVar6 + 0x54) * fVar8 + fVar14;
    *(float *)((long)param_5 + 0x84) = fVar14;
    fVar17 = *(float *)(lVar6 + 0x58) * fVar8 + fVar17;
    *(float *)(param_5 + 0x11) = fVar17;
    fVar10 = fVar8 * *(float *)(lVar6 + 0x5c) + fVar10;
    *(float *)((long)param_5 + 0x8c) = fVar10;
    fVar12 = *(float *)(lVar6 + 0x60) * fVar16 + fVar12;
    *(float *)(param_5 + 0x10) = fVar12;
    fVar14 = *(float *)(lVar6 + 100) * fVar16 + fVar14;
    *(float *)((long)param_5 + 0x84) = fVar14;
    fVar17 = *(float *)(lVar6 + 0x68) * fVar16 + fVar17;
    *(float *)(param_5 + 0x11) = fVar17;
    *(float *)((long)param_5 + 0x8c) = fVar16 * *(float *)(lVar6 + 0x6c) + fVar10;
    fVar8 = *(float *)(lVar5 + 0x3c) + *(float *)(lVar6 + 0x3c);
    if (fVar8 <= 1.4210855e-14) {
      fVar8 = 1.4210855e-14;
    }
    fVar8 = fVar14 * fVar14 * *(float *)(lVar6 + 0x34) + fVar13 * fVar13 * *(float *)(lVar5 + 0x34)
            + fVar12 * fVar12 * *(float *)(lVar6 + 0x30) +
              fVar11 * fVar11 * *(float *)(lVar5 + 0x30) +
            fVar17 * fVar17 * *(float *)(lVar6 + 0x38) + fVar22 * fVar22 * *(float *)(lVar5 + 0x38)
            + fVar8;
    fVar10 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                    0x7f000000U - (int)fVar8);
    fVar10 = (2.0 - fVar8 * fVar10) * fVar10;
    fVar10 = (2.0 - fVar8 * fVar10) * fVar10;
    *(float *)((long)param_5 + 0x8c) = fVar8;
    *(float *)((long)param_5 + 0x7c) = (2.0 - fVar8 * fVar10) * fVar10 * fVar7;
    *(float *)((long)param_5 + 0xc) = fVar2 * fVar9;
    *(float *)((long)param_5 + 0x3c) = fVar3 * fVar9;
    *(float *)((long)param_5 + 0x6c) = fVar4 * fVar9;
  }
  return;
}

