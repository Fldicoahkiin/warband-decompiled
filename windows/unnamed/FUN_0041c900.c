// FUN_0041c900  Windows 0x41c900

void __thiscall
FUN_0041c900(int param_1,float param_2,float *param_3,float *param_4,float *param_5,float *param_6,
            undefined4 param_7,undefined4 param_8)

{
  float *pfVar1;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((int)param_2 < 0x200) {
    pfVar1 = (float *)(param_1 + ((int)param_2 + 4) * 0x1c);
  }
  else {
    FUN_0041b150(&local_30,&param_2);
    if (local_30 == *(float *)(param_1 + 0x4c)) {
      pfVar1 = (float *)(param_1 + 0x28);
    }
    else {
      pfVar1 = (float *)((int)local_30 + 0xc);
    }
  }
  local_20 = *param_3;
  local_18 = param_3[2];
  local_14 = param_3[3];
  local_c = (pfVar1[3] - pfVar1[1]) * param_6[1];
  local_1c = param_3[1] + (pfVar1[5] * param_6[1] - local_c);
  local_10 = local_20 + (pfVar1[2] - *pfVar1) * *param_6;
  local_c = local_1c + local_c;
  local_8 = local_18 + 0.0;
  if ((*param_4 < local_10) && (local_20 < *param_5)) {
    param_2 = *pfVar1;
    param_3 = (float *)pfVar1[2];
    if (local_20 < *param_4) {
      param_2 = (float)param_3 -
                (((float)param_3 - param_2) * (local_10 - *param_4)) / (local_10 - local_20);
      local_20 = *param_4;
    }
    if (*param_5 < local_10) {
      param_3 = (float *)(param_2 +
                         ((*param_5 - local_20) * ((float)param_3 - param_2)) /
                         (local_10 - local_20));
      local_10 = *param_5;
    }
    local_2c = pfVar1[3];
    local_28 = param_2;
    local_24 = pfVar1[1];
    local_30 = (float)param_3;
    FUN_0041c760(&local_20,&local_10,&local_28,&local_30,param_8);
    return;
  }
  return;
}

