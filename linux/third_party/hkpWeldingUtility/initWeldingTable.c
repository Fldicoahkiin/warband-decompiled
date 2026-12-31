// hkpWeldingUtility::initWeldingTable(float, float)  Linux 0x14069d0

/* hkpWeldingUtility::initWeldingTable(float, float) */

uint * hkpWeldingUtility::initWeldingTable(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar14;
  uint uVar15;
  uint uVar16;
  float fVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  uint uVar23;
  uint uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  
  auVar5 = hkMath::hkSse_floatOne;
  iVar8 = 0;
  fVar1 = hkMath::hkSse_floatOne._0_4_;
  fVar2 = hkMath::hkSse_floatOne._4_4_;
  fVar3 = hkMath::hkSse_floatOne._8_4_;
  fVar4 = hkMath::hkSse_floatOne._12_4_;
  fVar14 = ABS(3.1415927 - param_2);
  uVar18 = (int)(fVar14 * 1.2732395) + 1U & 0xfffffffe;
  fVar9 = (float)(int)uVar18;
  uVar18 = uVar18 - 2;
  uVar15 = -(uint)((uVar18 & 2) == 0);
  fVar14 = fVar9 * -0.78515625 + fVar14 + fVar9 * -0.00024187565 + fVar9 * -3.774895e-08;
  fVar9 = fVar14 * fVar14;
  auVar12._0_4_ =
       ~uVar15 & (uint)((((fVar9 * 2.4433157e-05 + -0.0013887316) * fVar9 + 0.041666646) * fVar9 -
                        0.5) * fVar9 + fVar1);
  auVar12._4_4_ = fVar2 + -0.0;
  auVar12._8_4_ = fVar3 + -0.0;
  auVar12._12_4_ = fVar4 + -0.0;
  auVar12 = minps(ZEXT416((uint)(((fVar9 * -0.00019515296 + 0.008332161) * fVar9 + (float)0xbe2aaaa3
                                 ) * fVar9 * fVar14 + fVar14) & uVar15) | auVar12,
                  hkMath::hkSse_floatOne);
  uVar15 = (int)(ABS(param_2) * 1.2732395) + 1U & 0xfffffffe;
  fVar9 = (float)(int)uVar15;
  uVar15 = uVar15 - 2;
  uVar16 = -(uint)((uVar15 & 2) == 0);
  fVar14 = fVar9 * -0.78515625 + ABS(param_2) + fVar9 * -0.00024187565 + fVar9 * -3.774895e-08;
  fVar9 = fVar14 * fVar14;
  auVar13._0_4_ =
       ~uVar16 & (uint)((((fVar9 * 2.4433157e-05 + -0.0013887316) * fVar9 + 0.041666646) * fVar9 -
                        0.5) * fVar9 + fVar1);
  auVar13._4_4_ = fVar2 + -0.0;
  auVar13._8_4_ = fVar3 + -0.0;
  auVar13._12_4_ = fVar4 + -0.0;
  auVar13 = minps(ZEXT416((uint)(((fVar9 * -0.00019515296 + 0.008332161) * fVar9 + (float)0xbe2aaaa3
                                 ) * fVar9 * fVar14 + fVar14) & uVar16) | auVar13,
                  hkMath::hkSse_floatOne);
  puVar6 = &DAT_04875b58;
  do {
    while( true ) {
      puVar7 = puVar6;
      fVar9 = (float)iVar8 * 0.20943952 - 3.1415927;
      if (0.0 <= fVar9) break;
      puVar7[-2] = 0x3f800000;
      puVar7[-1] = 0;
      fVar14 = 3.1415927 - ABS(fVar9);
      fVar9 = fVar14 - param_1;
      if (fVar9 <= param_2) {
        fVar10 = fVar9;
        if (fVar9 <= 0.0) {
          fVar10 = 0.0;
        }
        uVar16 = (int)(ABS(fVar10) * 1.2732395) + 1U & 0xfffffffe;
        fVar11 = (float)(int)uVar16;
        uVar16 = uVar16 - 2;
        uVar19 = -(uint)((uVar16 & 2) == 0);
        fVar10 = fVar11 * -0.78515625 + ABS(fVar10) + fVar11 * -0.00024187565 +
                 fVar11 * -3.774895e-08;
        fVar11 = fVar10 * fVar10;
        auVar22._0_4_ =
             ~uVar19 & (uint)((((fVar11 * 2.4433157e-05 + -0.0013887316) * fVar11 + 0.041666646) *
                               fVar11 - 0.5) * fVar11 + fVar1);
        auVar22._4_4_ = fVar2 + -0.0;
        auVar22._8_4_ = fVar3 + -0.0;
        auVar22._12_4_ = fVar4 + -0.0;
        auVar21 = minps(auVar22 | ZEXT416((uint)(((fVar11 * -0.00019515296 + 0.008332161) * fVar11 +
                                                 (float)0xbe2aaaa3) * fVar11 * fVar10 + fVar10) &
                                          uVar19),auVar5);
        uVar16 = auVar21._0_4_ ^ (~uVar16 & 4) << 0x1d;
      }
      else {
        uVar16 = auVar13._0_4_ ^ (~uVar15 & 4) << 0x1d;
      }
      if (fVar9 <= 0.0) {
        fVar9 = 0.0;
      }
      *puVar7 = uVar16;
      iVar8 = iVar8 + 1;
      uVar16 = (int)(ABS(fVar9) * 1.2732395) + 1U & 0xfffffffe;
      fVar10 = (float)(int)uVar16;
      uVar16 = uVar16 - 2;
      uVar19 = -(uint)((uVar16 & 2) == 0);
      fVar9 = fVar10 * -0.78515625 + ABS(fVar9) + fVar10 * -0.00024187565 + fVar10 * -3.774895e-08;
      fVar10 = fVar9 * fVar9;
      auVar20._0_4_ =
           ~uVar19 & (uint)((((fVar10 * 2.4433157e-05 + -0.0013887316) * fVar10 + 0.041666646) *
                             fVar10 - 0.5) * fVar10 + fVar1);
      auVar20._4_4_ = fVar2 + -0.0;
      auVar20._8_4_ = fVar3 + -0.0;
      auVar20._12_4_ = fVar4 + -0.0;
      auVar21 = minps(auVar20 | ZEXT416((uint)(((fVar10 * -0.00019515296 + 0.008332161) * fVar10 +
                                               (float)0xbe2aaaa3) * fVar10 * fVar9 + fVar9) & uVar19
                                       ),auVar5);
      puVar7[1] = auVar21._0_4_ ^ (~uVar16 & 4) << 0x1d;
      uVar16 = (int)(ABS(fVar14) * 1.2732395) + 1;
      fVar9 = (float)(int)(uVar16 & 0xfffffffe);
      uVar23 = (uVar16 & 0xfffffffe) - 2;
      uVar24 = -(uint)((uVar23 & 2) == 0);
      uVar19 = -(uint)((uVar16 & 2) == 0);
      fVar10 = fVar9 * -0.78515625 + ABS(fVar14) + fVar9 * -0.00024187565 + fVar9 * -3.774895e-08;
      fVar9 = fVar10 * fVar10;
      fVar10 = ((fVar9 * -0.00019515296 + 0.008332161) * fVar9 + (float)0xbe2aaaa3) * fVar9 * fVar10
               + fVar10;
      fVar9 = (((fVar9 * 2.4433157e-05 + -0.0013887316) * fVar9 + 0.041666646) * fVar9 - 0.5) *
              fVar9 + fVar1;
      auVar25._0_4_ = ~uVar24 & (uint)fVar9;
      auVar25._4_4_ = fVar2 + -0.0;
      auVar25._8_4_ = fVar3 + -0.0;
      auVar25._12_4_ = fVar4 + -0.0;
      auVar21 = minps(ZEXT416(~uVar19 & (uint)fVar9 | (uint)fVar10 & uVar19),auVar5);
      auVar26 = minps(auVar25 | ZEXT416((uint)fVar10 & uVar24),auVar5);
      puVar7[3] = auVar21._0_4_ ^ (uint)fVar14 & 0x80000000 ^ (uVar16 & 4) << 0x1d;
      puVar7[2] = auVar26._0_4_ ^ (~uVar23 & 4) << 0x1d;
      puVar6 = puVar7 + 6;
      if (iVar8 == 0x1f) goto LAB_014071af;
    }
    fVar17 = fVar9 + param_1;
    iVar8 = iVar8 + 1;
    puVar7[2] = 0xbf800000;
    puVar7[3] = 0;
    uVar16 = (int)(ABS(fVar9) * 1.2732395) + 1;
    fVar14 = (float)(int)(uVar16 & 0xfffffffe);
    uVar23 = (uVar16 & 0xfffffffe) - 2;
    uVar24 = -(uint)((uVar23 & 2) == 0);
    fVar11 = fVar14 * -0.78515625 + ABS(fVar9) + fVar14 * -0.00024187565 + fVar14 * -3.774895e-08;
    fVar14 = fVar11 * fVar11;
    fVar11 = ((fVar14 * -0.00019515296 + 0.008332161) * fVar14 + (float)0xbe2aaaa3) * fVar14 *
             fVar11 + fVar11;
    fVar10 = (((fVar14 * 2.4433157e-05 + -0.0013887316) * fVar14 + 0.041666646) * fVar14 - 0.5) *
             fVar14 + fVar1;
    auVar21._0_4_ = ~uVar24 & (uint)fVar10;
    auVar21._4_4_ = fVar2 + -0.0;
    auVar21._8_4_ = fVar3 + -0.0;
    auVar21._12_4_ = fVar4 + -0.0;
    uVar19 = -(uint)((uVar16 & 2) == 0);
    auVar21 = minps(auVar21 | ZEXT416((uint)fVar11 & uVar24),auVar5);
    fVar14 = fVar17;
    if (3.1415927 <= fVar17) {
      fVar14 = 3.1415927;
    }
    auVar26 = minps(ZEXT416(~uVar19 & (uint)fVar10 | (uint)fVar11 & uVar19),auVar5);
    puVar7[-2] = auVar21._0_4_ ^ (~uVar23 & 4) << 0x1d;
    puVar7[-1] = auVar26._0_4_ ^ (uint)fVar9 & 0x80000000 ^ (uVar16 & 4) << 0x1d;
    uVar19 = (int)(ABS(fVar14) * 1.2732395) + 1U & 0xfffffffe;
    fVar9 = (float)(int)uVar19;
    uVar19 = uVar19 - 2;
    uVar16 = -(uint)((uVar19 & 2) == 0);
    fVar9 = fVar9 * -0.78515625 + ABS(fVar14) + fVar9 * -0.00024187565 + fVar9 * -3.774895e-08;
    fVar14 = fVar9 * fVar9;
    auVar26._0_4_ =
         ~uVar16 & (uint)((((fVar14 * 2.4433157e-05 + -0.0013887316) * fVar14 + 0.041666646) *
                           fVar14 - 0.5) * fVar14 + fVar1);
    auVar26._4_4_ = fVar2 + -0.0;
    auVar26._8_4_ = fVar3 + -0.0;
    auVar26._12_4_ = fVar4 + -0.0;
    auVar21 = minps(auVar26 | ZEXT416((uint)(((fVar14 * -0.00019515296 + 0.008332161) * fVar14 +
                                             (float)0xbe2aaaa3) * fVar14 * fVar9 + fVar9) & uVar16),
                    auVar5);
    uVar16 = -(uint)(3.1415927 - param_2 <= fVar17);
    uVar19 = auVar21._0_4_ ^ (~uVar19 & 4) << 0x1d;
    *puVar7 = uVar19;
    puVar7[1] = ~uVar16 & (auVar12._0_4_ ^ (~uVar18 & 4) << 0x1d) | uVar19 & uVar16;
    puVar6 = puVar7 + 6;
  } while (iVar8 != 0x1f);
LAB_014071af:
  return puVar7 + 6;
}

