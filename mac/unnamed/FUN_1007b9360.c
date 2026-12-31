// FUN_1007b9360  macOS 0x1007b9360

void FUN_1007b9360(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0xe0) = *param_2;
  *(undefined8 *)(param_1 + 0xe8) = uVar1;
  return;
}

