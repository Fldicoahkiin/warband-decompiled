// FUN_100834b10  macOS 0x100834b10

void FUN_100834b10(long param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
  *(undefined2 *)(param_1 + 0xb4) = 0xffff;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0xa4) = 0x540050;
    *(undefined2 *)(param_1 + 0xb4) = 0x20;
  }
  return;
}

