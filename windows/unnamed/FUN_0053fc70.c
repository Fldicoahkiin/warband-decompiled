// FUN_0053fc70  Windows 0x53fc70

void __thiscall FUN_0053fc70(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x158) = *param_2;
  *(undefined4 *)(param_1 + 0x15c) = param_2[1];
  *(undefined4 *)(param_1 + 0x160) = param_2[2];
  *(undefined4 *)(param_1 + 0x164) = param_2[3];
  if (*(int **)(param_1 + 0x254) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x254) + 100))(param_1 + 0x18,(undefined4 *)(param_1 + 0x158))
    ;
  }
  return;
}

