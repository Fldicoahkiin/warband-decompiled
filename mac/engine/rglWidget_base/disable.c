// rglWidget_base::disable()  macOS 0x1009362cc

void FUN_1009362cc(long param_1)

{
  *(byte *)(param_1 + 0x1c4) = *(byte *)(param_1 + 0x1c4) | 2;
  return;
}

