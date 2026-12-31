// FUN_00652690  Windows 0x652690

bool __thiscall FUN_00652690(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x10);
  *(int *)(param_1 + 0x20) = param_2;
  return *(int *)(param_1 + 0x18) < param_2;
}

