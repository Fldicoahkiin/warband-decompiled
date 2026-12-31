// FUN_004e29c0  Windows 0x4e29c0

undefined4 * __thiscall FUN_004e29c0(void *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined1 local_10 [16];
  
  puVar1 = (undefined4 *)FUN_004e28e0(param_1,local_10,param_3);
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  param_2[3] = puVar1[3];
  puVar1 = (undefined4 *)FUN_004e28e0(param_1,local_10,param_3 + 4);
  param_2[4] = *puVar1;
  param_2[5] = puVar1[1];
  param_2[6] = puVar1[2];
  param_2[7] = puVar1[3];
  puVar1 = (undefined4 *)FUN_004e28e0(param_1,local_10,param_3 + 8);
  param_2[8] = *puVar1;
  param_2[9] = puVar1[1];
  param_2[10] = puVar1[2];
  param_2[0xb] = puVar1[3];
  return param_2;
}

