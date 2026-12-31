// FUN_006a6890  Windows 0x6a6890

void __thiscall FUN_006a6890(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x114) == (*(uint *)(param_1 + 0x118) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x110),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x110) + *(int *)(param_1 + 0x114) * 4) = param_2;
  *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
  return;
}

