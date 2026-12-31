// FUN_10089e460  macOS 0x10089e460

undefined8 * FUN_10089e460(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  *param_2 = *(undefined8 *)(param_1 + 0x20);
  param_2[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  param_2[2] = *(undefined8 *)(param_1 + 0x30);
  param_2[3] = uVar1;
  return param_2;
}

