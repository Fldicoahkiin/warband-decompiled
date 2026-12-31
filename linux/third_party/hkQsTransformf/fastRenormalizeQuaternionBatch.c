// hkQsTransformf::fastRenormalizeQuaternionBatch(hkQsTransformf*, unsigned int)  Linux 0x138cd70

/* hkQsTransformf::fastRenormalizeQuaternionBatch(hkQsTransformf*, unsigned int) */

void hkQsTransformf::fastRenormalizeQuaternionBatch(hkQsTransformf *param_1,uint param_2)

{
  hkQsTransformf *phVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  hkQsTransformf *phVar11;
  hkQsTransformf *phVar12;
  hkQsTransformf *phVar13;
  hkQsTransformf *phVar14;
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
  undefined1 in_XMM3 [16];
  float fVar26;
  float fVar27;
  float fVar31;
  float fVar32;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar33;
  
  if (param_2 >> 2 == 0) {
    phVar14 = param_1;
  }
  else {
    phVar13 = param_1;
    do {
      phVar14 = phVar13 + 0xc0;
      phVar11 = param_1 + (long)(phVar13 + (0x10 - (long)param_1));
      fVar15 = *(float *)phVar11;
      fVar16 = *(float *)(phVar11 + 4);
      fVar17 = *(float *)(phVar11 + 8);
      fVar18 = *(float *)(phVar11 + 0xc);
      in_XMM3 = *(undefined1 (*) [16])(param_1 + (long)(phVar13 + (0x70 - (long)param_1)));
      fVar2 = in_XMM3._0_4_;
      fVar3 = in_XMM3._4_4_;
      fVar4 = in_XMM3._8_4_;
      fVar5 = in_XMM3._12_4_;
      phVar11 = param_1 + (long)(phVar13 + (0x40 - (long)param_1));
      fVar20 = *(float *)phVar11;
      fVar24 = *(float *)(phVar11 + 4);
      fVar25 = *(float *)(phVar11 + 8);
      fVar26 = *(float *)(phVar11 + 0xc);
      phVar11 = param_1 + (long)(phVar13 + (0xa0 - (long)param_1));
      fVar7 = *(float *)phVar11;
      fVar8 = *(float *)(phVar11 + 4);
      fVar9 = *(float *)(phVar11 + 8);
      fVar10 = *(float *)(phVar11 + 0xc);
      auVar28._4_4_ = fVar9 * fVar9;
      auVar28._0_4_ = fVar4 * fVar4;
      auVar28._8_4_ = fVar5 * fVar5;
      auVar28._12_4_ = fVar10 * fVar10;
      auVar29._4_4_ = fVar26 * fVar26;
      auVar29._0_4_ = fVar18 * fVar18;
      auVar29._8_8_ = auVar28._8_8_;
      fVar19 = fVar15 * fVar15 + fVar16 * fVar16 + fVar17 * fVar17 + fVar18 * fVar18;
      fVar21 = fVar20 * fVar20 + fVar24 * fVar24 + fVar25 * fVar25 + fVar26 * fVar26;
      fVar22 = fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5;
      fVar23 = fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10;
      auVar30._4_4_ = fVar21;
      auVar30._0_4_ = fVar19;
      auVar30._8_4_ = fVar22;
      auVar30._12_4_ = fVar23;
      auVar30 = rsqrtps(auVar29,auVar30);
      fVar27 = auVar30._0_4_;
      fVar31 = auVar30._4_4_;
      fVar32 = auVar30._8_4_;
      fVar33 = auVar30._12_4_;
      fVar19 = (float)(~-(uint)(fVar19 <= 0.0) &
                      (uint)(fVar27 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar19 * fVar27 * fVar27)));
      fVar21 = (float)(~-(uint)(fVar21 <= 0.0) &
                      (uint)(fVar31 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar21 * fVar31 * fVar31)));
      fVar22 = (float)(~-(uint)(fVar22 <= 0.0) &
                      (uint)(fVar32 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar22 * fVar32 * fVar32)));
      fVar23 = (float)(~-(uint)(fVar23 <= 0.0) &
                      (uint)(fVar33 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar23 * fVar33 * fVar33)));
      phVar11 = param_1 + (long)(phVar13 + (0x10 - (long)param_1));
      *(float *)phVar11 = fVar19 * fVar15;
      *(float *)(phVar11 + 4) = fVar19 * fVar16;
      *(float *)(phVar11 + 8) = fVar19 * fVar17;
      *(float *)(phVar11 + 0xc) = fVar19 * fVar18;
      phVar11 = param_1 + (long)(phVar13 + (0x40 - (long)param_1));
      *(float *)phVar11 = fVar21 * fVar20;
      *(float *)(phVar11 + 4) = fVar21 * fVar24;
      *(float *)(phVar11 + 8) = fVar21 * fVar25;
      *(float *)(phVar11 + 0xc) = fVar21 * fVar26;
      phVar11 = param_1 + (long)(phVar13 + (0x70 - (long)param_1));
      *(float *)phVar11 = fVar22 * fVar2;
      *(float *)(phVar11 + 4) = fVar22 * fVar3;
      *(float *)(phVar11 + 8) = fVar22 * fVar4;
      *(float *)(phVar11 + 0xc) = fVar22 * fVar5;
      phVar13 = param_1 + (long)(phVar13 + (0xa0 - (long)param_1));
      *(float *)phVar13 = fVar23 * fVar7;
      *(float *)(phVar13 + 4) = fVar23 * fVar8;
      *(float *)(phVar13 + 8) = fVar23 * fVar9;
      *(float *)(phVar13 + 0xc) = fVar23 * fVar10;
      phVar13 = phVar14;
    } while (phVar14 != param_1 + ((ulong)((param_2 >> 2) - 1) * 3 + 3) * 0x40);
  }
  if ((param_2 & 3) != 0) {
    phVar13 = phVar14 + 0x10;
    phVar11 = phVar13;
    do {
      phVar12 = phVar11 + 0x30;
      phVar1 = phVar13 + (long)(phVar11 + (-0x10 - (long)phVar14));
      fVar2 = *(float *)phVar1;
      fVar3 = *(float *)(phVar1 + 4);
      fVar4 = *(float *)(phVar1 + 8);
      fVar5 = *(float *)(phVar1 + 0xc);
      fVar15 = fVar4 * fVar4 + fVar2 * fVar2;
      fVar16 = fVar5 * fVar5 + fVar3 * fVar3;
      fVar17 = fVar2 * fVar2 + fVar4 * fVar4;
      fVar18 = fVar3 * fVar3 + fVar5 * fVar5;
      fVar20 = fVar16 + fVar15;
      fVar15 = fVar15 + fVar16;
      fVar16 = fVar18 + fVar17;
      fVar17 = fVar17 + fVar18;
      auVar6._4_4_ = fVar15;
      auVar6._0_4_ = fVar20;
      auVar6._8_4_ = fVar16;
      auVar6._12_4_ = fVar17;
      auVar30 = rsqrtps(in_XMM3,auVar6);
      fVar18 = auVar30._0_4_;
      fVar24 = auVar30._4_4_;
      fVar25 = auVar30._8_4_;
      fVar26 = auVar30._12_4_;
      in_XMM3._0_4_ = (float)0x40400000 - fVar20 * fVar18 * fVar18;
      in_XMM3._4_4_ = (float)0x40400000 - fVar15 * fVar24 * fVar24;
      in_XMM3._8_4_ = (float)0x40400000 - fVar16 * fVar25 * fVar25;
      in_XMM3._12_4_ = (float)0x40400000 - fVar17 * fVar26 * fVar26;
      phVar11 = phVar13 + (long)(phVar11 + (-0x10 - (long)phVar14));
      *(float *)phVar11 = fVar18 * (float)0x3f000000 * in_XMM3._0_4_ * fVar2;
      *(float *)(phVar11 + 4) = fVar24 * (float)0x3f000000 * in_XMM3._4_4_ * fVar3;
      *(float *)(phVar11 + 8) = fVar25 * (float)0x3f000000 * in_XMM3._8_4_ * fVar4;
      *(float *)(phVar11 + 0xc) = fVar26 * (float)0x3f000000 * in_XMM3._12_4_ * fVar5;
      phVar11 = phVar12;
    } while (phVar12 != phVar14 + (ulong)((param_2 & 3) - 1) * 0x30 + 0x40);
  }
  return;
}

