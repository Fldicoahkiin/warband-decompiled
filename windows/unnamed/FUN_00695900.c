// FUN_00695900  Windows 0x695900

void __thiscall FUN_00695900(undefined4 *param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 3) != -1) {
    (**(code **)(*(int *)param_1[2] + 0x14))(*(short *)(param_1 + 3),param_2);
  }
  (**(code **)*param_1)(1);
  return;
}

