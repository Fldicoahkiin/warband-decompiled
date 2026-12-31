// FUN_1007b7da0  macOS 0x1007b7da0

void FUN_1007b7da0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  param_2[2] = param_1 + 0x20;
  *(undefined4 *)(param_2 + 3) = 0x20;
  param_2[1] = 0;
  *param_2 = 0;
  uVar1 = *(undefined8 *)(param_1 + 0x40);
  param_2[1] = *(undefined8 *)(param_1 + 0x48);
  *param_2 = uVar1;
  return;
}

