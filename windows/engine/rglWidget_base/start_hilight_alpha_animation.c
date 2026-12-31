// rglWidget_base::start_hilight_alpha_animation(float, unsigned int)  Windows 0x4587a0

void __thiscall FUN_004587a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x84) = param_2;
  *(undefined4 *)(param_1 + 0x50) = (&DAT_008b84c8)[*(int *)(param_1 + 0x48) * 2];
  *(undefined4 *)(param_1 + 0x54) = (&DAT_008b84cc)[*(int *)(param_1 + 0x48) * 2];
  *(undefined4 *)(param_1 + 0xac) = param_3;
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0x2a4);
  *(undefined1 *)(param_1 + 0xd3) = 1;
  return;
}

