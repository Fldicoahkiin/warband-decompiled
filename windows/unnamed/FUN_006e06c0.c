// FUN_006e06c0  Windows 0x6e06c0

void FUN_006e06c0(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_2 != 0) {
      *(undefined2 *)(param_1 + 0x42) = 0;
      *(undefined2 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x20) = 1;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined1 *)(param_1 + 0x19) = 0xec;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0x80000000;
  }
  return;
}

