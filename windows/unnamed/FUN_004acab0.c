// FUN_004acab0  Windows 0x4acab0

void FUN_004acab0(float *param_1,float *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined1 local_8 [8];
  
  local_18 = *param_1 - *param_2;
  local_14 = param_1[1] - *param_2;
  local_10 = *param_1 + *param_2;
  local_c = *param_2 + param_1[1];
  puVar2 = (undefined4 *)FUN_004a5330(local_8,&local_18);
  *param_3 = *puVar2;
  param_3[1] = puVar2[1];
  puVar2 = (undefined4 *)FUN_004a5330(local_8,&local_10);
  param_3[2] = *puVar2;
  uVar1 = puVar2[1];
  param_3[5] = param_3[1];
  param_3[3] = uVar1;
  param_3[4] = *param_3;
  param_3[6] = 0;
  FUN_0049f2d0(param_3);
  return;
}

