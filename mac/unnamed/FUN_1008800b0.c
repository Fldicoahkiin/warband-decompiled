// FUN_1008800b0  macOS 0x1008800b0

void FUN_1008800b0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  *param_2 = *(undefined8 *)(param_1 + 0x30);
  param_2[1] = uVar1;
  return;
}

