// rglWidget_base::start_position_animation(float, rglVec2 const&)  Windows 0x458850

void __thiscall FUN_00458850(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  *(undefined4 *)(param_1 + 0x70) = (&DAT_008b84c8)[*(int *)(param_1 + 0x68) * 2];
  *(undefined4 *)(param_1 + 0x74) = (&DAT_008b84cc)[*(int *)(param_1 + 0x68) * 2];
  *(undefined4 *)(param_1 + 0x90) = *param_3;
  *(undefined4 *)(param_1 + 0x94) = param_3[1];
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x19c);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0x1a0);
  *(undefined1 *)(param_1 + 0xd5) = 1;
  return;
}

