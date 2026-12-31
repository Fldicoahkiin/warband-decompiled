// FUN_1008ae5a0  macOS 0x1008ae5a0

void FUN_1008ae5a0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[8] = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined8 *)(param_1 + 10) = 0;
    *param_1 = 1;
    param_1[4] = 0;
  }
  return;
}

