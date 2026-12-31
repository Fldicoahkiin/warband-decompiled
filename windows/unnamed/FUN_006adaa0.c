// FUN_006adaa0  Windows 0x6adaa0

void __thiscall FUN_006adaa0(int param_1,int param_2)

{
  FUN_00644830();
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + param_2 * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18) * 4);
  return;
}

