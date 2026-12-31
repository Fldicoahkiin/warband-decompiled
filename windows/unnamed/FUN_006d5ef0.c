// FUN_006d5ef0  Windows 0x6d5ef0

void __fastcall FUN_006d5ef0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xb;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  *(undefined1 *)(param_1 + 0x17) = 1;
  return;
}

