// FUN_100023a80  macOS 0x100023a80

void FUN_100023a80(long param_1,long param_2)

{
  FUN_100024cd0();
  *(short *)(param_1 + 0x20) =
       *(short *)(param_1 + 0x20) + (ushort)*(byte *)(*(long *)(param_2 + 0x38) + 0x20);
  return;
}

