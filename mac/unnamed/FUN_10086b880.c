// FUN_10086b880  macOS 0x10086b880

undefined4 FUN_10086b880(long param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) == 1) {
    uVar1 = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x18) == 0) {
      return *(undefined4 *)(param_1 + 0x28);
    }
  }
  return uVar1;
}

