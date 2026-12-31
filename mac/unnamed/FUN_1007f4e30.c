// FUN_1007f4e30  macOS 0x1007f4e30

void FUN_1007f4e30(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if (param_2 == 0xb) {
    *param_3 = param_1;
  }
  else if (param_2 == 0x20) {
    *(short *)param_3 = (short)((uint)param_1 >> 0x10);
    return;
  }
  return;
}

