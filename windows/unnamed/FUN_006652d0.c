// FUN_006652d0  Windows 0x6652d0

void FUN_006652d0(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x40) = 0;
    *(undefined2 *)(param_1 + 0x42) = 0;
    *(undefined4 *)(param_1 + 0x20) = 1;
    *(undefined1 *)(param_1 + 0x19) = 0xec;
  }
  return;
}

