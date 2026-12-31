// hkpMoppModifyVirtualMachine::queryAabb(hkpMoppCode const*, hkAabb const&, hkpMoppModifier*)  Windows 0x7325e0

void __thiscall FUN_007325e0(undefined4 *param_1,int param_2,float *param_3,int *param_4)

{
  float fVar1;
  byte *pbVar2;
  char local_61;
  float local_60;
  float local_5c;
  int local_58;
  float local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if ((DAT_02db1122 == '\0') && (FUN_007acb40(&DAT_02db1122), DAT_02db1122 == '\0')) {
    return;
  }
  param_1[0xc] = param_2;
  param_1[0x11] = param_4;
  *param_1 = 0;
  local_60 = *(float *)(param_2 + 0x1c);
  fVar1 = *(float *)(param_2 + 0x10);
  param_1[8] = (int)ROUND((*param_3 - fVar1) * local_60) + -1;
  param_1[4] = (int)ROUND((param_3[4] - fVar1) * local_60) + 1;
  fVar1 = *(float *)(param_2 + 0x14);
  param_1[9] = (int)ROUND((param_3[1] - fVar1) * local_60) + -1;
  param_1[5] = (int)ROUND((param_3[5] - fVar1) * local_60) + 1;
  local_5c = *(float *)(param_2 + 0x18);
  param_1[10] = (int)ROUND((param_3[2] - local_5c) * local_60) + -1;
  local_54 = (param_3[6] - local_5c) * local_60;
  local_58 = (int)ROUND(local_54);
  local_40 = (int)*(short *)((int)param_1 + 0x22);
  local_50 = *(short *)((int)param_1 + 0x12) + 1;
  local_3c = (int)*(short *)((int)param_1 + 0x26);
  param_1[6] = local_58 + 1;
  local_38 = (int)*(short *)((int)param_1 + 0x2a);
  local_4c = *(short *)((int)param_1 + 0x16) + 1;
  local_48 = (local_58 + 1 >> 0x10) + 1;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  pbVar2 = *(byte **)(param_1[0xc] + 0x20);
  param_1[0x12] = (*pbVar2 != 0xd) - 1;
  FUN_00731d00(param_1,&local_61,&local_50,pbVar2,0);
  if (local_61 != '\0') {
    (**(code **)(*param_4 + 8))((**(char **)(param_1[0xc] + 0x20) != '\r') - 1U & 5);
  }
  return;
}

