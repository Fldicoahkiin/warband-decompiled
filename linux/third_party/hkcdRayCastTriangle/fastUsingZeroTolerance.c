// hkcdRayCastTriangle::fastUsingZeroTolerance(hkcdRay const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkFlags<hkcdRayQueryFlags::Enum, unsigned int>, hkSimdFloat32&, hkVector4f&)  Linux 0x13a24e0

/* hkcdRayCastTriangle::fastUsingZeroTolerance(hkcdRay const&, hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkFlags<hkcdRayQueryFlags::Enum, unsigned int>, hkSimdFloat32&, hkVector4f&)
    */

int hkcdRayCastTriangle::fastUsingZeroTolerance
              (float *param_1,float *param_2,float *param_3,float *param_4,uint param_5,
              float *param_6,uint *param_7)

{
  undefined1 auVar1 [16];
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar7;
  float fVar8;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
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
  float fVar25;
  
  fVar4 = *param_2;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  iVar3 = 0;
  fVar18 = *param_3 - fVar4;
  fVar19 = param_3[1] - fVar7;
  fVar20 = param_3[2] - fVar8;
  fVar21 = param_3[3] - param_2[3];
  fVar22 = fVar4 - *param_4;
  fVar23 = fVar7 - param_4[1];
  fVar24 = fVar8 - param_4[2];
  fVar25 = param_2[3] - param_4[3];
  fVar9 = fVar18 * fVar23 - fVar22 * fVar19;
  fVar10 = fVar19 * fVar24 - fVar23 * fVar20;
  fVar11 = fVar20 * fVar22 - fVar24 * fVar18;
  fVar12 = (*param_1 - fVar4) * fVar10;
  fVar14 = (param_1[1] - fVar7) * fVar11;
  fVar16 = (param_1[2] - fVar8) * fVar9;
  fVar4 = (*param_6 * param_1[4] + (*param_1 - fVar4)) * fVar10;
  fVar7 = (param_6[1] * param_1[5] + (param_1[1] - fVar7)) * fVar11;
  fVar8 = (param_6[2] * param_1[6] + (param_1[2] - fVar8)) * fVar9;
  fVar13 = fVar16 + fVar14 + fVar12;
  fVar15 = fVar16 + fVar14 + fVar12;
  fVar17 = fVar16 + fVar14 + fVar12;
  fVar16 = fVar16 + fVar14 + fVar12;
  auVar5._0_4_ = fVar8 + fVar7 + fVar4;
  auVar5._4_4_ = fVar8 + fVar7 + fVar4;
  auVar5._8_4_ = fVar8 + fVar7 + fVar4;
  auVar5._12_4_ = fVar8 + fVar7 + fVar4;
  if (fVar13 * auVar5._0_4_ < 0.0) {
    auVar1._4_4_ = fVar15 - auVar5._4_4_;
    auVar1._0_4_ = fVar13 - auVar5._0_4_;
    auVar1._8_4_ = fVar17 - auVar5._8_4_;
    auVar1._12_4_ = fVar16 - auVar5._12_4_;
    auVar6 = rcpps(auVar5,auVar1);
    *param_7 = (uint)fVar13 & 0x80000000 ^ (uint)fVar10;
    param_7[1] = (uint)fVar15 & 0x80000000 ^ (uint)fVar11;
    param_7[2] = (uint)fVar17 & 0x80000000 ^ (uint)fVar9;
    param_7[3] = (uint)fVar16 & 0x80000000 ^ (uint)(fVar21 * fVar25 - fVar25 * fVar21);
    fVar4 = *param_4;
    fVar7 = param_4[1];
    fVar8 = param_4[2];
    fVar9 = param_1[4];
    fVar10 = param_1[5];
    fVar11 = param_1[6];
    fVar12 = param_1[7];
    fVar14 = *param_3;
    fVar21 = param_3[1];
    fVar2 = param_3[2];
    *param_6 = ((float)0x40000000 - (fVar13 - auVar5._0_4_) * auVar6._0_4_) * auVar6._0_4_ * fVar13
               * *param_6;
    param_6[1] = ((float)0x40000000 - (fVar15 - auVar5._4_4_) * auVar6._4_4_) * auVar6._4_4_ *
                 fVar15 * param_6[1];
    param_6[2] = ((float)0x40000000 - (fVar17 - auVar5._8_4_) * auVar6._8_4_) * auVar6._8_4_ *
                 fVar17 * param_6[2];
    param_6[3] = ((float)0x40000000 - (fVar16 - auVar5._12_4_) * auVar6._12_4_) * auVar6._12_4_ *
                 fVar16 * param_6[3];
    fVar15 = *param_1 + *param_1;
    fVar16 = param_1[1] + param_1[1];
    fVar17 = param_1[2] + param_1[2];
    fVar13 = (fVar9 * fVar24 - fVar22 * fVar11) * (fVar16 - (param_4[1] + param_2[1]));
    fVar12 = (fVar12 * fVar25 - fVar25 * fVar12) *
             ((param_1[3] + param_1[3]) - (param_4[3] + param_2[3]));
    auVar6._4_4_ = -(uint)(((fVar8 - fVar2) * fVar9 - (fVar4 - fVar14) * fVar11) *
                           (fVar16 - (param_3[1] + param_4[1])) +
                           ((fVar7 - fVar21) * fVar11 - (fVar8 - fVar2) * fVar10) *
                           (fVar15 - (*param_3 + *param_4)) +
                           ((fVar4 - fVar14) * fVar10 - (fVar7 - fVar21) * fVar9) *
                           (fVar17 - (param_3[2] + param_4[2])) < 0.0);
    auVar6._0_4_ = -(uint)((fVar20 * fVar9 - fVar18 * fVar11) * (fVar16 - (param_2[1] + param_3[1]))
                           + (fVar19 * fVar11 - fVar20 * fVar10) * (fVar15 - (*param_2 + *param_3))
                           + (fVar18 * fVar10 - fVar19 * fVar9) *
                             (fVar17 - (param_2[2] + param_3[2])) < 0.0);
    auVar6._8_4_ = -(uint)(fVar13 + (fVar11 * fVar23 - fVar24 * fVar10) *
                                    (fVar15 - (*param_4 + *param_2)) +
                           (fVar10 * fVar22 - fVar23 * fVar9) * (fVar17 - (param_4[2] + param_2[2]))
                          < 0.0);
    auVar6._12_4_ = -(uint)(fVar12 + fVar13 + fVar12 < 0.0);
    iVar3 = movmskps((int)param_7,auVar6);
    iVar3 = (int)(char)flagsToRayResultTable[(int)((param_5 & 3) * 0x10 + iVar3)];
  }
  return iVar3;
}

