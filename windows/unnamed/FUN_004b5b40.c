// FUN_004b5b40  Windows 0x4b5b40

void FUN_004b5b40(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  param_3[2] = param_1[2];
  param_3[3] = param_1[3];
  param_3[4] = param_1[4];
  FUN_004ad6c0(param_1,0,(param_2 - (int)param_1) / 0x14,param_4,param_5,param_6,param_7,param_8,
               param_9);
  return;
}

