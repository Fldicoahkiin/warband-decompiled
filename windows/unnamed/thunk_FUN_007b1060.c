// thunk_FUN_007b1060  Windows 0x74e8d0

void __thiscall thunk_FUN_007b1060(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_006aa450(param_1,*(int *)(param_1 + 0x18));
    }
    FUN_00644830();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  *(undefined4 *)(param_1 + 0x18) = param_2;
  FUN_00644790();
  if (*(int *)(param_1 + 8) != 0) {
    FUN_006a6700(param_1,*(undefined4 *)(param_1 + 0x18));
  }
  return;
}

