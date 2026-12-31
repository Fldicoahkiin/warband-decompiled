// FUN_0069cf30  Windows 0x69cf30

void __thiscall FUN_0069cf30(undefined4 *param_1,undefined4 param_2)

{
  (**(code **)(*(int *)param_1[3] + 0x1c))(param_2);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0x1c))(param_2);
    param_1[4] = 0;
  }
  (**(code **)*param_1)(1);
  return;
}

