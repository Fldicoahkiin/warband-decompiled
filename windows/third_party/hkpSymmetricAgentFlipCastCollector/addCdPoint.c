// hkpSymmetricAgentFlipCastCollector::addCdPoint(hkpCdPoint const&)  Windows 0x69f670

void __thiscall FUN_0069f670(int param_1,float *param_2)

{
  float fVar1;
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
  
  fVar1 = param_2[7];
  local_20 = param_2[9];
  local_1c = param_2[8];
  local_40 = *param_2 + fVar1 * *(float *)(param_1 + 0x10);
  local_3c = *(float *)(param_1 + 0x14) * fVar1 + param_2[1];
  local_38 = *(float *)(param_1 + 0x18) * fVar1 + param_2[2];
  local_34 = fVar1 * *(float *)(param_1 + 0x1c) + param_2[3];
  local_30 = -param_2[4];
  local_2c = -param_2[5];
  local_28 = -param_2[6];
  local_24 = param_2[7];
  (**(code **)(**(int **)(param_1 + 0x20) + 4))(&local_40);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 4);
  return;
}

