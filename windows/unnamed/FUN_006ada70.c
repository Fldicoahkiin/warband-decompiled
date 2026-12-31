// FUN_006ada70  Windows 0x6ada70

void __thiscall FUN_006ada70(int param_1,int param_2)

{
  FUN_00644830();
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
  *(undefined4 *)(*(int *)(param_1 + 0x2c) + param_2 * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4);
  return;
}

