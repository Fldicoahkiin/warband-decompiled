// hkpVehicleDefaultBrake::calcBreakingInfo(float, hkpVehicleInstance const*, hkpVehicleDriverInput::FilteredDriverInputOutput const&, hkpVehicleBrake::WheelBreakingOutput&)  Linux 0x1336930

/* hkpVehicleDefaultBrake::calcBreakingInfo(float, hkpVehicleInstance const*,
   hkpVehicleDriverInput::FilteredDriverInputOutput const&, hkpVehicleBrake::WheelBreakingOutput&)
    */

long __thiscall
hkpVehicleDefaultBrake::calcBreakingInfo
          (hkpVehicleDefaultBrake *this,float param_1,hkpVehicleInstance *param_2,
          FilteredDriverInputOutput *param_3,WheelBreakingOutput *param_4)

{
  float fVar1;
  FilteredDriverInputOutput FVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  lVar5 = *(long *)(param_2 + 0x38);
  fVar1 = *(float *)(param_3 + 4);
  FVar2 = param_3[0xc];
  if (*(char *)(lVar5 + 0x20) < '\x01') {
    *(undefined4 *)(param_4 + 0xc0) = 0;
    return lVar5;
  }
  lVar9 = 0;
  lVar8 = 0;
  lVar6 = 0;
  lVar5 = 0;
  bVar4 = false;
  do {
    *(bool *)(*(long *)(param_4 + 0x90) + lVar5) =
         *(char *)(*(long *)(this + 0x10) + 8 + lVar6) != '\0' &&
         FVar2 != (FilteredDriverInputOutput)0x0;
    pfVar10 = (float *)(*(long *)(this + 0x10) + lVar6) + 1;
    if (*pfVar10 <= fVar1 && fVar1 != *pfVar10) {
      bVar4 = true;
    }
    fVar13 = *(float *)(*(long *)(this + 0x10) + lVar6) * fVar1;
    pfVar10 = (float *)(*(long *)(*(long *)(param_2 + 0x38) + 0x90) + lVar9);
    fVar12 = *pfVar10;
    fVar11 = pfVar10[1] * fVar12 * -(fVar12 * *(float *)(*(long *)(param_2 + 0x98) + 0xc0 + lVar8))
             * (1.0 / param_1);
    fVar12 = fVar11;
    if ((fVar13 < ABS(fVar11)) && (fVar12 = fVar13, fVar11 <= 0.0)) {
      fVar12 = -fVar13;
    }
    iVar3 = (int)lVar5;
    lVar6 = lVar6 + 0xc;
    lVar8 = lVar8 + 0xe0;
    lVar9 = lVar9 + 0x28;
    *(float *)(*(long *)param_4 + lVar5 * 4) = fVar12;
    lVar5 = lVar5 + 1;
    lVar7 = *(long *)(param_2 + 0x38);
  } while (iVar3 + 1 < (int)*(char *)(lVar7 + 0x20));
  if (bVar4) {
    if (*(float *)(param_4 + 0xc0) < *(float *)(this + 0x20)) {
      *(float *)(param_4 + 0xc0) = param_1 + *(float *)(param_4 + 0xc0);
      return lVar5;
    }
    lVar6 = 0;
    lVar5 = 0;
    if ('\0' < *(char *)(lVar7 + 0x20)) {
      do {
        pfVar10 = (float *)(*(long *)(this + 0x10) + 4 + lVar6);
        if (*pfVar10 <= fVar1 && fVar1 != *pfVar10) {
          *(undefined1 *)(*(long *)(param_4 + 0x90) + lVar5) = 1;
          lVar7 = *(long *)(param_2 + 0x38);
        }
        iVar3 = (int)lVar5;
        lVar6 = lVar6 + 0xc;
        lVar5 = lVar5 + 1;
      } while (iVar3 + 1 < (int)*(char *)(lVar7 + 0x20));
      return lVar5;
    }
  }
  else {
    *(undefined4 *)(param_4 + 0xc0) = 0;
  }
  return lVar5;
}

