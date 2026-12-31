// _hkSimpleConstraintUtil_Collide  Windows 0x7ac4b0

float10 FUN_007ac4b0(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 fVar9;
  float local_58;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_007ac2a0(param_1,param_3,param_4,&local_40);
  if (param_2[3] < local_40) {
    local_40 = param_2[3];
    fVar1 = param_2[3];
    fVar2 = param_2[4];
    if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
      return (float10)0;
    }
  }
  local_3c = -local_3c;
  local_38 = -local_38;
  fVar2 = -local_40 * param_2[1];
  local_40 = param_2[4] + fVar2 + -local_40;
  local_30 = local_3c * *(float *)(param_1 + 0x170) + local_40 * *(float *)(param_1 + 0x160) +
             local_38 * *(float *)(param_1 + 0x180);
  local_2c = *(float *)(param_1 + 0x184) * local_38 +
             *(float *)(param_1 + 0x164) * local_40 + *(float *)(param_1 + 0x174) * local_3c;
  local_28 = *(float *)(param_1 + 0x188) * local_38 +
             *(float *)(param_1 + 0x168) * local_40 + *(float *)(param_1 + 0x178) * local_3c;
  local_24 = 0.0;
  fVar1 = param_2[2];
  *(undefined1 *)(param_2 + 6) = 0;
  if (fVar1 < local_30) {
    *(undefined1 *)(param_2 + 6) = 1;
    local_24 = fVar1 / local_30;
    local_30 = local_24 * local_30;
    local_2c = local_2c * local_24;
    local_28 = local_28 * local_24;
    local_24 = local_24 * 0.0;
  }
  local_20 = local_30 * local_30;
  local_1c = local_2c * local_2c;
  local_18 = local_28 * local_28;
  if ((local_20 * *param_2 * *param_2 < local_18 + local_1c) || (local_30 < 0.0)) {
    local_24 = 0.0;
    local_58 = *(float *)(param_1 + 0x13c) * local_40;
    if (fVar1 < local_58) {
      *(undefined1 *)(param_2 + 6) = 1;
      local_58 = fVar1;
    }
    local_40 = local_40 - *(float *)(param_1 + 0x130) * local_58;
    local_3c = local_3c - *(float *)(param_1 + 0x134) * local_58;
    local_38 = local_38 - *(float *)(param_1 + 0x138) * local_58;
    fVar7 = (local_3c * *(float *)(param_1 + 0x158) - local_38 * *(float *)(param_1 + 0x154)) *
            *(float *)(param_1 + 0x14c);
    fVar8 = (*(float *)(param_1 + 0x144) * local_38 - *(float *)(param_1 + 0x154) * local_3c) *
            *(float *)(param_1 + 0x14c);
    if (*param_2 * local_58 * *param_2 * local_58 < fVar7 * fVar7 + fVar8 * fVar8) {
      fVar9 = (float10)FUN_00623ff0();
      fVar7 = (float)fVar9 * fVar7;
      fVar8 = (float)fVar9 * fVar8;
    }
    fVar3 = *(float *)(param_1 + 0x144);
    fVar4 = *(float *)(param_1 + 0x148);
    local_40 = (local_40 - *(float *)(param_1 + 0x140) * fVar7) -
               *(float *)(param_1 + 0x150) * fVar8;
    fVar5 = *(float *)(param_1 + 0x154);
    fVar6 = *(float *)(param_1 + 0x158);
    local_30 = (local_40 - fVar2) * *(float *)(param_1 + 0x13c);
    if (local_30 < 0.0) {
      local_30 = 0.0;
    }
    if (fVar1 < local_30 + local_58) {
      *(undefined1 *)(param_2 + 6) = 1;
      local_30 = fVar1 - local_58;
    }
    local_3c = ((local_3c - fVar3 * fVar7) - fVar5 * fVar8) - *(float *)(param_1 + 0x134) * local_30
    ;
    local_38 = ((local_38 - fVar7 * fVar4) - fVar6 * fVar8) - *(float *)(param_1 + 0x138) * local_30
    ;
    local_30 = local_30 + local_58;
    local_2c = fVar7;
    local_28 = fVar8;
    fVar9 = (float10)FUN_00623ff0();
    local_30 = (float)fVar9 * *(float *)(param_1 + 0x13c) * param_2[5] + local_30;
    if (fVar1 < local_30) {
      *(undefined1 *)(param_2 + 6) = 1;
      local_30 = fVar1;
    }
  }
  FUN_007ac020(param_1,&local_30,param_3,param_4);
  return (float10)local_30;
}

