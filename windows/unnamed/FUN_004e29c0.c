// FUN_004e29c0  Windows 0x4e29c0

undefined4 * FUN_004e29c0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 local_10 [16];
  
  puVar1 = (undefined4 *)FUN_004e28e0(local_10,param_2);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  param_1[3] = puVar1[3];
  puVar1 = (undefined4 *)FUN_004e28e0(local_10,param_2 + 0x10);
  param_1[4] = *puVar1;
  param_1[5] = puVar1[1];
  param_1[6] = puVar1[2];
  param_1[7] = puVar1[3];
  puVar1 = (undefined4 *)FUN_004e28e0(local_10,param_2 + 0x20);
  param_1[8] = *puVar1;
  param_1[9] = puVar1[1];
  param_1[10] = puVar1[2];
  param_1[0xb] = puVar1[3];
  return param_1;
}

