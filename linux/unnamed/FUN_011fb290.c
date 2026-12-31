// FUN_011fb290  Linux 0x11fb290

void FUN_011fb290(long param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined2 *)(param_1 + 0x50) = 0;
    *(undefined2 *)(param_1 + 0x52) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined1 *)(param_1 + 0x29) = 0xdc;
  }
  return;
}

