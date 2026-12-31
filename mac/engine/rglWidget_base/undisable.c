// rglWidget_base::undisable()  macOS 0x10092c45a

void FUN_10092c45a(long param_1)

{
  *(byte *)(param_1 + 0x1c4) = *(byte *)(param_1 + 0x1c4) & 0xfd;
  return;
}

