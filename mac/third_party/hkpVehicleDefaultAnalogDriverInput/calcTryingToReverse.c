// hkpVehicleDefaultAnalogDriverInput::calcTryingToReverse(float, hkpVehicleInstance const*, hkpVehicleDriverInputAnalogStatus const*, hkpVehicleDriverInput::FilteredDriverInputOutput&)  macOS 0x10002a1b0

bool FUN_10002a1b0(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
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
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    return (bool)*(undefined1 *)(param_3 + 0x15);
  }
  lVar1 = *(long *)(param_2 + 0x30);
  fVar6 = *(float *)(lVar1 + 0x230);
  fVar8 = *(float *)(lVar1 + 0x234);
  fVar15 = *(float *)(lVar1 + 0x238);
  if (0 < *(int *)(param_2 + 0xa0)) {
    pfVar5 = *(float **)(param_2 + 0x98);
    iVar4 = 0;
    do {
      lVar2 = *(long *)(pfVar5 + 10);
      if ((lVar2 != 0) && (*(char *)(lVar2 + 0x15c) != '\x05')) {
        fVar10 = *pfVar5 - *(float *)(lVar2 + 0x1c0);
        fVar9 = pfVar5[1] - *(float *)(lVar2 + 0x1c4);
        fVar14 = pfVar5[2] - *(float *)(lVar2 + 0x1c8);
        fVar6 = fVar6 - ((*(float *)(lVar2 + 0x244) * fVar14 - fVar9 * *(float *)(lVar2 + 0x248)) +
                        *(float *)(lVar2 + 0x230));
        fVar8 = fVar8 - ((*(float *)(lVar2 + 0x248) * fVar10 - fVar14 * *(float *)(lVar2 + 0x240)) +
                        *(float *)(lVar2 + 0x234));
        fVar15 = fVar15 - ((fVar9 * *(float *)(lVar2 + 0x240) - fVar10 * *(float *)(lVar2 + 0x244))
                          + *(float *)(lVar2 + 0x238));
        break;
      }
      pfVar5 = pfVar5 + 0x38;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 0xa0));
  }
  fVar10 = fVar15 * fVar15 + fVar8 * fVar8 + fVar6 * fVar6;
  fVar14 = 0.0;
  if (0.0 < fVar10) {
    fVar14 = SQRT(fVar10);
  }
  fVar9 = *(float *)(param_3 + 0x10);
  if ((0.1 < fVar9) && (1.1920929e-07 < fVar14)) {
    lVar2 = *(long *)(param_2 + 0x38);
    fVar11 = *(float *)(lVar2 + 0x40);
    fVar12 = *(float *)(lVar2 + 0x44);
    fVar13 = *(float *)(lVar2 + 0x48);
    fVar16 = *(float *)(lVar1 + 400) * fVar13 +
             *(float *)(lVar1 + 0x180) * fVar12 + *(float *)(lVar1 + 0x170) * fVar11;
    fVar7 = *(float *)(lVar1 + 0x194) * fVar13 +
            *(float *)(lVar1 + 0x184) * fVar12 + *(float *)(lVar1 + 0x174) * fVar11;
    fVar12 = *(float *)(lVar1 + 0x198) * fVar13 +
             *(float *)(lVar1 + 0x188) * fVar12 + *(float *)(lVar1 + 0x178) * fVar11;
    fVar13 = 0.0;
    fVar11 = 0.0;
    if (0.0 < fVar10) {
      fVar11 = fVar10 * 0.5;
      fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar11 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar11 * fVar10;
      fVar11 = fVar10 * 1.5 - fVar10 * fVar10 * fVar11 * fVar10;
    }
    fVar10 = fVar12 * fVar12 + fVar7 * fVar7 + fVar16 * fVar16;
    if (0.0 < fVar10) {
      fVar13 = fVar10 * 0.5;
      fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar13 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar13 * fVar10;
      fVar13 = fVar10 * 1.5 - fVar10 * fVar10 * fVar13 * fVar10;
    }
    if (fVar12 * fVar13 * fVar15 * fVar11 +
        fVar7 * fVar13 * fVar8 * fVar11 + fVar6 * fVar11 * fVar16 * fVar13 < 1.1920929e-07) {
      return true;
    }
  }
  if (*(char *)(param_2 + 0xe8) == '\0') {
    bVar3 = fVar14 < 1.388889 && 0.1 < fVar9;
  }
  else {
    bVar3 = true;
    if (fVar14 < 1.388889) {
      return 0.1 < fVar9;
    }
  }
  return bVar3;
}

