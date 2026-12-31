// FUN_100023ab0  macOS 0x100023ab0

void FUN_100023ab0(long param_1,long param_2)

{
  FUN_100024d50();
  *(short *)(param_1 + 0x20) =
       *(short *)(param_1 + 0x20) - (ushort)*(byte *)(*(long *)(param_2 + 0x38) + 0x20);
  return;
}

