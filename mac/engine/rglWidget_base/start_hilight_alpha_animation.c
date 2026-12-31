// rglWidget_base::start_hilight_alpha_animation(float, unsigned int)  macOS 0x10092aec0

void FUN_10092aec0(undefined4 param_1,long param_2,undefined4 param_3)

{
  *(undefined4 *)(param_2 + 0x84) = param_1;
  *(undefined8 *)(param_2 + 0x50) = (&DAT_101843d90)[*(int *)(param_2 + 0x48)];
  *(undefined4 *)(param_2 + 0xac) = param_3;
  *(undefined4 *)(param_2 + 0xcc) = *(undefined4 *)(param_2 + 0x2e4);
  *(undefined1 *)(param_2 + 0xd3) = 1;
  return;
}

