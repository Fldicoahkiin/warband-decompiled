// rglWidget_base::start_hilight_color_animation(float, unsigned int)  macOS 0x10092ae86

void FUN_10092ae86(undefined4 param_1,long param_2,undefined4 param_3)

{
  *(undefined4 *)(param_2 + 0x80) = param_1;
  *(undefined8 *)(param_2 + 0x40) = (&DAT_101843d90)[*(int *)(param_2 + 0x38)];
  *(undefined4 *)(param_2 + 0xa8) = param_3;
  *(undefined4 *)(param_2 + 200) = *(undefined4 *)(param_2 + 0x2e4);
  *(undefined1 *)(param_2 + 0xd2) = 1;
  return;
}

