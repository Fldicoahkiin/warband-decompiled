// hkpVehicleRayCastWheelCollide::buildRayCastCommands(hkpVehicleInstance const*, hkpCollisionFilter const*, int, hkpShapeRayCastCommand*, hkpWorldRayCastOutput*) const  Windows 0x752d20

void FUN_00752d20(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  
  iVar5 = *(int *)(param_1 + 0x48);
  if (*(float *)(iVar5 + 0x60) <= *(float *)(iVar5 + 0x50)) {
    fVar1 = *(float *)(iVar5 + 0x60);
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x50);
  }
  *param_2 = fVar1;
  if (*(float *)(iVar5 + 100) <= *(float *)(iVar5 + 0x54)) {
    fVar1 = *(float *)(iVar5 + 100);
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x54);
  }
  param_2[1] = fVar1;
  if (*(float *)(iVar5 + 0x68) <= *(float *)(iVar5 + 0x58)) {
    fVar1 = *(float *)(iVar5 + 0x68);
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x58);
  }
  param_2[2] = fVar1;
  if (*(float *)(iVar5 + 0x6c) <= *(float *)(iVar5 + 0x5c)) {
    fVar1 = *(float *)(iVar5 + 0x6c);
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x5c);
  }
  param_2[3] = fVar1;
  if (*(float *)(iVar5 + 0x50) <= *(float *)(iVar5 + 0x60)) {
    fVar1 = *(float *)(iVar5 + 0x60);
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x50);
  }
  param_2[4] = fVar1;
  if (*(float *)(iVar5 + 0x54) <= *(float *)(iVar5 + 100)) {
    fVar1 = *(float *)(iVar5 + 100);
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x54);
  }
  param_2[5] = fVar1;
  if (*(float *)(iVar5 + 0x58) <= *(float *)(iVar5 + 0x68)) {
    fVar1 = *(float *)(iVar5 + 0x68);
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x58);
  }
  param_2[6] = fVar1;
  if (*(float *)(iVar5 + 0x5c) <= *(float *)(iVar5 + 0x6c)) {
    fVar1 = *(float *)(iVar5 + 0x6c);
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x5c);
  }
  iVar6 = *(int *)(param_1 + 0x1c);
  iVar8 = 1;
  param_2[7] = fVar1;
  if ('\x01' < *(char *)(iVar6 + 0x20)) {
    pfVar7 = (float *)(iVar5 + 0x148);
    do {
      if (pfVar7[-2] <= *param_2) {
        fVar1 = pfVar7[-2];
      }
      else {
        fVar1 = *param_2;
      }
      *param_2 = fVar1;
      if (pfVar7[-1] <= param_2[1]) {
        fVar2 = pfVar7[-1];
      }
      else {
        fVar2 = param_2[1];
      }
      param_2[1] = fVar2;
      if (*pfVar7 <= param_2[2]) {
        fVar3 = *pfVar7;
      }
      else {
        fVar3 = param_2[2];
      }
      param_2[2] = fVar3;
      if (pfVar7[1] <= param_2[3]) {
        fVar4 = pfVar7[1];
      }
      else {
        fVar4 = param_2[3];
      }
      param_2[3] = fVar4;
      if (pfVar7[-6] <= fVar1) {
        fVar1 = pfVar7[-6];
      }
      *param_2 = fVar1;
      if (pfVar7[-5] <= fVar2) {
        fVar2 = pfVar7[-5];
      }
      param_2[1] = fVar2;
      if (pfVar7[-4] <= fVar3) {
        fVar3 = pfVar7[-4];
      }
      param_2[2] = fVar3;
      if (pfVar7[-3] <= fVar4) {
        fVar4 = pfVar7[-3];
      }
      param_2[3] = fVar4;
      if (param_2[4] <= pfVar7[-2]) {
        fVar1 = pfVar7[-2];
      }
      else {
        fVar1 = param_2[4];
      }
      param_2[4] = fVar1;
      if (param_2[5] <= pfVar7[-1]) {
        fVar1 = pfVar7[-1];
      }
      else {
        fVar1 = param_2[5];
      }
      param_2[5] = fVar1;
      if (param_2[6] <= *pfVar7) {
        fVar1 = *pfVar7;
      }
      else {
        fVar1 = param_2[6];
      }
      param_2[6] = fVar1;
      if (param_2[7] <= pfVar7[1]) {
        fVar1 = pfVar7[1];
      }
      else {
        fVar1 = param_2[7];
      }
      param_2[7] = fVar1;
      if (param_2[4] <= pfVar7[-6]) {
        fVar1 = pfVar7[-6];
      }
      else {
        fVar1 = param_2[4];
      }
      param_2[4] = fVar1;
      if (param_2[5] <= pfVar7[-5]) {
        fVar1 = pfVar7[-5];
      }
      else {
        fVar1 = param_2[5];
      }
      param_2[5] = fVar1;
      if (param_2[6] <= pfVar7[-4]) {
        fVar1 = pfVar7[-4];
      }
      else {
        fVar1 = param_2[6];
      }
      param_2[6] = fVar1;
      if (param_2[7] <= pfVar7[-3]) {
        fVar1 = pfVar7[-3];
      }
      else {
        fVar1 = param_2[7];
      }
      iVar8 = iVar8 + 1;
      pfVar7 = pfVar7 + 0x38;
      param_2[7] = fVar1;
    } while (iVar8 < *(char *)(iVar6 + 0x20));
  }
  return;
}

