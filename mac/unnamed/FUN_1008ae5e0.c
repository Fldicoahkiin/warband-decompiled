// FUN_1008ae5e0  macOS 0x1008ae5e0

void FUN_1008ae5e0(long param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined1 *)(param_1 + 0x29) = 0xdc;
  }
  return;
}

