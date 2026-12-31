// hkpPhantom::addPhantomListener(hkpPhantomListener*)  macOS 0x1007e0ad0

void FUN_1007e0ad0(long param_1,undefined8 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xe0);
  if (uVar1 == (*(uint *)(param_1 + 0xe4) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0xd8,8);
    uVar1 = *(uint *)(param_1 + 0xe0);
  }
  *(undefined8 *)(*(long *)(param_1 + 0xd8) + (long)(int)uVar1 * 8) = param_2;
  *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
  return;
}

