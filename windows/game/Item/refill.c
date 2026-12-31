// Item::refill(int)  Windows 0x4a58e0

void __thiscall FUN_004a58e0(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (0 < *param_1) {
    uVar1 = *(uint *)(*param_1 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
    if (((((uVar1 == 10) || (uVar1 == 5)) || (uVar1 == 6)) || ((uVar1 == 0x10 || (uVar1 == 0x11))))
       || ((uVar1 == 9 || (uVar1 == 0x12)))) {
      if (param_2 == 0) {
        *(undefined1 *)(param_1 + 1) = 0;
        return;
      }
      uVar2 = FUN_004a1250();
      uVar1 = (param_1[1] & 0xffU) - param_2;
      if ((int)uVar1 < 0) {
        *(undefined1 *)(param_1 + 1) = 0;
        param_1[1] = param_1[1];
        return;
      }
      if ((int)(uVar2 + 1) <= (int)uVar1) {
        uVar1 = uVar2;
      }
      *(undefined1 *)(param_1 + 1) = 0;
      param_1[1] = param_1[1] | uVar1;
    }
    else if (((uVar1 == 7) || (uVar1 == 1)) || (uVar1 == 0x13)) {
      uVar1 = FUN_004a1310();
      *(undefined2 *)(param_1 + 1) = 0;
      param_1[1] = param_1[1] | uVar1;
      return;
    }
  }
  return;
}

