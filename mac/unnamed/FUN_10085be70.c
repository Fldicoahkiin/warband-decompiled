// FUN_10085be70  macOS 0x10085be70

void FUN_10085be70(long param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1007f54b0(*(undefined8 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x28),
                        *(undefined8 *)(param_1 + 0x30),param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  return;
}

