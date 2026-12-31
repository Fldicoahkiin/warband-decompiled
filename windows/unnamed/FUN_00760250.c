// FUN_00760250  Windows 0x760250

void FUN_00760250(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_30 = param_1[0xc];
  local_20 = (float)param_1[0x10] - (float)param_1[0xc];
  local_2c = param_1[0xd];
  local_28 = param_1[0xe];
  local_1c = (float)param_1[0x11] - (float)param_1[0xd];
  local_24 = param_1[0xf];
  local_18 = (float)param_1[0x12] - (float)param_1[0xe];
  local_14 = (float)param_1[0x13] - (float)param_1[0xf];
  FUN_0075c450(*param_1,*param_1,param_1[7],&local_20,&local_30,param_2,param_3,param_4,param_5,
               param_6,param_7);
  return;
}

