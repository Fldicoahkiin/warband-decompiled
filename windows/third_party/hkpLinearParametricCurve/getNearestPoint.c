// hkpLinearParametricCurve::getNearestPoint(float, hkVector4f const&, hkVector4f&) const  Windows 0x6be530

void __thiscall FUN_006be530(int param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  int local_38;
  int local_34;
  float local_2c;
  float local_28;
  
  fVar1 = *(float *)(param_1 + 8);
  local_34 = FUN_00756820(param_2);
  iVar4 = *(int *)(param_1 + 0x24);
  local_38 = local_34 + 1;
  if (local_38 < iVar4) {
    if (local_34 < 0) {
      local_34 = 0;
      local_38 = 1;
    }
  }
  else {
    local_38 = iVar4 + -1;
    local_34 = iVar4 + -2;
  }
  iVar4 = *(int *)(param_1 + 0x20);
  iVar10 = local_38 * 0x10;
  iVar11 = local_34 * 0x10;
  *param_3 = *(float *)(iVar10 + iVar4) - *(float *)(iVar4 + iVar11);
  param_3[1] = *(float *)(iVar10 + 4 + iVar4) - *(float *)(iVar4 + 4 + iVar11);
  param_3[2] = *(float *)(iVar10 + 8 + iVar4) - *(float *)(iVar4 + 8 + iVar11);
  param_3[3] = *(float *)(iVar10 + 0xc + iVar4) - *(float *)(iVar4 + 0xc + iVar11);
  if (param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1] == 0.0) {
    local_2c = 0.0;
  }
  else {
    fVar12 = (float10)FUN_00623ff0();
    local_2c = 1.0 / (float)fVar12;
  }
  *param_3 = local_2c * *param_3;
  param_3[1] = local_2c * param_3[1];
  param_3[2] = local_2c * param_3[2];
  param_3[3] = local_2c * param_3[3];
  if ((param_2 - (float)local_34 < fVar1) && (0 < local_34)) {
    iVar4 = *(int *)(param_1 + 0x20);
    local_38 = local_38 + -1;
    iVar10 = local_38 * 0x10;
    iVar11 = (local_34 + -1) * 0x10;
    fVar6 = *(float *)(iVar4 + iVar10) - *(float *)(iVar4 + iVar11);
    fVar7 = *(float *)(iVar4 + 4 + iVar10) - *(float *)(iVar4 + 4 + iVar11);
    fVar8 = *(float *)(iVar4 + 8 + iVar10) - *(float *)(iVar4 + 8 + iVar11);
    fVar2 = *(float *)(iVar4 + 0xc + iVar10);
    fVar3 = *(float *)(iVar4 + 0xc + iVar11);
    if (fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7 == 0.0) {
      local_2c = 0.0;
    }
    else {
      fVar12 = (float10)FUN_00623ff0();
      local_2c = 1.0 / (float)fVar12;
    }
    fVar9 = (fVar1 - (param_2 - (float)local_34)) * 0.5 * (1.0 / fVar1);
    fVar5 = 1.0 - fVar9;
    *param_3 = fVar9 * local_2c * fVar6 + fVar5 * *param_3;
    param_3[1] = fVar5 * param_3[1] + fVar7 * local_2c * fVar9;
    param_3[2] = fVar5 * param_3[2] + fVar9 * local_2c * fVar8;
    param_3[3] = fVar5 * param_3[3] + local_2c * (fVar2 - fVar3) * fVar9;
    if (param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1] == 0.0) {
      local_2c = 0.0;
    }
    else {
      fVar12 = (float10)FUN_00623ff0();
      local_2c = 1.0 / (float)fVar12;
    }
    *param_3 = local_2c * *param_3;
    param_3[1] = local_2c * param_3[1];
    param_3[2] = local_2c * param_3[2];
    param_3[3] = local_2c * param_3[3];
  }
  if (((float)local_38 - param_2 < fVar1) && (local_38 < *(int *)(param_1 + 0x24) + -1)) {
    iVar4 = *(int *)(param_1 + 0x20);
    fVar6 = *(float *)(iVar10 + 0x10 + iVar4) - *(float *)(iVar11 + 0x10 + iVar4);
    fVar7 = *(float *)(iVar10 + 0x14 + iVar4) - *(float *)(iVar11 + 0x14 + iVar4);
    fVar8 = *(float *)(iVar10 + 0x18 + iVar4) - *(float *)(iVar11 + 0x18 + iVar4);
    fVar2 = *(float *)(iVar10 + 0x1c + iVar4);
    fVar3 = *(float *)(iVar11 + 0x1c + iVar4);
    if (fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7 == 0.0) {
      local_28 = 0.0;
    }
    else {
      fVar12 = (float10)FUN_00623ff0();
      local_28 = 1.0 / (float)fVar12;
    }
    fVar5 = 0.0;
    fVar9 = (fVar1 - ((float)local_38 - param_2)) * 0.5 * (1.0 / fVar1);
    fVar1 = 1.0 - fVar9;
    *param_3 = fVar9 * local_28 * fVar6 + fVar1 * *param_3;
    param_3[1] = fVar1 * param_3[1] + local_28 * fVar7 * fVar9;
    param_3[2] = fVar1 * param_3[2] + local_28 * fVar8 * fVar9;
    param_3[3] = fVar1 * param_3[3] + local_28 * (fVar2 - fVar3) * fVar9;
    if (param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1] != 0.0) {
      fVar12 = (float10)FUN_00623ff0();
      fVar5 = 1.0 / (float)fVar12;
    }
    *param_3 = fVar5 * *param_3;
    param_3[1] = fVar5 * param_3[1];
    param_3[2] = fVar5 * param_3[2];
    param_3[3] = fVar5 * param_3[3];
    return;
  }
  return;
}

