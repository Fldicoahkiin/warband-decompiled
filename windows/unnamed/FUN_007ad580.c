// FUN_007ad580  Windows 0x7ad580

void FUN_007ad580(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *in_EAX;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar12;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_18;
  float local_14;
  
  fVar1 = unaff_ESI[8];
  fVar2 = unaff_ESI[0xb];
  local_30 = *in_EAX - unaff_ESI[4];
  local_2c = in_EAX[1] - unaff_ESI[5];
  local_28 = in_EAX[2] - unaff_ESI[6];
  iVar5 = *(int *)(param_1 + 0x38);
  fVar6 = local_2c * unaff_ESI[1] + local_30 * *unaff_ESI + local_28 * unaff_ESI[2];
  fVar7 = local_28 * local_28 + local_30 * local_30 + local_2c * local_2c;
  local_30 = local_30 - fVar6 * *unaff_ESI;
  local_2c = local_2c - unaff_ESI[1] * fVar6;
  local_28 = local_28 - unaff_ESI[2] * fVar6;
  local_24 = (in_EAX[3] - unaff_ESI[7]) - fVar6 * unaff_ESI[3];
  fVar6 = fVar6 * fVar6;
  if (*(float *)(iVar5 + 0x38) * local_28 +
      *(float *)(iVar5 + 0x30) * local_30 + *(float *)(iVar5 + 0x34) * local_2c <= 0.0) {
    fVar3 = unaff_ESI[10];
  }
  else {
    fVar3 = unaff_ESI[9];
  }
  if (fVar3 <= 0.0) {
    fVar6 = (fVar1 * fVar1 + 1.0) * fVar6;
    if ((!NAN(fVar7) && !NAN(fVar6)) && fVar7 < fVar6 != (fVar7 == fVar6)) {
      *unaff_EDI = unaff_ESI[4];
      unaff_EDI[1] = unaff_ESI[5];
      unaff_EDI[2] = unaff_ESI[6];
      unaff_EDI[3] = unaff_ESI[7];
      return;
    }
  }
  else {
    fVar9 = unaff_ESI[2] * *(float *)(iVar5 + 0x34) - *(float *)(iVar5 + 0x38) * unaff_ESI[1];
    fVar8 = *(float *)(iVar5 + 0x38) * *unaff_ESI - unaff_ESI[2] * *(float *)(iVar5 + 0x30);
    local_18 = *(float *)(iVar5 + 0x30) * unaff_ESI[1] - *(float *)(iVar5 + 0x34) * *unaff_ESI;
    local_14 = 0.0;
    if (local_18 * local_18 + fVar9 * fVar9 + fVar8 * fVar8 <= 1.1920929e-07) {
      fVar4 = 0.0;
    }
    else {
      fVar12 = (float10)FUN_00623ff0();
      local_14 = 1.0 / (float)fVar12;
      fVar9 = local_14 * fVar9;
      fVar8 = fVar8 * local_14;
      local_18 = local_18 * local_14;
      local_14 = local_14 * 0.0;
      fVar4 = fVar9 * local_30 + local_2c * fVar8 + local_28 * local_18;
      fVar11 = fVar1 * fVar1 * fVar6;
      fVar10 = fVar4 * fVar4;
      if (!((NAN(fVar10) || NAN(fVar11)) || fVar10 < fVar11 == (fVar10 == fVar11))) {
        local_30 = local_30 - fVar9 * fVar4;
        local_2c = local_2c - fVar8 * fVar4;
        local_28 = local_28 - local_18 * fVar4;
        local_24 = local_24 - local_14 * fVar4;
        fVar4 = 0.0;
      }
    }
    fVar1 = (fVar3 + fVar1) * (fVar3 + fVar1) * fVar6;
    fVar6 = (fVar7 - fVar4 * fVar4) - fVar6;
    if ((!NAN(fVar6) && !NAN(fVar1)) && fVar6 < fVar1 != (fVar6 == fVar1)) {
      if (fVar4 == 0.0) {
        *unaff_EDI = unaff_ESI[4];
        unaff_EDI[1] = unaff_ESI[5];
        unaff_EDI[2] = unaff_ESI[6];
        unaff_EDI[3] = unaff_ESI[7];
        return;
      }
      local_30 = fVar4 * fVar9;
      local_2c = fVar4 * fVar8;
      local_28 = local_18 * fVar4;
      local_24 = fVar4 * local_14;
    }
  }
  if (((fVar2 < 1.0) &&
      (fVar1 = local_28 * local_28 + local_30 * local_30 + local_2c * local_2c,
      1.1920929e-07 <= fVar1)) && (fVar7 * 0.001 < fVar1)) {
    fVar12 = (float10)FUN_00623ff0();
    fVar2 = fVar2 + (1.0 - fVar2) * (float)fVar12;
    fVar1 = local_2c * fVar2 * unaff_ESI[1] + fVar2 * local_30 * *unaff_ESI +
            local_28 * fVar2 * unaff_ESI[2];
    local_30 = fVar2 * local_30 - fVar1 * *unaff_ESI;
    local_2c = local_2c * fVar2 - unaff_ESI[1] * fVar1;
    local_28 = local_28 * fVar2 - unaff_ESI[2] * fVar1;
    local_24 = fVar2 * local_24 - unaff_ESI[3] * fVar1;
  }
  *unaff_EDI = unaff_ESI[4] + local_30;
  unaff_EDI[1] = unaff_ESI[5] + local_2c;
  unaff_EDI[2] = unaff_ESI[6] + local_28;
  unaff_EDI[3] = unaff_ESI[7] + local_24;
  return;
}

