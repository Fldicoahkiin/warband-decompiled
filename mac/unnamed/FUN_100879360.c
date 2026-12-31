// FUN_100879360  macOS 0x100879360

void FUN_100879360(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x88);
  *param_2 = *(undefined8 *)(param_1 + 0x80);
  param_2[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  *param_3 = *(undefined8 *)(param_1 + 0x90);
  param_3[1] = uVar1;
  return;
}

