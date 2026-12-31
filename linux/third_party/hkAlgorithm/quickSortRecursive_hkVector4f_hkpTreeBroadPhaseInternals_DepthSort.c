// void hkAlgorithm::quickSortRecursive<hkVector4f, hkpTreeBroadPhaseInternals::DepthSort>(hkVector4f*, int, int, hkpTreeBroadPhaseInternals::DepthSort)  Linux 0x12f7b70

/* void hkAlgorithm::quickSortRecursive<hkVector4f,
   hkpTreeBroadPhaseInternals::DepthSort>(hkVector4f*, int, int,
   hkpTreeBroadPhaseInternals::DepthSort) */

void hkAlgorithm::quickSortRecursive<hkVector4f,hkpTreeBroadPhaseInternals::DepthSort>
               (long param_1,uint param_2,uint param_3,float *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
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
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  float *pfVar29;
  uint uVar30;
  ulong uVar31;
  ulong extraout_RDX;
  uint uVar32;
  uint uVar33;
  float *pfVar34;
  uint uVar35;
  uint uVar36;
  float *pfVar37;
  uint uVar38;
  long lVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  
LAB_012f7b8a:
  uVar40 = param_2 + 1;
  lVar39 = (long)(int)param_2;
  pfVar34 = (float *)(lVar39 * 0x10 + param_1);
  pfVar29 = (float *)(param_1 + (long)((int)(param_3 + param_2) >> 1) * 0x10);
  fVar13 = *pfVar29;
  fVar14 = pfVar29[1];
  fVar15 = pfVar29[2];
  fVar16 = pfVar29[3];
  pfVar29 = (float *)(ulong)param_3;
  uVar31 = (ulong)param_3;
  uVar33 = uVar40;
  do {
    fVar17 = pfVar34[1];
    fVar18 = pfVar34[2];
    fVar19 = pfVar34[3];
    uVar32 = uVar33 - 1;
    auVar1._4_4_ = -(uint)(fVar17 < fVar14);
    auVar1._0_4_ = -(uint)(*pfVar34 < fVar13);
    auVar1._8_4_ = -(uint)(fVar18 < fVar15);
    auVar1._12_4_ = -(uint)(fVar19 < fVar16);
    uVar24 = movmskps((int)pfVar29,auVar1);
    pfVar29 = (float *)(ulong)uVar24;
    if ((uVar24 & 1) == 0) {
      pfVar37 = (float *)((long)(int)uVar31 * 0x10 + param_1);
      while( true ) {
        fVar20 = *pfVar37;
        fVar21 = pfVar37[1];
        fVar22 = pfVar37[2];
        fVar23 = pfVar37[3];
        pfVar29 = pfVar37 + -4;
        auVar7._4_4_ = -(uint)(fVar14 < fVar21);
        auVar7._0_4_ = -(uint)(fVar13 < fVar20);
        auVar7._8_4_ = -(uint)(fVar15 < fVar22);
        auVar7._12_4_ = -(uint)(fVar16 < fVar23);
        uVar24 = movmskps((int)param_4,auVar7);
        param_4 = (float *)(ulong)(uVar24 & 1);
        uVar35 = (uint)uVar31;
        if ((uVar24 & 1) == 0) break;
        uVar31 = (ulong)(uVar35 - 1);
        pfVar37 = pfVar29;
      }
      if ((int)uVar35 < (int)uVar32) break;
      if (uVar35 != uVar32) {
        *pfVar37 = *pfVar34;
        pfVar37[1] = fVar17;
        pfVar37[2] = fVar18;
        pfVar37[3] = fVar19;
        *pfVar34 = fVar20;
        pfVar34[1] = fVar21;
        pfVar34[2] = fVar22;
        pfVar34[3] = fVar23;
      }
      uVar31 = (ulong)(uVar35 - 1);
      uVar32 = uVar33;
      if ((int)(uVar35 - 1) < (int)uVar33) break;
    }
    pfVar34 = pfVar34 + 4;
    uVar33 = uVar33 + 1;
  } while( true );
  uVar33 = (uint)uVar31;
  if ((int)param_2 < (int)uVar33) {
LAB_012f7c49:
    pfVar37 = (float *)(lVar39 * 0x10 + param_1);
    pfVar34 = (float *)((long)((int)(uVar33 + param_2) >> 1) * 0x10);
    pfVar29 = (float *)(param_1 + (long)pfVar34);
    fVar13 = *pfVar29;
    fVar14 = pfVar29[1];
    fVar15 = pfVar29[2];
    fVar16 = pfVar29[3];
    uVar24 = uVar40;
    uVar35 = uVar33;
    do {
      fVar17 = pfVar37[1];
      fVar18 = pfVar37[2];
      fVar19 = pfVar37[3];
      uVar38 = uVar24 - 1;
      auVar2._4_4_ = -(uint)(fVar17 < fVar14);
      auVar2._0_4_ = -(uint)(*pfVar37 < fVar13);
      auVar2._8_4_ = -(uint)(fVar18 < fVar15);
      auVar2._12_4_ = -(uint)(fVar19 < fVar16);
      uVar25 = movmskps((int)pfVar34,auVar2);
      pfVar34 = (float *)(ulong)uVar25;
      if ((uVar25 & 1) == 0) {
        param_4 = (float *)((long)(int)uVar35 * 0x10 + param_1);
        while( true ) {
          fVar20 = *param_4;
          fVar21 = param_4[1];
          fVar22 = param_4[2];
          fVar23 = param_4[3];
          pfVar34 = param_4 + -4;
          auVar8._4_4_ = -(uint)(fVar14 < fVar21);
          auVar8._0_4_ = -(uint)(fVar13 < fVar20);
          auVar8._8_4_ = -(uint)(fVar15 < fVar22);
          auVar8._12_4_ = -(uint)(fVar16 < fVar23);
          uVar25 = movmskps((int)uVar31,auVar8);
          uVar31 = (ulong)(uVar25 & 1);
          if ((uVar25 & 1) == 0) break;
          uVar35 = uVar35 - 1;
          param_4 = pfVar34;
        }
        if ((int)uVar35 < (int)uVar38) goto LAB_012f7cb2;
        if (uVar35 != uVar38) {
          *param_4 = *pfVar37;
          param_4[1] = fVar17;
          param_4[2] = fVar18;
          param_4[3] = fVar19;
          *pfVar37 = fVar20;
          pfVar37[1] = fVar21;
          pfVar37[2] = fVar22;
          pfVar37[3] = fVar23;
        }
        uVar35 = uVar35 - 1;
        uVar38 = uVar24;
        if ((int)uVar35 < (int)uVar24) goto LAB_012f7cb2;
      }
      pfVar37 = pfVar37 + 4;
      uVar24 = uVar24 + 1;
    } while( true );
  }
joined_r0x012f8019:
  if ((int)param_3 <= (int)uVar32) {
    return;
  }
  param_2 = uVar32;
  goto LAB_012f7b8a;
LAB_012f7cb2:
  if ((int)param_2 < (int)uVar35) {
    uVar31 = 0;
LAB_012f7d0a:
    pfVar37 = (float *)(lVar39 * 0x10 + param_1);
    pfVar34 = (float *)((long)((int)(uVar35 + param_2) >> 1) * 0x10);
    pfVar29 = (float *)(param_1 + (long)pfVar34);
    fVar13 = *pfVar29;
    fVar14 = pfVar29[1];
    fVar15 = pfVar29[2];
    fVar16 = pfVar29[3];
    uVar24 = uVar40;
    uVar25 = uVar35;
    do {
      fVar17 = pfVar37[1];
      fVar18 = pfVar37[2];
      fVar19 = pfVar37[3];
      uVar36 = uVar24 - 1;
      auVar3._4_4_ = -(uint)(fVar17 < fVar14);
      auVar3._0_4_ = -(uint)(*pfVar37 < fVar13);
      auVar3._8_4_ = -(uint)(fVar18 < fVar15);
      auVar3._12_4_ = -(uint)(fVar19 < fVar16);
      uVar26 = movmskps((int)pfVar34,auVar3);
      pfVar34 = (float *)(ulong)uVar26;
      if ((uVar26 & 1) == 0) {
        param_4 = (float *)((long)(int)uVar25 * 0x10 + param_1);
        while( true ) {
          fVar20 = *param_4;
          fVar21 = param_4[1];
          fVar22 = param_4[2];
          fVar23 = param_4[3];
          pfVar34 = param_4 + -4;
          auVar9._4_4_ = -(uint)(fVar14 < fVar21);
          auVar9._0_4_ = -(uint)(fVar13 < fVar20);
          auVar9._8_4_ = -(uint)(fVar15 < fVar22);
          auVar9._12_4_ = -(uint)(fVar16 < fVar23);
          uVar26 = movmskps((int)uVar31,auVar9);
          uVar31 = (ulong)(uVar26 & 1);
          if ((uVar26 & 1) == 0) break;
          uVar25 = uVar25 - 1;
          param_4 = pfVar34;
        }
        if ((int)uVar25 < (int)uVar36) goto LAB_012f7d7a;
        if (uVar25 != uVar36) {
          *param_4 = *pfVar37;
          param_4[1] = fVar17;
          param_4[2] = fVar18;
          param_4[3] = fVar19;
          *pfVar37 = fVar20;
          pfVar37[1] = fVar21;
          pfVar37[2] = fVar22;
          pfVar37[3] = fVar23;
        }
        uVar25 = uVar25 - 1;
        uVar36 = uVar24;
        if ((int)uVar25 < (int)uVar24) goto LAB_012f7d7a;
      }
      pfVar37 = pfVar37 + 4;
      uVar24 = uVar24 + 1;
    } while( true );
  }
LAB_012f7cbc:
  if ((int)uVar33 <= (int)uVar38) goto joined_r0x012f8019;
  uVar40 = uVar38 + 1;
  lVar39 = (long)(int)uVar38;
  param_2 = uVar38;
  goto LAB_012f7c49;
LAB_012f7d7a:
  if ((int)param_2 < (int)uVar25) {
    uVar31 = 0;
LAB_012f7dcc:
    pfVar37 = (float *)(lVar39 * 0x10 + param_1);
    pfVar34 = (float *)((long)((int)(uVar25 + param_2) >> 1) * 0x10);
    pfVar29 = (float *)(param_1 + (long)pfVar34);
    fVar13 = *pfVar29;
    fVar14 = pfVar29[1];
    fVar15 = pfVar29[2];
    fVar16 = pfVar29[3];
    uVar24 = uVar40;
    uVar26 = uVar25;
    do {
      fVar17 = pfVar37[1];
      fVar18 = pfVar37[2];
      fVar19 = pfVar37[3];
      uVar41 = uVar24 - 1;
      auVar4._4_4_ = -(uint)(fVar17 < fVar14);
      auVar4._0_4_ = -(uint)(*pfVar37 < fVar13);
      auVar4._8_4_ = -(uint)(fVar18 < fVar15);
      auVar4._12_4_ = -(uint)(fVar19 < fVar16);
      uVar27 = movmskps((int)pfVar34,auVar4);
      pfVar34 = (float *)(ulong)uVar27;
      if ((uVar27 & 1) == 0) {
        param_4 = (float *)((long)(int)uVar26 * 0x10 + param_1);
        while( true ) {
          fVar20 = *param_4;
          fVar21 = param_4[1];
          fVar22 = param_4[2];
          fVar23 = param_4[3];
          pfVar34 = param_4 + -4;
          auVar10._4_4_ = -(uint)(fVar14 < fVar21);
          auVar10._0_4_ = -(uint)(fVar13 < fVar20);
          auVar10._8_4_ = -(uint)(fVar15 < fVar22);
          auVar10._12_4_ = -(uint)(fVar16 < fVar23);
          uVar27 = movmskps((int)uVar31,auVar10);
          uVar31 = (ulong)(uVar27 & 1);
          if ((uVar27 & 1) == 0) break;
          uVar26 = uVar26 - 1;
          param_4 = pfVar34;
        }
        if ((int)uVar26 < (int)uVar41) goto LAB_012f7e3a;
        if (uVar26 != uVar41) {
          *param_4 = *pfVar37;
          param_4[1] = fVar17;
          param_4[2] = fVar18;
          param_4[3] = fVar19;
          *pfVar37 = fVar20;
          pfVar37[1] = fVar21;
          pfVar37[2] = fVar22;
          pfVar37[3] = fVar23;
        }
        uVar26 = uVar26 - 1;
        uVar41 = uVar24;
        if ((int)uVar26 < (int)uVar24) goto LAB_012f7e3a;
      }
      pfVar37 = pfVar37 + 4;
      uVar24 = uVar24 + 1;
    } while( true );
  }
LAB_012f7d7f:
  if ((int)uVar35 <= (int)uVar36) goto LAB_012f7cbc;
  lVar39 = (long)(int)uVar36;
  uVar40 = uVar36 + 1;
  param_2 = uVar36;
  goto LAB_012f7d0a;
LAB_012f7e3a:
  if ((int)param_2 < (int)uVar26) {
    uVar31 = 0;
LAB_012f7e86:
    pfVar37 = (float *)(lVar39 * 0x10 + param_1);
    pfVar34 = (float *)((long)((int)(uVar26 + param_2) >> 1) * 0x10);
    pfVar29 = (float *)(param_1 + (long)pfVar34);
    fVar13 = *pfVar29;
    fVar14 = pfVar29[1];
    fVar15 = pfVar29[2];
    fVar16 = pfVar29[3];
    uVar24 = uVar40;
    uVar27 = uVar26;
    do {
      fVar17 = pfVar37[1];
      fVar18 = pfVar37[2];
      fVar19 = pfVar37[3];
      uVar42 = uVar24 - 1;
      auVar5._4_4_ = -(uint)(fVar17 < fVar14);
      auVar5._0_4_ = -(uint)(*pfVar37 < fVar13);
      auVar5._8_4_ = -(uint)(fVar18 < fVar15);
      auVar5._12_4_ = -(uint)(fVar19 < fVar16);
      uVar28 = movmskps((int)pfVar34,auVar5);
      pfVar34 = (float *)(ulong)uVar28;
      if ((uVar28 & 1) == 0) {
        param_4 = (float *)((long)(int)uVar27 * 0x10 + param_1);
        while( true ) {
          fVar20 = *param_4;
          fVar21 = param_4[1];
          fVar22 = param_4[2];
          fVar23 = param_4[3];
          pfVar34 = param_4 + -4;
          auVar11._4_4_ = -(uint)(fVar14 < fVar21);
          auVar11._0_4_ = -(uint)(fVar13 < fVar20);
          auVar11._8_4_ = -(uint)(fVar15 < fVar22);
          auVar11._12_4_ = -(uint)(fVar16 < fVar23);
          uVar28 = movmskps((int)uVar31,auVar11);
          uVar31 = (ulong)(uVar28 & 1);
          if ((uVar28 & 1) == 0) break;
          uVar27 = uVar27 - 1;
          param_4 = pfVar34;
        }
        if ((int)uVar27 < (int)uVar42) goto LAB_012f7ef9;
        if (uVar27 != uVar42) {
          *param_4 = *pfVar37;
          param_4[1] = fVar17;
          param_4[2] = fVar18;
          param_4[3] = fVar19;
          *pfVar37 = fVar20;
          pfVar37[1] = fVar21;
          pfVar37[2] = fVar22;
          pfVar37[3] = fVar23;
        }
        uVar27 = uVar27 - 1;
        uVar42 = uVar24;
        if ((int)uVar27 < (int)uVar24) goto LAB_012f7ef9;
      }
      pfVar37 = pfVar37 + 4;
      uVar24 = uVar24 + 1;
    } while( true );
  }
joined_r0x012f7ffe:
  if ((int)uVar25 <= (int)uVar41) goto LAB_012f7d7f;
  uVar40 = uVar41 + 1;
  lVar39 = (long)(int)uVar41;
  param_2 = uVar41;
  goto LAB_012f7dcc;
LAB_012f7ef9:
  if ((int)param_2 < (int)uVar27) {
LAB_012f7f3c:
    uVar31 = (ulong)uVar27;
    pfVar37 = (float *)(lVar39 * 0x10 + param_1);
    pfVar34 = (float *)((long)((int)(uVar27 + param_2) >> 1) * 0x10);
    pfVar29 = (float *)(param_1 + (long)pfVar34);
    fVar13 = *pfVar29;
    fVar14 = pfVar29[1];
    fVar15 = pfVar29[2];
    fVar16 = pfVar29[3];
    do {
      fVar17 = pfVar37[1];
      fVar18 = pfVar37[2];
      fVar19 = pfVar37[3];
      uVar24 = uVar40 - 1;
      auVar6._4_4_ = -(uint)(fVar17 < fVar14);
      auVar6._0_4_ = -(uint)(*pfVar37 < fVar13);
      auVar6._8_4_ = -(uint)(fVar18 < fVar15);
      auVar6._12_4_ = -(uint)(fVar19 < fVar16);
      uVar28 = movmskps((int)pfVar34,auVar6);
      pfVar34 = (float *)(ulong)uVar28;
      if ((uVar28 & 1) == 0) {
        pfVar29 = (float *)((long)(int)uVar31 * 0x10 + param_1);
        while( true ) {
          fVar20 = *pfVar29;
          fVar21 = pfVar29[1];
          fVar22 = pfVar29[2];
          fVar23 = pfVar29[3];
          pfVar34 = pfVar29 + -4;
          auVar12._4_4_ = -(uint)(fVar14 < fVar21);
          auVar12._0_4_ = -(uint)(fVar13 < fVar20);
          auVar12._8_4_ = -(uint)(fVar15 < fVar22);
          auVar12._12_4_ = -(uint)(fVar16 < fVar23);
          uVar28 = movmskps((int)param_4,auVar12);
          param_4 = (float *)(ulong)(uVar28 & 1);
          uVar30 = (uint)uVar31;
          if ((uVar28 & 1) == 0) break;
          uVar31 = (ulong)(uVar30 - 1);
          pfVar29 = pfVar34;
        }
        if ((int)uVar30 < (int)uVar24) goto LAB_012f7fa8;
        if (uVar24 != uVar30) {
          *pfVar29 = *pfVar37;
          pfVar29[1] = fVar17;
          pfVar29[2] = fVar18;
          pfVar29[3] = fVar19;
          *pfVar37 = fVar20;
          pfVar37[1] = fVar21;
          pfVar37[2] = fVar22;
          pfVar37[3] = fVar23;
        }
        uVar31 = (ulong)(uVar30 - 1);
        uVar24 = uVar40;
        if ((int)(uVar30 - 1) < (int)uVar40) goto LAB_012f7fa8;
      }
      pfVar37 = pfVar37 + 4;
      uVar40 = uVar40 + 1;
    } while( true );
  }
LAB_012f7efd:
  if ((int)uVar26 <= (int)uVar42) goto joined_r0x012f7ffe;
  uVar40 = uVar42 + 1;
  lVar39 = (long)(int)uVar42;
  param_2 = uVar42;
  goto LAB_012f7e86;
LAB_012f7fa8:
  if ((int)param_2 < (int)uVar31) {
    quickSortRecursive<hkVector4f,hkpTreeBroadPhaseInternals::DepthSort>(param_1);
    uVar31 = extraout_RDX;
  }
  if ((int)uVar27 <= (int)uVar24) goto LAB_012f7efd;
  uVar40 = uVar24 + 1;
  lVar39 = (long)(int)uVar24;
  param_2 = uVar24;
  goto LAB_012f7f3c;
}

