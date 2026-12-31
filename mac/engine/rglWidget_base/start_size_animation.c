// rglWidget_base::start_size_animation(float, rglVec2 const&)  macOS 0x10092aefa

void FUN_10092aefa(undefined4 param_1,long param_2,undefined8 *param_3)

{
  *(undefined4 *)(param_2 + 0x88) = param_1;
  *(undefined8 *)(param_2 + 0x60) = (&DAT_101843d90)[*(int *)(param_2 + 0x58)];
  *(undefined8 *)(param_2 + 0x98) = *param_3;
  *(undefined8 *)(param_2 + 0xb8) = *(undefined8 *)(param_2 + 0x19c);
  *(undefined1 *)(param_2 + 0xd4) = 1;
  return;
}

