// FUN_011fb2e0  Linux 0x11fb2e0

void FUN_011fb2e0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined2 *)(param_1 + 8) = 0;
    *(undefined2 *)((long)param_1 + 0x22) = 0;
    *(undefined8 *)(param_1 + 10) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *param_1 = 1;
    param_1[4] = 0;
  }
  return;
}

