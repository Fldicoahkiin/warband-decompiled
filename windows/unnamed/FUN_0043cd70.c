// FUN_0043cd70  Windows 0x43cd70

void FUN_0043cd70(int param_1,int param_2,int param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_0043af80(param_3);
      FUN_0043af80(param_3 + 0xc);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_3 + 0x18);
      param_1 = param_1 + 0x1c;
    } while (param_1 != param_2);
  }
  return;
}

