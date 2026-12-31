// rglWidget_base::start_hilight_color_animation(float, unsigned int)  Windows 0x458750

void __thiscall FUN_00458750(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  *(undefined4 *)(param_1 + 0x40) = (&DAT_008b84c8)[*(int *)(param_1 + 0x38) * 2];
  *(undefined4 *)(param_1 + 0x44) = (&DAT_008b84cc)[*(int *)(param_1 + 0x38) * 2];
  *(undefined4 *)(param_1 + 0xa8) = param_3;
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x2a4);
  *(undefined1 *)(param_1 + 0xd2) = 1;
  return;
}

