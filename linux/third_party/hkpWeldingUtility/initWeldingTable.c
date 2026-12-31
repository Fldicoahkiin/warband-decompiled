// hkpWeldingUtility::initWeldingTable(float, float)  Linux 0x14069d0

/* hkpWeldingUtility::initWeldingTable(float, float) */

void hkpWeldingUtility::initWeldingTable(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  uint *puVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  uint uVar17;
  uint uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint uVar22;
  uint uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  auVar5 = hkMath::hkSse_floatOne;
  iVar7 = 0;
  fVar1 = hkMath::hkSse_floatOne._0_4_;
  fVar2 = hkMath::hkSse_floatOne._4_4_;
  fVar3 = hkMath::hkSse_floatOne._8_4_;
  fVar4 = hkMath::hkSse_floatOne._12_4_;
  fVar13 = ABS(3.1415927 - param_2);
  uVar17 = (int)(fVar13 * 1.2732395) + 1U & 0xfffffffe;
  fVar8 = (float)(int)uVar17;
  uVar17 = uVar17 - 2;
  puVar6 = &DAT_04875b58;
  uVar14 = -(uint)((uVar17 & 2) == 0);
  fVar13 = fVar8 * -0.78515625 + fVar13 + fVar8 * -0.00024187565 + fVar8 * -3.774895e-08;
  fVar8 = fVar13 * fVar13;
  auVar11._0_4_ =
       ~uVar14 & (uint)((((fVar8 * 2.4433157e-05 + -0.0013887316) * fVar8 + 0.041666646) * fVar8 -
                        0.5) * fVar8 + fVar1);
  auVar11._4_4_ = fVar2 + -0.0;
  auVar11._8_4_ = fVar3 + -0.0;
  auVar11._12_4_ = fVar4 + -0.0;
  auVar11 = minps(ZEXT416((uint)(((fVar8 * -0.00019515296 + 0.008332161) * fVar8 + (float)0xbe2aaaa3
                                 ) * fVar8 * fVar13 + fVar13) & uVar14) | auVar11,
                  hkMath::hkSse_floatOne);
  uVar14 = (int)(ABS(param_2) * 1.2732395) + 1U & 0xfffffffe;
  fVar8 = (float)(int)uVar14;
  uVar14 = uVar14 - 2;
  uVar15 = -(uint)((uVar14 & 2) == 0);
  fVar13 = fVar8 * -0.78515625 + ABS(param_2) + fVar8 * -0.00024187565 + fVar8 * -3.774895e-08;
  fVar8 = fVar13 * fVar13;
  auVar12._0_4_ =
       ~uVar15 & (uint)((((fVar8 * 2.4433157e-05 + -0.0013887316) * fVar8 + 0.041666646) * fVar8 -
                        0.5) * fVar8 + fVar1);
  auVar12._4_4_ = fVar2 + -0.0;
  auVar12._8_4_ = fVar3 + -0.0;
  auVar12._12_4_ = fVar4 + -0.0;
  auVar12 = minps(ZEXT416((uint)(((fVar8 * -0.00019515296 + 0.008332161) * fVar8 + (float)0xbe2aaaa3
                                 ) * fVar8 * fVar13 + fVar13) & uVar15) | auVar12,
                  hkMath::hkSse_floatOne);
  do {
    while (fVar8 = (float)iVar7 * 0.20943952 - 3.1415927, 0.0 <= fVar8) {
      fVar16 = fVar8 + param_1;
      iVar7 = iVar7 + 1;
      puVar6[2] = 0xbf800000;
      puVar6[3] = 0;
      uVar15 = (int)(ABS(fVar8) * 1.2732395) + 1;
      fVar13 = (float)(int)(uVar15 & 0xfffffffe);
      uVar22 = (uVar15 & 0xfffffffe) - 2;
      uVar23 = -(uint)((uVar22 & 2) == 0);
      fVar10 = fVar13 * -0.78515625 + ABS(fVar8) + fVar13 * -0.00024187565 + fVar13 * -3.774895e-08;
      fVar13 = fVar10 * fVar10;
      fVar10 = ((fVar13 * -0.00019515296 + 0.008332161) * fVar13 + (float)0xbe2aaaa3) * fVar13 *
               fVar10 + fVar10;
      fVar9 = (((fVar13 * 2.4433157e-05 + -0.0013887316) * fVar13 + 0.041666646) * fVar13 - 0.5) *
              fVar13 + fVar1;
      auVar20._0_4_ = ~uVar23 & (uint)fVar9;
      auVar20._4_4_ = fVar2 + -0.0;
      auVar20._8_4_ = fVar3 + -0.0;
      auVar20._12_4_ = fVar4 + -0.0;
      uVar18 = -(uint)((uVar15 & 2) == 0);
      auVar20 = minps(auVar20 | ZEXT416((uint)fVar10 & uVar23),auVar5);
      fVar13 = fVar16;
      if (3.1415927 <= fVar16) {
        fVar13 = 3.1415927;
      }
      auVar25 = minps(ZEXT416(~uVar18 & (uint)fVar9 | (uint)fVar10 & uVar18),auVar5);
      puVar6[-2] = auVar20._0_4_ ^ (~uVar22 & 4) << 0x1d;
      puVar6[-1] = auVar25._0_4_ ^ (uint)fVar8 & 0x80000000 ^ (uVar15 & 4) << 0x1d;
      uVar18 = (int)(ABS(fVar13) * 1.2732395) + 1U & 0xfffffffe;
      fVar8 = (float)(int)uVar18;
      uVar18 = uVar18 - 2;
      uVar15 = -(uint)((uVar18 & 2) == 0);
      fVar8 = fVar8 * -0.78515625 + ABS(fVar13) + fVar8 * -0.00024187565 + fVar8 * -3.774895e-08;
      fVar13 = fVar8 * fVar8;
      auVar25._0_4_ =
           ~uVar15 & (uint)((((fVar13 * 2.4433157e-05 + -0.0013887316) * fVar13 + 0.041666646) *
                             fVar13 - 0.5) * fVar13 + fVar1);
      auVar25._4_4_ = fVar2 + -0.0;
      auVar25._8_4_ = fVar3 + -0.0;
      auVar25._12_4_ = fVar4 + -0.0;
      auVar20 = minps(auVar25 | ZEXT416((uint)(((fVar13 * -0.00019515296 + 0.008332161) * fVar13 +
                                               (float)0xbe2aaaa3) * fVar13 * fVar8 + fVar8) & uVar15
                                       ),auVar5);
      uVar15 = -(uint)(3.1415927 - param_2 <= fVar16);
      uVar18 = auVar20._0_4_ ^ (~uVar18 & 4) << 0x1d;
      *puVar6 = uVar18;
      puVar6[1] = ~uVar15 & (auVar11._0_4_ ^ (~uVar17 & 4) << 0x1d) | uVar18 & uVar15;
      puVar6 = puVar6 + 6;
      if (iVar7 == 0x1f) {
                    /* WARNING: Read-only address (ram,0x01445ba0) is written */
        return;
      }
    }
    puVar6[-2] = 0x3f800000;
    puVar6[-1] = 0;
    fVar13 = 3.1415927 - ABS(fVar8);
    fVar8 = fVar13 - param_1;
    if (fVar8 <= param_2) {
      fVar9 = fVar8;
      if (fVar8 <= 0.0) {
        fVar9 = 0.0;
      }
      uVar15 = (int)(ABS(fVar9) * 1.2732395) + 1U & 0xfffffffe;
      fVar10 = (float)(int)uVar15;
      uVar15 = uVar15 - 2;
      uVar18 = -(uint)((uVar15 & 2) == 0);
      fVar9 = fVar10 * -0.78515625 + ABS(fVar9) + fVar10 * -0.00024187565 + fVar10 * -3.774895e-08;
      fVar10 = fVar9 * fVar9;
      auVar21._0_4_ =
           ~uVar18 & (uint)((((fVar10 * 2.4433157e-05 + -0.0013887316) * fVar10 + 0.041666646) *
                             fVar10 - 0.5) * fVar10 + fVar1);
      auVar21._4_4_ = fVar2 + -0.0;
      auVar21._8_4_ = fVar3 + -0.0;
      auVar21._12_4_ = fVar4 + -0.0;
      auVar20 = minps(auVar21 | ZEXT416((uint)(((fVar10 * -0.00019515296 + 0.008332161) * fVar10 +
                                               (float)0xbe2aaaa3) * fVar10 * fVar9 + fVar9) & uVar18
                                       ),auVar5);
      uVar15 = auVar20._0_4_ ^ (~uVar15 & 4) << 0x1d;
    }
    else {
      uVar15 = auVar12._0_4_ ^ (~uVar14 & 4) << 0x1d;
    }
    if (fVar8 <= 0.0) {
      fVar8 = 0.0;
    }
    *puVar6 = uVar15;
    iVar7 = iVar7 + 1;
    uVar15 = (int)(ABS(fVar8) * 1.2732395) + 1U & 0xfffffffe;
    fVar9 = (float)(int)uVar15;
    uVar15 = uVar15 - 2;
    uVar18 = -(uint)((uVar15 & 2) == 0);
    fVar8 = fVar9 * -0.78515625 + ABS(fVar8) + fVar9 * -0.00024187565 + fVar9 * -3.774895e-08;
    fVar9 = fVar8 * fVar8;
    auVar19._0_4_ =
         ~uVar18 & (uint)((((fVar9 * 2.4433157e-05 + -0.0013887316) * fVar9 + 0.041666646) * fVar9 -
                          0.5) * fVar9 + fVar1);
    auVar19._4_4_ = fVar2 + -0.0;
    auVar19._8_4_ = fVar3 + -0.0;
    auVar19._12_4_ = fVar4 + -0.0;
    auVar20 = minps(auVar19 | ZEXT416((uint)(((fVar9 * -0.00019515296 + 0.008332161) * fVar9 +
                                             (float)0xbe2aaaa3) * fVar9 * fVar8 + fVar8) & uVar18),
                    auVar5);
    puVar6[1] = auVar20._0_4_ ^ (~uVar15 & 4) << 0x1d;
    uVar15 = (int)(ABS(fVar13) * 1.2732395) + 1;
    fVar8 = (float)(int)(uVar15 & 0xfffffffe);
    uVar22 = (uVar15 & 0xfffffffe) - 2;
    uVar23 = -(uint)((uVar22 & 2) == 0);
    uVar18 = -(uint)((uVar15 & 2) == 0);
    fVar9 = fVar8 * -0.78515625 + ABS(fVar13) + fVar8 * -0.00024187565 + fVar8 * -3.774895e-08;
    fVar8 = fVar9 * fVar9;
    fVar9 = ((fVar8 * -0.00019515296 + 0.008332161) * fVar8 + (float)0xbe2aaaa3) * fVar8 * fVar9 +
            fVar9;
    fVar8 = (((fVar8 * 2.4433157e-05 + -0.0013887316) * fVar8 + 0.041666646) * fVar8 - 0.5) * fVar8
            + fVar1;
    auVar24._0_4_ = ~uVar23 & (uint)fVar8;
    auVar24._4_4_ = fVar2 + -0.0;
    auVar24._8_4_ = fVar3 + -0.0;
    auVar24._12_4_ = fVar4 + -0.0;
    auVar20 = minps(ZEXT416(~uVar18 & (uint)fVar8 | (uint)fVar9 & uVar18),auVar5);
    auVar25 = minps(auVar24 | ZEXT416((uint)fVar9 & uVar23),auVar5);
    puVar6[3] = auVar20._0_4_ ^ (uint)fVar13 & 0x80000000 ^ (uVar15 & 4) << 0x1d;
    puVar6[2] = auVar25._0_4_ ^ (~uVar22 & 4) << 0x1d;
    puVar6 = puVar6 + 6;
  } while (iVar7 != 0x1f);
  return;
}

