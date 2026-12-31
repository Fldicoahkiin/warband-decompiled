// FUN_1008a4970  macOS 0x1008a4970

undefined4 * FUN_1008a4970(long param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = uVar1;
  return param_2;
}

