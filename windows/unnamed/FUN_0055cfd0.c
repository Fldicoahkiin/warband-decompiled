// FUN_0055cfd0  Windows 0x55cfd0

void FUN_0055cfd0(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  param_3[2] = param_1[2];
  FUN_0055bf80(param_1,0,(param_2 - (int)param_1) / 0xc,param_4,param_5,param_6,param_7);
  return;
}

