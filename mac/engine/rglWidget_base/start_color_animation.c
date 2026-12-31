// rglWidget_base::start_color_animation(float, unsigned int)  macOS 0x10092ae16

void FUN_10092ae16(undefined4 param_1,long param_2,undefined4 param_3)

{
  *(undefined4 *)(param_2 + 0x78) = param_1;
  *(undefined8 *)(param_2 + 0x20) = (&DAT_101843d90)[*(int *)(param_2 + 0x18)];
  *(undefined4 *)(param_2 + 0xa0) = param_3;
  *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(param_2 + 0x2e0);
  *(undefined1 *)(param_2 + 0xd0) = 1;
  return;
}

