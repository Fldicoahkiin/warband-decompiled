// FUN_00761f10  Windows 0x761f10

void __thiscall FUN_00761f10(int param_1,float *param_2,int param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  float *pfVar11;
  float *pfVar12;
  float10 fVar13;
  undefined8 uVar14;
  float local_40;
  float local_3c;
  float local_38;
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar9 = *(int *)(param_1 + 8);
  iVar8 = param_3 * 0x20;
  pfVar12 = (float *)(iVar8 + 0x70 + iVar9);
  if (((pfVar12[6] <= pfVar12[2] || pfVar12[5] <= pfVar12[1]) ||
       *(float *)(iVar8 + 0x80 + iVar9) <= *(float *)(iVar8 + 0x70 + iVar9)) &&
     (iVar9 = FUN_00761690(), 0 < iVar9)) {
    uVar10 = FUN_007616a0();
    if (param_3 == 0) {
      uVar14 = FUN_00761510(uVar10);
      pfVar11 = (float *)uVar14;
      *pfVar12 = *pfVar11;
      pfVar12[1] = pfVar11[1];
      pfVar12[2] = pfVar11[2];
      pfVar12[3] = pfVar11[3];
      pfVar12[4] = *pfVar11;
      pfVar12[5] = pfVar11[1];
      pfVar12[6] = pfVar11[2];
      pfVar12[7] = pfVar11[3];
      iVar9 = FUN_00761760((int)((ulonglong)uVar14 >> 0x20));
      while (iVar9 != 0) {
        uVar14 = FUN_00761510(iVar9);
        pfVar11 = (float *)uVar14;
        if (*pfVar11 <= *pfVar12) {
          fVar1 = *pfVar11;
        }
        else {
          fVar1 = *pfVar12;
        }
        *pfVar12 = fVar1;
        if (pfVar11[1] <= pfVar12[1]) {
          fVar1 = pfVar11[1];
        }
        else {
          fVar1 = pfVar12[1];
        }
        pfVar12[1] = fVar1;
        if (pfVar11[2] <= pfVar12[2]) {
          fVar1 = pfVar11[2];
        }
        else {
          fVar1 = pfVar12[2];
        }
        pfVar12[2] = fVar1;
        if (pfVar11[3] <= pfVar12[3]) {
          fVar1 = pfVar11[3];
        }
        else {
          fVar1 = pfVar12[3];
        }
        pfVar12[3] = fVar1;
        if (pfVar12[4] <= *pfVar11) {
          fVar1 = *pfVar11;
        }
        else {
          fVar1 = pfVar12[4];
        }
        pfVar12[4] = fVar1;
        if (pfVar12[5] <= pfVar11[1]) {
          fVar1 = pfVar11[1];
        }
        else {
          fVar1 = pfVar12[5];
        }
        pfVar12[5] = fVar1;
        if (pfVar12[6] <= pfVar11[2]) {
          fVar1 = pfVar11[2];
        }
        else {
          fVar1 = pfVar12[6];
        }
        pfVar12[6] = fVar1;
        if (pfVar12[7] <= pfVar11[3]) {
          fVar1 = pfVar11[3];
        }
        else {
          fVar1 = pfVar12[7];
        }
        pfVar12[7] = fVar1;
        iVar9 = FUN_00761760((int)((ulonglong)uVar14 >> 0x20));
      }
    }
    else {
      pfVar11 = (float *)FUN_00761480(&local_40,uVar10);
      *pfVar12 = *pfVar11;
      pfVar12[1] = pfVar11[1];
      pfVar12[2] = pfVar11[2];
      pfVar12[3] = pfVar11[3];
      pfVar11 = (float *)FUN_00761480(&local_40,uVar10);
      pfVar12[4] = *pfVar11;
      pfVar12[5] = pfVar11[1];
      pfVar12[6] = pfVar11[2];
      pfVar12[7] = pfVar11[3];
      for (iVar9 = FUN_00761760(uVar10); iVar9 != 0; iVar9 = FUN_00761760(iVar9)) {
        pfVar11 = (float *)FUN_00761480(&local_40,iVar9);
        if (*pfVar11 <= *pfVar12) {
          fVar1 = *pfVar11;
        }
        else {
          fVar1 = *pfVar12;
        }
        *pfVar12 = fVar1;
        if (pfVar11[1] <= pfVar12[1]) {
          fVar1 = pfVar11[1];
        }
        else {
          fVar1 = pfVar12[1];
        }
        pfVar12[1] = fVar1;
        if (pfVar11[2] <= pfVar12[2]) {
          fVar1 = pfVar11[2];
        }
        else {
          fVar1 = pfVar12[2];
        }
        pfVar12[2] = fVar1;
        if (pfVar11[3] <= pfVar12[3]) {
          fVar1 = pfVar11[3];
        }
        else {
          fVar1 = pfVar12[3];
        }
        pfVar12[3] = fVar1;
        if (pfVar12[4] <= *pfVar11) {
          fVar1 = *pfVar11;
        }
        else {
          fVar1 = pfVar12[4];
        }
        pfVar12[4] = fVar1;
        if (pfVar12[5] <= pfVar11[1]) {
          fVar1 = pfVar11[1];
        }
        else {
          fVar1 = pfVar12[5];
        }
        pfVar12[5] = fVar1;
        if (pfVar12[6] <= pfVar11[2]) {
          fVar1 = pfVar11[2];
        }
        else {
          fVar1 = pfVar12[6];
        }
        pfVar12[6] = fVar1;
        if (pfVar12[7] <= pfVar11[3]) {
          fVar1 = pfVar11[3];
        }
        else {
          fVar1 = pfVar12[7];
        }
        pfVar12[7] = fVar1;
      }
    }
  }
  if ((param_4 != 1.0) || (0.0 < param_5)) {
    pfVar11 = local_30;
    for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar11 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar11 = pfVar11 + 1;
    }
    if (0.0 < param_5) {
      local_40 = local_20 - local_30[0];
      local_3c = local_1c - local_30[1];
      local_38 = local_18 - local_30[2];
      fVar13 = (float10)FUN_00623ff0();
      fVar1 = param_5 * 0.5 * (float)fVar13;
      local_30[0] = local_30[0] - fVar1;
      local_30[1] = local_30[1] - fVar1;
      local_30[2] = local_30[2] - fVar1;
      local_30[3] = local_30[3] - 0.0;
      local_20 = local_20 + fVar1;
      local_1c = local_1c + fVar1;
      local_18 = local_18 + fVar1;
      local_14 = local_14 + 0.0;
    }
    if (param_4 != 1.0) {
      param_4 = param_4 * 0.5;
      fVar7 = param_4 * (local_20 - local_30[0]);
      fVar5 = (local_1c - local_30[1]) * param_4;
      fVar6 = (local_18 - local_30[2]) * param_4;
      param_4 = param_4 * (local_14 - local_30[3]);
      fVar1 = (local_30[0] + local_20) * 0.5;
      fVar2 = (local_1c + local_30[1]) * 0.5;
      fVar3 = (local_18 + local_30[2]) * 0.5;
      fVar4 = (local_30[3] + local_14) * 0.5;
      local_30[0] = fVar1 - fVar7;
      local_30[1] = fVar2 - fVar5;
      local_30[2] = fVar3 - fVar6;
      local_30[3] = fVar4 - param_4;
      local_20 = fVar7 + fVar1;
      local_1c = fVar5 + fVar2;
      local_18 = fVar6 + fVar3;
      local_14 = fVar4 + param_4;
    }
    pfVar12 = local_30;
  }
  for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
    *param_2 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

