// hkpKeyFrameUtility::applyHardKeyFrameAsynchronously(hkVector4f const&, hkQuaternionf const&, float, hkpRigidBody*)  Windows 0x741ed0

void FUN_00741ed0(float *param_1,float *param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = *(float *)(param_4 + 0x13c);
  fVar2 = *(float *)(param_4 + 0x14c);
  fVar7 = (float10)FUN_006a4cb0();
  fVar1 = (float)((fVar7 - (float10)fVar1) * (float10)fVar2);
  fVar2 = 1.0 - fVar1;
  local_20 = *(float *)(param_4 + 0x140) * fVar1 + fVar2 * *(float *)(param_4 + 0x130);
  local_1c = *(float *)(param_4 + 0x144) * fVar1 + *(float *)(param_4 + 0x134) * fVar2;
  local_18 = *(float *)(param_4 + 0x148) * fVar1 + *(float *)(param_4 + 0x138) * fVar2;
  local_14 = *(float *)(param_4 + 0x14c) * fVar1 + *(float *)(param_4 + 0x13c) * fVar2;
  local_40 = *(float *)(param_4 + 0x160) * fVar1 + fVar2 * *(float *)(param_4 + 0x150);
  local_3c = *(float *)(param_4 + 0x164) * fVar1 + *(float *)(param_4 + 0x154) * fVar2;
  local_38 = *(float *)(param_4 + 0x168) * fVar1 + *(float *)(param_4 + 0x158) * fVar2;
  local_34 = fVar2 * *(float *)(param_4 + 0x15c) + *(float *)(param_4 + 0x16c) * fVar1;
  fVar1 = 0.0;
  if (local_34 * local_34 + local_38 * local_38 + local_3c * local_3c + local_40 * local_40 != 0.0)
  {
    fVar7 = (float10)FUN_00623ff0();
    fVar1 = 1.0 / (float)fVar7;
  }
  local_40 = fVar1 * local_40;
  local_3c = fVar1 * local_3c;
  local_38 = local_38 * fVar1;
  local_34 = fVar1 * local_34;
  fVar1 = param_2[3];
  fVar5 = fVar1 * fVar1 - 0.5;
  fVar6 = *(float *)(param_4 + 0x178) * param_2[2] +
          *(float *)(param_4 + 0x174) * param_2[1] + *(float *)(param_4 + 0x170) * *param_2;
  fVar4 = (*(float *)(param_4 + 0x178) * param_2[1] - *(float *)(param_4 + 0x174) * param_2[2]) *
          fVar1 + fVar5 * *(float *)(param_4 + 0x170) + fVar6 * *param_2;
  fVar3 = (*(float *)(param_4 + 0x170) * param_2[2] - *param_2 * *(float *)(param_4 + 0x178)) *
          fVar1 + fVar6 * param_2[1] + *(float *)(param_4 + 0x174) * fVar5;
  fVar2 = (*(float *)(param_4 + 0x174) * *param_2 - *(float *)(param_4 + 0x170) * param_2[1]) *
          fVar1 + fVar6 * param_2[2] + fVar5 * *(float *)(param_4 + 0x178);
  fVar1 = fVar1 * 0.0 + fVar6 * param_2[3] + fVar5 * *(float *)(param_4 + 0x17c);
  local_30 = *param_1 + fVar4 + fVar4;
  local_2c = param_1[1] + fVar3 + fVar3;
  local_28 = param_1[2] + fVar2 + fVar2;
  local_24 = param_1[3] + fVar1 + fVar1;
  local_50 = param_3 * (local_30 - local_20);
  local_4c = (local_2c - local_1c) * param_3;
  local_48 = (local_28 - local_18) * param_3;
  local_44 = param_3 * (local_24 - local_14);
  FUN_006a39a0();
  (**(code **)(*(int *)(param_4 + 0xe0) + 0x40))(&local_50);
  FUN_00741250(param_2,&local_44);
  FUN_0064f5e0();
  fVar7 = (float10)FUN_00623ff0();
  if (1.1920929e-07 < (float)fVar7) {
    FUN_00741340(&local_34);
    fVar7 = (float10)FUN_00653510();
    fVar1 = (float)(fVar7 * (float10)param_3);
    local_34 = fVar1 * local_34;
    local_30 = local_30 * fVar1;
    local_2c = local_2c * fVar1;
    local_28 = fVar1 * local_28;
  }
  else {
    local_28 = 0.0;
    local_2c = 0.0;
    local_30 = 0.0;
    local_34 = 0.0;
  }
  FUN_006a39a0();
  (**(code **)(*(int *)(param_4 + 0xe0) + 0x44))(&local_34);
  return;
}

