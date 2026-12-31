// FUN_1008360b0  macOS 0x1008360b0

void FUN_1008360b0(long param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x94) = 0x740070;
  }
  return;
}

