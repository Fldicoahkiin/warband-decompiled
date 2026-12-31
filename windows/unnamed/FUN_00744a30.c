// FUN_00744a30  Windows 0x744a30

void __thiscall FUN_00744a30(int param_1,int param_2)

{
  FUN_00644830();
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
  *(undefined4 *)(*(int *)(param_1 + 0x44) + param_2 * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x44) + *(int *)(param_1 + 0x48) * 4);
  return;
}

