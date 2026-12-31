// FUN_007b0f00  Windows 0x7b0f00

void __thiscall FUN_007b0f00(int param_1,undefined4 param_2)

{
  FUN_00644790();
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_006aa450(param_1,*(int *)(param_1 + 0x1c));
    }
    FUN_00644830();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  if (*(int *)(param_1 + 8) != 0) {
    FUN_006a6700(param_1,param_2);
  }
  return;
}

