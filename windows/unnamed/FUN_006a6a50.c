// FUN_006a6a50  Windows 0x6a6a50

void __thiscall FUN_006a6a50(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x168) == (*(uint *)(param_1 + 0x16c) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x164),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x164) + *(int *)(param_1 + 0x168) * 4) = param_2;
  *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + 1;
  return;
}

