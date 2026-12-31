// FUN_0057bc40  Windows 0x57bc40

void __thiscall
FUN_0057bc40(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  FUN_0057bbd0(param_2,param_3,1,param_4);
  if ((char)param_4 == '\0') {
    if (param_2 < 2) {
      *(undefined4 *)(param_1 + 0x774 + (param_2 * 0x60 + param_3) * 4) = 0x1e61;
      return;
    }
    *(undefined4 *)(param_1 + 0xad0 + (param_3 + param_2 * 10) * 4) = 0x1e61;
    return;
  }
  if (param_2 < 2) {
    *(undefined4 *)(param_1 + 0x774 + (param_2 * 0x60 + param_3) * 4) = param_5;
    return;
  }
  *(undefined4 *)(param_1 + 0xad0 + (param_3 + param_2 * 10) * 4) = param_5;
  return;
}

