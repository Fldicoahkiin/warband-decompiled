// hkLineSegmentUtil::intersectionInfLinePlane(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkLineSegmentUtil::IntersectionInfLinePlaneResult&)  Linux 0x1388a60

/* hkLineSegmentUtil::intersectionInfLinePlane(hkVector4f const&, hkVector4f const&, hkVector4f
   const&, hkLineSegmentUtil::IntersectionInfLinePlaneResult&) */

bool hkLineSegmentUtil::intersectionInfLinePlane
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,
               IntersectionInfLinePlaneResult *param_4)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar20;
  float fVar21;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  fVar2 = *(float *)param_2;
  fVar3 = *(float *)(param_2 + 4);
  fVar4 = *(float *)(param_2 + 8);
  fVar5 = *(float *)(param_2 + 0xc);
  fVar11 = fVar2 * *(float *)param_3;
  fVar13 = fVar3 * *(float *)(param_3 + 4);
  fVar15 = fVar4 * *(float *)(param_3 + 8);
  fVar6 = *(float *)param_1;
  fVar7 = *(float *)(param_1 + 4);
  fVar8 = *(float *)(param_1 + 8);
  fVar9 = *(float *)(param_1 + 0xc);
  auVar18._4_4_ = fVar11;
  auVar18._0_4_ = fVar11;
  auVar18._8_4_ = fVar11;
  auVar18._12_4_ = fVar11;
  fVar12 = fVar15 + fVar13 + fVar11;
  fVar14 = fVar15 + fVar13 + fVar11;
  fVar16 = fVar15 + fVar13 + fVar11;
  fVar15 = fVar15 + fVar13 + fVar11;
  auVar19._4_4_ = fVar14;
  auVar19._0_4_ = fVar12;
  auVar19._8_4_ = fVar16;
  auVar19._12_4_ = fVar15;
  auVar19 = rcpps(auVar18,auVar19);
  auVar1._4_4_ = -(uint)(ABS(fVar14) < (float)0x34000000);
  auVar1._0_4_ = -(uint)(ABS(fVar12) < (float)0x34000000);
  auVar1._8_4_ = -(uint)(ABS(fVar16) < (float)0x34000000);
  auVar1._12_4_ = -(uint)(ABS(fVar15) < (float)0x34000000);
  iVar10 = movmskps(0x1445b90,auVar1);
  fVar17 = *(float *)param_3 * fVar6;
  fVar20 = *(float *)(param_3 + 4) * fVar7;
  fVar21 = *(float *)(param_3 + 8) * fVar8;
  fVar11 = fVar21 + fVar17;
  fVar13 = *(float *)(param_3 + 0xc) + fVar20;
  fVar17 = fVar17 + fVar21;
  fVar20 = fVar20 + *(float *)(param_3 + 0xc);
  fVar12 = (float)(~-(uint)(ABS(fVar12) < (float)0x34000000) &
                  (uint)((0.0 - (fVar13 + fVar11)) *
                        ((float)0x40000000 - fVar12 * auVar19._0_4_) * auVar19._0_4_));
  *(float *)param_4 = fVar12;
  *(float *)(param_4 + 0x10) = fVar12 * fVar2 + fVar6;
  *(float *)(param_4 + 0x14) =
       (float)(~-(uint)(ABS(fVar14) < (float)0x34000000) &
              (uint)((0.0 - (fVar11 + fVar13)) *
                    ((float)0x40000000 - fVar14 * auVar19._4_4_) * auVar19._4_4_)) * fVar3 + fVar7;
  *(float *)(param_4 + 0x18) =
       (float)(~-(uint)(ABS(fVar16) < (float)0x34000000) &
              (uint)((0.0 - (fVar20 + fVar17)) *
                    ((float)0x40000000 - fVar16 * auVar19._8_4_) * auVar19._8_4_)) * fVar4 + fVar8;
  *(float *)(param_4 + 0x1c) =
       (float)(~-(uint)(ABS(fVar15) < (float)0x34000000) &
              (uint)((0.0 - (fVar17 + fVar20)) *
                    ((float)0x40000000 - fVar15 * auVar19._12_4_) * auVar19._12_4_)) * fVar5 + fVar9
  ;
  return iVar10 != 0;
}

