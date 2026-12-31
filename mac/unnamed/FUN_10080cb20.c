// FUN_10080cb20  macOS 0x10080cb20

void FUN_10080cb20(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  *param_2 = *(undefined8 *)(param_1 + 0x40);
  param_2[1] = uVar1;
  return;
}

