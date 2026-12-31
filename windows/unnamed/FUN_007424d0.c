// FUN_007424d0  Windows 0x7424d0

void __thiscall FUN_007424d0(int param_1,undefined4 param_2,char param_3)

{
  if (param_3 == '\0') {
    (**(code **)(*(int *)(param_1 + 0x40) + 4))(param_2);
    return;
  }
  (**(code **)(*(int *)(param_1 + 0x40) + 8))(param_2);
  return;
}

