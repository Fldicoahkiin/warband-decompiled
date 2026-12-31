// FUN_100837000  macOS 0x100837000

void FUN_100837000(long param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x94) = 0x540050;
  }
  return;
}

