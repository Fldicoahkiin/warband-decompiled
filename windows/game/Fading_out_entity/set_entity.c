// Fading_out_entity::set_entity(rglStrategic_entity*, bool)  Windows 0x4e06b0

void __thiscall FUN_004e06b0(int param_1,int param_2,char param_3)

{
  *(int *)(param_1 + 0x10) = param_2;
  if (param_3 != '\0') {
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0x50))(0);
  return;
}

