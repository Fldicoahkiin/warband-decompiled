// rglWidget_base::start_color_animation(float, unsigned int)  Windows 0x4586d0

void __thiscall FUN_004586d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x78) = param_2;
  *(undefined4 *)(param_1 + 0x20) = (&DAT_008b84c8)[*(int *)(param_1 + 0x18) * 2];
  *(undefined4 *)(param_1 + 0x24) = (&DAT_008b84cc)[*(int *)(param_1 + 0x18) * 2];
  *(undefined4 *)(param_1 + 0xa0) = param_3;
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x2a0);
  *(undefined1 *)(param_1 + 0xd0) = 1;
  return;
}

