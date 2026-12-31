// FUN_006981d0  Windows 0x6981d0

void __thiscall FUN_006981d0(undefined4 *param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 3) != -1) {
    (**(code **)(*(int *)param_1[2] + 0x14))(*(short *)(param_1 + 3),param_2);
    *(undefined2 *)(param_1 + 3) = 0xffff;
  }
  (**(code **)*param_1)(1);
  return;
}

