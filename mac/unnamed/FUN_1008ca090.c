// FUN_1008ca090  macOS 0x1008ca090

void FUN_1008ca090(long param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x128) < 0) {
    uVar1 = FUN_1008b01d0(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x128) = uVar1;
  }
  return;
}

