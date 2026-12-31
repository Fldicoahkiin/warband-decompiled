// FUN_00649100  Windows 0x649100

undefined4 __thiscall FUN_00649100(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x20) == 0) || (*(int *)(*(int *)(param_1 + 0x20) + param_2 * 4) < 0)) {
    return 0;
  }
  return 1;
}

