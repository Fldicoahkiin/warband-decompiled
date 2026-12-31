// Item::assign_item_kind(int)  Windows 0x4e17b0

void __thiscall FUN_004e17b0(int *param_1,int param_2)

{
  uint uVar1;
  
  *param_1 = param_2;
  param_1[1] = 0;
  if (((-1 < param_2) && ((*(uint *)(param_2 * 0xc38 + 0xbd4 + DAT_008b8554) & 4) == 0)) &&
     (0 < param_2)) {
    uVar1 = *(uint *)(param_2 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
    if (((((uVar1 == 10) || (uVar1 == 5)) || ((uVar1 == 6 || ((uVar1 == 0x10 || (uVar1 == 0x11))))))
        || (uVar1 == 9)) || (uVar1 == 0x12)) {
      *(undefined1 *)(param_1 + 1) = 0;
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

