// FUN_004acab0  Windows 0x4acab0

void __thiscall FUN_004acab0(void *param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8 [2];
  
  local_18 = *param_2 - *param_3;
  local_14 = param_2[1] - *param_3;
  local_10 = *param_2 + *param_3;
  local_c = *param_3 + param_2[1];
  puVar2 = (undefined4 *)FUN_004a5330(param_1,local_8,&local_18);
  *param_4 = *puVar2;
  param_4[1] = puVar2[1];
  puVar2 = (undefined4 *)FUN_004a5330(param_1,local_8,&local_10);
  param_4[2] = *puVar2;
  uVar1 = puVar2[1];
  param_4[5] = param_4[1];
  param_4[3] = uVar1;
  param_4[4] = *param_4;
  param_4[6] = 0;
  FUN_0049f2d0(param_4);
  return;
}

