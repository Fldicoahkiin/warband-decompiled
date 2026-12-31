// rglWidget_base::unhide()  macOS 0x10092c438

void FUN_10092c438(long param_1)

{
  *(byte *)(param_1 + 0x1c4) = *(byte *)(param_1 + 0x1c4) & 0xfe;
  return;
}

