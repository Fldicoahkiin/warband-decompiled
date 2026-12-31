// FUN_1008ca0b0  macOS 0x1008ca0b0

void FUN_1008ca0b0(long param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x110) < 0) {
    uVar1 = FUN_1008b01d0(param_1);
    *(undefined4 *)(param_1 + 0x110) = uVar1;
  }
  return;
}

