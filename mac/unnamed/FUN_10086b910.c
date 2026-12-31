// FUN_10086b910  macOS 0x10086b910

undefined8 FUN_10086b910(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = 4;
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar1 = 8;
  }
  return uVar1;
}

