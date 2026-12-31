// hkpConvexPenetrationUtil::convertResultToFeature(hkcdWingedEdge&, hkcdWingedEdge::Triangle*, hkpGskOut&)  Linux 0x12be990

/* hkpConvexPenetrationUtil::convertResultToFeature(hkcdWingedEdge&, hkcdWingedEdge::Triangle*,
   hkpGskOut&) */

void __thiscall
hkpConvexPenetrationUtil::convertResultToFeature
          (hkpConvexPenetrationUtil *this,hkcdWingedEdge *param_1,Triangle *param_2,
          hkpGskOut *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  hkVector4f *phVar3;
  long lVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  puVar1 = *(undefined8 **)(this + 0x80);
  uVar17 = (*(undefined8 **)(param_2 + 0x10))[1];
  *puVar1 = **(undefined8 **)(param_2 + 0x10);
  puVar1[1] = uVar17;
  lVar2 = *(long *)(this + 0x80);
  uVar17 = (*(undefined8 **)(param_2 + 0x30))[1];
  *(undefined8 *)(lVar2 + 0x10) = **(undefined8 **)(param_2 + 0x30);
  *(undefined8 *)(lVar2 + 0x18) = uVar17;
  lVar2 = *(long *)(this + 0x80);
  uVar17 = (*(undefined8 **)(param_2 + 0x50))[1];
  *(undefined8 *)(lVar2 + 0x20) = **(undefined8 **)(param_2 + 0x50);
  *(undefined8 *)(lVar2 + 0x28) = uVar17;
  phVar3 = *(hkVector4f **)(this + 0x80);
  uVar18 = hkcdTriangleUtil::calcBarycentricCoordinates
                     ((hkVector4f *)(g_vectorfConstants + 0x20),phVar3,phVar3 + 0x10,phVar3 + 0x20,
                      (hkVector4f *)&local_38);
  auVar20._4_4_ = -(uint)(fStack_34 < 0.0);
  auVar20._0_4_ = -(uint)(local_38 < 0.0);
  auVar20._8_4_ = -(uint)(fStack_30 < 0.0);
  auVar20._12_4_ = -(uint)(fStack_2c < 0.0);
  uVar19 = movmskps(uVar18,auVar20);
  if ((uVar19 & 7) != 0) {
    param_2 = (Triangle *)hkcdWingedEdge::findTriangleNearestOrigin(param_1,param_2);
    puVar1 = *(undefined8 **)(this + 0x80);
    uVar17 = (*(undefined8 **)(param_2 + 0x10))[1];
    *puVar1 = **(undefined8 **)(param_2 + 0x10);
    puVar1[1] = uVar17;
    lVar2 = *(long *)(this + 0x80);
    uVar17 = (*(undefined8 **)(param_2 + 0x30))[1];
    *(undefined8 *)(lVar2 + 0x10) = **(undefined8 **)(param_2 + 0x30);
    *(undefined8 *)(lVar2 + 0x18) = uVar17;
    lVar2 = *(long *)(this + 0x80);
    uVar17 = (*(undefined8 **)(param_2 + 0x50))[1];
    *(undefined8 *)(lVar2 + 0x20) = **(undefined8 **)(param_2 + 0x50);
    *(undefined8 *)(lVar2 + 0x28) = uVar17;
    phVar3 = *(hkVector4f **)(this + 0x80);
    uVar18 = hkcdTriangleUtil::calcBarycentricCoordinates
                       ((hkVector4f *)(g_vectorfConstants + 0x20),phVar3,phVar3 + 0x10,phVar3 + 0x20
                        ,(hkVector4f *)&local_38);
    auVar21._4_4_ = -(uint)(fStack_34 < 0.0);
    auVar21._0_4_ = -(uint)(local_38 < 0.0);
    auVar21._8_4_ = -(uint)(fStack_30 < 0.0);
    auVar21._12_4_ = -(uint)(fStack_2c < 0.0);
    uVar19 = movmskps(uVar18,auVar21);
    if ((uVar19 & 7) != 0) {
      param_2 = (Triangle *)hkcdWingedEdge::findTriangleNearestOrigin(param_1,param_2);
      puVar1 = *(undefined8 **)(this + 0x80);
      uVar17 = (*(undefined8 **)(param_2 + 0x10))[1];
      *puVar1 = **(undefined8 **)(param_2 + 0x10);
      puVar1[1] = uVar17;
      lVar2 = *(long *)(this + 0x80);
      uVar17 = (*(undefined8 **)(param_2 + 0x30))[1];
      *(undefined8 *)(lVar2 + 0x10) = **(undefined8 **)(param_2 + 0x30);
      *(undefined8 *)(lVar2 + 0x18) = uVar17;
      lVar2 = *(long *)(this + 0x80);
      uVar17 = (*(undefined8 **)(param_2 + 0x50))[1];
      *(undefined8 *)(lVar2 + 0x20) = **(undefined8 **)(param_2 + 0x50);
      *(undefined8 *)(lVar2 + 0x28) = uVar17;
      phVar3 = *(hkVector4f **)(this + 0x80);
      uVar18 = hkcdTriangleUtil::calcBarycentricCoordinates
                         ((hkVector4f *)(g_vectorfConstants + 0x20),phVar3,phVar3 + 0x10,
                          phVar3 + 0x20,(hkVector4f *)&local_38);
      auVar22._4_4_ = -(uint)(fStack_34 < 0.0);
      auVar22._0_4_ = -(uint)(local_38 < 0.0);
      auVar22._8_4_ = -(uint)(fStack_30 < 0.0);
      auVar22._12_4_ = -(uint)(fStack_2c < 0.0);
      uVar19 = movmskps(uVar18,auVar22);
      if ((uVar19 & 7) != 0) {
        param_2 = (Triangle *)hkcdWingedEdge::findTriangleNearestOrigin(param_1,param_2);
        puVar1 = *(undefined8 **)(this + 0x80);
        uVar17 = (*(undefined8 **)(param_2 + 0x10))[1];
        *puVar1 = **(undefined8 **)(param_2 + 0x10);
        puVar1[1] = uVar17;
        lVar2 = *(long *)(this + 0x80);
        uVar17 = (*(undefined8 **)(param_2 + 0x30))[1];
        *(undefined8 *)(lVar2 + 0x10) = **(undefined8 **)(param_2 + 0x30);
        *(undefined8 *)(lVar2 + 0x18) = uVar17;
        lVar2 = *(long *)(this + 0x80);
        uVar17 = (*(undefined8 **)(param_2 + 0x50))[1];
        *(undefined8 *)(lVar2 + 0x20) = **(undefined8 **)(param_2 + 0x50);
        *(undefined8 *)(lVar2 + 0x28) = uVar17;
        phVar3 = *(hkVector4f **)(this + 0x80);
        uVar18 = hkcdTriangleUtil::calcBarycentricCoordinates
                           ((hkVector4f *)(g_vectorfConstants + 0x20),phVar3,phVar3 + 0x10,
                            phVar3 + 0x20,(hkVector4f *)&local_38);
        auVar23._4_4_ = -(uint)(fStack_34 < 0.0);
        auVar23._0_4_ = -(uint)(local_38 < 0.0);
        auVar23._8_4_ = -(uint)(fStack_30 < 0.0);
        auVar23._12_4_ = -(uint)(fStack_2c < 0.0);
        uVar19 = movmskps(uVar18,auVar23);
        if ((uVar19 & 7) != 0) {
          param_2 = (Triangle *)hkcdWingedEdge::findTriangleNearestOrigin(param_1,param_2);
          puVar1 = *(undefined8 **)(this + 0x80);
          uVar17 = (*(undefined8 **)(param_2 + 0x10))[1];
          *puVar1 = **(undefined8 **)(param_2 + 0x10);
          puVar1[1] = uVar17;
          lVar2 = *(long *)(this + 0x80);
          uVar17 = (*(undefined8 **)(param_2 + 0x30))[1];
          *(undefined8 *)(lVar2 + 0x10) = **(undefined8 **)(param_2 + 0x30);
          *(undefined8 *)(lVar2 + 0x18) = uVar17;
          lVar2 = *(long *)(this + 0x80);
          uVar17 = (*(undefined8 **)(param_2 + 0x50))[1];
          *(undefined8 *)(lVar2 + 0x20) = **(undefined8 **)(param_2 + 0x50);
          *(undefined8 *)(lVar2 + 0x28) = uVar17;
          phVar3 = *(hkVector4f **)(this + 0x80);
          uVar18 = hkcdTriangleUtil::calcBarycentricCoordinates
                             ((hkVector4f *)(g_vectorfConstants + 0x20),phVar3,phVar3 + 0x10,
                              phVar3 + 0x20,(hkVector4f *)&local_38);
          auVar24._4_4_ = -(uint)(fStack_34 < 0.0);
          auVar24._0_4_ = -(uint)(local_38 < 0.0);
          auVar24._8_4_ = -(uint)(fStack_30 < 0.0);
          auVar24._12_4_ = -(uint)(fStack_2c < 0.0);
          uVar19 = movmskps(uVar18,auVar24);
          if ((uVar19 & 7) != 0) {
            param_2 = (Triangle *)hkcdWingedEdge::findTriangleNearestOrigin(param_1,param_2);
            puVar1 = *(undefined8 **)(this + 0x80);
            uVar17 = (*(undefined8 **)(param_2 + 0x10))[1];
            *puVar1 = **(undefined8 **)(param_2 + 0x10);
            puVar1[1] = uVar17;
            lVar2 = *(long *)(this + 0x80);
            uVar17 = (*(undefined8 **)(param_2 + 0x30))[1];
            *(undefined8 *)(lVar2 + 0x10) = **(undefined8 **)(param_2 + 0x30);
            *(undefined8 *)(lVar2 + 0x18) = uVar17;
            lVar2 = *(long *)(this + 0x80);
            uVar17 = (*(undefined8 **)(param_2 + 0x50))[1];
            *(undefined8 *)(lVar2 + 0x20) = **(undefined8 **)(param_2 + 0x50);
            *(undefined8 *)(lVar2 + 0x28) = uVar17;
            phVar3 = *(hkVector4f **)(this + 0x80);
            uVar18 = hkcdTriangleUtil::calcBarycentricCoordinates
                               ((hkVector4f *)(g_vectorfConstants + 0x20),phVar3,phVar3 + 0x10,
                                phVar3 + 0x20,(hkVector4f *)&local_38);
            auVar25._4_4_ = -(uint)(fStack_34 < 0.0);
            auVar25._0_4_ = -(uint)(local_38 < 0.0);
            auVar25._8_4_ = -(uint)(fStack_30 < 0.0);
            auVar25._12_4_ = -(uint)(fStack_2c < 0.0);
            uVar19 = movmskps(uVar18,auVar25);
            if ((uVar19 & 7) != 0) {
              param_2 = (Triangle *)hkcdWingedEdge::findTriangleNearestOrigin(param_1,param_2);
              puVar1 = *(undefined8 **)(this + 0x80);
              uVar17 = (*(undefined8 **)(param_2 + 0x10))[1];
              *puVar1 = **(undefined8 **)(param_2 + 0x10);
              puVar1[1] = uVar17;
              lVar2 = *(long *)(this + 0x80);
              uVar17 = (*(undefined8 **)(param_2 + 0x30))[1];
              *(undefined8 *)(lVar2 + 0x10) = **(undefined8 **)(param_2 + 0x30);
              *(undefined8 *)(lVar2 + 0x18) = uVar17;
              lVar2 = *(long *)(this + 0x80);
              uVar17 = (*(undefined8 **)(param_2 + 0x50))[1];
              *(undefined8 *)(lVar2 + 0x20) = **(undefined8 **)(param_2 + 0x50);
              *(undefined8 *)(lVar2 + 0x28) = uVar17;
              phVar3 = *(hkVector4f **)(this + 0x80);
              uVar18 = hkcdTriangleUtil::calcBarycentricCoordinates
                                 ((hkVector4f *)(g_vectorfConstants + 0x20),phVar3,phVar3 + 0x10,
                                  phVar3 + 0x20,(hkVector4f *)&local_38);
              auVar26._4_4_ = -(uint)(fStack_34 < 0.0);
              auVar26._0_4_ = -(uint)(local_38 < 0.0);
              auVar26._8_4_ = -(uint)(fStack_30 < 0.0);
              auVar26._12_4_ = -(uint)(fStack_2c < 0.0);
              uVar19 = movmskps(uVar18,auVar26);
              if ((uVar19 & 7) != 0) {
                param_2 = (Triangle *)hkcdWingedEdge::findTriangleNearestOrigin(param_1,param_2);
                puVar1 = *(undefined8 **)(this + 0x80);
                uVar17 = (*(undefined8 **)(param_2 + 0x10))[1];
                *puVar1 = **(undefined8 **)(param_2 + 0x10);
                puVar1[1] = uVar17;
                lVar2 = *(long *)(this + 0x80);
                uVar17 = (*(undefined8 **)(param_2 + 0x30))[1];
                *(undefined8 *)(lVar2 + 0x10) = **(undefined8 **)(param_2 + 0x30);
                *(undefined8 *)(lVar2 + 0x18) = uVar17;
                lVar2 = *(long *)(this + 0x80);
                uVar17 = (*(undefined8 **)(param_2 + 0x50))[1];
                *(undefined8 *)(lVar2 + 0x20) = **(undefined8 **)(param_2 + 0x50);
                *(undefined8 *)(lVar2 + 0x28) = uVar17;
                phVar3 = *(hkVector4f **)(this + 0x80);
                uVar18 = hkcdTriangleUtil::calcBarycentricCoordinates
                                   ((hkVector4f *)(g_vectorfConstants + 0x20),phVar3,phVar3 + 0x10,
                                    phVar3 + 0x20,(hkVector4f *)&local_38);
                auVar27._4_4_ = -(uint)(fStack_34 < 0.0);
                auVar27._0_4_ = -(uint)(local_38 < 0.0);
                auVar27._8_4_ = -(uint)(fStack_30 < 0.0);
                auVar27._12_4_ = -(uint)(fStack_2c < 0.0);
                uVar19 = movmskps(uVar18,auVar27);
                if ((uVar19 & 7) != 0) {
                  param_2 = (Triangle *)hkcdWingedEdge::findTriangleNearestOrigin(param_1,param_2);
                  puVar1 = *(undefined8 **)(this + 0x80);
                  uVar17 = (*(undefined8 **)(param_2 + 0x10))[1];
                  *puVar1 = **(undefined8 **)(param_2 + 0x10);
                  puVar1[1] = uVar17;
                  lVar2 = *(long *)(this + 0x80);
                  uVar17 = (*(undefined8 **)(param_2 + 0x30))[1];
                  *(undefined8 *)(lVar2 + 0x10) = **(undefined8 **)(param_2 + 0x30);
                  *(undefined8 *)(lVar2 + 0x18) = uVar17;
                  lVar2 = *(long *)(this + 0x80);
                  uVar17 = (*(undefined8 **)(param_2 + 0x50))[1];
                  *(undefined8 *)(lVar2 + 0x20) = **(undefined8 **)(param_2 + 0x50);
                  *(undefined8 *)(lVar2 + 0x28) = uVar17;
                  phVar3 = *(hkVector4f **)(this + 0x80);
                  uVar18 = hkcdTriangleUtil::calcBarycentricCoordinates
                                     ((hkVector4f *)(g_vectorfConstants + 0x20),phVar3,phVar3 + 0x10
                                      ,phVar3 + 0x20,(hkVector4f *)&local_38);
                  auVar28._4_4_ = -(uint)(fStack_34 < 0.0);
                  auVar28._0_4_ = -(uint)(local_38 < 0.0);
                  auVar28._8_4_ = -(uint)(fStack_30 < 0.0);
                  auVar28._12_4_ = -(uint)(fStack_2c < 0.0);
                  uVar19 = movmskps(uVar18,auVar28);
                  if ((uVar19 & 7) != 0) {
                    param_2 = (Triangle *)hkcdWingedEdge::findTriangleNearestOrigin(param_1,param_2)
                    ;
                    puVar1 = *(undefined8 **)(this + 0x80);
                    uVar17 = (*(undefined8 **)(param_2 + 0x10))[1];
                    *puVar1 = **(undefined8 **)(param_2 + 0x10);
                    puVar1[1] = uVar17;
                    lVar2 = *(long *)(this + 0x80);
                    uVar17 = (*(undefined8 **)(param_2 + 0x30))[1];
                    *(undefined8 *)(lVar2 + 0x10) = **(undefined8 **)(param_2 + 0x30);
                    *(undefined8 *)(lVar2 + 0x18) = uVar17;
                    lVar2 = *(long *)(this + 0x80);
                    uVar17 = (*(undefined8 **)(param_2 + 0x50))[1];
                    *(undefined8 *)(lVar2 + 0x20) = **(undefined8 **)(param_2 + 0x50);
                    *(undefined8 *)(lVar2 + 0x28) = uVar17;
                    phVar3 = *(hkVector4f **)(this + 0x80);
                    uVar18 = hkcdTriangleUtil::calcBarycentricCoordinates
                                       ((hkVector4f *)(g_vectorfConstants + 0x20),phVar3,
                                        phVar3 + 0x10,phVar3 + 0x20,(hkVector4f *)&local_38);
                    auVar29._4_4_ = -(uint)(fStack_34 < 0.0);
                    auVar29._0_4_ = -(uint)(local_38 < 0.0);
                    auVar29._8_4_ = -(uint)(fStack_30 < 0.0);
                    auVar29._12_4_ = -(uint)(fStack_2c < 0.0);
                    uVar19 = movmskps(uVar18,auVar29);
                    if ((uVar19 & 7) != 0) {
                      param_2 = (Triangle *)
                                hkcdWingedEdge::findTriangleNearestOrigin(param_1,param_2);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  lVar2 = *(long *)(param_2 + 0x10);
  puVar1 = *(undefined8 **)(this + 0x70);
  uVar17 = *(undefined8 *)(lVar2 + 0x18);
  *puVar1 = *(undefined8 *)(lVar2 + 0x10);
  puVar1[1] = uVar17;
  puVar1 = *(undefined8 **)(this + 0x78);
  uVar17 = *(undefined8 *)(lVar2 + 0x28);
  *puVar1 = *(undefined8 *)(lVar2 + 0x20);
  puVar1[1] = uVar17;
  lVar2 = *(long *)(param_2 + 0x30);
  lVar4 = *(long *)(this + 0x70);
  uVar17 = *(undefined8 *)(lVar2 + 0x18);
  *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(lVar2 + 0x10);
  *(undefined8 *)(lVar4 + 0x18) = uVar17;
  lVar4 = *(long *)(this + 0x78);
  uVar17 = *(undefined8 *)(lVar2 + 0x28);
  *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(lVar2 + 0x20);
  *(undefined8 *)(lVar4 + 0x18) = uVar17;
  lVar2 = *(long *)(param_2 + 0x50);
  lVar4 = *(long *)(this + 0x70);
  uVar17 = *(undefined8 *)(lVar2 + 0x18);
  *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(lVar2 + 0x10);
  *(undefined8 *)(lVar4 + 0x28) = uVar17;
  lVar4 = *(long *)(this + 0x78);
  uVar17 = *(undefined8 *)(lVar2 + 0x28);
  *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(lVar2 + 0x20);
  *(undefined8 *)(lVar4 + 0x28) = uVar17;
  pfVar5 = *(float **)(this + 0x70);
  *(undefined4 *)(this + 0x88) = 3;
  fVar6 = pfVar5[1];
  fVar7 = pfVar5[2];
  fVar8 = pfVar5[3];
  fVar9 = pfVar5[5];
  fVar10 = pfVar5[6];
  fVar11 = pfVar5[7];
  fVar12 = pfVar5[9];
  fVar13 = pfVar5[10];
  fVar14 = pfVar5[0xb];
  *(float *)(param_3 + 0x10) = local_38 * *pfVar5 + fStack_34 * pfVar5[4] + fStack_30 * pfVar5[8];
  *(float *)(param_3 + 0x14) = local_38 * fVar6 + fStack_34 * fVar9 + fStack_30 * fVar12;
  *(float *)(param_3 + 0x18) = local_38 * fVar7 + fStack_34 * fVar10 + fStack_30 * fVar13;
  *(float *)(param_3 + 0x1c) = local_38 * fVar8 + fStack_34 * fVar11 + fStack_30 * fVar14;
  *(uint *)(param_3 + 0x20) = *(uint *)(param_2 + 0x70) ^ 0x80000000;
  uVar19 = *(uint *)(param_2 + 4);
  uVar15 = *(uint *)(param_2 + 8);
  uVar16 = *(uint *)(param_2 + 0xc);
  *(uint *)param_3 = *(uint *)param_2 ^ 0x80000000;
  *(uint *)(param_3 + 4) = uVar19 ^ 0x80000000;
  *(uint *)(param_3 + 8) = uVar15 ^ 0x80000000;
  *(uint *)(param_3 + 0xc) = uVar16 ^ 0x80000000;
  return;
}

