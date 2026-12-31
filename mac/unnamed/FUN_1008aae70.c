// FUN_1008aae70  macOS 0x1008aae70

void FUN_1008aae70(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  *param_2 = *(undefined8 *)(param_1 + 0x40);
  param_2[1] = uVar1;
  return;
}

