// FUN_1008a50f0  macOS 0x1008a50f0

void FUN_1008a50f0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = (*(undefined8 **)(param_1 + 0x28))[1];
  *param_2 = **(undefined8 **)(param_1 + 0x28);
  param_2[1] = uVar1;
  return;
}

