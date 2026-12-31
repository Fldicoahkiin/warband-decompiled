// rglWidget_base::start_position_animation(float, rglVec2 const&)  macOS 0x10092af3a

void FUN_10092af3a(undefined4 param_1,long param_2,undefined8 *param_3)

{
  *(undefined4 *)(param_2 + 0x8c) = param_1;
  *(undefined8 *)(param_2 + 0x70) = (&DAT_101843d90)[*(int *)(param_2 + 0x68)];
  *(undefined8 *)(param_2 + 0x90) = *param_3;
  *(undefined8 *)(param_2 + 0xb0) = *(undefined8 *)(param_2 + 0x1a4);
  *(undefined1 *)(param_2 + 0xd5) = 1;
  return;
}

