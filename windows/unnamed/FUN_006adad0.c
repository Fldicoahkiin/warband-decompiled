// FUN_006adad0  Windows 0x6adad0

void __thiscall FUN_006adad0(int param_1,int param_2)

{
  FUN_00644830();
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  *(undefined4 *)(*(int *)(param_1 + 0x20) + param_2 * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x24) * 4);
  return;
}

