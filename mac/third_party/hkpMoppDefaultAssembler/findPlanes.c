// hkpMoppDefaultAssembler::findPlanes(hkpMoppTreeInternalNode const*, hkpMoppAssemblerNodeInfo const&, int&, int&)  macOS 0x100780940

void FUN_100780940(long param_1,long param_2,long param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  sbyte sVar5;
  sbyte sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  byte bVar23;
  long lVar24;
  uint uVar25;
  byte bVar26;
  uint uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  double dVar30;
  double dVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar34;
  float fVar35;
  
  pfVar4 = *(float **)(param_2 + 0x68);
  fVar34 = *pfVar4;
  iVar7 = 0;
  if ((fVar34 != 0.0) || (NAN(fVar34))) {
    iVar15 = 1;
    if (fVar34 < 0.0) {
      iVar7 = 1;
      iVar15 = 1;
    }
  }
  else {
    iVar15 = 0;
  }
  fVar1 = pfVar4[1];
  lVar24 = 0;
  if ((fVar1 != 0.0) || (NAN(fVar1))) {
    iVar15 = iVar15 + 1;
    lVar24 = 1;
    if (fVar1 < 0.0) {
      iVar7 = iVar7 + 1;
      lVar24 = 1;
    }
  }
  fVar2 = pfVar4[2];
  if ((fVar2 != 0.0) || (NAN(fVar2))) {
    iVar15 = iVar15 + 1;
    lVar24 = 2;
    if (fVar2 < 0.0) {
      iVar7 = iVar7 + 1;
      lVar24 = 2;
    }
  }
  if (iVar15 == 1) {
    dVar30 = (double)*(float *)(param_1 + 0x50 + lVar24 * 4);
    fVar34 = (float)(((double)*(float *)(param_2 + 0x70) - dVar30) *
                    (double)*(float *)(param_1 + 0x5c));
    uVar13 = (uint)fVar34 >> 0x17 & 0xff;
    uVar14 = (int)(uVar13 - 0x97) >> 0x1f;
    uVar8 = uVar13 - 0x96 & ~uVar14;
    uVar19 = 0x96 - uVar13 & uVar14;
    bVar23 = 0;
    if (0x1f < (int)uVar8) {
      bVar23 = 0x1f;
    }
    uVar9 = 0;
    if (0x1f < (int)uVar19) {
      uVar9 = 0x1f;
    }
    uVar9 = uVar9 | uVar19 & 0x1f;
    uVar16 = ~((int)ABS(fVar34) + -1 >> 0x1f) & (uint)fVar34;
    sVar5 = (sbyte)uVar9;
    bVar10 = ((byte)((int)(uVar13 - 0x97) >> 0x1f) & 0x17) - sVar5 & 0x1f;
    uVar20 = -0x800000 >> bVar10 | ~uVar14;
    uVar17 = (uVar16 & 0x7fffff | 0x800000) & uVar20;
    fVar34 = (float)(((double)*(float *)(param_2 + 0x74) - dVar30) *
                    (double)*(float *)(param_1 + 0x5c));
    uVar19 = (uint)fVar34 >> 0x17 & 0xff;
    uVar12 = (int)(uVar19 - 0x97) >> 0x1f;
    uVar18 = uVar19 - 0x96 & ~uVar12;
    uVar27 = 0x96 - uVar19 & uVar12;
    bVar26 = 0;
    if (0x1f < (int)uVar18) {
      bVar26 = 0x1f;
    }
    uVar25 = 0x1f;
    if ((int)uVar27 < 0x20) {
      uVar25 = 0;
    }
    uVar25 = uVar25 | uVar27 & 0x1f;
    uVar21 = ~((int)ABS(fVar34) + -1 >> 0x1f) & (uint)fVar34;
    sVar6 = (sbyte)uVar25;
    bVar11 = ((byte)((int)(uVar19 - 0x97) >> 0x1f) & 0x17) - sVar6 & 0x1f;
    uVar27 = -0x800000 >> bVar11 | ~uVar12;
    uVar22 = (uVar21 & 0x7fffff | 0x800000) & uVar27;
    iVar7 = *(int *)(param_3 + 0x28 + lVar24 * 4);
    iVar15 = (int)((((int)(~((int)(uVar13 - 0x7f) >> 0x1f) &
                          (1 - uVar17) + (uVar17 * 2 - 1 | (int)uVar16 >> 0x1f)) >> sVar5) <<
                   (bVar23 | (byte)uVar8 & 0x1f)) -
                  ((~(((uVar14 & uVar16 & 0x7fffffU >> bVar10) - 1 & uVar20 + 1 | uVar9 - 1) >> 0x1f
                     ) & (int)uVar16 >> 0x1f & 1) + iVar7)) >> (*(byte *)(param_3 + 0x24) & 0x1f);
    iVar7 = ((int)((((int)(~((int)(uVar19 - 0x7f) >> 0x1f) &
                          (1 - uVar22) + (uVar22 * 2 - 1 | (int)uVar21 >> 0x1f)) >> sVar6) <<
                   (bVar26 | (byte)uVar18 & 0x1f)) -
                  ((~(((0x7fffffU >> bVar11 & uVar21 & uVar12) - 1 & uVar27 + 1 | uVar25 - 1) >>
                     0x1f) & (int)uVar21 >> 0x1f & 1) + iVar7)) >>
            (*(byte *)(param_3 + 0x24) & 0x1f)) + 1;
    if (iVar15 < 0) {
      iVar15 = 0;
    }
    if (0xff < iVar15) {
      iVar15 = 0xff;
    }
    if (iVar7 < 0) {
      iVar7 = 0;
    }
    if (0xff < iVar7) {
      iVar7 = 0xff;
    }
    *param_5 = iVar15;
    *param_4 = iVar7;
    if (*param_5 < 0) {
      *param_5 = 0;
    }
  }
  else {
    fVar3 = *(float *)(param_1 + 0x5c);
    if ((fVar3 != 0.0) || (NAN(fVar3))) {
      fVar35 = 1.0 / fVar3;
    }
    else {
      fVar35 = 3.40282e+38;
    }
    dVar30 = (double)(((float)*(int *)(param_3 + 0x30) * fVar35 + *(float *)(param_1 + 0x58)) *
                      fVar2 + ((float)*(int *)(param_3 + 0x2c) * fVar35 + *(float *)(param_1 + 0x54)
                              ) * fVar1 +
                              ((float)*(int *)(param_3 + 0x28) * fVar35 + *(float *)(param_1 + 0x50)
                              ) * fVar34);
    auVar32._0_8_ = (double)fVar3 * ((double)*(float *)(param_2 + 0x74) - dVar30);
    auVar32._8_8_ = (double)fVar3 * ((double)*(float *)(param_2 + 0x70) - dVar30);
    dVar30 = (double)(1 << (*(byte *)(param_3 + 0x24) & 0x1f));
    auVar33._8_4_ = SUB84(dVar30,0);
    auVar33._0_8_ = dVar30;
    auVar33._12_4_ = (int)((ulong)dVar30 >> 0x20);
    auVar33 = divpd(auVar32,auVar33);
    if (iVar15 == 2) {
      uVar28 = 0;
      uVar29 = 0x3fe00000;
      dVar30 = 1.4142135381698608;
    }
    else {
      dVar30 = *(double *)(&DAT_100b44680 + (ulong)(iVar15 == 3) * 8);
      uVar28 = (undefined4)*(undefined8 *)(&DAT_100b44690 + (ulong)(iVar15 == 3) * 8);
      uVar29 = (undefined4)
               ((ulong)*(undefined8 *)(&DAT_100b44690 + (ulong)(iVar15 == 3) * 8) >> 0x20);
    }
    dVar31 = auVar33._0_8_ * dVar30;
    dVar30 = auVar33._8_8_ * dVar30;
    if (iVar7 != 0) {
      dVar31 = dVar31 + (double)(iVar7 * 0xff);
      dVar30 = dVar30 + (double)(iVar7 * 0xff);
    }
    fVar34 = (float)(dVar30 * (double)CONCAT44(uVar29,uVar28));
    uVar13 = (uint)fVar34 >> 0x17 & 0xff;
    uVar14 = (int)(uVar13 - 0x97) >> 0x1f;
    uVar8 = uVar13 - 0x96 & ~uVar14;
    uVar19 = 0x96 - uVar13 & uVar14;
    bVar23 = 0;
    if (0x1f < (int)uVar8) {
      bVar23 = 0x1f;
    }
    uVar9 = 0;
    if (0x1f < (int)uVar19) {
      uVar9 = 0x1f;
    }
    uVar9 = uVar9 | uVar19 & 0x1f;
    uVar17 = ~((int)ABS(fVar34) + -1 >> 0x1f) & (uint)fVar34;
    sVar5 = (sbyte)uVar9;
    bVar10 = ((byte)((int)(uVar13 - 0x97) >> 0x1f) & 0x17) - sVar5 & 0x1f;
    uVar20 = -0x800000 >> bVar10 | ~uVar14;
    uVar18 = (uVar17 & 0x7fffff | 0x800000) & uVar20;
    fVar34 = (float)((double)CONCAT44(uVar29,uVar28) * dVar31);
    uVar19 = (uint)fVar34 >> 0x17 & 0xff;
    uVar12 = (int)(uVar19 - 0x97) >> 0x1f;
    uVar16 = uVar19 - 0x96 & ~uVar12;
    uVar27 = 0x96 - uVar19 & uVar12;
    bVar26 = 0;
    if (0x1f < (int)uVar16) {
      bVar26 = 0x1f;
    }
    uVar25 = 0x1f;
    if ((int)uVar27 < 0x20) {
      uVar25 = 0;
    }
    uVar25 = uVar25 | uVar27 & 0x1f;
    uVar27 = ~((int)ABS(fVar34) + -1 >> 0x1f) & (uint)fVar34;
    sVar6 = (sbyte)uVar25;
    bVar11 = ((byte)((int)(uVar19 - 0x97) >> 0x1f) & 0x17) - sVar6 & 0x1f;
    uVar22 = -0x800000 >> bVar11 | ~uVar12;
    uVar21 = (uVar27 & 0x7fffff | 0x800000) & uVar22;
    iVar7 = ((((int)(~((int)(uVar19 - 0x7f) >> 0x1f) &
                    (1 - uVar21) + (uVar21 * 2 - 1 | (int)uVar27 >> 0x1f)) >> sVar6) <<
             (bVar26 | (byte)uVar16 & 0x1f)) -
            (~(((0x7fffffU >> bVar11 & uVar27 & uVar12) - 1 & uVar22 + 1 | uVar25 - 1) >> 0x1f) &
             (int)uVar27 >> 0x1f & 1)) + 1;
    iVar15 = (((int)(~((int)(uVar13 - 0x7f) >> 0x1f) &
                    (1 - uVar18) + (uVar18 * 2 - 1 | (int)uVar17 >> 0x1f)) >> sVar5) <<
             (bVar23 | (byte)uVar8 & 0x1f)) -
             (~(((uVar14 & uVar17 & 0x7fffffU >> bVar10) - 1 & uVar20 + 1 | uVar9 - 1) >> 0x1f) &
              (int)uVar17 >> 0x1f & 1);
    if (iVar15 < 0) {
      iVar15 = 0;
    }
    if (0xff < iVar15) {
      iVar15 = 0xff;
    }
    *param_5 = iVar15;
    if (iVar7 < 0) {
      iVar7 = 0;
    }
    if (0xff < iVar7) {
      iVar7 = 0xff;
    }
    *param_4 = iVar7;
  }
  return;
}

