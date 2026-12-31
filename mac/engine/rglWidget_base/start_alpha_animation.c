// rglWidget_base::start_alpha_animation(float, unsigned int)  macOS 0x10092ae4e

void FUN_10092ae4e(undefined4 param_1,long param_2,undefined4 param_3)

{
  *(undefined4 *)(param_2 + 0x7c) = param_1;
  *(undefined8 *)(param_2 + 0x30) = (&DAT_101843d90)[*(int *)(param_2 + 0x28)];
  *(undefined4 *)(param_2 + 0xa4) = param_3;
  *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(param_2 + 0x2e0);
  *(undefined1 *)(param_2 + 0xd1) = 1;
  return;
}

