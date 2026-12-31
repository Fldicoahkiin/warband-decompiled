// rglWidget_base::start_alpha_animation(float, unsigned int)  Windows 0x458710

void __thiscall FUN_00458710(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  *(undefined4 *)(param_1 + 0x30) = (&DAT_008b84c8)[*(int *)(param_1 + 0x28) * 2];
  *(undefined4 *)(param_1 + 0x34) = (&DAT_008b84cc)[*(int *)(param_1 + 0x28) * 2];
  *(undefined4 *)(param_1 + 0xa4) = param_3;
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0x2a0);
  *(undefined1 *)(param_1 + 0xd1) = 1;
  return;
}

