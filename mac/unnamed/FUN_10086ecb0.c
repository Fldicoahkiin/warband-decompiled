// FUN_10086ecb0  macOS 0x10086ecb0

void FUN_10086ecb0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  *param_2 = *(undefined8 *)(param_1 + 0x20);
  param_2[1] = uVar1;
  return;
}

