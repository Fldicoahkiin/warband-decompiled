// Item::set_modifier(int)  Windows 0x4e1760

void __thiscall FUN_004e1760(int *param_1,uint param_2)

{
  if (param_2 < 0x2b) {
    *(undefined1 *)((int)param_1 + 7) = 0;
    param_1[1] = param_1[1] | param_2 << 0x18;
    if ((*param_1 < 0) || ((*(uint *)(*param_1 * 0xc38 + 0xbd4 + DAT_008b8554) & 4) == 0)) {
      FUN_004a58e0();
      return;
    }
  }
  return;
}

