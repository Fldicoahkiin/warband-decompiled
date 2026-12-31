// rglWidget_base::start_size_animation(float, rglVec2 const&)  Windows 0x4587f0

void __thiscall FUN_004587f0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + 0x88) = param_2;
  *(undefined4 *)(param_1 + 0x60) = (&DAT_008b84c8)[*(int *)(param_1 + 0x58) * 2];
  *(undefined4 *)(param_1 + 100) = (&DAT_008b84cc)[*(int *)(param_1 + 0x58) * 2];
  *(undefined4 *)(param_1 + 0x98) = *param_3;
  *(undefined4 *)(param_1 + 0x9c) = param_3[1];
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x194);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x198);
  *(undefined1 *)(param_1 + 0xd4) = 1;
  return;
}

