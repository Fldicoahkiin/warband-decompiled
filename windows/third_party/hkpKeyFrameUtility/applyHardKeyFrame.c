// hkpKeyFrameUtility::applyHardKeyFrame(hkVector4f const&, hkQuaternionf const&, float, hkpRigidBody*)  Windows 0x741be0

void FUN_00741be0(float *param_1,float *param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = param_2[3];
  fVar5 = fVar1 * fVar1 - 0.5;
  fVar6 = *(float *)(param_4 + 0x178) * param_2[2] +
          *(float *)(param_4 + 0x170) * *param_2 + *(float *)(param_4 + 0x174) * param_2[1];
  fVar4 = (*(float *)(param_4 + 0x178) * param_2[1] - *(float *)(param_4 + 0x174) * param_2[2]) *
          fVar1 + fVar5 * *(float *)(param_4 + 0x170) + fVar6 * *param_2;
  fVar3 = (*(float *)(param_4 + 0x170) * param_2[2] - *param_2 * *(float *)(param_4 + 0x178)) *
          fVar1 + fVar6 * param_2[1] + *(float *)(param_4 + 0x174) * fVar5;
  fVar2 = (*(float *)(param_4 + 0x174) * *param_2 - *(float *)(param_4 + 0x170) * param_2[1]) *
          fVar1 + fVar6 * param_2[2] + fVar5 * *(float *)(param_4 + 0x178);
  fVar1 = fVar1 * 0.0 + fVar6 * param_2[3] + fVar5 * *(float *)(param_4 + 0x17c);
  local_20 = *param_1 + fVar4 + fVar4;
  local_1c = param_1[1] + fVar3 + fVar3;
  local_18 = param_1[2] + fVar2 + fVar2;
  local_14 = param_1[3] + fVar1 + fVar1;
  local_30 = param_3 * (local_20 - *(float *)(param_4 + 0x140));
  local_2c = (local_1c - *(float *)(param_4 + 0x144)) * param_3;
  local_28 = (local_18 - *(float *)(param_4 + 0x148)) * param_3;
  local_24 = param_3 * (local_14 - *(float *)(param_4 + 0x14c));
  FUN_006a39a0();
  (**(code **)(*(int *)(param_4 + 0xe0) + 0x40))(&local_30);
  FUN_00741250(param_2,param_4 + 0x160);
  FUN_0064f5e0();
  fVar7 = (float10)FUN_00623ff0();
  if (1.1920929e-07 < (float)fVar7) {
    FUN_00741340(&local_24);
    fVar7 = (float10)FUN_00653510();
    fVar1 = (float)(fVar7 * (float10)param_3);
    local_24 = fVar1 * local_24;
    local_20 = local_20 * fVar1;
    local_1c = local_1c * fVar1;
    local_18 = fVar1 * local_18;
  }
  else {
    local_18 = 0.0;
    local_1c = 0.0;
    local_20 = 0.0;
    local_24 = 0.0;
  }
  FUN_006a39a0();
  (**(code **)(*(int *)(param_4 + 0xe0) + 0x44))(&local_24);
  return;
}

