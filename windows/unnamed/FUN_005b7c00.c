// FUN_005b7c00  Windows 0x5b7c00

void __thiscall FUN_005b7c00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x154) = param_2;
  *(undefined4 *)(param_1 + 0x158) = param_3;
  *(undefined4 *)(param_1 + 0x15c) = param_4;
  FUN_005b7a60(param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x1c),param_1,
               *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x138));
  return;
}

