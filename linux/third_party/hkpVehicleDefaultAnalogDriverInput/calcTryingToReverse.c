// hkpVehicleDefaultAnalogDriverInput::calcTryingToReverse(float, hkpVehicleInstance const*, hkpVehicleDriverInputAnalogStatus const*, hkpVehicleDriverInput::FilteredDriverInputOutput&)  Linux 0x1336620

/* hkpVehicleDefaultAnalogDriverInput::calcTryingToReverse(float, hkpVehicleInstance const*,
   hkpVehicleDriverInputAnalogStatus const*, hkpVehicleDriverInput::FilteredDriverInputOutput&) */

FilteredDriverInputOutput
hkpVehicleDefaultAnalogDriverInput::calcTryingToReverse
          (float param_1,hkpVehicleInstance *param_2,hkpVehicleDriverInputAnalogStatus *param_3,
          FilteredDriverInputOutput *param_4)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar25;
  float fVar26;
  undefined1 in_XMM4 [16];
  undefined1 auVar24 [16];
  
  if (param_2[0x18] == (hkpVehicleInstance)0x0) {
    return param_4[0x15];
  }
  lVar2 = *(long *)(param_3 + 0x30);
  fVar18 = *(float *)(lVar2 + 0x230);
  fVar19 = *(float *)(lVar2 + 0x234);
  fVar20 = *(float *)(lVar2 + 0x238);
  if (0 < *(int *)(param_3 + 0xa0)) {
    pfVar5 = *(float **)(param_3 + 0x98);
    pfVar1 = pfVar5 + (ulong)(*(int *)(param_3 + 0xa0) - 1) * 0x38 + 0x38;
    do {
      lVar3 = *(long *)(pfVar5 + 10);
      if ((lVar3 != 0) && (*(char *)(lVar3 + 0x15c) != '\x05')) {
        fVar9 = *pfVar5 - *(float *)(lVar3 + 0x1c0);
        fVar12 = pfVar5[1] - *(float *)(lVar3 + 0x1c4);
        fVar15 = pfVar5[2] - *(float *)(lVar3 + 0x1c8);
        fVar18 = fVar18 - ((fVar15 * *(float *)(lVar3 + 0x244) - *(float *)(lVar3 + 0x248) * fVar12)
                          + *(float *)(lVar3 + 0x230));
        fVar19 = fVar19 - ((fVar9 * *(float *)(lVar3 + 0x248) - *(float *)(lVar3 + 0x240) * fVar15)
                          + *(float *)(lVar3 + 0x234));
        fVar20 = fVar20 - ((fVar12 * *(float *)(lVar3 + 0x240) - *(float *)(lVar3 + 0x244) * fVar9)
                          + *(float *)(lVar3 + 0x238));
        break;
      }
      pfVar5 = pfVar5 + 0x38;
    } while (pfVar5 != pfVar1);
  }
  fVar9 = fVar18 * fVar18;
  fVar15 = fVar19 * fVar19;
  fVar7 = fVar20 * fVar20;
  fVar12 = fVar7 + fVar15 + fVar9;
  fVar6 = fVar7 + fVar15 + fVar9;
  fVar8 = fVar7 + fVar15 + fVar9;
  auVar24._4_4_ = fVar6;
  auVar24._0_4_ = fVar12;
  auVar24._8_4_ = fVar8;
  auVar24._12_4_ = fVar7 + fVar15 + fVar9;
  auVar24 = rsqrtps(in_XMM4,auVar24);
  fVar9 = auVar24._0_4_;
  fVar25 = auVar24._4_4_;
  fVar26 = auVar24._8_4_;
  fVar15 = fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar9 * fVar9);
  fVar7 = (float)(~-(uint)(fVar12 <= 0.0) & (uint)(fVar12 * fVar15));
  fVar9 = *(float *)(param_4 + 0x10);
  if ((0.1 < fVar9) && ((float)0x34000000 < fVar7)) {
    lVar3 = *(long *)(param_3 + 0x38);
    fVar10 = *(float *)(lVar3 + 0x40);
    fVar11 = *(float *)(lVar3 + 0x44);
    fVar13 = *(float *)(lVar3 + 0x48);
    fVar21 = fVar10 * *(float *)(lVar2 + 0x170) + fVar11 * *(float *)(lVar2 + 0x180) +
             fVar13 * *(float *)(lVar2 + 400);
    fVar22 = fVar10 * *(float *)(lVar2 + 0x174) + fVar11 * *(float *)(lVar2 + 0x184) +
             fVar13 * *(float *)(lVar2 + 0x194);
    fVar23 = fVar10 * *(float *)(lVar2 + 0x178) + fVar11 * *(float *)(lVar2 + 0x188) +
             fVar13 * *(float *)(lVar2 + 0x198);
    fVar10 = fVar21 * fVar21;
    fVar13 = fVar22 * fVar22;
    fVar16 = fVar23 * fVar23;
    fVar11 = fVar16 + fVar13 + fVar10;
    fVar14 = fVar16 + fVar13 + fVar10;
    fVar17 = fVar16 + fVar13 + fVar10;
    auVar4._4_4_ = fVar14;
    auVar4._0_4_ = fVar11;
    auVar4._8_4_ = fVar17;
    auVar4._12_4_ = fVar16 + fVar13 + fVar10;
    auVar24 = rsqrtps(ZEXT816(0),auVar4);
    fVar10 = auVar24._0_4_;
    fVar13 = auVar24._4_4_;
    fVar16 = auVar24._8_4_;
    if ((float)(~-(uint)(fVar8 <= 0.0) &
               (uint)(fVar26 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar26 * fVar26))) *
        fVar20 * (float)(~-(uint)(fVar17 <= 0.0) &
                        (uint)(fVar16 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar17 * fVar16 * fVar16))) * fVar23 +
        (float)(~-(uint)(fVar6 <= 0.0) &
               (uint)(fVar25 * (float)0x3f000000 * ((float)0x40400000 - fVar6 * fVar25 * fVar25))) *
        fVar19 * (float)(~-(uint)(fVar14 <= 0.0) &
                        (uint)(fVar13 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar14 * fVar13 * fVar13))) * fVar22 +
        (float)(~-(uint)(fVar12 <= 0.0) & (uint)fVar15) * fVar18 *
        (float)(~-(uint)(fVar11 <= 0.0) &
               (uint)(fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar10 * fVar10)))
        * fVar21 < (float)0x34000000) {
      return (FilteredDriverInputOutput)0x1;
    }
  }
  if (param_3[0xe8] == (hkpVehicleDriverInputAnalogStatus)0x0) {
    return (FilteredDriverInputOutput)(fVar7 < 1.388889 && 0.1 < fVar9);
  }
  return (FilteredDriverInputOutput)(fVar7 >= 1.388889 || 0.1 < fVar9);
}

