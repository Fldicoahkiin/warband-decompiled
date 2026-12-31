// hkpCollideTriangleUtil::closestPointTriangle(hkVector4f const&, hkVector4f const*, hkpCollideTriangleUtil::ClosestPointTriangleCache const&, hkpCollideTriangleUtil::ClosestPointTriangleResult&, hkpFeatureOutput*)  Linux 0x11fd520

/* hkpCollideTriangleUtil::closestPointTriangle(hkVector4f const&, hkVector4f const*,
   hkpCollideTriangleUtil::ClosestPointTriangleCache const&,
   hkpCollideTriangleUtil::ClosestPointTriangleResult&, hkpFeatureOutput*) */

undefined8
hkpCollideTriangleUtil::closestPointTriangle
          (hkVector4f *param_1,hkVector4f *param_2,ClosestPointTriangleCache *param_3,
          ClosestPointTriangleResult *param_4,hkpFeatureOutput *param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined1 auVar4 [16];
  undefined4 in_EAX;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (param_5 != (hkpFeatureOutput *)0x0) {
    *param_5 = (hkpFeatureOutput)0x0;
  }
  fVar16 = *(float *)(param_2 + 0x10);
  fVar19 = *(float *)(param_2 + 0x14);
  fVar20 = *(float *)(param_2 + 0x18);
  fVar24 = fVar16 - *(float *)param_1;
  fVar25 = fVar19 - *(float *)(param_1 + 4);
  fVar26 = fVar20 - *(float *)(param_1 + 8);
  auVar22._0_4_ = *(float *)param_2 - fVar16;
  auVar22._4_4_ = *(float *)(param_2 + 4) - fVar19;
  auVar22._8_4_ = *(float *)(param_2 + 8) - fVar20;
  auVar22._12_4_ = *(float *)(param_2 + 0xc) - *(float *)(param_2 + 0x1c);
  fVar9 = fVar26 * auVar22._8_4_ + fVar25 * auVar22._4_4_ + fVar24 * auVar22._0_4_;
  fVar16 = *(float *)(param_2 + 0x20) - fVar16;
  fVar19 = *(float *)(param_2 + 0x24) - fVar19;
  fVar20 = *(float *)(param_2 + 0x28) - fVar20;
  fVar21 = *(float *)(param_2 + 0x2c) - *(float *)(param_2 + 0x1c);
  fVar10 = fVar26 * fVar20 + fVar25 * fVar19 + fVar24 * fVar16;
  fVar15 = fVar9 * *(float *)(param_3 + 8) - fVar10 * *(float *)param_3;
  fVar9 = fVar10 * *(float *)(param_3 + 8) - *(float *)(param_3 + 4) * fVar9;
  auVar18._4_4_ = -(uint)(0.0 < 1.001 - (fVar15 + fVar9));
  auVar18._0_4_ = -(uint)(0.0 < fVar9 + 0.001);
  auVar18._8_4_ = -(uint)(0.0 < fVar15 + 0.001);
  auVar18._12_4_ = 0xffffffff;
  uVar5 = movmskps(in_EAX,auVar18);
  if ((uVar5 & 7) == 7) {
    auVar11._0_4_ = fVar19 * auVar22._0_4_ - auVar22._4_4_ * fVar16;
    auVar11._4_4_ = fVar20 * auVar22._4_4_ - auVar22._8_4_ * fVar19;
    auVar11._8_4_ = fVar16 * auVar22._8_4_ - auVar22._0_4_ * fVar20;
    auVar13._12_4_ = fVar21 * auVar22._12_4_ - auVar22._12_4_ * fVar21;
    auVar13._0_8_ = auVar11._4_8_;
    auVar13._8_4_ = auVar11._0_4_;
    *(undefined1 (*) [16])param_4 = auVar13;
    fVar16 = *(float *)(param_3 + 0xc);
    fVar19 = fVar16 * auVar11._4_4_;
    fVar20 = fVar16 * auVar11._8_4_;
    fVar9 = fVar16 * auVar11._0_4_;
    fVar10 = fVar26 * fVar9 + fVar25 * fVar20 + fVar24 * fVar19;
    if (0.0 < fVar10) {
      *(float *)param_4 = -fVar19;
      *(float *)(param_4 + 4) = -fVar20;
      *(float *)(param_4 + 8) = -fVar9;
      *(float *)(param_4 + 0xc) = -(fVar16 * auVar13._12_4_);
    }
    else {
      fVar10 = 0.0 - fVar10;
      *(float *)param_4 = fVar19;
      *(float *)(param_4 + 4) = fVar20;
      *(float *)(param_4 + 8) = fVar9;
      *(float *)(param_4 + 0xc) = fVar16 * auVar13._12_4_;
    }
    *(float *)(param_4 + 0x10) = fVar10;
    if (param_5 != (hkpFeatureOutput *)0x0) {
      *param_5 = (hkpFeatureOutput)0x3;
      *(undefined2 *)(param_5 + 2) = 0;
      *(undefined2 *)(param_5 + 4) = 1;
      *(undefined2 *)(param_5 + 6) = 2;
      return 0;
    }
    uVar7 = 0;
  }
  else {
    cVar1 = *(char *)((long)&maskToIndex + (long)(int)(uVar5 & 7));
    iVar8 = (int)cVar1;
    if (iVar8 < 0) {
      cVar1 = (&vertexToEdgeLut)[iVar8 + 8];
      cVar2 = (&vertexToEdgeLut)[iVar8 + 10];
      iVar8 = hkLineSegmentUtil::closestPointLineSeg
                        (param_1,param_2 + (long)cVar2 * 0x10,param_2 + (long)cVar1 * 0x10,
                         (ClosestPointLineSegResult *)&local_48);
      if (param_5 != (hkpFeatureOutput *)0x0) {
        if (iVar8 == 4) {
          *param_5 = (hkpFeatureOutput)0x1;
          *(short *)(param_5 + 2) = (short)cVar1;
        }
        else if (iVar8 == 8) {
          *(short *)(param_5 + 2) = (short)cVar2;
          *param_5 = (hkpFeatureOutput)0x1;
        }
        else {
          *(short *)(param_5 + 4) = (short)cVar2;
          *(short *)(param_5 + 2) = (short)cVar1;
          *param_5 = (hkpFeatureOutput)0x2;
        }
      }
      fVar16 = *(float *)(param_1 + 0xc);
      local_48 = *(float *)param_1 - local_48;
      fStack_44 = *(float *)(param_1 + 4) - fStack_44;
      fStack_40 = *(float *)(param_1 + 8) - fStack_40;
      fVar19 = local_48 * local_48;
      fVar20 = fStack_44 * fStack_44;
      fVar9 = fStack_40 * fStack_40;
      auVar14._0_4_ = fVar9 + fVar20 + fVar19;
      auVar14._4_4_ = fVar9 + fVar20 + fVar19;
      auVar14._8_4_ = fVar9 + fVar20 + fVar19;
      auVar14._12_4_ = fVar9 + fVar20 + fVar19;
      auVar18 = rsqrtps(auVar22,auVar14);
      fVar19 = auVar18._0_4_;
      fVar20 = auVar18._4_4_;
      fVar9 = auVar18._8_4_;
      fVar10 = auVar18._12_4_;
      fVar19 = (float)(~-(uint)(auVar14._0_4_ <= 0.0) &
                      (uint)(fVar19 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar14._0_4_ * fVar19 * fVar19)));
      *(float *)param_4 = local_48 * fVar19;
      *(float *)(param_4 + 4) =
           fStack_44 *
           (float)(~-(uint)(auVar14._4_4_ <= 0.0) &
                  (uint)(fVar20 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar14._4_4_ * fVar20 * fVar20)));
      *(float *)(param_4 + 8) =
           fStack_40 *
           (float)(~-(uint)(auVar14._8_4_ <= 0.0) &
                  (uint)(fVar9 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar14._8_4_ * fVar9 * fVar9)));
      *(float *)(param_4 + 0xc) =
           (fVar16 - fStack_3c) *
           (float)(~-(uint)(auVar14._12_4_ <= 0.0) &
                  (uint)(fVar10 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar14._12_4_ * fVar10 * fVar10)));
      *(float *)(param_4 + 0x10) = auVar14._0_4_ * fVar19;
      return 1;
    }
    cVar2 = (&vertexToEdgeLut)[iVar8 + 2];
    iVar6 = hkLineSegmentUtil::closestPointLineSeg
                      (param_1,param_2 + (long)cVar1 * 0x10,param_2 + (long)cVar2 * 0x10,
                       (ClosestPointLineSegResult *)&local_58);
    cVar3 = (&vertexToEdgeLut)[iVar8];
    iVar8 = hkLineSegmentUtil::closestPointLineSeg
                      (param_1,param_2 + (long)cVar3 * 0x10,param_2 + (long)cVar1 * 0x10,
                       (ClosestPointLineSegResult *)&local_48);
    auVar17._0_4_ = *(float *)param_1 - local_48;
    auVar17._4_4_ = *(float *)(param_1 + 4) - fStack_44;
    auVar17._8_4_ = *(float *)(param_1 + 8) - fStack_40;
    auVar17._12_4_ = *(float *)(param_1 + 0xc) - fStack_3c;
    auVar23._0_4_ = *(float *)param_1 - local_58;
    auVar23._4_4_ = *(float *)(param_1 + 4) - fStack_54;
    auVar23._8_4_ = *(float *)(param_1 + 8) - fStack_50;
    auVar23._12_4_ = *(float *)(param_1 + 0xc) - fStack_4c;
    fVar16 = auVar23._0_4_ * auVar23._0_4_;
    fVar20 = auVar23._4_4_ * auVar23._4_4_;
    fVar10 = auVar23._8_4_ * auVar23._8_4_;
    fVar19 = auVar17._0_4_ * auVar17._0_4_;
    fVar9 = auVar17._4_4_ * auVar17._4_4_;
    fVar15 = auVar17._8_4_ * auVar17._8_4_;
    fVar21 = fVar10 + fVar20 + fVar16;
    fVar24 = fVar10 + fVar20 + fVar16;
    fVar25 = fVar10 + fVar20 + fVar16;
    fVar10 = fVar10 + fVar20 + fVar16;
    auVar12._0_4_ = fVar15 + fVar9 + fVar19;
    auVar12._4_4_ = fVar15 + fVar9 + fVar19;
    auVar12._8_4_ = fVar15 + fVar9 + fVar19;
    auVar12._12_4_ = fVar15 + fVar9 + fVar19;
    if (auVar12._0_4_ <= fVar21) {
      auVar18 = rsqrtps(auVar23,auVar12);
      fVar16 = auVar18._0_4_;
      fVar19 = auVar18._4_4_;
      fVar20 = auVar18._8_4_;
      fVar9 = auVar18._12_4_;
      fVar16 = (float)(~-(uint)(auVar12._0_4_ <= 0.0) &
                      (uint)(fVar16 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar12._0_4_ * fVar16 * fVar16)));
      if (param_5 != (hkpFeatureOutput *)0x0) {
        if (iVar8 == 4) {
          *param_5 = (hkpFeatureOutput)0x1;
          *(short *)(param_5 + 2) = (short)cVar1;
        }
        else if (iVar8 == 8) {
          *param_5 = (hkpFeatureOutput)0x1;
          *(short *)(param_5 + 2) = (short)cVar3;
        }
        else {
          *param_5 = (hkpFeatureOutput)0x2;
          *(short *)(param_5 + 2) = (short)cVar1;
          *(short *)(param_5 + 4) = (short)cVar3;
        }
      }
      *(float *)(param_4 + 0x10) = auVar12._0_4_ * fVar16;
      *(float *)param_4 = auVar17._0_4_ * fVar16;
      *(float *)(param_4 + 4) =
           auVar17._4_4_ *
           (float)(~-(uint)(auVar12._4_4_ <= 0.0) &
                  (uint)(fVar19 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar12._4_4_ * fVar19 * fVar19)));
      *(float *)(param_4 + 8) =
           auVar17._8_4_ *
           (float)(~-(uint)(auVar12._8_4_ <= 0.0) &
                  (uint)(fVar20 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar12._8_4_ * fVar20 * fVar20)));
      *(float *)(param_4 + 0xc) =
           auVar17._12_4_ *
           (float)(~-(uint)(auVar12._12_4_ <= 0.0) &
                  (uint)(fVar9 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar12._12_4_ * fVar9 * fVar9)));
    }
    else {
      auVar4._4_4_ = fVar24;
      auVar4._0_4_ = fVar21;
      auVar4._8_4_ = fVar25;
      auVar4._12_4_ = fVar10;
      auVar18 = rsqrtps(auVar17,auVar4);
      fVar16 = auVar18._0_4_;
      fVar19 = auVar18._4_4_;
      fVar20 = auVar18._8_4_;
      fVar9 = auVar18._12_4_;
      fVar16 = (float)(~-(uint)(fVar21 <= 0.0) &
                      (uint)(fVar16 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar21 * fVar16 * fVar16)));
      if (param_5 != (hkpFeatureOutput *)0x0) {
        if (iVar6 == 4) {
          *param_5 = (hkpFeatureOutput)0x1;
          *(short *)(param_5 + 2) = (short)cVar1;
        }
        else if (iVar6 == 8) {
          *param_5 = (hkpFeatureOutput)0x1;
          *(short *)(param_5 + 2) = (short)cVar2;
        }
        else {
          *param_5 = (hkpFeatureOutput)0x2;
          *(short *)(param_5 + 2) = (short)cVar1;
          *(short *)(param_5 + 4) = (short)cVar2;
        }
      }
      *(float *)(param_4 + 0x10) = fVar21 * fVar16;
      *(float *)param_4 = auVar23._0_4_ * fVar16;
      *(float *)(param_4 + 4) =
           auVar23._4_4_ *
           (float)(~-(uint)(fVar24 <= 0.0) &
                  (uint)(fVar19 * (float)0x3f000000 * ((float)0x40400000 - fVar24 * fVar19 * fVar19)
                        ));
      *(float *)(param_4 + 8) =
           auVar23._8_4_ *
           (float)(~-(uint)(fVar25 <= 0.0) &
                  (uint)(fVar20 * (float)0x3f000000 * ((float)0x40400000 - fVar25 * fVar20 * fVar20)
                        ));
      *(float *)(param_4 + 0xc) =
           auVar23._12_4_ *
           (float)(~-(uint)(fVar10 <= 0.0) &
                  (uint)(fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar9 * fVar9)));
    }
    uVar7 = 1;
  }
  return uVar7;
}

