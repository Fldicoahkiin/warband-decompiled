// hkpKeyFrameUtility::applySoftKeyFrame(hkpKeyFrameUtility::KeyFrameInfo const&, hkpKeyFrameUtility::AccelerationInfo&, float, float, hkpRigidBody*)  Windows 0x7416e0

void FUN_007416e0(float *param_1,float *param_2,float param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  float10 fVar2;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_70 = *param_1 - *(float *)(param_5 + 0x120);
  local_6c = param_1[1] - *(float *)(param_5 + 0x124);
  local_68 = param_1[2] - *(float *)(param_5 + 0x128);
  local_64 = param_1[3] - *(float *)(param_5 + 300);
  if (param_2[0x12] * param_2[0x12] <
      local_68 * local_68 + local_70 * local_70 + local_6c * local_6c) {
    local_64 = 0.0;
    local_68 = 0.0;
    local_6c = 0.0;
    local_70 = 0.0;
    FUN_006afc60(param_1,param_1 + 4);
    FUN_006a39a0();
    (**(code **)(*(int *)(param_5 + 0xe0) + 0x44))(param_1 + 0xc);
    FUN_006a39a0();
    (**(code **)(*(int *)(param_5 + 0xe0) + 0x40))(param_1 + 8);
  }
  FUN_00741250(param_1 + 4,param_5 + 0x160);
  fStack_60 = local_20 * 2.0;
  fStack_5c = fStack_1c * 2.0;
  fStack_58 = fStack_18 * 2.0;
  fStack_54 = fStack_14 * 2.0;
  if (fStack_14 < 0.0) {
    fStack_60 = -fStack_60;
    fStack_5c = -fStack_5c;
    fStack_58 = -fStack_58;
    fStack_54 = -fStack_54;
  }
  fStack_30 = *param_2 * local_70;
  fStack_2c = param_2[1] * local_6c;
  fStack_28 = param_2[2] * local_68;
  fStack_24 = param_2[3] * local_64;
  local_20 = fStack_60 * param_2[4];
  fStack_1c = param_2[5] * fStack_5c;
  fStack_18 = param_2[6] * fStack_58;
  fStack_14 = param_2[7] * fStack_54;
  fStack_34 = param_2[0xf] * param_3;
  fStack_60 = (param_1[8] - *(float *)(param_5 + 0x1b0)) * param_3 * param_2[8] + fStack_30;
  fStack_5c = (param_1[9] - *(float *)(param_5 + 0x1b4)) * param_2[9] * param_3 + fStack_2c;
  fStack_58 = (param_1[10] - *(float *)(param_5 + 0x1b8)) * param_2[10] * param_3 + fStack_28;
  fStack_54 = (param_1[0xb] - *(float *)(param_5 + 0x1bc)) * param_2[0xb] * param_3 + fStack_24;
  local_70 = (param_1[0xc] - *(float *)(param_5 + 0x1c0)) * param_2[0xc] * param_3 + local_20;
  local_6c = (param_1[0xd] - *(float *)(param_5 + 0x1c4)) * param_2[0xd] * param_3 + fStack_1c;
  local_68 = (param_1[0xe] - *(float *)(param_5 + 0x1c8)) * param_2[0xe] * param_3 + fStack_18;
  local_64 = (param_1[0xf] - *(float *)(param_5 + 0x1cc)) * fStack_34 + fStack_14;
  fVar1 = param_2[0x10] * param_3;
  if (fVar1 * fVar1 < fStack_58 * fStack_58 + fStack_5c * fStack_5c + fStack_60 * fStack_60) {
    fVar2 = (float10)FUN_00623ff0();
    fVar1 = (1.0 / (float)fVar2) * fVar1;
    fStack_60 = fVar1 * fStack_60;
    fStack_5c = fStack_5c * fVar1;
    fStack_58 = fStack_58 * fVar1;
    fStack_54 = fVar1 * fStack_54;
  }
  param_3 = param_3 * param_2[0x11];
  if (param_3 * param_3 < local_68 * local_68 + local_6c * local_6c + local_70 * local_70) {
    fVar2 = (float10)FUN_00623ff0();
    param_3 = (1.0 / (float)fVar2) * param_3;
    local_70 = param_3 * local_70;
    local_6c = local_6c * param_3;
    local_68 = local_68 * param_3;
    local_64 = param_3 * local_64;
  }
  local_20 = local_70 + *(float *)(param_5 + 0x1c0);
  fStack_1c = *(float *)(param_5 + 0x1c4) + local_6c;
  fStack_18 = *(float *)(param_5 + 0x1c8) + local_68;
  fStack_14 = *(float *)(param_5 + 0x1cc) + local_64;
  fStack_30 = *(float *)(param_5 + 0x1b0) + fStack_60;
  fStack_2c = *(float *)(param_5 + 0x1b4) + fStack_5c;
  fStack_28 = *(float *)(param_5 + 0x1b8) + fStack_58;
  fStack_24 = *(float *)(param_5 + 0x1bc) + fStack_54;
  FUN_006a39a0();
  (**(code **)(*(int *)(param_5 + 0xe0) + 0x44))(&local_20);
  FUN_006a39a0();
  (**(code **)(*(int *)(param_5 + 0xe0) + 0x40))(&fStack_34);
  return;
}

