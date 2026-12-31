// FUN_006d69e0  Windows 0x6d69e0

void __thiscall FUN_006d69e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x18;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar1 + 0x2c) == (*(uint *)(iVar1 + 0x30) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x28),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + *(int *)(iVar1 + 0x2c) * 4) = param_2;
  *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + 1;
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_3;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  return;
}

