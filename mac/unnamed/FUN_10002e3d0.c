// FUN_10002e3d0  macOS 0x10002e3d0

void FUN_10002e3d0(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  if (*(long *)(param_1 + 0x18) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x4c) = param_2;
  }
  return;
}

