// FUN_100738680  macOS 0x100738680

undefined4 FUN_100738680(long param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(long *)(param_1 + 0x50) != 0) {
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x50) + 0x18);
  }
  return uVar1;
}

