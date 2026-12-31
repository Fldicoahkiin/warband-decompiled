// FUN_1007b9370  macOS 0x1007b9370

void FUN_1007b9370(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0xf0) = *param_2;
  *(undefined8 *)(param_1 + 0xf8) = uVar1;
  return;
}

