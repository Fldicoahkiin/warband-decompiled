// FUN_10085d740  macOS 0x10085d740

void FUN_10085d740(long param_1,undefined4 param_2,long param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_10080e540(*(undefined8 *)(param_1 + 0x10));
  FUN_10085d4c0(param_1,*(undefined8 *)(param_1 + 0x18),uVar1,param_3);
  uVar1 = FUN_10080ec20(*(undefined8 *)(param_1 + 0x10),param_2);
  *(undefined8 *)(param_3 + 0x18) = uVar1;
  return;
}

