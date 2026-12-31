// FUN_10089c9f0  macOS 0x10089c9f0

void FUN_10089c9f0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  *param_2 = *(undefined8 *)(param_1 + 0x20);
  param_2[1] = uVar1;
  return;
}

