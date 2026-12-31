// FUN_007206f0  Windows 0x7206f0

void __thiscall FUN_007206f0(int *param_1,undefined4 param_2,float *param_3,undefined4 param_4)

{
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_50 = (float)param_1[0x24] * (*param_3 + (float)param_1[0x1c]);
  local_4c = (float)param_1[0x25] * ((float)param_1[0x1d] + param_3[1]);
  local_48 = (float)param_1[0x26] * ((float)param_1[0x1e] + param_3[2]);
  local_44 = (float)param_1[0x27] * ((float)param_1[0x1f] + param_3[3]);
  if (DAT_0086b570 <= local_50) {
    local_50 = DAT_0086b570;
  }
  if (DAT_0086b574 <= local_4c) {
    local_4c = DAT_0086b574;
  }
  if (DAT_0086b578 <= local_48) {
    local_48 = DAT_0086b578;
  }
  if (DAT_0086b57c <= local_44) {
    local_44 = DAT_0086b57c;
  }
  if (local_50 <= DAT_02dad250) {
    local_50 = DAT_02dad250;
  }
  if (local_4c <= DAT_02dad254) {
    local_4c = DAT_02dad254;
  }
  if (local_48 <= DAT_02dad258) {
    local_48 = DAT_02dad258;
  }
  if (local_44 <= DAT_02dad25c) {
    local_44 = DAT_02dad25c;
  }
  local_30 = (int)ROUND(local_50);
  local_2c = (int)ROUND(local_4c);
  local_28 = (int)ROUND(local_48);
  local_24 = (int)ROUND(local_44);
  local_50 = (float)param_1[0x24] * (param_3[4] + (float)param_1[0x20]);
  local_4c = (float)param_1[0x25] * (param_3[5] + (float)param_1[0x21]);
  local_48 = (float)param_1[0x26] * (param_3[6] + (float)param_1[0x22]);
  local_44 = (float)param_1[0x27] * (param_3[7] + (float)param_1[0x23]);
  if (DAT_0086b570 <= local_50) {
    local_50 = DAT_0086b570;
  }
  if (DAT_0086b574 <= local_4c) {
    local_4c = DAT_0086b574;
  }
  if (DAT_0086b578 <= local_48) {
    local_48 = DAT_0086b578;
  }
  if (DAT_0086b57c <= local_44) {
    local_44 = DAT_0086b57c;
  }
  if (local_50 <= DAT_02dad250) {
    local_50 = DAT_02dad250;
  }
  if (local_4c <= DAT_02dad254) {
    local_4c = DAT_02dad254;
  }
  if (local_48 <= DAT_02dad258) {
    local_48 = DAT_02dad258;
  }
  if (local_44 <= DAT_02dad25c) {
    local_44 = DAT_02dad25c;
  }
  local_20 = (int)ROUND(local_50);
  local_1c = (int)ROUND(local_4c);
  local_18 = (int)ROUND(local_48);
  local_14 = (int)ROUND(local_44);
  (**(code **)(*param_1 + 0x14))(param_2,&local_30,param_4);
  return;
}

