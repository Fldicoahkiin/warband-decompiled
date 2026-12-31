// FUN_006d6910  Windows 0x6d6910

undefined4 __thiscall FUN_006d6910(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x16;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x10),0x10);
  }
  puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar3 = param_2;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  return uVar2;
}

