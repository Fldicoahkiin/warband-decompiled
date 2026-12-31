// FUN_1007b3840  macOS 0x1007b3840

void FUN_1007b3840(long param_1,long param_2)

{
  *(undefined4 *)(*(long *)(param_2 + 0x10) + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(*(long *)(param_2 + 0x10) + 0x20) = *(undefined4 *)(param_1 + 0xc);
  return;
}

