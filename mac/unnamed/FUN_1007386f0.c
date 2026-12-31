// FUN_1007386f0  macOS 0x1007386f0

undefined4 FUN_1007386f0(long param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(long *)(param_1 + 0x50) != 0) {
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x50) + 0x58);
  }
  return uVar1;
}

