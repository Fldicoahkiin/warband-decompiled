// hkQuaternionUtilImpl<float>::_computeShortestRotation(hkVector4f const&, hkVector4f const&, hkQuaternionf&)  Linux 0x13eec30

/* hkQuaternionUtilImpl<float>::_computeShortestRotation(hkVector4f const&, hkVector4f const&,
   hkQuaternionf&) */

void hkQuaternionUtilImpl<float>::_computeShortestRotation
               (hkVector4f *param_1,hkVector4f *param_2,hkQuaternionf *param_3)

{
  float fVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar6;
  float fVar7;
  undefined8 uVar5;
  float fVar8;
  float fVar9;
  float extraout_XMM0_Dc;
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
  float fVar22;
  float fVar23;
  undefined1 in_XMM9 [16];
  undefined1 auVar21 [16];
  float fVar24;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar12 = *(float *)param_1;
  fVar11 = *(float *)(param_1 + 4);
  fVar18 = *(float *)(param_1 + 8);
  fVar19 = *(float *)param_2;
  fVar20 = *(float *)(param_2 + 4);
  fVar1 = *(float *)(param_2 + 8);
  fVar3 = fVar12 * fVar19;
  fVar6 = fVar11 * fVar20;
  fVar8 = fVar18 * fVar1;
  fVar4 = fVar8 + fVar6 + fVar3;
  fVar7 = fVar8 + fVar6 + fVar3;
  fVar9 = fVar8 + fVar6 + fVar3;
  fVar8 = fVar8 + fVar6 + fVar3;
  if (0.99999 < fVar4) {
    *(undefined8 *)param_3 = 0;
    *(undefined8 *)(param_3 + 8) = 0x3f80000000000000;
    return;
  }
  if (-0.99999 <= fVar4) {
    fVar3 = g_vectorfConstants._288_4_;
    fVar6 = g_vectorfConstants._292_4_;
    fVar17 = g_vectorfConstants._296_4_;
    fVar13 = fVar3 * fVar4 + fVar3;
    fVar14 = fVar6 * fVar7 + fVar6;
    fVar15 = fVar17 * fVar9 + fVar17;
    fVar16 = g_vectorfConstants._300_4_ * fVar8 + g_vectorfConstants._300_4_;
    auVar21._4_4_ = fVar14;
    auVar21._0_4_ = fVar13;
    auVar21._8_4_ = fVar15;
    auVar21._12_4_ = fVar16;
    auVar21 = rsqrtps(in_XMM9,auVar21);
    fVar10 = auVar21._0_4_;
    fVar22 = auVar21._4_4_;
    fVar23 = auVar21._8_4_;
    fVar24 = auVar21._12_4_;
    fVar3 = fVar3 * (float)(~-(uint)(fVar13 <= 0.0) &
                           (uint)(fVar10 * (float)0x3f000000 *
                                 ((float)0x40400000 - fVar13 * fVar10 * fVar10)));
    fVar6 = fVar6 * (float)(~-(uint)(fVar14 <= 0.0) &
                           (uint)(fVar22 * (float)0x3f000000 *
                                 ((float)0x40400000 - fVar14 * fVar22 * fVar22)));
    fVar17 = fVar17 * (float)(~-(uint)(fVar15 <= 0.0) &
                             (uint)(fVar23 * (float)0x3f000000 *
                                   ((float)0x40400000 - fVar15 * fVar23 * fVar23)));
    fVar10 = fVar20 * fVar12 - fVar11 * fVar19;
    fVar11 = fVar1 * fVar11 - fVar18 * fVar20;
    fVar12 = fVar19 * fVar18 - fVar12 * fVar1;
    fStack_c = *(float *)(param_2 + 0xc) * *(float *)(param_1 + 0xc) -
               *(float *)(param_1 + 0xc) * *(float *)(param_2 + 0xc);
    if (fVar4 < -0.999) {
      fVar13 = fVar13 - fVar4;
      fVar14 = fVar14 - fVar7;
      fVar15 = fVar15 - fVar9;
      auVar21 = (undefined1  [16])g_vectorfConstants._288_16_;
      local_18 = fVar11;
      fStack_14 = fVar12;
      fStack_10 = fVar10;
      uVar5 = hkVector4f::lengthInverse<3,(hkMathAccuracyMode)1,(hkMathNegSqrtMode)1>
                        ((hkVector4f *)&local_18);
      auVar2._4_4_ = fVar14;
      auVar2._0_4_ = fVar13;
      auVar2._8_4_ = fVar15;
      auVar2._12_4_ = fVar16 - fVar8;
      auVar21 = rsqrtps(auVar21,auVar2);
      fVar18 = auVar21._0_4_;
      fVar19 = auVar21._4_4_;
      fVar20 = auVar21._8_4_;
      fVar3 = (float)(~-(uint)(fVar13 <= 0.0) &
                     (uint)(fVar18 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar13 * fVar18 * fVar18))) * fVar13 * (float)uVar5;
      fVar6 = (float)(~-(uint)(fVar14 <= 0.0) &
                     (uint)(fVar19 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar14 * fVar19 * fVar19))) * fVar14 *
              (float)((ulong)uVar5 >> 0x20);
      fVar17 = (float)(~-(uint)(fVar15 <= 0.0) &
                      (uint)(fVar20 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar15 * fVar20 * fVar20))) * fVar15 *
               extraout_XMM0_Dc;
    }
    *(float *)param_3 = fVar11 * fVar3;
    *(float *)(param_3 + 4) = fVar12 * fVar6;
    *(float *)(param_3 + 8) = fVar10 * fVar17;
    *(float *)(param_3 + 0xc) =
         fVar16 * (float)(~-(uint)(fVar16 <= 0.0) &
                         (uint)(fVar24 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar16 * fVar24 * fVar24)));
    return;
  }
  hkQuaternionf::setFlippedRotation(param_3,param_1);
  return;
}

