// FUN_10085d7a0  macOS 0x10085d7a0

void FUN_10085d7a0(long param_1,undefined4 param_2,long param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_10080e460(*(undefined8 *)(param_1 + 0x10));
  FUN_10085d4c0(param_1,*(undefined8 *)(param_1 + 0x18),uVar1,param_3);
  uVar1 = FUN_10080eac0(*(undefined8 *)(param_1 + 0x10),param_2);
  *(undefined8 *)(param_3 + 0x18) = uVar1;
  return;
}

